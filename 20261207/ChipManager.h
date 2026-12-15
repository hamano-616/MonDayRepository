#pragma once

enum class ChipResult
{
	win,      //勝ち
	BlackJack,//BlackJack勝利
	Draw,     //引き分け
	Lose      //敗けた
};
class ChipManager
{
private:

	//現在の所持チップ
	int chip;
	//現在の賭けた金額
	int currentBet;
public:

	//コントラスタ
	 ChipManager(int initialChips);
	//現在の所持チップを取得

	//現在の賭けたチップを取得

	//チップを賭けられるか確認

	//チップを賭ける

	//勝敗に応じてチップを清算する
	
	//ゲームが終了しているか確認する

};

