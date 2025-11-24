typedef struct lista Lista;

typedef struct no NO;

Lista *cria_lista();

void apagar_lista(Lista **lista);

int lista_vazia(Lista *lista);

int inserir_inicio(Lista *lista, int valor);

void imprime(Lista* lista);

int inserir_fim(Lista *lista, int valor);

void encontrar_por_valor(Lista *lista, int valor);

void encontrar_por_posicao(Lista *lista, int posicao);
