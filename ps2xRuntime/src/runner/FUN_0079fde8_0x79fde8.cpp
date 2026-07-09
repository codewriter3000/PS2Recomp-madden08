#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_0079fde8
// Address: 0x79fde8 - 0x7a0278
void FUN_0079fde8_0x79fde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079fde8_0x79fde8");
#endif

    switch (ctx->pc) {
        case 0x79fde8u: goto label_79fde8;
        case 0x79fdecu: goto label_79fdec;
        case 0x79fdf0u: goto label_79fdf0;
        case 0x79fdf4u: goto label_79fdf4;
        case 0x79fdf8u: goto label_79fdf8;
        case 0x79fdfcu: goto label_79fdfc;
        case 0x79fe00u: goto label_79fe00;
        case 0x79fe04u: goto label_79fe04;
        case 0x79fe08u: goto label_79fe08;
        case 0x79fe0cu: goto label_79fe0c;
        case 0x79fe10u: goto label_79fe10;
        case 0x79fe14u: goto label_79fe14;
        case 0x79fe18u: goto label_79fe18;
        case 0x79fe1cu: goto label_79fe1c;
        case 0x79fe20u: goto label_79fe20;
        case 0x79fe24u: goto label_79fe24;
        case 0x79fe28u: goto label_79fe28;
        case 0x79fe2cu: goto label_79fe2c;
        case 0x79fe30u: goto label_79fe30;
        case 0x79fe34u: goto label_79fe34;
        case 0x79fe38u: goto label_79fe38;
        case 0x79fe3cu: goto label_79fe3c;
        case 0x79fe40u: goto label_79fe40;
        case 0x79fe44u: goto label_79fe44;
        case 0x79fe48u: goto label_79fe48;
        case 0x79fe4cu: goto label_79fe4c;
        case 0x79fe50u: goto label_79fe50;
        case 0x79fe54u: goto label_79fe54;
        case 0x79fe58u: goto label_79fe58;
        case 0x79fe5cu: goto label_79fe5c;
        case 0x79fe60u: goto label_79fe60;
        case 0x79fe64u: goto label_79fe64;
        case 0x79fe68u: goto label_79fe68;
        case 0x79fe6cu: goto label_79fe6c;
        case 0x79fe70u: goto label_79fe70;
        case 0x79fe74u: goto label_79fe74;
        case 0x79fe78u: goto label_79fe78;
        case 0x79fe7cu: goto label_79fe7c;
        case 0x79fe80u: goto label_79fe80;
        case 0x79fe84u: goto label_79fe84;
        case 0x79fe88u: goto label_79fe88;
        case 0x79fe8cu: goto label_79fe8c;
        case 0x79fe90u: goto label_79fe90;
        case 0x79fe94u: goto label_79fe94;
        case 0x79fe98u: goto label_79fe98;
        case 0x79fe9cu: goto label_79fe9c;
        case 0x79fea0u: goto label_79fea0;
        case 0x79fea4u: goto label_79fea4;
        case 0x79fea8u: goto label_79fea8;
        case 0x79feacu: goto label_79feac;
        case 0x79feb0u: goto label_79feb0;
        case 0x79feb4u: goto label_79feb4;
        case 0x79feb8u: goto label_79feb8;
        case 0x79febcu: goto label_79febc;
        case 0x79fec0u: goto label_79fec0;
        case 0x79fec4u: goto label_79fec4;
        case 0x79fec8u: goto label_79fec8;
        case 0x79feccu: goto label_79fecc;
        case 0x79fed0u: goto label_79fed0;
        case 0x79fed4u: goto label_79fed4;
        case 0x79fed8u: goto label_79fed8;
        case 0x79fedcu: goto label_79fedc;
        case 0x79fee0u: goto label_79fee0;
        case 0x79fee4u: goto label_79fee4;
        case 0x79fee8u: goto label_79fee8;
        case 0x79feecu: goto label_79feec;
        case 0x79fef0u: goto label_79fef0;
        case 0x79fef4u: goto label_79fef4;
        case 0x79fef8u: goto label_79fef8;
        case 0x79fefcu: goto label_79fefc;
        case 0x79ff00u: goto label_79ff00;
        case 0x79ff04u: goto label_79ff04;
        case 0x79ff08u: goto label_79ff08;
        case 0x79ff0cu: goto label_79ff0c;
        case 0x79ff10u: goto label_79ff10;
        case 0x79ff14u: goto label_79ff14;
        case 0x79ff18u: goto label_79ff18;
        case 0x79ff1cu: goto label_79ff1c;
        case 0x79ff20u: goto label_79ff20;
        case 0x79ff24u: goto label_79ff24;
        case 0x79ff28u: goto label_79ff28;
        case 0x79ff2cu: goto label_79ff2c;
        case 0x79ff30u: goto label_79ff30;
        case 0x79ff34u: goto label_79ff34;
        case 0x79ff38u: goto label_79ff38;
        case 0x79ff3cu: goto label_79ff3c;
        case 0x79ff40u: goto label_79ff40;
        case 0x79ff44u: goto label_79ff44;
        case 0x79ff48u: goto label_79ff48;
        case 0x79ff4cu: goto label_79ff4c;
        case 0x79ff50u: goto label_79ff50;
        case 0x79ff54u: goto label_79ff54;
        case 0x79ff58u: goto label_79ff58;
        case 0x79ff5cu: goto label_79ff5c;
        case 0x79ff60u: goto label_79ff60;
        case 0x79ff64u: goto label_79ff64;
        case 0x79ff68u: goto label_79ff68;
        case 0x79ff6cu: goto label_79ff6c;
        case 0x79ff70u: goto label_79ff70;
        case 0x79ff74u: goto label_79ff74;
        case 0x79ff78u: goto label_79ff78;
        case 0x79ff7cu: goto label_79ff7c;
        case 0x79ff80u: goto label_79ff80;
        case 0x79ff84u: goto label_79ff84;
        case 0x79ff88u: goto label_79ff88;
        case 0x79ff8cu: goto label_79ff8c;
        case 0x79ff90u: goto label_79ff90;
        case 0x79ff94u: goto label_79ff94;
        case 0x79ff98u: goto label_79ff98;
        case 0x79ff9cu: goto label_79ff9c;
        case 0x79ffa0u: goto label_79ffa0;
        case 0x79ffa4u: goto label_79ffa4;
        case 0x79ffa8u: goto label_79ffa8;
        case 0x79ffacu: goto label_79ffac;
        case 0x79ffb0u: goto label_79ffb0;
        case 0x79ffb4u: goto label_79ffb4;
        case 0x79ffb8u: goto label_79ffb8;
        case 0x79ffbcu: goto label_79ffbc;
        case 0x79ffc0u: goto label_79ffc0;
        case 0x79ffc4u: goto label_79ffc4;
        case 0x79ffc8u: goto label_79ffc8;
        case 0x79ffccu: goto label_79ffcc;
        case 0x79ffd0u: goto label_79ffd0;
        case 0x79ffd4u: goto label_79ffd4;
        case 0x79ffd8u: goto label_79ffd8;
        case 0x79ffdcu: goto label_79ffdc;
        case 0x79ffe0u: goto label_79ffe0;
        case 0x79ffe4u: goto label_79ffe4;
        case 0x79ffe8u: goto label_79ffe8;
        case 0x79ffecu: goto label_79ffec;
        case 0x79fff0u: goto label_79fff0;
        case 0x79fff4u: goto label_79fff4;
        case 0x79fff8u: goto label_79fff8;
        case 0x79fffcu: goto label_79fffc;
        case 0x7a0000u: goto label_7a0000;
        case 0x7a0004u: goto label_7a0004;
        case 0x7a0008u: goto label_7a0008;
        case 0x7a000cu: goto label_7a000c;
        case 0x7a0010u: goto label_7a0010;
        case 0x7a0014u: goto label_7a0014;
        case 0x7a0018u: goto label_7a0018;
        case 0x7a001cu: goto label_7a001c;
        case 0x7a0020u: goto label_7a0020;
        case 0x7a0024u: goto label_7a0024;
        case 0x7a0028u: goto label_7a0028;
        case 0x7a002cu: goto label_7a002c;
        case 0x7a0030u: goto label_7a0030;
        case 0x7a0034u: goto label_7a0034;
        case 0x7a0038u: goto label_7a0038;
        case 0x7a003cu: goto label_7a003c;
        case 0x7a0040u: goto label_7a0040;
        case 0x7a0044u: goto label_7a0044;
        case 0x7a0048u: goto label_7a0048;
        case 0x7a004cu: goto label_7a004c;
        case 0x7a0050u: goto label_7a0050;
        case 0x7a0054u: goto label_7a0054;
        case 0x7a0058u: goto label_7a0058;
        case 0x7a005cu: goto label_7a005c;
        case 0x7a0060u: goto label_7a0060;
        case 0x7a0064u: goto label_7a0064;
        case 0x7a0068u: goto label_7a0068;
        case 0x7a006cu: goto label_7a006c;
        case 0x7a0070u: goto label_7a0070;
        case 0x7a0074u: goto label_7a0074;
        case 0x7a0078u: goto label_7a0078;
        case 0x7a007cu: goto label_7a007c;
        case 0x7a0080u: goto label_7a0080;
        case 0x7a0084u: goto label_7a0084;
        case 0x7a0088u: goto label_7a0088;
        case 0x7a008cu: goto label_7a008c;
        case 0x7a0090u: goto label_7a0090;
        case 0x7a0094u: goto label_7a0094;
        case 0x7a0098u: goto label_7a0098;
        case 0x7a009cu: goto label_7a009c;
        case 0x7a00a0u: goto label_7a00a0;
        case 0x7a00a4u: goto label_7a00a4;
        case 0x7a00a8u: goto label_7a00a8;
        case 0x7a00acu: goto label_7a00ac;
        case 0x7a00b0u: goto label_7a00b0;
        case 0x7a00b4u: goto label_7a00b4;
        case 0x7a00b8u: goto label_7a00b8;
        case 0x7a00bcu: goto label_7a00bc;
        case 0x7a00c0u: goto label_7a00c0;
        case 0x7a00c4u: goto label_7a00c4;
        case 0x7a00c8u: goto label_7a00c8;
        case 0x7a00ccu: goto label_7a00cc;
        case 0x7a00d0u: goto label_7a00d0;
        case 0x7a00d4u: goto label_7a00d4;
        case 0x7a00d8u: goto label_7a00d8;
        case 0x7a00dcu: goto label_7a00dc;
        case 0x7a00e0u: goto label_7a00e0;
        case 0x7a00e4u: goto label_7a00e4;
        case 0x7a00e8u: goto label_7a00e8;
        case 0x7a00ecu: goto label_7a00ec;
        case 0x7a00f0u: goto label_7a00f0;
        case 0x7a00f4u: goto label_7a00f4;
        case 0x7a00f8u: goto label_7a00f8;
        case 0x7a00fcu: goto label_7a00fc;
        case 0x7a0100u: goto label_7a0100;
        case 0x7a0104u: goto label_7a0104;
        case 0x7a0108u: goto label_7a0108;
        case 0x7a010cu: goto label_7a010c;
        case 0x7a0110u: goto label_7a0110;
        case 0x7a0114u: goto label_7a0114;
        case 0x7a0118u: goto label_7a0118;
        case 0x7a011cu: goto label_7a011c;
        case 0x7a0120u: goto label_7a0120;
        case 0x7a0124u: goto label_7a0124;
        case 0x7a0128u: goto label_7a0128;
        case 0x7a012cu: goto label_7a012c;
        case 0x7a0130u: goto label_7a0130;
        case 0x7a0134u: goto label_7a0134;
        case 0x7a0138u: goto label_7a0138;
        case 0x7a013cu: goto label_7a013c;
        case 0x7a0140u: goto label_7a0140;
        case 0x7a0144u: goto label_7a0144;
        case 0x7a0148u: goto label_7a0148;
        case 0x7a014cu: goto label_7a014c;
        case 0x7a0150u: goto label_7a0150;
        case 0x7a0154u: goto label_7a0154;
        case 0x7a0158u: goto label_7a0158;
        case 0x7a015cu: goto label_7a015c;
        case 0x7a0160u: goto label_7a0160;
        case 0x7a0164u: goto label_7a0164;
        case 0x7a0168u: goto label_7a0168;
        case 0x7a016cu: goto label_7a016c;
        case 0x7a0170u: goto label_7a0170;
        case 0x7a0174u: goto label_7a0174;
        case 0x7a0178u: goto label_7a0178;
        case 0x7a017cu: goto label_7a017c;
        case 0x7a0180u: goto label_7a0180;
        case 0x7a0184u: goto label_7a0184;
        case 0x7a0188u: goto label_7a0188;
        case 0x7a018cu: goto label_7a018c;
        case 0x7a0190u: goto label_7a0190;
        case 0x7a0194u: goto label_7a0194;
        case 0x7a0198u: goto label_7a0198;
        case 0x7a019cu: goto label_7a019c;
        case 0x7a01a0u: goto label_7a01a0;
        case 0x7a01a4u: goto label_7a01a4;
        case 0x7a01a8u: goto label_7a01a8;
        case 0x7a01acu: goto label_7a01ac;
        case 0x7a01b0u: goto label_7a01b0;
        case 0x7a01b4u: goto label_7a01b4;
        case 0x7a01b8u: goto label_7a01b8;
        case 0x7a01bcu: goto label_7a01bc;
        case 0x7a01c0u: goto label_7a01c0;
        case 0x7a01c4u: goto label_7a01c4;
        case 0x7a01c8u: goto label_7a01c8;
        case 0x7a01ccu: goto label_7a01cc;
        case 0x7a01d0u: goto label_7a01d0;
        case 0x7a01d4u: goto label_7a01d4;
        case 0x7a01d8u: goto label_7a01d8;
        case 0x7a01dcu: goto label_7a01dc;
        case 0x7a01e0u: goto label_7a01e0;
        case 0x7a01e4u: goto label_7a01e4;
        case 0x7a01e8u: goto label_7a01e8;
        case 0x7a01ecu: goto label_7a01ec;
        case 0x7a01f0u: goto label_7a01f0;
        case 0x7a01f4u: goto label_7a01f4;
        case 0x7a01f8u: goto label_7a01f8;
        case 0x7a01fcu: goto label_7a01fc;
        case 0x7a0200u: goto label_7a0200;
        case 0x7a0204u: goto label_7a0204;
        case 0x7a0208u: goto label_7a0208;
        case 0x7a020cu: goto label_7a020c;
        case 0x7a0210u: goto label_7a0210;
        case 0x7a0214u: goto label_7a0214;
        case 0x7a0218u: goto label_7a0218;
        case 0x7a021cu: goto label_7a021c;
        case 0x7a0220u: goto label_7a0220;
        case 0x7a0224u: goto label_7a0224;
        case 0x7a0228u: goto label_7a0228;
        case 0x7a022cu: goto label_7a022c;
        case 0x7a0230u: goto label_7a0230;
        case 0x7a0234u: goto label_7a0234;
        case 0x7a0238u: goto label_7a0238;
        case 0x7a023cu: goto label_7a023c;
        case 0x7a0240u: goto label_7a0240;
        case 0x7a0244u: goto label_7a0244;
        case 0x7a0248u: goto label_7a0248;
        case 0x7a024cu: goto label_7a024c;
        case 0x7a0250u: goto label_7a0250;
        case 0x7a0254u: goto label_7a0254;
        case 0x7a0258u: goto label_7a0258;
        case 0x7a025cu: goto label_7a025c;
        case 0x7a0260u: goto label_7a0260;
        case 0x7a0264u: goto label_7a0264;
        case 0x7a0268u: goto label_7a0268;
        case 0x7a026cu: goto label_7a026c;
        case 0x7a0270u: goto label_7a0270;
        case 0x7a0274u: goto label_7a0274;
        default: break;
    }

    ctx->pc = 0x79fde8u;

