# UE Learn ToonTanks

这是一个 Unreal Engine C++ 学习项目，内容是一个简单的俯视角坦克游戏。

玩家在 `Main` 地图中控制坦克移动，使用鼠标位置瞄准炮塔，发射炮弹，并与自动攻击的敌方炮塔战斗。

## 项目状态

这个学习 Demo 已经完成，当前仓库作为 Unreal Engine C++ 学习记录和可运行示例保留。

后续不再按长期项目继续迭代，除非需要修正文档、兼容性问题或补充学习记录。

## 项目信息

- 当前状态：学习 Demo 已完成
- 引擎版本：Unreal Engine 5.7
- 开发语言：C++
- 默认地图：`Content/Maps/Main`
- 默认游戏模式：`BP_ToonTanksGameMode`
- 仓库地址：`YYchainsAw/UE_Learn_ToonTanks`

## 操作方式

- 前进：`W`
- 后退：`S`
- 左转：`A`
- 右转：`D`
- 开火：鼠标左键
- 炮塔瞄准：跟随鼠标光标位置

## 主要系统

- `ABasePawn`
  - 坦克类 Pawn 的公共基类。
  - 负责胶囊碰撞体、车身网格、炮塔网格、炮弹生成点、炮塔旋转和开火逻辑。

- `ATank`
  - 玩家控制的坦克。
  - 负责移动、转向、摄像机、鼠标瞄准、输入绑定和被摧毁后的表现。

- `ATower`
  - 敌方炮塔。
  - 会查找玩家坦克，判断攻击距离，朝向玩家并按计时器开火。

- `AProjectile`
  - 炮弹 Actor。
  - 负责炮弹移动、碰撞检测、伤害应用和命中表现。

- `UHealthComponent`
  - 可复用的生命值组件。
  - 负责记录生命值、监听伤害事件，并在 Actor 死亡时通知游戏模式。

- `AToonTanksGameMode`
  - 游戏模式类。
  - 负责记录玩家坦克，并处理坦克和炮塔的死亡事件。

## 项目结构

```text
Config/                 Unreal 项目配置
Content/                地图、蓝图、网格、材质、特效和音频资源
Source/ToonTanks/       C++ 游戏逻辑源码
ToonTanks.uproject      Unreal 项目描述文件
```

以下 Unreal 和 IDE 生成目录不会提交到 Git：

```text
Binaries/
DerivedDataCache/
Intermediate/
Saved/
.vs/
.idea/
```

这些目录可以由 Unreal Engine 和 Visual Studio 在本地重新生成。

## 运行方式

1. 克隆仓库。

   ```powershell
   git clone https://github.com/YYchainsAw/UE_Learn_ToonTanks.git
   cd UE_Learn_ToonTanks
   ```

2. 使用 Unreal Engine 5.7 打开 `ToonTanks.uproject`。

3. 如果 Unreal 提示需要重新编译缺失模块，选择允许编译。

4. 如果没有自动打开地图，手动打开 `Content/Maps/Main`。

5. 在 Unreal Editor 中点击 Play 运行游戏。

## 开发说明

- Visual Studio 解决方案文件不会提交到仓库，需要时可以从 `ToonTanks.uproject` 重新生成。
- `Binaries/`、`Intermediate/`、`Saved/` 等生成目录不要加入版本控制。
- 需要提交的是 C++ 源码、Unreal 配置、地图、蓝图，以及运行项目所需的资源文件。
