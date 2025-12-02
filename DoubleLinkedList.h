#include "Node.h"
//! \brief Структура двусвязного списка.
struct List
{
private:
	//! \brief Поле указателя начального узла.
	Node* _head;
	//! \brief Поле указателя конечного узла.
	Node* _tail;
	//! \brief Поле количества элементов в списке.
	int _size;
public:
	//! \brief Конструктор
	List();

	//! \brief Возвращает указатель на начальный узел.
	//! \return Указатель на начальный узел.
	Node* GetHead();
	//! \brief Возвращает указатель на конечный узел.
	//! \return Указатель на конечный узел.
	Node* GetTail();
	//! \brief Возвращает значение размера.
	//! \return значение размера.
	int GetSize();
	//! \brief Возвращает узел по указанному индексу.
	//! \param index Индекс, по которому нужно получить узел.
	//! \return Узел.
	Node* GetNodeByIndex(int index);
	//! \brief Находит узел по указанному значению.
	//! \param value Значение, по которому ищется узел.
	//! \return Найденный узел или nullptr.
	Node* FindNodeByValue(int value);
	//! \brief Добавляет новый узел в список.
	//! \param node Указатель на новый узел.
	//! \param index Индекс, по которому нужно установить новый узел.
	//! \return Возвращает true, если удалось добавить элемент, или возвращает false, если индекс выходит за диапазоны списка.
	bool AddNode(Node* node, int index);
	//! \brief Удаляет узел по индексу.
	//! \param index Индекс узла.
	//! \return Возвращает true, если удалось удалить элемент, или возвращает false, если индекс выходит за диапазоны списка.
	bool RemoveNodeByIndex(int index);
	//! \brief Удаляет первый узел по значению внутри узла.
	//! \param value Значение внутри узла.
	bool RemoveNodeByValue(int value);
	//! \brief Сортирует двусвязный список.
	void Sort();
	//! \brief Очищает список от всех элементов.
	void Clean();
};