label_79fde8:
    // 0x79fde8: 0x27bdfd30  addiu       $sp, $sp, -0x2D0
    ctx->pc = 0x79fde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966576));
label_79fdec:
    // 0x79fdec: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x79fdecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_79fdf0:
    // 0x79fdf0: 0x7fb30280  sq          $s3, 0x280($sp)
    ctx->pc = 0x79fdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 19));
label_79fdf4:
    // 0x79fdf4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x79fdf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79fdf8:
    // 0x79fdf8: 0x7fb002b0  sq          $s0, 0x2B0($sp)
    ctx->pc = 0x79fdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 16));
label_79fdfc:
    // 0x79fdfc: 0x26620114  addiu       $v0, $s3, 0x114
    ctx->pc = 0x79fdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 276));
label_79fe00:
    // 0x79fe00: 0x7fb102a0  sq          $s1, 0x2A0($sp)
    ctx->pc = 0x79fe00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 17));
label_79fe04:
    // 0x79fe04: 0x7fb20290  sq          $s2, 0x290($sp)
    ctx->pc = 0x79fe04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 18));
label_79fe08:
    // 0x79fe08: 0x7fb40270  sq          $s4, 0x270($sp)
    ctx->pc = 0x79fe08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 20));
label_79fe0c:
    // 0x79fe0c: 0x26710118  addiu       $s1, $s3, 0x118
    ctx->pc = 0x79fe0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 280));
