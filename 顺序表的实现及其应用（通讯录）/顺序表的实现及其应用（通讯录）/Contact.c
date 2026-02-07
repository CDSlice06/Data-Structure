#include"SeqList.h"
void SaveContact(Contact* con)//对通讯录数据的保存的实现
{
	FILE* pf = fopen("contact.txt", "wb");
	if (pf == NULL) {
		perror("fopen error!\n");
		return;
	}

	for (int i = 0; i < con->size; i++) {
		if (fwrite(con->arr + i, sizeof(peoInfo), 1, pf) != 1)
		{
			perror("fwrite error!\n");
			fclose(pf);
			return;
		}
	}
}
void LoadContact(Contact* con)//对通讯录数据的读取的实现
{
	FILE* pf = fopen("contact.txt", "rb");
	if (pf == NULL) {
		perror("fopen error!\n");
		return;
	}

	peoInfo info;
	while (fread(&info, sizeof(peoInfo), 1, pf) == 1) {
		SeqListPushBack(con, info);
	}
	printf("历史数据导入通讯录成功！\n");
	fclose(pf); // 记得关闭文件
}
int isFind(Contact* con, char* name)//辅助通讯录修改功能的实现
{
	for (int i = 0; i < con->size; i++)
	{
		if (strcmp(con->arr[i].name, name) == 0)
		{
			return i;
		}
	}
	return -1;
}
void ContactInit(Contact* con)//对通讯录初始化的实现
{
	SeqListInit(con);
	LoadContact(con);
}
void ContactDesTroy(Contact* con)//对通讯录销毁的实现
{
	SaveContact(con);
	SeqListDestory(con);
}
void ContactAdd(Contact* con)//对通讯录增加数据的实现
{
	assert(con);
	peoInfo infor;
	printf("请输入需要增加姓名：\n");
	scanf("%s", infor.name);
	printf("请输入需要增加的性别：\n");
	scanf("%s", infor.gender);
	printf("请输入需要增加的年龄：\n");
	scanf("%d", &infor.age);
	printf("请输入需要增加的电话：\n");
	scanf("%s", infor.tele);
	printf("请输入需要增加的住址：\n");
	scanf("%s", infor.adr);
	SeqListPushBack(con, infor);//这里我选择尾插
	printf("添加成功\n");
}

void ContactDel(Contact* con)//对通讯录删除数据的实现，这里肯定是指定删
{
	char name[NAM_MAX];
	printf("请输入你要删除的联系人姓名：\n");
	scanf("%s", name);
	int find = isFind(con, name);
	if (find < 0)
	{
		printf("需要删除的联系人不存在\n");
		return;
	}
	SeqListErase(con, find);
	printf("删除成功！\n");
}
void ContactModify(Contact* con)//对通讯录修改实现
{
	assert(con);
	char name[NAM_MAX];
	printf("请输入你要修改的联系人：\n");
	scanf("%s", name);
	int find = isFind(con, (size_t)name);
	if (find < 0)
	{
		printf("需要修改的联系人不存在\n");
		return;
	}
	peoInfo infor;
	printf("请输入需要修改姓名：\n");
	scanf("%s", infor.name);
	printf("请输入需要修改的性别：\n");
	scanf("%s", infor.gender);
	printf("请输入需要修改的年龄：\n");
	scanf("%d", &infor.age);
	printf("请输入需要修改的电话：\n");
	scanf("%s", infor.tele);
	printf("请输入需要修改的住址：\n");
	scanf("%s", infor.adr);
	SeqListModify(con, find, infor);
	printf("修改成功！\n");
}

void ContactFind(Contact* con)//通讯录查找
{
	assert(con);
	char name[NAM_MAX];
	printf("请输入你要查找的联系人姓名：\n");
	scanf("%s", name);
	int find = isFind(con, name);
	if (find < 0)
	{
		printf("您要查找的联系人不存在\n");
		return;
	}
	printf("%-10s %-10s %-10s %-10s %-10s\n", "姓名", "性别", "年龄", "电话", "地址");
	printf("%-10s %-10s %-6d %-13s %-10s\n",
		con->arr[find].name,
		con->arr[find].gender,
		con->arr[find].age,
		con->arr[find].tele,
		con->arr[find].adr);
}
void ContactShow(Contact* con)//展示通讯录数据
{
	assert(con); // 先加断言防止空指针
	if (con->size == 0)
	{
		printf("通讯录为空！\n");
		return;
	}
	printf("%-10s %-10s %-10s %-10s %-10s\n", "姓名", "性别", "年龄", "电话", "地址");
	for (int i = 0; i < con->size; i++)
	{
		printf("%-10s %-10s %-6d %-13s %-10s\n", con->arr[i].name, con->arr[i].gender, con->arr[i].age, con->arr[i].tele, con->arr[i].adr);
	}
}