label_79fe10:
    // 0x79fe10: 0x7fb60250  sq          $s6, 0x250($sp)
    ctx->pc = 0x79fe10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 22));
label_79fe14:
    // 0x79fe14: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x79fe14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_79fe18:
    // 0x79fe18: 0x7fbe0230  sq          $fp, 0x230($sp)
    ctx->pc = 0x79fe18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 30));
label_79fe1c:
    // 0x79fe1c: 0xe7b402c0  swc1        $f20, 0x2C0($sp)
    ctx->pc = 0x79fe1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 704), bits); }
label_79fe20:
    // 0x79fe20: 0x7fb50260  sq          $s5, 0x260($sp)
    ctx->pc = 0x79fe20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 21));
label_79fe24:
    // 0x79fe24: 0x7fb70240  sq          $s7, 0x240($sp)
    ctx->pc = 0x79fe24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 23));
label_79fe28:
    // 0x79fe28: 0xffbf0220  sd          $ra, 0x220($sp)
    ctx->pc = 0x79fe28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 31));
label_79fe2c:
    // 0x79fe2c: 0xe7b502c8  swc1        $f21, 0x2C8($sp)
    ctx->pc = 0x79fe2cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 712), bits); }
label_79fe30:
    // 0x79fe30: 0xc1e7dd8  jal         func_79F760
label_79fe34:
    if (ctx->pc == 0x79FE34u) {
        ctx->pc = 0x79FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FE30u;
        // 0x79fe34: 0xafa20218  sw          $v0, 0x218($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79FE38u;
        goto label_79fe38;
    }
    ctx->pc = 0x79FE30u;
    SET_GPR_U32(ctx, 31, 0x79FE38u);
    ctx->pc = 0x79FE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FE30u;
    // 0x79fe34: 0xafa20218  sw          $v0, 0x218($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F760u, 0x79FE30u, 0x79FE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79FE38u;
label_79fe38:
    // 0x79fe38: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x79fe38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_79fe3c:
    // 0x79fe3c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x79fe3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_79fe40:
    // 0x79fe40: 0x2463c0e8  addiu       $v1, $v1, -0x3F18
    ctx->pc = 0x79fe40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951144));
label_79fe44:
    // 0x79fe44: 0xc6620114  lwc1        $f2, 0x114($s3)
    ctx->pc = 0x79fe44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_79fe48:
    // 0x79fe48: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x79fe48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_79fe4c:
    // 0x79fe4c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x79fe4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
label_79fe50:
    // 0x79fe50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x79fe50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_79fe54:
    // 0x79fe54: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x79fe54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79fe58:
    // 0x79fe58: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x79fe58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_79fe5c:
    // 0x79fe5c: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x79fe5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_79fe60:
    // 0x79fe60: 0x27be01e0  addiu       $fp, $sp, 0x1E0
    ctx->pc = 0x79fe60u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
label_79fe64:
    // 0x79fe64: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x79fe64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_79fe68:
    // 0x79fe68: 0x27b201e4  addiu       $s2, $sp, 0x1E4
    ctx->pc = 0x79fe68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 484));
label_79fe6c:
    // 0x79fe6c: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x79fe6cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
label_79fe70:
    // 0x79fe70: 0x43b02a  slt         $s6, $v0, $v1
    ctx->pc = 0x79fe70u;
    SET_GPR_U64(ctx, 22, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_79fe74:
    // 0x79fe74: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x79fe74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_79fe78:
    // 0x79fe78: 0xe7a001e0  swc1        $f0, 0x1E0($sp)
    ctx->pc = 0x79fe78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
label_79fe7c:
    // 0x79fe7c: 0x0  nop
    ctx->pc = 0x79fe7cu;
    // NOP
label_79fe80:
    // 0x79fe80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x79fe80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79fe84:
    // 0x79fe84: 0xc1e7dd8  jal         func_79F760
label_79fe88:
    if (ctx->pc == 0x79FE88u) {
        ctx->pc = 0x79FE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FE84u;
        // 0x79fe88: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79FE8Cu;
        goto label_79fe8c;
    }
    ctx->pc = 0x79FE84u;
    SET_GPR_U32(ctx, 31, 0x79FE8Cu);
    ctx->pc = 0x79FE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FE84u;
    // 0x79fe88: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F760u, 0x79FE84u, 0x79FE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79FE8Cu;
label_79fe8c:
    // 0x79fe8c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x79fe8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_79fe90:
    // 0x79fe90: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x79fe90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_79fe94:
    // 0x79fe94: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x79fe94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79fe98:
    // 0x79fe98: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x79fe98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_79fe9c:
    // 0x79fe9c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x79fe9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_79fea0:
    // 0x79fea0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x79fea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79fea4:
    // 0x79fea4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x79fea4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_79fea8:
    // 0x79fea8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x79fea8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_79feac:
    // 0x79feac: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x79feacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_79feb0:
    // 0x79feb0: 0x601fff3  bgez        $s0, . + 4 + (-0xD << 2)
label_79feb4:
    if (ctx->pc == 0x79FEB4u) {
        ctx->pc = 0x79FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FEB0u;
        // 0x79feb4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79FEB8u;
        goto label_79feb8;
    }
    ctx->pc = 0x79FEB0u;
    {
        const bool branch_taken_0x79feb0 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x79FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FEB0u;
        // 0x79feb4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79feb0) {
            ctx->pc = 0x79FE80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79fe80;
        }
    }
    ctx->pc = 0x79FEB8u;
label_79feb8:
    // 0x79feb8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x79feb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_79febc:
    // 0x79febc: 0x26640014  addiu       $a0, $s3, 0x14
    ctx->pc = 0x79febcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
label_79fec0:
    // 0x79fec0: 0x2454c0e8  addiu       $s4, $v0, -0x3F18
    ctx->pc = 0x79fec0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951144));
label_79fec4:
    // 0x79fec4: 0x26650684  addiu       $a1, $s3, 0x684
    ctx->pc = 0x79fec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1668));
label_79fec8:
    // 0x79fec8: 0x26660834  addiu       $a2, $s3, 0x834
    ctx->pc = 0x79fec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2100));
label_79fecc:
    // 0x79fecc: 0x8fa20218  lw          $v0, 0x218($sp)
    ctx->pc = 0x79feccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
label_79fed0:
    // 0x79fed0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x79fed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
label_79fed4:
    // 0x79fed4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x79fed4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_79fed8:
    // 0x79fed8: 0x26770174  addiu       $s7, $s3, 0x174
    ctx->pc = 0x79fed8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 372));
label_79fedc:
    // 0x79fedc: 0xafa40214  sw          $a0, 0x214($sp)
    ctx->pc = 0x79fedcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 4));
label_79fee0:
    // 0x79fee0: 0x27d20010  addiu       $s2, $fp, 0x10
    ctx->pc = 0x79fee0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_79fee4:
    // 0x79fee4: 0xafa50210  sw          $a1, 0x210($sp)
    ctx->pc = 0x79fee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 5));
label_79fee8:
    // 0x79fee8: 0x24510010  addiu       $s1, $v0, 0x10
    ctx->pc = 0x79fee8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_79feec:
    // 0x79feec: 0xafa6021c  sw          $a2, 0x21C($sp)
    ctx->pc = 0x79feecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 540), GPR_U32(ctx, 6));
label_79fef0:
    // 0x79fef0: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x79fef0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_79fef4:
    // 0x79fef4: 0x0  nop
    ctx->pc = 0x79fef4u;
    // NOP
label_79fef8:
    // 0x79fef8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x79fef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79fefc:
    // 0x79fefc: 0xc1e7dd8  jal         func_79F760
label_79ff00:
    if (ctx->pc == 0x79FF00u) {
        ctx->pc = 0x79FF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FEFCu;
        // 0x79ff00: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79FF04u;
        goto label_79ff04;
    }
    ctx->pc = 0x79FEFCu;
    SET_GPR_U32(ctx, 31, 0x79FF04u);
    ctx->pc = 0x79FF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FEFCu;
    // 0x79ff00: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F760u, 0x79FEFCu, 0x79FF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79FF04u;
label_79ff04:
    // 0x79ff04: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x79ff04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_79ff08:
    // 0x79ff08: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x79ff08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_79ff0c:
    // 0x79ff0c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x79ff0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79ff10:
    // 0x79ff10: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x79ff10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_79ff14:
    // 0x79ff14: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x79ff14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_79ff18:
    // 0x79ff18: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x79ff18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_79ff1c:
    // 0x79ff1c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x79ff1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79ff20:
    // 0x79ff20: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x79ff20u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_79ff24:
    // 0x79ff24: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x79ff24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_79ff28:
    // 0x79ff28: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x79ff28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_79ff2c:
    // 0x79ff2c: 0x601fff2  bgez        $s0, . + 4 + (-0xE << 2)
label_79ff30:
    if (ctx->pc == 0x79FF30u) {
        ctx->pc = 0x79FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FF2Cu;
        // 0x79ff30: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79FF34u;
        goto label_79ff34;
    }
    ctx->pc = 0x79FF2Cu;
    {
        const bool branch_taken_0x79ff2c = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x79FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FF2Cu;
        // 0x79ff30: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ff2c) {
            ctx->pc = 0x79FEF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79fef8;
        }
    }
    ctx->pc = 0x79FF34u;
label_79ff34:
    // 0x79ff34: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x79ff34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79ff38:
    // 0x79ff38: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x79ff38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_79ff3c:
    // 0x79ff3c: 0x0  nop
    ctx->pc = 0x79ff3cu;
    // NOP
label_79ff40:
    // 0x79ff40: 0xc1e7dd8  jal         func_79F760
label_79ff44:
    if (ctx->pc == 0x79FF44u) {
        ctx->pc = 0x79FF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FF40u;
        // 0x79ff44: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79FF48u;
        goto label_79ff48;
    }
    ctx->pc = 0x79FF40u;
    SET_GPR_U32(ctx, 31, 0x79FF48u);
    ctx->pc = 0x79FF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FF40u;
    // 0x79ff44: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F760u, 0x79FF40u, 0x79FF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79FF48u;
label_79ff48:
    // 0x79ff48: 0x26830002  addiu       $v1, $s4, 0x2
    ctx->pc = 0x79ff48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
label_79ff4c:
    // 0x79ff4c: 0x2405006c  addiu       $a1, $zero, 0x6C
    ctx->pc = 0x79ff4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
label_79ff50:
    // 0x79ff50: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x79ff50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_79ff54:
    // 0x79ff54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x79ff54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79ff58:
    // 0x79ff58: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x79ff58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_79ff5c:
    // 0x79ff5c: 0xc1e7dd8  jal         func_79F760
label_79ff60:
    if (ctx->pc == 0x79FF60u) {
        ctx->pc = 0x79FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FF5Cu;
        // 0x79ff60: 0x62a823  subu        $s5, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79FF64u;
        goto label_79ff64;
    }
    ctx->pc = 0x79FF5Cu;
    SET_GPR_U32(ctx, 31, 0x79FF64u);
    ctx->pc = 0x79FF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FF5Cu;
    // 0x79ff60: 0x62a823  subu        $s5, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F760u, 0x79FF5Cu, 0x79FF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79FF64u;
label_79ff64:
    // 0x79ff64: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_79ff68:
    if (ctx->pc == 0x79FF68u) {
        ctx->pc = 0x79FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FF64u;
        // 0x79ff68: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79FF6Cu;
        goto label_79ff6c;
    }
    ctx->pc = 0x79FF64u;
    {
        const bool branch_taken_0x79ff64 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x79FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FF64u;
        // 0x79ff68: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ff64) {
            ctx->pc = 0x79FF7Cu;
            goto label_79ff7c;
        }
    }
    ctx->pc = 0x79FF6Cu;
label_79ff6c:
    // 0x79ff6c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x79ff6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_79ff70:
    // 0x79ff70: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x79ff70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_79ff74:
    // 0x79ff74: 0x10000006  b           . + 4 + (0x6 << 2)
label_79ff78:
    if (ctx->pc == 0x79FF78u) {
        ctx->pc = 0x79FF7Cu;
        goto label_79ff7c;
    }
    ctx->pc = 0x79FF74u;
    {
        const bool branch_taken_0x79ff74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79ff74) {
            ctx->pc = 0x79FF90u;
            goto label_79ff90;
        }
    }
    ctx->pc = 0x79FF7Cu;
label_79ff7c:
    // 0x79ff7c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x79ff7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_79ff80:
    // 0x79ff80: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x79ff80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_79ff84:
    // 0x79ff84: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x79ff84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_79ff88:
    // 0x79ff88: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x79ff88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_79ff8c:
    // 0x79ff8c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x79ff8cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_79ff90:
    // 0x79ff90: 0x3c013d88  lui         $at, 0x3D88
    ctx->pc = 0x79ff90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15752 << 16));
label_79ff94:
    // 0x79ff94: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x79ff94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
label_79ff98:
    // 0x79ff98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x79ff98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_79ff9c:
    // 0x79ff9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x79ff9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79ffa0:
    // 0x79ffa0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x79ffa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_79ffa4:
    // 0x79ffa4: 0xc1e7dd8  jal         func_79F760
label_79ffa8:
    if (ctx->pc == 0x79FFA8u) {
        ctx->pc = 0x79FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FFA4u;
        // 0x79ffa8: 0x46000d42  mul.s       $f21, $f1, $f0 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x79FFACu;
        goto label_79ffac;
    }
    ctx->pc = 0x79FFA4u;
    SET_GPR_U32(ctx, 31, 0x79FFACu);
    ctx->pc = 0x79FFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FFA4u;
    // 0x79ffa8: 0x46000d42  mul.s       $f21, $f1, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F760u, 0x79FFA4u, 0x79FFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79FFACu;
label_79ffac:
    // 0x79ffac: 0x8fa60214  lw          $a2, 0x214($sp)
    ctx->pc = 0x79ffacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
label_79ffb0:
    // 0x79ffb0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x79ffb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_79ffb4:
    // 0x79ffb4: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x79ffb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_79ffb8:
    // 0x79ffb8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x79ffb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_79ffbc:
    // 0x79ffbc: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_79ffc0:
    if (ctx->pc == 0x79FFC0u) {
        ctx->pc = 0x79FFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FFBCu;
        // 0x79ffc0: 0xc4540000  lwc1        $f20, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79FFC4u;
        goto label_79ffc4;
    }
    ctx->pc = 0x79FFBCu;
    {
        const bool branch_taken_0x79ffbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x79FFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FFBCu;
        // 0x79ffc0: 0xc4540000  lwc1        $f20, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ffbc) {
            ctx->pc = 0x79FFE0u;
            goto label_79ffe0;
        }
    }
    ctx->pc = 0x79FFC4u;
label_79ffc4:
    // 0x79ffc4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x79ffc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79ffc8:
    // 0x79ffc8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x79ffc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_79ffcc:
    // 0x79ffcc: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x79ffccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_79ffd0:
    // 0x79ffd0: 0xc1e7e06  jal         func_79F818
label_79ffd4:
    if (ctx->pc == 0x79FFD4u) {
        ctx->pc = 0x79FFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FFD0u;
        // 0x79ffd4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79FFD8u;
        goto label_79ffd8;
    }
    ctx->pc = 0x79FFD0u;
    SET_GPR_U32(ctx, 31, 0x79FFD8u);
    ctx->pc = 0x79FFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FFD0u;
    // 0x79ffd4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F818u, 0x79FFD0u, 0x79FFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79FFD8u;
label_79ffd8:
    // 0x79ffd8: 0x1000003c  b           . + 4 + (0x3C << 2)
label_79ffdc:
    if (ctx->pc == 0x79FFDCu) {
        ctx->pc = 0x79FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FFD8u;
        // 0x79ffdc: 0x26910001  addiu       $s1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79FFE0u;
        goto label_79ffe0;
    }
    ctx->pc = 0x79FFD8u;
    {
        const bool branch_taken_0x79ffd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FFD8u;
        // 0x79ffdc: 0x26910001  addiu       $s1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ffd8) {
            ctx->pc = 0x7A00CCu;
            goto label_7a00cc;
        }
    }
    ctx->pc = 0x79FFE0u;
label_79ffe0:
    // 0x79ffe0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x79ffe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79ffe4:
    // 0x79ffe4: 0xc1e7dd8  jal         func_79F760
label_79ffe8:
    if (ctx->pc == 0x79FFE8u) {
        ctx->pc = 0x79FFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FFE4u;
        // 0x79ffe8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79FFECu;
        goto label_79ffec;
    }
    ctx->pc = 0x79FFE4u;
    SET_GPR_U32(ctx, 31, 0x79FFECu);
    ctx->pc = 0x79FFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FFE4u;
    // 0x79ffe8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F760u, 0x79FFE4u, 0x79FFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79FFECu;
label_79ffec:
    // 0x79ffec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x79ffecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79fff0:
    // 0x79fff0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x79fff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79fff4:
    // 0x79fff4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x79fff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79fff8:
    // 0x79fff8: 0xc1e7dd8  jal         func_79F760
label_79fffc:
    if (ctx->pc == 0x79FFFCu) {
        ctx->pc = 0x79FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FFF8u;
        // 0x79fffc: 0x128880  sll         $s1, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A0000u;
        goto label_7a0000;
    }
    ctx->pc = 0x79FFF8u;
    SET_GPR_U32(ctx, 31, 0x7A0000u);
    ctx->pc = 0x79FFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FFF8u;
    // 0x79fffc: 0x128880  sll         $s1, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F760u, 0x79FFF8u, 0x7A0000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A0000u;
label_7a0000:
    // 0x7a0000: 0x26260014  addiu       $a2, $s1, 0x14
    ctx->pc = 0x7a0000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_7a0004:
    // 0x7a0004: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7a0004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a0008:
    // 0x7a0008: 0x3a63021  addu        $a2, $sp, $a2
    ctx->pc = 0x7a0008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
label_7a000c:
    // 0x7a000c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7a000cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7a0010:
    // 0x7a0010: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7a0010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7a0014:
    // 0x7a0014: 0xc1e7e06  jal         func_79F818
label_7a0018:
    if (ctx->pc == 0x7A0018u) {
        ctx->pc = 0x7A0018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0014u;
        // 0x7a0018: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A001Cu;
        goto label_7a001c;
    }
    ctx->pc = 0x7A0014u;
    SET_GPR_U32(ctx, 31, 0x7A001Cu);
    ctx->pc = 0x7A0018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A0014u;
    // 0x7a0018: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F818u, 0x7A0014u, 0x7A001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A001Cu;
label_7a001c:
    // 0x7a001c: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_7a0020:
    if (ctx->pc == 0x7A0020u) {
        ctx->pc = 0x7A0020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A001Cu;
        // 0x7a0020: 0x2643fffa  addiu       $v1, $s2, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967290));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A0024u;
        goto label_7a0024;
    }
    ctx->pc = 0x7A001Cu;
    {
        const bool branch_taken_0x7a001c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A001Cu;
        // 0x7a0020: 0x2643fffa  addiu       $v1, $s2, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a001c) {
            ctx->pc = 0x7A005Cu;
            goto label_7a005c;
        }
    }
    ctx->pc = 0x7A0024u;
label_7a0024:
    // 0x7a0024: 0x26910001  addiu       $s1, $s4, 0x1
    ctx->pc = 0x7a0024u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_7a0028:
    // 0x7a0028: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a0028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7a002c:
    // 0x7a002c: 0x2410006a  addiu       $s0, $zero, 0x6A
    ctx->pc = 0x7a002cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
label_7a0030:
    // 0x7a0030: 0x3a31023  subu        $v0, $sp, $v1
    ctx->pc = 0x7a0030u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
label_7a0034:
    // 0x7a0034: 0x244201a8  addiu       $v0, $v0, 0x1A8
    ctx->pc = 0x7a0034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 424));
label_7a0038:
    // 0x7a0038: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7a0038u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_7a003c:
    // 0x7a003c: 0x2610fffe  addiu       $s0, $s0, -0x2
    ctx->pc = 0x7a003cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
label_7a0040:
    // 0x7a0040: 0x0  nop
    ctx->pc = 0x7a0040u;
    // NOP
label_7a0044:
    // 0x7a0044: 0x0  nop
    ctx->pc = 0x7a0044u;
    // NOP
label_7a0048:
    // 0x7a0048: 0x0  nop
    ctx->pc = 0x7a0048u;
    // NOP
label_7a004c:
    // 0x7a004c: 0x601fffa  bgez        $s0, . + 4 + (-0x6 << 2)
label_7a0050:
    if (ctx->pc == 0x7A0050u) {
        ctx->pc = 0x7A0050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A004Cu;
        // 0x7a0050: 0x2442fff8  addiu       $v0, $v0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A0054u;
        goto label_7a0054;
    }
    ctx->pc = 0x7A004Cu;
    {
        const bool branch_taken_0x7a004c = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7A0050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A004Cu;
        // 0x7a0050: 0x2442fff8  addiu       $v0, $v0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a004c) {
            ctx->pc = 0x7A0038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a0038;
        }
    }
    ctx->pc = 0x7A0054u;
label_7a0054:
    // 0x7a0054: 0x1000001e  b           . + 4 + (0x1E << 2)
label_7a0058:
    if (ctx->pc == 0x7A0058u) {
        ctx->pc = 0x7A0058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0054u;
        // 0x7a0058: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A005Cu;
        goto label_7a005c;
    }
    ctx->pc = 0x7A0054u;
    {
        const bool branch_taken_0x7a0054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0054u;
        // 0x7a0058: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0054) {
            ctx->pc = 0x7A00D0u;
            goto label_7a00d0;
        }
    }
    ctx->pc = 0x7A005Cu;
label_7a005c:
    // 0x7a005c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7a005cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7a0060:
    // 0x7a0060: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x7a0060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7a0064:
    // 0x7a0064: 0x26910001  addiu       $s1, $s4, 0x1
    ctx->pc = 0x7a0064u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_7a0068:
    // 0x7a0068: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x7a0068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7a006c:
    // 0x7a006c: 0x0  nop
    ctx->pc = 0x7a006cu;
    // NOP
label_7a0070:
    // 0x7a0070: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7a0070u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_7a0074:
    // 0x7a0074: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7a0074u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7a0078:
    // 0x7a0078: 0x0  nop
    ctx->pc = 0x7a0078u;
    // NOP
label_7a007c:
    // 0x7a007c: 0x0  nop
    ctx->pc = 0x7a007cu;
    // NOP
label_7a0080:
    // 0x7a0080: 0x0  nop
    ctx->pc = 0x7a0080u;
    // NOP
label_7a0084:
    // 0x7a0084: 0x601fffa  bgez        $s0, . + 4 + (-0x6 << 2)
label_7a0088:
    if (ctx->pc == 0x7A0088u) {
        ctx->pc = 0x7A0088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0084u;
        // 0x7a0088: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A008Cu;
        goto label_7a008c;
    }
    ctx->pc = 0x7A0084u;
    {
        const bool branch_taken_0x7a0084 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7A0088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0084u;
        // 0x7a0088: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0084) {
            ctx->pc = 0x7A0070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a0070;
        }
    }
    ctx->pc = 0x7A008Cu;
label_7a008c:
    // 0x7a008c: 0x27a201c4  addiu       $v0, $sp, 0x1C4
    ctx->pc = 0x7a008cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 452));
label_7a0090:
    // 0x7a0090: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x7a0090u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7a0094:
    // 0x7a0094: 0x0  nop
    ctx->pc = 0x7a0094u;
    // NOP
label_7a0098:
    // 0x7a0098: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7a0098u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_7a009c:
    // 0x7a009c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7a009cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7a00a0:
    // 0x7a00a0: 0x0  nop
    ctx->pc = 0x7a00a0u;
    // NOP
label_7a00a4:
    // 0x7a00a4: 0x0  nop
    ctx->pc = 0x7a00a4u;
    // NOP
label_7a00a8:
    // 0x7a00a8: 0x0  nop
    ctx->pc = 0x7a00a8u;
    // NOP
label_7a00ac:
    // 0x7a00ac: 0x601fffa  bgez        $s0, . + 4 + (-0x6 << 2)
label_7a00b0:
    if (ctx->pc == 0x7A00B0u) {
        ctx->pc = 0x7A00B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A00ACu;
        // 0x7a00b0: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A00B4u;
        goto label_7a00b4;
    }
    ctx->pc = 0x7A00ACu;
    {
        const bool branch_taken_0x7a00ac = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7A00B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A00ACu;
        // 0x7a00b0: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a00ac) {
            ctx->pc = 0x7A0098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a0098;
        }
    }
    ctx->pc = 0x7A00B4u;
label_7a00b4:
    // 0x7a00b4: 0x2484ffe8  addiu       $a0, $a0, -0x18
    ctx->pc = 0x7a00b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967272));
label_7a00b8:
    // 0x7a00b8: 0xc1e7ea2  jal         func_79FA88
label_7a00bc:
    if (ctx->pc == 0x7A00BCu) {
        ctx->pc = 0x7A00BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A00B8u;
        // 0x7a00bc: 0x3a42023  subu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A00C0u;
        goto label_7a00c0;
    }
    ctx->pc = 0x7A00B8u;
    SET_GPR_U32(ctx, 31, 0x7A00C0u);
    ctx->pc = 0x7A00BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A00B8u;
    // 0x7a00bc: 0x3a42023  subu        $a0, $sp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79FA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79FA88u, 0x7A00B8u, 0x7A00C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A00C0u;
label_7a00c0:
    // 0x7a00c0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7a00c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_7a00c4:
    // 0x7a00c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7a00c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7a00c8:
    // 0x7a00c8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x7a00c8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_7a00cc:
    // 0x7a00cc: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x7a00ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
label_7a00d0:
    // 0x7a00d0: 0x8fa60210  lw          $a2, 0x210($sp)
    ctx->pc = 0x7a00d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
label_7a00d4:
    // 0x7a00d4: 0x2821818  mult        $v1, $s4, $v0
    ctx->pc = 0x7a00d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7a00d8:
    // 0x7a00d8: 0x27a40014  addiu       $a0, $sp, 0x14
    ctx->pc = 0x7a00d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_7a00dc:
    // 0x7a00dc: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x7a00dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_7a00e0:
    // 0x7a00e0: 0x2410006b  addiu       $s0, $zero, 0x6B
    ctx->pc = 0x7a00e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
label_7a00e4:
    // 0x7a00e4: 0x572821  addu        $a1, $v0, $s7
    ctx->pc = 0x7a00e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_7a00e8:
    // 0x7a00e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a00e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7a00ec:
    // 0x7a00ec: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x7a00ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_7a00f0:
    // 0x7a00f0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x7a00f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7a00f4:
    // 0x7a00f4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7a00f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7a00f8:
    // 0x7a00f8: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x7a00f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7a00fc:
    // 0x7a00fc: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x7a00fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_7a0100:
    // 0x7a0100: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x7a0100u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_7a0104:
    // 0x7a0104: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x7a0104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_7a0108:
    // 0x7a0108: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x7a0108u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
label_7a010c:
    // 0x7a010c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7a010cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_7a0110:
    // 0x7a0110: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x7a0110u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_7a0114:
    // 0x7a0114: 0x601fff6  bgez        $s0, . + 4 + (-0xA << 2)
label_7a0118:
    if (ctx->pc == 0x7A0118u) {
        ctx->pc = 0x7A0118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0114u;
        // 0x7a0118: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A011Cu;
        goto label_7a011c;
    }
    ctx->pc = 0x7A0114u;
    {
        const bool branch_taken_0x7a0114 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7A0118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0114u;
        // 0x7a0118: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0114) {
            ctx->pc = 0x7A00F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a00f0;
        }
    }
    ctx->pc = 0x7A011Cu;
label_7a011c:
    // 0x7a011c: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x7a011cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7a0120:
    // 0x7a0120: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x7a0120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
label_7a0124:
    // 0x7a0124: 0x1440ff86  bnez        $v0, . + 4 + (-0x7A << 2)
label_7a0128:
    if (ctx->pc == 0x7A0128u) {
        ctx->pc = 0x7A0128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0124u;
        // 0x7a0128: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A012Cu;
        goto label_7a012c;
    }
    ctx->pc = 0x7A0124u;
    {
        const bool branch_taken_0x7a0124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A0128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0124u;
        // 0x7a0128: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0124) {
            ctx->pc = 0x79FF40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79ff40;
        }
    }
    ctx->pc = 0x7A012Cu;
label_7a012c:
    // 0x7a012c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7a012cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_7a0130:
    // 0x7a0130: 0x8fa5021c  lw          $a1, 0x21C($sp)
    ctx->pc = 0x7a0130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
label_7a0134:
    // 0x7a0134: 0x8c62c094  lw          $v0, -0x3F6C($v1)
    ctx->pc = 0x7a0134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294951060)));
label_7a0138:
    // 0x7a0138: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7a0138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7a013c:
    // 0x7a013c: 0x24060510  addiu       $a2, $zero, 0x510
    ctx->pc = 0x7a013cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1296));
label_7a0140:
    // 0x7a0140: 0x40f809  jalr        $v0
label_7a0144:
    if (ctx->pc == 0x7A0144u) {
        ctx->pc = 0x7A0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0140u;
        // 0x7a0144: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A0148u;
        goto label_7a0148;
    }
    ctx->pc = 0x7A0140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7A0148u);
        ctx->pc = 0x7A0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0140u;
        // 0x7a0144: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0140u, 0x7A0148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A0148u;
label_7a0148:
    // 0x7a0148: 0x8fa20218  lw          $v0, 0x218($sp)
    ctx->pc = 0x7a0148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
label_7a014c:
    // 0x7a014c: 0x3c0182d  daddu       $v1, $fp, $zero
    ctx->pc = 0x7a014cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7a0150:
    // 0x7a0150: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7a0150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7a0154:
    // 0x7a0154: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7a0154u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7a0158:
    // 0x7a0158: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x7a0158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7a015c:
    // 0x7a015c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x7a015cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7a0160:
    // 0x7a0160: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7a0160u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_7a0164:
    // 0x7a0164: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x7a0164u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_7a0168:
    // 0x7a0168: 0x601fff9  bgez        $s0, . + 4 + (-0x7 << 2)
label_7a016c:
    if (ctx->pc == 0x7A016Cu) {
        ctx->pc = 0x7A016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0168u;
        // 0x7a016c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A0170u;
        goto label_7a0170;
    }
    ctx->pc = 0x7A0168u;
    {
        const bool branch_taken_0x7a0168 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7A016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0168u;
        // 0x7a016c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0168) {
            ctx->pc = 0x7A0150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a0150;
        }
    }
    ctx->pc = 0x7A0170u;
label_7a0170:
    // 0x7a0170: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7a0170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7a0174:
    // 0x7a0174: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7a0174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a0178:
    // 0x7a0178: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7a0178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a017c:
    // 0x7a017c: 0xc1e7f00  jal         func_79FC00
label_7a0180:
    if (ctx->pc == 0x7A0180u) {
        ctx->pc = 0x7A0180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A017Cu;
        // 0x7a0180: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A0184u;
        goto label_7a0184;
    }
    ctx->pc = 0x7A017Cu;
    SET_GPR_U32(ctx, 31, 0x7A0184u);
    ctx->pc = 0x7A0180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A017Cu;
    // 0x7a0180: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79FC00u, 0x7A017Cu, 0x7A0184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A0184u;
label_7a0184:
    // 0x7a0184: 0x8fa20218  lw          $v0, 0x218($sp)
    ctx->pc = 0x7a0184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
label_7a0188:
    // 0x7a0188: 0x3c0182d  daddu       $v1, $fp, $zero
    ctx->pc = 0x7a0188u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7a018c:
    // 0x7a018c: 0x0  nop
    ctx->pc = 0x7a018cu;
    // NOP
label_7a0190:
    // 0x7a0190: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7a0190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7a0194:
    // 0x7a0194: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7a0194u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7a0198:
    // 0x7a0198: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x7a0198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7a019c:
    // 0x7a019c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x7a019cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7a01a0:
    // 0x7a01a0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7a01a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_7a01a4:
    // 0x7a01a4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x7a01a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_7a01a8:
    // 0x7a01a8: 0x601fff9  bgez        $s0, . + 4 + (-0x7 << 2)
label_7a01ac:
    if (ctx->pc == 0x7A01ACu) {
        ctx->pc = 0x7A01ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A01A8u;
        // 0x7a01ac: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A01B0u;
        goto label_7a01b0;
    }
    ctx->pc = 0x7A01A8u;
    {
        const bool branch_taken_0x7a01a8 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7A01ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A01A8u;
        // 0x7a01ac: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a01a8) {
            ctx->pc = 0x7A0190u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a0190;
        }
    }
    ctx->pc = 0x7A01B0u;
label_7a01b0:
    // 0x7a01b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7a01b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7a01b4:
    // 0x7a01b4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x7a01b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7a01b8:
    // 0x7a01b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7a01b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a01bc:
    // 0x7a01bc: 0xc1e7f00  jal         func_79FC00
label_7a01c0:
    if (ctx->pc == 0x7A01C0u) {
        ctx->pc = 0x7A01C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A01BCu;
        // 0x7a01c0: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A01C4u;
        goto label_7a01c4;
    }
    ctx->pc = 0x7A01BCu;
    SET_GPR_U32(ctx, 31, 0x7A01C4u);
    ctx->pc = 0x7A01C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A01BCu;
    // 0x7a01c0: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79FC00u, 0x7A01BCu, 0x7A01C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A01C4u;
label_7a01c4:
    // 0x7a01c4: 0x8fa20218  lw          $v0, 0x218($sp)
    ctx->pc = 0x7a01c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
label_7a01c8:
    // 0x7a01c8: 0x3c0182d  daddu       $v1, $fp, $zero
    ctx->pc = 0x7a01c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7a01cc:
    // 0x7a01cc: 0x0  nop
    ctx->pc = 0x7a01ccu;
    // NOP
label_7a01d0:
    // 0x7a01d0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7a01d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7a01d4:
    // 0x7a01d4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7a01d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7a01d8:
    // 0x7a01d8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x7a01d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7a01dc:
    // 0x7a01dc: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x7a01dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7a01e0:
    // 0x7a01e0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7a01e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_7a01e4:
    // 0x7a01e4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x7a01e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_7a01e8:
    // 0x7a01e8: 0x601fff9  bgez        $s0, . + 4 + (-0x7 << 2)
label_7a01ec:
    if (ctx->pc == 0x7A01ECu) {
        ctx->pc = 0x7A01ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A01E8u;
        // 0x7a01ec: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A01F0u;
        goto label_7a01f0;
    }
    ctx->pc = 0x7A01E8u;
    {
        const bool branch_taken_0x7a01e8 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7A01ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A01E8u;
        // 0x7a01ec: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a01e8) {
            ctx->pc = 0x7A01D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a01d0;
        }
    }
    ctx->pc = 0x7A01F0u;
label_7a01f0:
    // 0x7a01f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7a01f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7a01f4:
    // 0x7a01f4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x7a01f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_7a01f8:
    // 0x7a01f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7a01f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a01fc:
    // 0x7a01fc: 0xc1e7f00  jal         func_79FC00
label_7a0200:
    if (ctx->pc == 0x7A0200u) {
        ctx->pc = 0x7A0200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A01FCu;
        // 0x7a0200: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A0204u;
        goto label_7a0204;
    }
    ctx->pc = 0x7A01FCu;
    SET_GPR_U32(ctx, 31, 0x7A0204u);
    ctx->pc = 0x7A0200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A01FCu;
    // 0x7a0200: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79FC00u, 0x7A01FCu, 0x7A0204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A0204u;
label_7a0204:
    // 0x7a0204: 0x8fa20218  lw          $v0, 0x218($sp)
    ctx->pc = 0x7a0204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
label_7a0208:
    // 0x7a0208: 0x3c0182d  daddu       $v1, $fp, $zero
    ctx->pc = 0x7a0208u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7a020c:
    // 0x7a020c: 0x0  nop
    ctx->pc = 0x7a020cu;
    // NOP
label_7a0210:
    // 0x7a0210: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7a0210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7a0214:
    // 0x7a0214: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7a0214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7a0218:
    // 0x7a0218: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x7a0218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7a021c:
    // 0x7a021c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x7a021cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7a0220:
    // 0x7a0220: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7a0220u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_7a0224:
    // 0x7a0224: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x7a0224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_7a0228:
    // 0x7a0228: 0x601fff9  bgez        $s0, . + 4 + (-0x7 << 2)
label_7a022c:
    if (ctx->pc == 0x7A022Cu) {
        ctx->pc = 0x7A022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0228u;
        // 0x7a022c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A0230u;
        goto label_7a0230;
    }
    ctx->pc = 0x7A0228u;
    {
        const bool branch_taken_0x7a0228 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7A022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0228u;
        // 0x7a022c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0228) {
            ctx->pc = 0x7A0210u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a0210;
        }
    }
    ctx->pc = 0x7A0230u;
label_7a0230:
    // 0x7a0230: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7a0230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7a0234:
    // 0x7a0234: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x7a0234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_7a0238:
    // 0x7a0238: 0xc1e7f00  jal         func_79FC00
label_7a023c:
    if (ctx->pc == 0x7A023Cu) {
        ctx->pc = 0x7A023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0238u;
        // 0x7a023c: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A0240u;
        goto label_7a0240;
    }
    ctx->pc = 0x7A0238u;
    SET_GPR_U32(ctx, 31, 0x7A0240u);
    ctx->pc = 0x7A023Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A0238u;
    // 0x7a023c: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79FC00u, 0x7A0238u, 0x7A0240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A0240u;
label_7a0240:
    // 0x7a0240: 0x7bb002b0  lq          $s0, 0x2B0($sp)
    ctx->pc = 0x7a0240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 688)));
label_7a0244:
    // 0x7a0244: 0x7bb102a0  lq          $s1, 0x2A0($sp)
    ctx->pc = 0x7a0244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 672)));
label_7a0248:
    // 0x7a0248: 0x7bb20290  lq          $s2, 0x290($sp)
    ctx->pc = 0x7a0248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 656)));
label_7a024c:
    // 0x7a024c: 0x7bb30280  lq          $s3, 0x280($sp)
    ctx->pc = 0x7a024cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 640)));
label_7a0250:
    // 0x7a0250: 0x7bb40270  lq          $s4, 0x270($sp)
    ctx->pc = 0x7a0250u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 624)));
label_7a0254:
    // 0x7a0254: 0x7bb50260  lq          $s5, 0x260($sp)
    ctx->pc = 0x7a0254u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 608)));
label_7a0258:
    // 0x7a0258: 0x7bb60250  lq          $s6, 0x250($sp)
    ctx->pc = 0x7a0258u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_7a025c:
    // 0x7a025c: 0x7bb70240  lq          $s7, 0x240($sp)
    ctx->pc = 0x7a025cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_7a0260:
    // 0x7a0260: 0x7bbe0230  lq          $fp, 0x230($sp)
    ctx->pc = 0x7a0260u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_7a0264:
    // 0x7a0264: 0xdfbf0220  ld          $ra, 0x220($sp)
    ctx->pc = 0x7a0264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 544)));
label_7a0268:
    // 0x7a0268: 0xc7b502c8  lwc1        $f21, 0x2C8($sp)
    ctx->pc = 0x7a0268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_7a026c:
    // 0x7a026c: 0xc7b402c0  lwc1        $f20, 0x2C0($sp)
    ctx->pc = 0x7a026cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_7a0270:
    // 0x7a0270: 0x3e00008  jr          $ra
label_7a0274:
    if (ctx->pc == 0x7A0274u) {
        ctx->pc = 0x7A0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0270u;
        // 0x7a0274: 0x27bd02d0  addiu       $sp, $sp, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A0278u;
        goto label_fallthrough_0x7a0270;
    }
    ctx->pc = 0x7A0270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0270u;
        // 0x7a0274: 0x27bd02d0  addiu       $sp, $sp, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7a0270:
    ctx->pc = 0x7A0278u;
}
