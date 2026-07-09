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

// Function: sub_0063DC38
// Address: 0x63dc38 - 0x63ea70
void sub_0063DC38_0x63dc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063DC38_0x63dc38");
#endif

    switch (ctx->pc) {
        case 0x63dcd8u: goto label_63dcd8;
        case 0x63dd00u: goto label_63dd00;
        case 0x63de18u: goto label_63de18;
        case 0x63df08u: goto label_63df08;
        case 0x63df60u: goto label_63df60;
        case 0x63e108u: goto label_63e108;
        case 0x63e150u: goto label_63e150;
        case 0x63e194u: goto label_63e194;
        case 0x63e1a8u: goto label_63e1a8;
        case 0x63e1dcu: goto label_63e1dc;
        case 0x63e228u: goto label_63e228;
        case 0x63e27cu: goto label_63e27c;
        case 0x63e2c8u: goto label_63e2c8;
        case 0x63e328u: goto label_63e328;
        case 0x63e360u: goto label_63e360;
        case 0x63e370u: goto label_63e370;
        case 0x63e380u: goto label_63e380;
        case 0x63e38cu: goto label_63e38c;
        case 0x63e3b0u: goto label_63e3b0;
        case 0x63e3c4u: goto label_63e3c4;
        case 0x63e3d8u: goto label_63e3d8;
        case 0x63e3e8u: goto label_63e3e8;
        case 0x63e438u: goto label_63e438;
        case 0x63e448u: goto label_63e448;
        case 0x63e454u: goto label_63e454;
        case 0x63e460u: goto label_63e460;
        case 0x63e46cu: goto label_63e46c;
        case 0x63e4d4u: goto label_63e4d4;
        case 0x63e504u: goto label_63e504;
        case 0x63e52cu: goto label_63e52c;
        case 0x63e554u: goto label_63e554;
        case 0x63e630u: goto label_63e630;
        case 0x63e640u: goto label_63e640;
        case 0x63e64cu: goto label_63e64c;
        case 0x63e658u: goto label_63e658;
        case 0x63e664u: goto label_63e664;
        case 0x63e6d0u: goto label_63e6d0;
        case 0x63e6f4u: goto label_63e6f4;
        case 0x63e808u: goto label_63e808;
        case 0x63e820u: goto label_63e820;
        case 0x63e844u: goto label_63e844;
        case 0x63e870u: goto label_63e870;
        case 0x63e8acu: goto label_63e8ac;
        case 0x63e8d4u: goto label_63e8d4;
        case 0x63e918u: goto label_63e918;
        case 0x63e984u: goto label_63e984;
        case 0x63e9dcu: goto label_63e9dc;
        case 0x63e9ecu: goto label_63e9ec;
        case 0x63ea34u: goto label_63ea34;
        default: break;
    }

    ctx->pc = 0x63dc38u;

    // 0x63dc38: 0x27bdfb10  addiu       $sp, $sp, -0x4F0
    ctx->pc = 0x63dc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966032));
    // 0x63dc3c: 0x3c034941  lui         $v1, 0x4941
    ctx->pc = 0x63dc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18753 << 16));
    // 0x63dc40: 0x7fb004e0  sq          $s0, 0x4E0($sp)
    ctx->pc = 0x63dc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1248), GPR_VEC(ctx, 16));
    // 0x63dc44: 0x34634553  ori         $v1, $v1, 0x4553
    ctx->pc = 0x63dc44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17747);
    // 0x63dc48: 0x7fb104d0  sq          $s1, 0x4D0($sp)
    ctx->pc = 0x63dc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1232), GPR_VEC(ctx, 17));
    // 0x63dc4c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x63dc4cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x63dc50: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x63dc50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x63dc54: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x63dc54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x63dc58: 0x7fb404a0  sq          $s4, 0x4A0($sp)
    ctx->pc = 0x63dc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1184), GPR_VEC(ctx, 20));
    // 0x63dc5c: 0x27a7000c  addiu       $a3, $sp, 0xC
    ctx->pc = 0x63dc5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x63dc60: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x63dc60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x63dc64: 0x3c025259  lui         $v0, 0x5259
    ctx->pc = 0x63dc64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21081 << 16));
    // 0x63dc68: 0x7fb204c0  sq          $s2, 0x4C0($sp)
    ctx->pc = 0x63dc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1216), GPR_VEC(ctx, 18));
    // 0x63dc6c: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x63dc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x63dc70: 0x7fb304b0  sq          $s3, 0x4B0($sp)
    ctx->pc = 0x63dc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1200), GPR_VEC(ctx, 19));
    // 0x63dc74: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x63dc74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x63dc78: 0x7fb50490  sq          $s5, 0x490($sp)
    ctx->pc = 0x63dc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1168), GPR_VEC(ctx, 21));
    // 0x63dc7c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x63dc7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x63dc80: 0x7fb60480  sq          $s6, 0x480($sp)
    ctx->pc = 0x63dc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1152), GPR_VEC(ctx, 22));
    // 0x63dc84: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x63dc84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x63dc88: 0x7fb70470  sq          $s7, 0x470($sp)
    ctx->pc = 0x63dc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1136), GPR_VEC(ctx, 23));
    // 0x63dc8c: 0x7fbe0460  sq          $fp, 0x460($sp)
    ctx->pc = 0x63dc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1120), GPR_VEC(ctx, 30));
    // 0x63dc90: 0xffbf0450  sd          $ra, 0x450($sp)
    ctx->pc = 0x63dc90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1104), GPR_U64(ctx, 31));
    // 0x63dc94: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x63dc94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x63dc98: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x63dc98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x63dc9c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x63dc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x63dca0: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x63dca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x63dca4: 0xacf10004  sw          $s1, 0x4($a3)
    ctx->pc = 0x63dca4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 17));
    // 0x63dca8: 0xafa40388  sw          $a0, 0x388($sp)
    ctx->pc = 0x63dca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 904), GPR_U32(ctx, 4));
    // 0x63dcac: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x63dcacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x63dcb0: 0xafa300a4  sw          $v1, 0xA4($sp)
    ctx->pc = 0x63dcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 3));
    // 0x63dcb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63dcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63dcb8: 0xafa5038c  sw          $a1, 0x38C($sp)
    ctx->pc = 0x63dcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 908), GPR_U32(ctx, 5));
    // 0x63dcbc: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x63dcbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x63dcc0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x63dcc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63dcc4: 0xacd00004  sw          $s0, 0x4($a2)
    ctx->pc = 0x63dcc4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 16));
    // 0x63dcc8: 0xacd00008  sw          $s0, 0x8($a2)
    ctx->pc = 0x63dcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 16));
    // 0x63dccc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63dcccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63dcd0: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x63DCD0u;
    SET_GPR_U32(ctx, 31, 0x63DCD8u);
    ctx->pc = 0x63DCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63DCD0u;
    // 0x63dcd4: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x63DCD0u, 0x63DCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63DCD8u;
label_63dcd8:
    // 0x63dcd8: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x63dcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x63dcdc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63dcdcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63dce0: 0xa3a00380  sb          $zero, 0x380($sp)
    ctx->pc = 0x63dce0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 896), (uint8_t)GPR_U32(ctx, 0));
    // 0x63dce4: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x63DCE4u;
    {
        const bool branch_taken_0x63dce4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63DCE4u;
        // 0x63dce8: 0xafa303f0  sw          $v1, 0x3F0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1008), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63dce4) {
            ctx->pc = 0x63DD04u;
            goto label_63dd04;
        }
    }
    ctx->pc = 0x63DCECu;
    // 0x63dcec: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63dcecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63dcf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63dcf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63dcf4: 0x24a54cb8  addiu       $a1, $a1, 0x4CB8
    ctx->pc = 0x63dcf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19640));
    // 0x63dcf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63DCF8u;
    SET_GPR_U32(ctx, 31, 0x63DD00u);
    ctx->pc = 0x63DCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63DCF8u;
    // 0x63dcfc: 0x27a60380  addiu       $a2, $sp, 0x380 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63DCF8u, 0x63DD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63DD00u;
label_63dd00:
    // 0x63dd00: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63dd00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63dd04:
    // 0x63dd04: 0x3c024147  lui         $v0, 0x4147
    ctx->pc = 0x63dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16711 << 16));
    // 0x63dd08: 0x3c03534f  lui         $v1, 0x534F
    ctx->pc = 0x63dd08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21327 << 16));
    // 0x63dd0c: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x63dd0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x63dd10: 0x34635050  ori         $v1, $v1, 0x5050
    ctx->pc = 0x63dd10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20560);
    // 0x63dd14: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x63dd14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
    // 0x63dd18: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x63dd18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x63dd1c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x63dd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x63dd20: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x63dd20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
    // 0x63dd24: 0x90420566  lbu         $v0, 0x566($v0)
    ctx->pc = 0x63dd24u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x8D0566u));
    // 0x63dd28: 0xac900004  sw          $s0, 0x4($a0)
    ctx->pc = 0x63dd28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 16));
    // 0x63dd2c: 0xafa003f4  sw          $zero, 0x3F4($sp)
    ctx->pc = 0x63dd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1012), GPR_U32(ctx, 0));
    // 0x63dd30: 0xafa203fc  sw          $v0, 0x3FC($sp)
    ctx->pc = 0x63dd30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1020), GPR_U32(ctx, 2));
    // 0x63dd34: 0xac900008  sw          $s0, 0x8($a0)
    ctx->pc = 0x63dd34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 16));
    // 0x63dd38: 0xafb0008c  sw          $s0, 0x8C($sp)
    ctx->pc = 0x63dd38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 16));
    // 0x63dd3c: 0xafb10090  sw          $s1, 0x90($sp)
    ctx->pc = 0x63dd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 17));
    // 0x63dd40: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x63dd40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x63dd44: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x63dd44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x63dd48: 0xafb0002c  sw          $s0, 0x2C($sp)
    ctx->pc = 0x63dd48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 16));
    // 0x63dd4c: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x63dd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
    // 0x63dd50: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x63dd50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x63dd54: 0xafb0004c  sw          $s0, 0x4C($sp)
    ctx->pc = 0x63dd54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 16));
    // 0x63dd58: 0xafb10050  sw          $s1, 0x50($sp)
    ctx->pc = 0x63dd58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 17));
    // 0x63dd5c: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x63dd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x63dd60: 0xafb0006c  sw          $s0, 0x6C($sp)
    ctx->pc = 0x63dd60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 16));
    // 0x63dd64: 0xafb10070  sw          $s1, 0x70($sp)
    ctx->pc = 0x63dd64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 17));
    // 0x63dd68: 0x16800333  bnez        $s4, . + 4 + (0x333 << 2)
    ctx->pc = 0x63DD68u;
    {
        const bool branch_taken_0x63dd68 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63DD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63DD68u;
        // 0x63dd6c: 0xafa00094  sw          $zero, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63dd68) {
            ctx->pc = 0x63EA38u;
            goto label_63ea38;
        }
    }
    ctx->pc = 0x63DD70u;
    // 0x63dd70: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x63dd70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x63dd74: 0x90427a10  lbu         $v0, 0x7A10($v0)
    ctx->pc = 0x63dd74u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x907A10u));
    // 0x63dd78: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x63dd78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63dd7c: 0x10400324  beqz        $v0, . + 4 + (0x324 << 2)
    ctx->pc = 0x63DD7Cu;
    {
        const bool branch_taken_0x63dd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63DD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63DD7Cu;
        // 0x63dd80: 0xafa003f8  sw          $zero, 0x3F8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1016), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63dd7c) {
            ctx->pc = 0x63EA10u;
            goto label_63ea10;
        }
    }
    ctx->pc = 0x63DD84u;
    // 0x63dd84: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x63dd84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x63dd88: 0x3c074147  lui         $a3, 0x4147
    ctx->pc = 0x63dd88u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16711 << 16));
    // 0x63dd8c: 0xafa60404  sw          $a2, 0x404($sp)
    ctx->pc = 0x63dd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1028), GPR_U32(ctx, 6));
    // 0x63dd90: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x63dd90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x63dd94: 0xafa70408  sw          $a3, 0x408($sp)
    ctx->pc = 0x63dd94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1032), GPR_U32(ctx, 7));
    // 0x63dd98: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x63dd98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x63dd9c: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x63dd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x63dda0: 0xafa80434  sw          $t0, 0x434($sp)
    ctx->pc = 0x63dda0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1076), GPR_U32(ctx, 8));
    // 0x63dda4: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x63dda4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x63dda8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x63dda8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x63ddac: 0x8fa70404  lw          $a3, 0x404($sp)
    ctx->pc = 0x63ddacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1028)));
    // 0x63ddb0: 0x27a90108  addiu       $t1, $sp, 0x108
    ctx->pc = 0x63ddb0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x63ddb4: 0x8fa80408  lw          $t0, 0x408($sp)
    ctx->pc = 0x63ddb4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1032)));
    // 0x63ddb8: 0x27aa0130  addiu       $t2, $sp, 0x130
    ctx->pc = 0x63ddb8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x63ddbc: 0xafa40400  sw          $a0, 0x400($sp)
    ctx->pc = 0x63ddbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1024), GPR_U32(ctx, 4));
    // 0x63ddc0: 0x27ab0160  addiu       $t3, $sp, 0x160
    ctx->pc = 0x63ddc0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x63ddc4: 0xafa5040c  sw          $a1, 0x40C($sp)
    ctx->pc = 0x63ddc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1036), GPR_U32(ctx, 5));
    // 0x63ddc8: 0x27ad0190  addiu       $t5, $sp, 0x190
    ctx->pc = 0x63ddc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x63ddcc: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x63ddccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x63ddd0: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x63ddd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x63ddd4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x63ddd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x63ddd8: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x63ddd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x63dddc: 0x27a60384  addiu       $a2, $sp, 0x384
    ctx->pc = 0x63dddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 900));
    // 0x63dde0: 0x34e70003  ori         $a3, $a3, 0x3
    ctx->pc = 0x63dde0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)3);
    // 0x63dde4: 0x35084c50  ori         $t0, $t0, 0x4C50
    ctx->pc = 0x63dde4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)19536);
    // 0x63dde8: 0xafa90438  sw          $t1, 0x438($sp)
    ctx->pc = 0x63dde8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 9));
    // 0x63ddec: 0xafaa043c  sw          $t2, 0x43C($sp)
    ctx->pc = 0x63ddecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 10));
    // 0x63ddf0: 0xafab0440  sw          $t3, 0x440($sp)
    ctx->pc = 0x63ddf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1088), GPR_U32(ctx, 11));
    // 0x63ddf4: 0xafad0410  sw          $t5, 0x410($sp)
    ctx->pc = 0x63ddf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1040), GPR_U32(ctx, 13));
    // 0x63ddf8: 0xafa20414  sw          $v0, 0x414($sp)
    ctx->pc = 0x63ddf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1044), GPR_U32(ctx, 2));
    // 0x63ddfc: 0xafa30418  sw          $v1, 0x418($sp)
    ctx->pc = 0x63ddfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1048), GPR_U32(ctx, 3));
    // 0x63de00: 0xafa4041c  sw          $a0, 0x41C($sp)
    ctx->pc = 0x63de00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1052), GPR_U32(ctx, 4));
    // 0x63de04: 0xafa50424  sw          $a1, 0x424($sp)
    ctx->pc = 0x63de04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1060), GPR_U32(ctx, 5));
    // 0x63de08: 0xafa60420  sw          $a2, 0x420($sp)
    ctx->pc = 0x63de08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1056), GPR_U32(ctx, 6));
    // 0x63de0c: 0xafa70404  sw          $a3, 0x404($sp)
    ctx->pc = 0x63de0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1028), GPR_U32(ctx, 7));
    // 0x63de10: 0xafa80408  sw          $t0, 0x408($sp)
    ctx->pc = 0x63de10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1032), GPR_U32(ctx, 8));
    // 0x63de14: 0x0  nop
    ctx->pc = 0x63de14u;
    // NOP
label_63de18:
    // 0x63de18: 0x8fa903f8  lw          $t1, 0x3F8($sp)
    ctx->pc = 0x63de18u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
    // 0x63de1c: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x63de1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x63de20: 0x8ca29e38  lw          $v0, -0x61C8($a1)
    ctx->pc = 0x63de20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x869E38u));
    // 0x63de24: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x63de24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x63de28: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x63de28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x63de2c: 0x24869e28  addiu       $a2, $a0, -0x61D8
    ctx->pc = 0x63de2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942248));
    // 0x63de30: 0xafa30430  sw          $v1, 0x430($sp)
    ctx->pc = 0x63de30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1072), GPR_U32(ctx, 3));
    // 0x63de34: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x63de34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63de38: 0x24a59e38  addiu       $a1, $a1, -0x61C8
    ctx->pc = 0x63de38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942264));
    // 0x63de3c: 0x3c0d0087  lui         $t5, 0x87
    ctx->pc = 0x63de3cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)135 << 16));
    // 0x63de40: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x63de40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63de44: 0x25ad9e48  addiu       $t5, $t5, -0x61B8
    ctx->pc = 0x63de44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294942280));
    // 0x63de48: 0x8c899e28  lw          $t1, -0x61D8($a0)
    ctx->pc = 0x63de48u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294942248)));
    // 0x63de4c: 0xafa20390  sw          $v0, 0x390($sp)
    ctx->pc = 0x63de4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 912), GPR_U32(ctx, 2));
    // 0x63de50: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x63de50u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63de54: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63de54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63de58: 0x694821  addu        $t1, $v1, $t1
    ctx->pc = 0x63de58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x63de5c: 0x8cca0008  lw          $t2, 0x8($a2)
    ctx->pc = 0x63de5cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x63de60: 0x24429e58  addiu       $v0, $v0, -0x61A8
    ctx->pc = 0x63de60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942296));
    // 0x63de64: 0x8cc70004  lw          $a3, 0x4($a2)
    ctx->pc = 0x63de64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x63de68: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x63de68u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x63de6c: 0x6a5021  addu        $t2, $v1, $t2
    ctx->pc = 0x63de6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x63de70: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x63de70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x63de74: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x63de74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x63de78: 0x8da80004  lw          $t0, 0x4($t5)
    ctx->pc = 0x63de78u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x869E4Cu));
    // 0x63de7c: 0x6b5821  addu        $t3, $v1, $t3
    ctx->pc = 0x63de7cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x63de80: 0x8da50008  lw          $a1, 0x8($t5)
    ctx->pc = 0x63de80u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x869E50u));
    // 0x63de84: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x63de84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x63de88: 0x3c0d0087  lui         $t5, 0x87
    ctx->pc = 0x63de88u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)135 << 16));
    // 0x63de8c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x63de8cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x869E5Cu));
    // 0x63de90: 0x25ad9e58  addiu       $t5, $t5, -0x61A8
    ctx->pc = 0x63de90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294942296));
    // 0x63de94: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x63de94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x63de98: 0x8da20008  lw          $v0, 0x8($t5)
    ctx->pc = 0x63de98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x869E60u));
    // 0x63de9c: 0x684021  addu        $t0, $v1, $t0
    ctx->pc = 0x63de9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x63dea0: 0x8d2d0000  lw          $t5, 0x0($t1)
    ctx->pc = 0x63dea0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x63dea4: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x63dea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x63dea8: 0xafa703c0  sw          $a3, 0x3C0($sp)
    ctx->pc = 0x63dea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 960), GPR_U32(ctx, 7));
    // 0x63deac: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x63deacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x63deb0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x63deb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63deb4: 0x8d4a0000  lw          $t2, 0x0($t2)
    ctx->pc = 0x63deb4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x63deb8: 0xafaa03d0  sw          $t2, 0x3D0($sp)
    ctx->pc = 0x63deb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 976), GPR_U32(ctx, 10));
    // 0x63debc: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x63debcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x63dec0: 0xafa60394  sw          $a2, 0x394($sp)
    ctx->pc = 0x63dec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 916), GPR_U32(ctx, 6));
    // 0x63dec4: 0x8d6b0000  lw          $t3, 0x0($t3)
    ctx->pc = 0x63dec4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x63dec8: 0xafab0398  sw          $t3, 0x398($sp)
    ctx->pc = 0x63dec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 920), GPR_U32(ctx, 11));
    // 0x63decc: 0x8d080000  lw          $t0, 0x0($t0)
    ctx->pc = 0x63deccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x63ded0: 0xafa803a4  sw          $t0, 0x3A4($sp)
    ctx->pc = 0x63ded0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 932), GPR_U32(ctx, 8));
    // 0x63ded4: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x63ded4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x63ded8: 0xafa503ac  sw          $a1, 0x3AC($sp)
    ctx->pc = 0x63ded8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 940), GPR_U32(ctx, 5));
    // 0x63dedc: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x63dedcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63dee0: 0xafa403a8  sw          $a0, 0x3A8($sp)
    ctx->pc = 0x63dee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 936), GPR_U32(ctx, 4));
    // 0x63dee4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x63dee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63dee8: 0xafa303b0  sw          $v1, 0x3B0($sp)
    ctx->pc = 0x63dee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 944), GPR_U32(ctx, 3));
    // 0x63deec: 0x8fa3040c  lw          $v1, 0x40C($sp)
    ctx->pc = 0x63deecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1036)));
    // 0x63def0: 0x8d820008  lw          $v0, 0x8($t4)
    ctx->pc = 0x63def0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x63def4: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x63DEF4u;
    {
        const bool branch_taken_0x63def4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x63def4) {
            ctx->pc = 0x63DEF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63DEF4u;
            // 0x63def8: 0xafa003a0  sw          $zero, 0x3A0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 928), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63DF2Cu;
            goto label_63df2c;
        }
    }
    ctx->pc = 0x63DEFCu;
    // 0x63defc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x63defcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x63df00: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x63df00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x63df04: 0x0  nop
    ctx->pc = 0x63df04u;
    // NOP
label_63df08:
    // 0x63df08: 0x8d820008  lw          $v0, 0x8($t4)
    ctx->pc = 0x63df08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x63df0c: 0x8fa40400  lw          $a0, 0x400($sp)
    ctx->pc = 0x63df0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x63df10: 0x50820006  beql        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x63DF10u;
    {
        const bool branch_taken_0x63df10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x63df10) {
            ctx->pc = 0x63DF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63DF10u;
            // 0x63df14: 0xafac03a0  sw          $t4, 0x3A0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 928), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63DF2Cu;
            goto label_63df2c;
        }
    }
    ctx->pc = 0x63DF18u;
    // 0x63df18: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x63df18u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x63df1c: 0x8d820008  lw          $v0, 0x8($t4)
    ctx->pc = 0x63df1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x63df20: 0x1443fff9  bne         $v0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x63DF20u;
    {
        const bool branch_taken_0x63df20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x63df20) {
            ctx->pc = 0x63DF08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63df08;
        }
    }
    ctx->pc = 0x63DF28u;
    // 0x63df28: 0xafa003a0  sw          $zero, 0x3A0($sp)
    ctx->pc = 0x63df28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 928), GPR_U32(ctx, 0));
label_63df2c:
    // 0x63df2c: 0x8fa603c0  lw          $a2, 0x3C0($sp)
    ctx->pc = 0x63df2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x63df30: 0x3c055259  lui         $a1, 0x5259
    ctx->pc = 0x63df30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21081 << 16));
    // 0x63df34: 0x8fa30394  lw          $v1, 0x394($sp)
    ctx->pc = 0x63df34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 916)));
    // 0x63df38: 0x34a54553  ori         $a1, $a1, 0x4553
    ctx->pc = 0x63df38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    // 0x63df3c: 0x8fa703d0  lw          $a3, 0x3D0($sp)
    ctx->pc = 0x63df3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 976)));
    // 0x63df40: 0x6503c  dsll32      $t2, $a2, 0
    ctx->pc = 0x63df40u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 6) << (32 + 0));
    // 0x63df44: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x63df44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x63df48: 0x8fa8040c  lw          $t0, 0x40C($sp)
    ctx->pc = 0x63df48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1036)));
    // 0x63df4c: 0x1048000b  beq         $v0, $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x63DF4Cu;
    {
        const bool branch_taken_0x63df4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        ctx->pc = 0x63DF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63DF4Cu;
        // 0x63df50: 0x7303c  dsll32      $a2, $a3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63df4c) {
            ctx->pc = 0x63DF7Cu;
            goto label_63df7c;
        }
    }
    ctx->pc = 0x63DF54u;
    // 0x63df54: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x63df54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x63df58: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x63df58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x63df5c: 0x0  nop
    ctx->pc = 0x63df5cu;
    // NOP
label_63df60:
    // 0x63df60: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x63df60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x63df64: 0x50a20006  beql        $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x63DF64u;
    {
        const bool branch_taken_0x63df64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x63df64) {
            ctx->pc = 0x63DF68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63DF64u;
            // 0x63df68: 0xafa3039c  sw          $v1, 0x39C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 924), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63DF80u;
            goto label_63df80;
        }
    }
    ctx->pc = 0x63DF6Cu;
    // 0x63df6c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x63df6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x63df70: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x63df70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x63df74: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x63DF74u;
    {
        const bool branch_taken_0x63df74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x63df74) {
            ctx->pc = 0x63DF60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63df60;
        }
    }
    ctx->pc = 0x63DF7Cu;
label_63df7c:
    // 0x63df7c: 0xafa0039c  sw          $zero, 0x39C($sp)
    ctx->pc = 0x63df7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 924), GPR_U32(ctx, 0));
label_63df80:
    // 0x63df80: 0x8fa90434  lw          $t1, 0x434($sp)
    ctx->pc = 0x63df80u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
    // 0x63df84: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x63df84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x63df88: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x63df88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x63df8c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x63df8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x63df90: 0xad220020  sw          $v0, 0x20($t1)
    ctx->pc = 0x63df90u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 2));
    // 0x63df94: 0x3c0b4449  lui         $t3, 0x4449
    ctx->pc = 0x63df94u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)17481 << 16));
    // 0x63df98: 0x356b4750  ori         $t3, $t3, 0x4750
    ctx->pc = 0x63df98u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)18256);
    // 0x63df9c: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x63df9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
    // 0x63dfa0: 0x14b2825  or          $a1, $t2, $t3
    ctx->pc = 0x63dfa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) | GPR_U64(ctx, 11));
    // 0x63dfa4: 0xad230010  sw          $v1, 0x10($t1)
    ctx->pc = 0x63dfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 3));
    // 0x63dfa8: 0x3c025259  lui         $v0, 0x5259
    ctx->pc = 0x63dfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21081 << 16));
    // 0x63dfac: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x63dfacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x63dfb0: 0x1425025  or          $t2, $t2, $v0
    ctx->pc = 0x63dfb0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 2));
    // 0x63dfb4: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x63dfb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63dfb8: 0x8fa20438  lw          $v0, 0x438($sp)
    ctx->pc = 0x63dfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
    // 0x63dfbc: 0xad220008  sw          $v0, 0x8($t1)
    ctx->pc = 0x63dfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 2));
    // 0x63dfc0: 0xcb1025  or          $v0, $a2, $t3
    ctx->pc = 0x63dfc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 11));
    // 0x63dfc4: 0x8fa3043c  lw          $v1, 0x43C($sp)
    ctx->pc = 0x63dfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
    // 0x63dfc8: 0x240b7fff  addiu       $t3, $zero, 0x7FFF
    ctx->pc = 0x63dfc8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x63dfcc: 0xad230018  sw          $v1, 0x18($t1)
    ctx->pc = 0x63dfccu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 24), GPR_U32(ctx, 3));
    // 0x63dfd0: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x63dfd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x63dfd4: 0x3403828e  ori         $v1, $zero, 0x828E
    ctx->pc = 0x63dfd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33422);
    // 0x63dfd8: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x63dfd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x63dfdc: 0x346398a0  ori         $v1, $v1, 0x98A0
    ctx->pc = 0x63dfdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39072);
    // 0x63dfe0: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x63dfe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x63dfe4: 0x34638892  ori         $v1, $v1, 0x8892
    ctx->pc = 0x63dfe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34962);
    // 0x63dfe8: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x63dfe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x63dfec: 0x34634750  ori         $v1, $v1, 0x4750
    ctx->pc = 0x63dfecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18256);
    // 0x63dff0: 0x8fa60404  lw          $a2, 0x404($sp)
    ctx->pc = 0x63dff0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1028)));
    // 0x63dff4: 0x8fa40438  lw          $a0, 0x438($sp)
    ctx->pc = 0x63dff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
    // 0x63dff8: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x63dff8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x63dffc: 0xffa50110  sd          $a1, 0x110($sp)
    ctx->pc = 0x63dffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 5));
    // 0x63e000: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63e000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e004: 0x8fa80438  lw          $t0, 0x438($sp)
    ctx->pc = 0x63e004u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
    // 0x63e008: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63e008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e00c: 0xafa70108  sw          $a3, 0x108($sp)
    ctx->pc = 0x63e00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 7));
    // 0x63e010: 0x8fa50414  lw          $a1, 0x414($sp)
    ctx->pc = 0x63e010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1044)));
    // 0x63e014: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x63e014u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e018: 0xad090010  sw          $t1, 0x10($t0)
    ctx->pc = 0x63e018u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 9));
    // 0x63e01c: 0xafab0120  sw          $t3, 0x120($sp)
    ctx->pc = 0x63e01cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 11));
    // 0x63e020: 0x8fab0404  lw          $t3, 0x404($sp)
    ctx->pc = 0x63e020u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1028)));
    // 0x63e024: 0x8fa9043c  lw          $t1, 0x43C($sp)
    ctx->pc = 0x63e024u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
    // 0x63e028: 0x8fa80420  lw          $t0, 0x420($sp)
    ctx->pc = 0x63e028u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x63e02c: 0xad2b0020  sw          $t3, 0x20($t1)
    ctx->pc = 0x63e02cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 11));
    // 0x63e030: 0xffaa0138  sd          $t2, 0x138($sp)
    ctx->pc = 0x63e030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 10));
    // 0x63e034: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x63e034u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e038: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x63e038u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63e03c: 0x8fab043c  lw          $t3, 0x43C($sp)
    ctx->pc = 0x63e03cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
    // 0x63e040: 0xafaa0130  sw          $t2, 0x130($sp)
    ctx->pc = 0x63e040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 10));
    // 0x63e044: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x63e044u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x63e048: 0xad6a0010  sw          $t2, 0x10($t3)
    ctx->pc = 0x63e048u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 10));
    // 0x63e04c: 0x8fab03f0  lw          $t3, 0x3F0($sp)
    ctx->pc = 0x63e04cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1008)));
    // 0x63e050: 0x8faa0440  lw          $t2, 0x440($sp)
    ctx->pc = 0x63e050u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x63e054: 0xafab0148  sw          $t3, 0x148($sp)
    ctx->pc = 0x63e054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 11));
    // 0x63e058: 0x8fab0404  lw          $t3, 0x404($sp)
    ctx->pc = 0x63e058u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1028)));
    // 0x63e05c: 0xad4b0020  sw          $t3, 0x20($t2)
    ctx->pc = 0x63e05cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 32), GPR_U32(ctx, 11));
    // 0x63e060: 0xffa20168  sd          $v0, 0x168($sp)
    ctx->pc = 0x63e060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 2));
    // 0x63e064: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x63e064u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x63e068: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x63e068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63e06c: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x63e06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x63e070: 0xad4b0010  sw          $t3, 0x10($t2)
    ctx->pc = 0x63e070u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 11));
    // 0x63e074: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x63e074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x63e078: 0xafa20178  sw          $v0, 0x178($sp)
    ctx->pc = 0x63e078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 2));
    // 0x63e07c: 0x8fab0404  lw          $t3, 0x404($sp)
    ctx->pc = 0x63e07cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1028)));
    // 0x63e080: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x63e080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63e084: 0x8faa0410  lw          $t2, 0x410($sp)
    ctx->pc = 0x63e084u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x63e088: 0xad4b0020  sw          $t3, 0x20($t2)
    ctx->pc = 0x63e088u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 32), GPR_U32(ctx, 11));
    // 0x63e08c: 0xffa30198  sd          $v1, 0x198($sp)
    ctx->pc = 0x63e08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 408), GPR_U64(ctx, 3));
    // 0x63e090: 0xafa20190  sw          $v0, 0x190($sp)
    ctx->pc = 0x63e090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2));
    // 0x63e094: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x63e094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x63e098: 0xad430010  sw          $v1, 0x10($t2)
    ctx->pc = 0x63e098u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 3));
    // 0x63e09c: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x63e09cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x63e0a0: 0x240a7fff  addiu       $t2, $zero, 0x7FFF
    ctx->pc = 0x63e0a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x63e0a4: 0x8fab0414  lw          $t3, 0x414($sp)
    ctx->pc = 0x63e0a4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1044)));
    // 0x63e0a8: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x63e0a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x63e0ac: 0xafaa01a8  sw          $t2, 0x1A8($sp)
    ctx->pc = 0x63e0acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 10));
    // 0x63e0b0: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x63e0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x63e0b4: 0xad6d0004  sw          $t5, 0x4($t3)
    ctx->pc = 0x63e0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 13));
    // 0x63e0b8: 0x8fa30434  lw          $v1, 0x434($sp)
    ctx->pc = 0x63e0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
    // 0x63e0bc: 0x8fa20418  lw          $v0, 0x418($sp)
    ctx->pc = 0x63e0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1048)));
    // 0x63e0c0: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x63e0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x63e0c4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x63e0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x63e0c8: 0x8faa03c0  lw          $t2, 0x3C0($sp)
    ctx->pc = 0x63e0c8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x63e0cc: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x63e0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x63e0d0: 0xac4d0004  sw          $t5, 0x4($v0)
    ctx->pc = 0x63e0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 13));
    // 0x63e0d4: 0x8fad0440  lw          $t5, 0x440($sp)
    ctx->pc = 0x63e0d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x63e0d8: 0x8fab041c  lw          $t3, 0x41C($sp)
    ctx->pc = 0x63e0d8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1052)));
    // 0x63e0dc: 0xad6d0008  sw          $t5, 0x8($t3)
    ctx->pc = 0x63e0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 13));
    // 0x63e0e0: 0x8fa203d0  lw          $v0, 0x3D0($sp)
    ctx->pc = 0x63e0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 976)));
    // 0x63e0e4: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x63e0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x63e0e8: 0xad630004  sw          $v1, 0x4($t3)
    ctx->pc = 0x63e0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 3));
    // 0x63e0ec: 0x8fab0410  lw          $t3, 0x410($sp)
    ctx->pc = 0x63e0ecu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x63e0f0: 0x8faa0424  lw          $t2, 0x424($sp)
    ctx->pc = 0x63e0f0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1060)));
    // 0x63e0f4: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x63e0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x63e0f8: 0x8fad0408  lw          $t5, 0x408($sp)
    ctx->pc = 0x63e0f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1032)));
    // 0x63e0fc: 0xafad0080  sw          $t5, 0x80($sp)
    ctx->pc = 0x63e0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 13));
    // 0x63e100: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x63E100u;
    SET_GPR_U32(ctx, 31, 0x63E108u);
    ctx->pc = 0x63E104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E100u;
    // 0x63e104: 0xad430004  sw          $v1, 0x4($t2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x63E100u, 0x63E108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E108u;
label_63e108:
    // 0x63e108: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63e108u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e10c: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x63E10Cu;
    {
        const bool branch_taken_0x63e10c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E10Cu;
        // 0x63e110: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e10c) {
            ctx->pc = 0x63E130u;
            goto label_63e130;
        }
    }
    ctx->pc = 0x63E114u;
    // 0x63e114: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63e114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63e118: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63E118u;
    {
        const bool branch_taken_0x63e118 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x63E11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E118u;
        // 0x63e11c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e118) {
            ctx->pc = 0x63E130u;
            goto label_63e130;
        }
    }
    ctx->pc = 0x63E120u;
    // 0x63e120: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63E120u;
    {
        const bool branch_taken_0x63e120 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x63E124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E120u;
        // 0x63e124: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e120) {
            ctx->pc = 0x63E130u;
            goto label_63e130;
        }
    }
    ctx->pc = 0x63E128u;
    // 0x63e128: 0x16820002  bne         $s4, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x63E128u;
    {
        const bool branch_taken_0x63e128 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x63e128) {
            ctx->pc = 0x63E134u;
            goto label_63e134;
        }
    }
    ctx->pc = 0x63E130u;
label_63e130:
    // 0x63e130: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63e130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63e134:
    // 0x63e134: 0x16800216  bnez        $s4, . + 4 + (0x216 << 2)
    ctx->pc = 0x63E134u;
    {
        const bool branch_taken_0x63e134 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E134u;
        // 0x63e138: 0xafa303e4  sw          $v1, 0x3E4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 996), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e134) {
            ctx->pc = 0x63E990u;
            goto label_63e990;
        }
    }
    ctx->pc = 0x63E13Cu;
    // 0x63e13c: 0x8fa40384  lw          $a0, 0x384($sp)
    ctx->pc = 0x63e13cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x63e140: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x63e140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63e144: 0x8fa70390  lw          $a3, 0x390($sp)
    ctx->pc = 0x63e144u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x63e148: 0x1000020c  b           . + 4 + (0x20C << 2)
    ctx->pc = 0x63E148u;
    {
        const bool branch_taken_0x63e148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E148u;
        // 0x63e14c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e148) {
            ctx->pc = 0x63E97Cu;
            goto label_63e97c;
        }
    }
    ctx->pc = 0x63E150u;
label_63e150:
    // 0x63e150: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x63e150u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63e154: 0x14510016  bne         $v0, $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x63E154u;
    {
        const bool branch_taken_0x63e154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x63E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E154u;
        // 0x63e158: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e154) {
            ctx->pc = 0x63E1B0u;
            goto label_63e1b0;
        }
    }
    ctx->pc = 0x63E15Cu;
    // 0x63e15c: 0x8fa30430  lw          $v1, 0x430($sp)
    ctx->pc = 0x63e15cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x63e160: 0x24420528  addiu       $v0, $v0, 0x528
    ctx->pc = 0x63e160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1320));
    // 0x63e164: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x63e164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x63e168: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x63e168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63e16c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x63e16cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63e170: 0x1204000f  beq         $s0, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x63E170u;
    {
        const bool branch_taken_0x63e170 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x63E174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E170u;
        // 0x63e174: 0x8fa503a0  lw          $a1, 0x3A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e170) {
            ctx->pc = 0x63E1B0u;
            goto label_63e1b0;
        }
    }
    ctx->pc = 0x63E178u;
    // 0x63e178: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63e178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e17c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63e17cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e180: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x63e180u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x63e184: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x63e184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x63e188: 0x8fa50424  lw          $a1, 0x424($sp)
    ctx->pc = 0x63e188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1060)));
    // 0x63e18c: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x63E18Cu;
    SET_GPR_U32(ctx, 31, 0x63E194u);
    ctx->pc = 0x63E190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E18Cu;
    // 0x63e190: 0xafa201a8  sw          $v0, 0x1A8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x63E18Cu, 0x63E194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E194u;
label_63e194:
    // 0x63e194: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63e194u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e198: 0x168001fd  bnez        $s4, . + 4 + (0x1FD << 2)
    ctx->pc = 0x63E198u;
    {
        const bool branch_taken_0x63e198 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E198u;
        // 0x63e19c: 0x8fa500c0  lw          $a1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e198) {
            ctx->pc = 0x63E990u;
            goto label_63e990;
        }
    }
    ctx->pc = 0x63E1A0u;
    // 0x63e1a0: 0xc18e81e  jal         func_63A078
    ctx->pc = 0x63E1A0u;
    SET_GPR_U32(ctx, 31, 0x63E1A8u);
    ctx->pc = 0x63E1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E1A0u;
    // 0x63e1a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A078u, 0x63E1A0u, 0x63E1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E1A8u;
label_63e1a8:
    // 0x63e1a8: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x63e1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
    // 0x63e1ac: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x63e1acu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_63e1b0:
    // 0x63e1b0: 0x168001f7  bnez        $s4, . + 4 + (0x1F7 << 2)
    ctx->pc = 0x63E1B0u;
    {
        const bool branch_taken_0x63e1b0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E1B0u;
        // 0x63e1b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e1b0) {
            ctx->pc = 0x63E990u;
            goto label_63e990;
        }
    }
    ctx->pc = 0x63E1B8u;
    // 0x63e1b8: 0x162601eb  bne         $s1, $a2, . + 4 + (0x1EB << 2)
    ctx->pc = 0x63E1B8u;
    {
        const bool branch_taken_0x63e1b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 6));
        ctx->pc = 0x63E1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E1B8u;
        // 0x63e1bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e1b8) {
            ctx->pc = 0x63E968u;
            goto label_63e968;
        }
    }
    ctx->pc = 0x63E1C0u;
    // 0x63e1c0: 0x8fa703a0  lw          $a3, 0x3A0($sp)
    ctx->pc = 0x63e1c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x63e1c4: 0x8fa50418  lw          $a1, 0x418($sp)
    ctx->pc = 0x63e1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1048)));
    // 0x63e1c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63e1c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e1cc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x63e1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x63e1d0: 0x8fa70394  lw          $a3, 0x394($sp)
    ctx->pc = 0x63e1d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 916)));
    // 0x63e1d4: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x63E1D4u;
    SET_GPR_U32(ctx, 31, 0x63E1DCu);
    ctx->pc = 0x63E1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E1D4u;
    // 0x63e1d8: 0xafa20120  sw          $v0, 0x120($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x63E1D4u, 0x63E1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E1DCu;
label_63e1dc:
    // 0x63e1dc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63e1dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e1e0: 0x24080017  addiu       $t0, $zero, 0x17
    ctx->pc = 0x63e1e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63e1e4: 0x1688001c  bne         $s4, $t0, . + 4 + (0x1C << 2)
    ctx->pc = 0x63E1E4u;
    {
        const bool branch_taken_0x63e1e4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 8));
        ctx->pc = 0x63E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E1E4u;
        // 0x63e1e8: 0xafa003e8  sw          $zero, 0x3E8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1000), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e1e4) {
            ctx->pc = 0x63E258u;
            goto label_63e258;
        }
    }
    ctx->pc = 0x63E1ECu;
    // 0x63e1ec: 0x8fa903a0  lw          $t1, 0x3A0($sp)
    ctx->pc = 0x63e1ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x63e1f0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x63e1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x63e1f4: 0x24422898  addiu       $v0, $v0, 0x2898
    ctx->pc = 0x63e1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10392));
    // 0x63e1f8: 0x8fab0394  lw          $t3, 0x394($sp)
    ctx->pc = 0x63e1f8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 916)));
    // 0x63e1fc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x63e1fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63e200: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x63e200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x63e204: 0x8faa03f8  lw          $t2, 0x3F8($sp)
    ctx->pc = 0x63e204u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
    // 0x63e208: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x63e208u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x63e20c: 0x1422021  addu        $a0, $t2, $v0
    ctx->pc = 0x63e20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x63e210: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x63e210u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63e214: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x63e214u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63e218: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x63E218u;
    {
        const bool branch_taken_0x63e218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E218u;
        // 0x63e21c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e218) {
            ctx->pc = 0x63E250u;
            goto label_63e250;
        }
    }
    ctx->pc = 0x63E220u;
    // 0x63e220: 0x8fad0394  lw          $t5, 0x394($sp)
    ctx->pc = 0x63e220u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 916)));
    // 0x63e224: 0x0  nop
    ctx->pc = 0x63e224u;
    // NOP
label_63e228:
    // 0x63e228: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x63e228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x63e22c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x63e22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x63e230: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x63e230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x63e234: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x63e234u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x63e238: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x63e238u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x63e23c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x63e23cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63e240: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x63e240u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x63e244: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x63E244u;
    {
        const bool branch_taken_0x63e244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E244u;
        // 0x63e248: 0x8fad0394  lw          $t5, 0x394($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 916)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e244) {
            ctx->pc = 0x63E228u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63e228;
        }
    }
    ctx->pc = 0x63E24Cu;
    // 0x63e24c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63e24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63e250:
    // 0x63e250: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x63e250u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e254: 0xafa203e8  sw          $v0, 0x3E8($sp)
    ctx->pc = 0x63e254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1000), GPR_U32(ctx, 2));
label_63e258:
    // 0x63e258: 0x8fa303a0  lw          $v1, 0x3A0($sp)
    ctx->pc = 0x63e258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x63e25c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x63e25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63e260: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x63E260u;
    {
        const bool branch_taken_0x63e260 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E260u;
        // 0x63e264: 0xafa20178  sw          $v0, 0x178($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e260) {
            ctx->pc = 0x63E280u;
            goto label_63e280;
        }
    }
    ctx->pc = 0x63E268u;
    // 0x63e268: 0x8fa5041c  lw          $a1, 0x41C($sp)
    ctx->pc = 0x63e268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1052)));
    // 0x63e26c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63e26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e270: 0x8fa70398  lw          $a3, 0x398($sp)
    ctx->pc = 0x63e270u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 920)));
    // 0x63e274: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x63E274u;
    SET_GPR_U32(ctx, 31, 0x63E27Cu);
    ctx->pc = 0x63E278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E274u;
    // 0x63e278: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x63E274u, 0x63E27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E27Cu;
label_63e27c:
    // 0x63e27c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63e27cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63e280:
    // 0x63e280: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x63e280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63e284: 0x1684001c  bne         $s4, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x63E284u;
    {
        const bool branch_taken_0x63e284 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 4));
        ctx->pc = 0x63E288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E284u;
        // 0x63e288: 0xafa003ec  sw          $zero, 0x3EC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1004), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e284) {
            ctx->pc = 0x63E2F8u;
            goto label_63e2f8;
        }
    }
    ctx->pc = 0x63E28Cu;
    // 0x63e28c: 0x8fa503a0  lw          $a1, 0x3A0($sp)
    ctx->pc = 0x63e28cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x63e290: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x63e290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x63e294: 0x244228a0  addiu       $v0, $v0, 0x28A0
    ctx->pc = 0x63e294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10400));
    // 0x63e298: 0x8fa70398  lw          $a3, 0x398($sp)
    ctx->pc = 0x63e298u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 920)));
    // 0x63e29c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x63e29cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63e2a0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x63e2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x63e2a4: 0x8fa603f8  lw          $a2, 0x3F8($sp)
    ctx->pc = 0x63e2a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
    // 0x63e2a8: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x63e2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x63e2ac: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x63e2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x63e2b0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x63e2b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63e2b4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x63e2b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63e2b8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x63E2B8u;
    {
        const bool branch_taken_0x63e2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E2B8u;
        // 0x63e2bc: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e2b8) {
            ctx->pc = 0x63E2F0u;
            goto label_63e2f0;
        }
    }
    ctx->pc = 0x63E2C0u;
    // 0x63e2c0: 0x8fa80398  lw          $t0, 0x398($sp)
    ctx->pc = 0x63e2c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 920)));
    // 0x63e2c4: 0x0  nop
    ctx->pc = 0x63e2c4u;
    // NOP
label_63e2c8:
    // 0x63e2c8: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x63e2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x63e2cc: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x63e2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x63e2d0: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x63e2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x63e2d4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x63e2d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x63e2d8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x63e2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x63e2dc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x63e2dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63e2e0: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x63e2e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x63e2e4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x63E2E4u;
    {
        const bool branch_taken_0x63e2e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E2E4u;
        // 0x63e2e8: 0x8fa80398  lw          $t0, 0x398($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e2e4) {
            ctx->pc = 0x63E2C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63e2c8;
        }
    }
    ctx->pc = 0x63E2ECu;
    // 0x63e2ec: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x63e2ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63e2f0:
    // 0x63e2f0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x63e2f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e2f4: 0xafa903ec  sw          $t1, 0x3EC($sp)
    ctx->pc = 0x63e2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1004), GPR_U32(ctx, 9));
label_63e2f8:
    // 0x63e2f8: 0x168001a5  bnez        $s4, . + 4 + (0x1A5 << 2)
    ctx->pc = 0x63E2F8u;
    {
        const bool branch_taken_0x63e2f8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E2F8u;
        // 0x63e2fc: 0x8faa03f8  lw          $t2, 0x3F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e2f8) {
            ctx->pc = 0x63E990u;
            goto label_63e990;
        }
    }
    ctx->pc = 0x63E300u;
    // 0x63e300: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x63e300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x63e304: 0x24632890  addiu       $v1, $v1, 0x2890
    ctx->pc = 0x63e304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10384));
    // 0x63e308: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x63e308u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63e30c: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x63e30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x63e310: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x63e310u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63e314: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x63e314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63e318: 0x1040012b  beqz        $v0, . + 4 + (0x12B << 2)
    ctx->pc = 0x63E318u;
    {
        const bool branch_taken_0x63e318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E318u;
        // 0x63e31c: 0x8fa9039c  lw          $t1, 0x39C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 924)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e318) {
            ctx->pc = 0x63E7C8u;
            goto label_63e7c8;
        }
    }
    ctx->pc = 0x63E320u;
    // 0x63e320: 0x8fab0390  lw          $t3, 0x390($sp)
    ctx->pc = 0x63e320u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x63e324: 0x0  nop
    ctx->pc = 0x63e324u;
    // NOP
label_63e328:
    // 0x63e328: 0x109900  sll         $s3, $s0, 4
    ctx->pc = 0x63e328u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x63e32c: 0xafb3042c  sw          $s3, 0x42C($sp)
    ctx->pc = 0x63e32cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1068), GPR_U32(ctx, 19));
    // 0x63e330: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x63e330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x63e334: 0x26b9821  addu        $s3, $s3, $t3
    ctx->pc = 0x63e334u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 11)));
    // 0x63e338: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x63e338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x63e33c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x63e33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x63e340: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x63e340u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x63e344: 0xafb00428  sw          $s0, 0x428($sp)
    ctx->pc = 0x63e344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1064), GPR_U32(ctx, 16));
    // 0x63e348: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63e348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x63e34c: 0x34550073  ori         $s5, $v0, 0x73
    ctx->pc = 0x63e34cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)115);
    // 0x63e350: 0x34420063  ori         $v0, $v0, 0x63
    ctx->pc = 0x63e350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)99);
    // 0x63e354: 0x152602  srl         $a0, $s5, 24
    ctx->pc = 0x63e354u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 21), 24));
    // 0x63e358: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x63E358u;
    SET_GPR_U32(ctx, 31, 0x63E360u);
    ctx->pc = 0x63E35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E358u;
    // 0x63e35c: 0xafa203e0  sw          $v0, 0x3E0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 992), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x63E358u, 0x63E360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E360u;
label_63e360:
    // 0x63e360: 0x152402  srl         $a0, $s5, 16
    ctx->pc = 0x63e360u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 21), 16));
    // 0x63e364: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x63e364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e368: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x63E368u;
    SET_GPR_U32(ctx, 31, 0x63E370u);
    ctx->pc = 0x63E36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E368u;
    // 0x63e36c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x63E368u, 0x63E370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E370u;
label_63e370:
    // 0x63e370: 0x152202  srl         $a0, $s5, 8
    ctx->pc = 0x63e370u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 21), 8));
    // 0x63e374: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63e374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e378: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x63E378u;
    SET_GPR_U32(ctx, 31, 0x63E380u);
    ctx->pc = 0x63E37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E378u;
    // 0x63e37c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x63E378u, 0x63E380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E380u;
label_63e380:
    // 0x63e380: 0x32a40073  andi        $a0, $s5, 0x73
    ctx->pc = 0x63e380u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)115);
    // 0x63e384: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x63E384u;
    SET_GPR_U32(ctx, 31, 0x63E38Cu);
    ctx->pc = 0x63E388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E384u;
    // 0x63e388: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x63E384u, 0x63E38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E38Cu;
label_63e38c:
    // 0x63e38c: 0x129400  sll         $s2, $s2, 16
    ctx->pc = 0x63e38cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x63e390: 0x118e00  sll         $s1, $s1, 24
    ctx->pc = 0x63e390u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x63e394: 0x8fad03e0  lw          $t5, 0x3E0($sp)
    ctx->pc = 0x63e394u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 992)));
    // 0x63e398: 0x2328825  or          $s1, $s1, $s2
    ctx->pc = 0x63e398u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 18));
    // 0x63e39c: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x63e39cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x63e3a0: 0x2308825  or          $s1, $s1, $s0
    ctx->pc = 0x63e3a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 16));
    // 0x63e3a4: 0xd2602  srl         $a0, $t5, 24
    ctx->pc = 0x63e3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 13), 24));
    // 0x63e3a8: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x63E3A8u;
    SET_GPR_U32(ctx, 31, 0x63E3B0u);
    ctx->pc = 0x63E3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E3A8u;
    // 0x63e3ac: 0x222a825  or          $s5, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x63E3A8u, 0x63E3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E3B0u;
label_63e3b0:
    // 0x63e3b0: 0x8fa303e0  lw          $v1, 0x3E0($sp)
    ctx->pc = 0x63e3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 992)));
    // 0x63e3b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63e3b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e3b8: 0x32402  srl         $a0, $v1, 16
    ctx->pc = 0x63e3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x63e3bc: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x63E3BCu;
    SET_GPR_U32(ctx, 31, 0x63E3C4u);
    ctx->pc = 0x63E3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E3BCu;
    // 0x63e3c0: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x63E3BCu, 0x63E3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E3C4u;
label_63e3c4:
    // 0x63e3c4: 0x8fa503e0  lw          $a1, 0x3E0($sp)
    ctx->pc = 0x63e3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 992)));
    // 0x63e3c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63e3c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e3cc: 0x52202  srl         $a0, $a1, 8
    ctx->pc = 0x63e3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x63e3d0: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x63E3D0u;
    SET_GPR_U32(ctx, 31, 0x63E3D8u);
    ctx->pc = 0x63E3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E3D0u;
    // 0x63e3d4: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x63E3D0u, 0x63E3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E3D8u;
label_63e3d8:
    // 0x63e3d8: 0x8fa603e0  lw          $a2, 0x3E0($sp)
    ctx->pc = 0x63e3d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 992)));
    // 0x63e3dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x63e3dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e3e0: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x63E3E0u;
    SET_GPR_U32(ctx, 31, 0x63E3E8u);
    ctx->pc = 0x63E3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E3E0u;
    // 0x63e3e4: 0x30c40063  andi        $a0, $a2, 0x63 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)99);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x63E3E0u, 0x63E3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E3E8u;
label_63e3e8:
    // 0x63e3e8: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x63e3e8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x63e3ec: 0x129400  sll         $s2, $s2, 16
    ctx->pc = 0x63e3ecu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x63e3f0: 0x118a00  sll         $s1, $s1, 8
    ctx->pc = 0x63e3f0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 8));
    // 0x63e3f4: 0x2128025  or          $s0, $s0, $s2
    ctx->pc = 0x63e3f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x63e3f8: 0x2118025  or          $s0, $s0, $s1
    ctx->pc = 0x63e3f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
    // 0x63e3fc: 0x8e760000  lw          $s6, 0x0($s3)
    ctx->pc = 0x63e3fcu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x63e400: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x63e400u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x63e404: 0x12c000e5  beqz        $s6, . + 4 + (0xE5 << 2)
    ctx->pc = 0x63E404u;
    {
        const bool branch_taken_0x63e404 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E404u;
        // 0x63e408: 0xafb003e0  sw          $s0, 0x3E0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 992), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e404) {
            ctx->pc = 0x63E79Cu;
            goto label_63e79c;
        }
    }
    ctx->pc = 0x63E40Cu;
    // 0x63e40c: 0x8fa703f8  lw          $a3, 0x3F8($sp)
    ctx->pc = 0x63e40cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
    // 0x63e410: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x63e410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x63e414: 0x24632898  addiu       $v1, $v1, 0x2898
    ctx->pc = 0x63e414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10392));
    // 0x63e418: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x63e418u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63e41c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x63e41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x63e420: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x63e420u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63e424: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x63e424u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63e428: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x63E428u;
    {
        const bool branch_taken_0x63e428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E428u;
        // 0x63e42c: 0x60f02d  daddu       $fp, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e428) {
            ctx->pc = 0x63E5FCu;
            goto label_63e5fc;
        }
    }
    ctx->pc = 0x63E430u;
    // 0x63e430: 0x8fa80394  lw          $t0, 0x394($sp)
    ctx->pc = 0x63e430u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 916)));
    // 0x63e434: 0x0  nop
    ctx->pc = 0x63e434u;
    // NOP
label_63e438:
    // 0x63e438: 0x178900  sll         $s1, $s7, 4
    ctx->pc = 0x63e438u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x63e43c: 0x2288821  addu        $s1, $s1, $t0
    ctx->pc = 0x63e43cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
    // 0x63e440: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x63E440u;
    SET_GPR_U32(ctx, 31, 0x63E448u);
    ctx->pc = 0x63E444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E440u;
    // 0x63e444: 0x9224000b  lbu         $a0, 0xB($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x63E440u, 0x63E448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E448u;
label_63e448:
    // 0x63e448: 0x9224000a  lbu         $a0, 0xA($s1)
    ctx->pc = 0x63e448u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x63e44c: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x63E44Cu;
    SET_GPR_U32(ctx, 31, 0x63E454u);
    ctx->pc = 0x63E450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E44Cu;
    // 0x63e450: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x63E44Cu, 0x63E454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E454u;
label_63e454:
    // 0x63e454: 0x92240009  lbu         $a0, 0x9($s1)
    ctx->pc = 0x63e454u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x63e458: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x63E458u;
    SET_GPR_U32(ctx, 31, 0x63E460u);
    ctx->pc = 0x63E45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E458u;
    // 0x63e45c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x63E458u, 0x63E460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E460u;
label_63e460:
    // 0x63e460: 0x92240008  lbu         $a0, 0x8($s1)
    ctx->pc = 0x63e460u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x63e464: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x63E464u;
    SET_GPR_U32(ctx, 31, 0x63E46Cu);
    ctx->pc = 0x63E468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E464u;
    // 0x63e468: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x63E464u, 0x63E46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E46Cu;
label_63e46c:
    // 0x63e46c: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x63e46cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x63e470: 0x139c00  sll         $s3, $s3, 16
    ctx->pc = 0x63e470u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x63e474: 0x2138025  or          $s0, $s0, $s3
    ctx->pc = 0x63e474u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 19));
    // 0x63e478: 0x129200  sll         $s2, $s2, 8
    ctx->pc = 0x63e478u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 8));
    // 0x63e47c: 0x2128025  or          $s0, $s0, $s2
    ctx->pc = 0x63e47cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x63e480: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x63e480u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x63e484: 0x12150006  beq         $s0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x63E484u;
    {
        const bool branch_taken_0x63e484 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x63E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E484u;
        // 0x63e488: 0x26e30001  addiu       $v1, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e484) {
            ctx->pc = 0x63E4A0u;
            goto label_63e4a0;
        }
    }
    ctx->pc = 0x63E48Cu;
    // 0x63e48c: 0x93c20000  lbu         $v0, 0x0($fp)
    ctx->pc = 0x63e48cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x63e490: 0x307700ff  andi        $s7, $v1, 0xFF
    ctx->pc = 0x63e490u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x63e494: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x63e494u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63e498: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x63E498u;
    {
        const bool branch_taken_0x63e498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E498u;
        // 0x63e49c: 0x8fa80394  lw          $t0, 0x394($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 916)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e498) {
            ctx->pc = 0x63E438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63e438;
        }
    }
    ctx->pc = 0x63E4A0u;
label_63e4a0:
    // 0x63e4a0: 0x8fa903f8  lw          $t1, 0x3F8($sp)
    ctx->pc = 0x63e4a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
    // 0x63e4a4: 0x3c0a0091  lui         $t2, 0x91
    ctx->pc = 0x63e4a4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)145 << 16));
    // 0x63e4a8: 0x254a2898  addiu       $t2, $t2, 0x2898
    ctx->pc = 0x63e4a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 10392));
    // 0x63e4ac: 0x12a1821  addu        $v1, $t1, $t2
    ctx->pc = 0x63e4acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x63e4b0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x63e4b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63e4b4: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x63e4b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63e4b8: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x63E4B8u;
    {
        const bool branch_taken_0x63e4b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E4B8u;
        // 0x63e4bc: 0x8fab0394  lw          $t3, 0x394($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 916)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e4b8) {
            ctx->pc = 0x63E5FCu;
            goto label_63e5fc;
        }
    }
    ctx->pc = 0x63E4C0u;
    // 0x63e4c0: 0x171100  sll         $v0, $s7, 4
    ctx->pc = 0x63e4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x63e4c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63e4c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e4c8: 0x4b8021  addu        $s0, $v0, $t3
    ctx->pc = 0x63e4c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x63e4cc: 0xc18ff3a  jal         func_63FCE8
    ctx->pc = 0x63E4CCu;
    SET_GPR_U32(ctx, 31, 0x63E4D4u);
    ctx->pc = 0x63E4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E4CCu;
    // 0x63e4d0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63FCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FCE8u, 0x63E4CCu, 0x63E4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E4D4u;
label_63e4d4:
    // 0x63e4d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x63e4d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e4d8: 0x1620001f  bnez        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x63E4D8u;
    {
        const bool branch_taken_0x63e4d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E4D8u;
        // 0x63e4dc: 0x8fad042c  lw          $t5, 0x42C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e4d8) {
            ctx->pc = 0x63E558u;
            goto label_63e558;
        }
    }
    ctx->pc = 0x63E4E0u;
    // 0x63e4e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x63e4e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e4e4: 0x8fa30390  lw          $v1, 0x390($sp)
    ctx->pc = 0x63e4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x63e4e8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x63e4e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e4ec: 0x8fa503a0  lw          $a1, 0x3A0($sp)
    ctx->pc = 0x63e4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x63e4f0: 0x1a31021  addu        $v0, $t5, $v1
    ctx->pc = 0x63e4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x63e4f4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x63e4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x63e4f8: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x63e4f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x63e4fc: 0xc18fd06  jal         func_63F418
    ctx->pc = 0x63E4FCu;
    SET_GPR_U32(ctx, 31, 0x63E504u);
    ctx->pc = 0x63E500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E4FCu;
    // 0x63e500: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F418u, 0x63E4FCu, 0x63E504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E504u;
label_63e504:
    // 0x63e504: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63e504u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e508: 0x168000a5  bnez        $s4, . + 4 + (0xA5 << 2)
    ctx->pc = 0x63E508u;
    {
        const bool branch_taken_0x63e508 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E508u;
        // 0x63e50c: 0x8fa603f8  lw          $a2, 0x3F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e508) {
            ctx->pc = 0x63E7A0u;
            goto label_63e7a0;
        }
    }
    ctx->pc = 0x63E510u;
    // 0x63e510: 0x8fa603a0  lw          $a2, 0x3A0($sp)
    ctx->pc = 0x63e510u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x63e514: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x63e514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63e518: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x63e518u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x63e51c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x63e51cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x63e520: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x63e520u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x63e524: 0xc18fd06  jal         func_63F418
    ctx->pc = 0x63E524u;
    SET_GPR_U32(ctx, 31, 0x63E52Cu);
    ctx->pc = 0x63E528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E524u;
    // 0x63e528: 0xf64021  addu        $t0, $a3, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F418u, 0x63E524u, 0x63E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E52Cu;
label_63e52c:
    // 0x63e52c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63e52cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e530: 0x1680009b  bnez        $s4, . + 4 + (0x9B << 2)
    ctx->pc = 0x63E530u;
    {
        const bool branch_taken_0x63e530 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E530u;
        // 0x63e534: 0x8fa603f8  lw          $a2, 0x3F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e530) {
            ctx->pc = 0x63E7A0u;
            goto label_63e7a0;
        }
    }
    ctx->pc = 0x63E538u;
    // 0x63e538: 0x8fa803a0  lw          $t0, 0x3A0($sp)
    ctx->pc = 0x63e538u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x63e53c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x63e53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x63e540: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x63e540u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x63e544: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x63e544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x63e548: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x63e548u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x63e54c: 0xc18fd06  jal         func_63F418
    ctx->pc = 0x63E54Cu;
    SET_GPR_U32(ctx, 31, 0x63E554u);
    ctx->pc = 0x63E550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E54Cu;
    // 0x63e550: 0xf64021  addu        $t0, $a3, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F418u, 0x63E54Cu, 0x63E554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E554u;
label_63e554:
    // 0x63e554: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63e554u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63e558:
    // 0x63e558: 0x16800091  bnez        $s4, . + 4 + (0x91 << 2)
    ctx->pc = 0x63E558u;
    {
        const bool branch_taken_0x63e558 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E558u;
        // 0x63e55c: 0x8fa603f8  lw          $a2, 0x3F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e558) {
            ctx->pc = 0x63E7A0u;
            goto label_63e7a0;
        }
    }
    ctx->pc = 0x63E560u;
    // 0x63e560: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x63e560u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x63e564: 0x12290011  beq         $s1, $t1, . + 4 + (0x11 << 2)
    ctx->pc = 0x63E564u;
    {
        const bool branch_taken_0x63e564 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 9));
        ctx->pc = 0x63E568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E564u;
        // 0x63e568: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e564) {
            ctx->pc = 0x63E5ACu;
            goto label_63e5ac;
        }
    }
    ctx->pc = 0x63E56Cu;
    // 0x63e56c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63E56Cu;
    {
        const bool branch_taken_0x63e56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E56Cu;
        // 0x63e570: 0x240a0003  addiu       $t2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e56c) {
            ctx->pc = 0x63E584u;
            goto label_63e584;
        }
    }
    ctx->pc = 0x63E574u;
    // 0x63e574: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x63E574u;
    {
        const bool branch_taken_0x63e574 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x63e574) {
            ctx->pc = 0x63E578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63E574u;
            // 0x63e578: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63E594u;
            goto label_63e594;
        }
    }
    ctx->pc = 0x63E57Cu;
    // 0x63e57c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x63E57Cu;
    {
        const bool branch_taken_0x63e57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E57Cu;
        // 0x63e580: 0x24140082  addiu       $s4, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e57c) {
            ctx->pc = 0x63E5B0u;
            goto label_63e5b0;
        }
    }
    ctx->pc = 0x63E584u;
label_63e584:
    // 0x63e584: 0x522a0006  beql        $s1, $t2, . + 4 + (0x6 << 2)
    ctx->pc = 0x63E584u;
    {
        const bool branch_taken_0x63e584 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 10));
        if (branch_taken_0x63e584) {
            ctx->pc = 0x63E588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63E584u;
            // 0x63e588: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63E5A0u;
            goto label_63e5a0;
        }
    }
    ctx->pc = 0x63E58Cu;
    // 0x63e58c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x63E58Cu;
    {
        const bool branch_taken_0x63e58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E58Cu;
        // 0x63e590: 0x24140082  addiu       $s4, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e58c) {
            ctx->pc = 0x63E5B0u;
            goto label_63e5b0;
        }
    }
    ctx->pc = 0x63E594u;
label_63e594:
    // 0x63e594: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x63e594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x63e598: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63E598u;
    {
        const bool branch_taken_0x63e598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E598u;
        // 0x63e59c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e598) {
            ctx->pc = 0x63E5B0u;
            goto label_63e5b0;
        }
    }
    ctx->pc = 0x63E5A0u;
label_63e5a0:
    // 0x63e5a0: 0x56102a  slt         $v0, $v0, $s6
    ctx->pc = 0x63e5a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x63e5a4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x63E5A4u;
    {
        const bool branch_taken_0x63e5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63e5a4) {
            ctx->pc = 0x63E5B0u;
            goto label_63e5b0;
        }
    }
    ctx->pc = 0x63E5ACu;
label_63e5ac:
    // 0x63e5ac: 0xae160000  sw          $s6, 0x0($s0)
    ctx->pc = 0x63e5acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 22));
label_63e5b0:
    // 0x63e5b0: 0x1680007b  bnez        $s4, . + 4 + (0x7B << 2)
    ctx->pc = 0x63E5B0u;
    {
        const bool branch_taken_0x63e5b0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E5B0u;
        // 0x63e5b4: 0x8fa603f8  lw          $a2, 0x3F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e5b0) {
            ctx->pc = 0x63E7A0u;
            goto label_63e7a0;
        }
    }
    ctx->pc = 0x63E5B8u;
    // 0x63e5b8: 0x8fab0394  lw          $t3, 0x394($sp)
    ctx->pc = 0x63e5b8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 916)));
    // 0x63e5bc: 0x178880  sll         $s1, $s7, 2
    ctx->pc = 0x63e5bcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x63e5c0: 0x8fad03a4  lw          $t5, 0x3A4($sp)
    ctx->pc = 0x63e5c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 932)));
    // 0x63e5c4: 0x24b2021  addu        $a0, $s2, $t3
    ctx->pc = 0x63e5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 11)));
    // 0x63e5c8: 0x22d1821  addu        $v1, $s1, $t5
    ctx->pc = 0x63e5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 13)));
    // 0x63e5cc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x63e5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63e5d0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x63e5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63e5d4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x63e5d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x63e5d8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63E5D8u;
    {
        const bool branch_taken_0x63e5d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63e5d8) {
            ctx->pc = 0x63E5DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63E5D8u;
            // 0x63e5dc: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63E5E0u;
            goto label_63e5e0;
        }
    }
    ctx->pc = 0x63E5E0u;
label_63e5e0:
    // 0x63e5e0: 0x8fa203a8  lw          $v0, 0x3A8($sp)
    ctx->pc = 0x63e5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 936)));
    // 0x63e5e4: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x63e5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x63e5e8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x63e5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63e5ec: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x63e5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63e5f0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x63e5f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x63e5f4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63E5F4u;
    {
        const bool branch_taken_0x63e5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63e5f4) {
            ctx->pc = 0x63E5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63E5F4u;
            // 0x63e5f8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63E5FCu;
            goto label_63e5fc;
        }
    }
    ctx->pc = 0x63E5FCu;
label_63e5fc:
    // 0x63e5fc: 0x16800068  bnez        $s4, . + 4 + (0x68 << 2)
    ctx->pc = 0x63E5FCu;
    {
        const bool branch_taken_0x63e5fc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E5FCu;
        // 0x63e600: 0x8fa603f8  lw          $a2, 0x3F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e5fc) {
            ctx->pc = 0x63E7A0u;
            goto label_63e7a0;
        }
    }
    ctx->pc = 0x63E604u;
    // 0x63e604: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x63e604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x63e608: 0x246328a0  addiu       $v1, $v1, 0x28A0
    ctx->pc = 0x63e608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10400));
    // 0x63e60c: 0x8fa403f8  lw          $a0, 0x3F8($sp)
    ctx->pc = 0x63e60cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
    // 0x63e610: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x63e610u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e614: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x63e614u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63e618: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x63e618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x63e61c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x63e61cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63e620: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x63e620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63e624: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x63E624u;
    {
        const bool branch_taken_0x63e624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E624u;
        // 0x63e628: 0x8fa50398  lw          $a1, 0x398($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e624) {
            ctx->pc = 0x63E69Cu;
            goto label_63e69c;
        }
    }
    ctx->pc = 0x63E62Cu;
    // 0x63e62c: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x63e62cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_63e630:
    // 0x63e630: 0x158900  sll         $s1, $s5, 4
    ctx->pc = 0x63e630u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x63e634: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x63e634u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x63e638: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x63E638u;
    SET_GPR_U32(ctx, 31, 0x63E640u);
    ctx->pc = 0x63E63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E638u;
    // 0x63e63c: 0x9224000b  lbu         $a0, 0xB($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x63E638u, 0x63E640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E640u;
label_63e640:
    // 0x63e640: 0x9224000a  lbu         $a0, 0xA($s1)
    ctx->pc = 0x63e640u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x63e644: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x63E644u;
    SET_GPR_U32(ctx, 31, 0x63E64Cu);
    ctx->pc = 0x63E648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E644u;
    // 0x63e648: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x63E644u, 0x63E64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E64Cu;
label_63e64c:
    // 0x63e64c: 0x92240009  lbu         $a0, 0x9($s1)
    ctx->pc = 0x63e64cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x63e650: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x63E650u;
    SET_GPR_U32(ctx, 31, 0x63E658u);
    ctx->pc = 0x63E654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E650u;
    // 0x63e654: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x63E650u, 0x63E658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E658u;
label_63e658:
    // 0x63e658: 0x92240008  lbu         $a0, 0x8($s1)
    ctx->pc = 0x63e658u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x63e65c: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x63E65Cu;
    SET_GPR_U32(ctx, 31, 0x63E664u);
    ctx->pc = 0x63E660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E65Cu;
    // 0x63e660: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x63E65Cu, 0x63E664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E664u;
label_63e664:
    // 0x63e664: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x63e664u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x63e668: 0x139c00  sll         $s3, $s3, 16
    ctx->pc = 0x63e668u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x63e66c: 0x2138025  or          $s0, $s0, $s3
    ctx->pc = 0x63e66cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 19));
    // 0x63e670: 0x129200  sll         $s2, $s2, 8
    ctx->pc = 0x63e670u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 8));
    // 0x63e674: 0x2128025  or          $s0, $s0, $s2
    ctx->pc = 0x63e674u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x63e678: 0x8fa603e0  lw          $a2, 0x3E0($sp)
    ctx->pc = 0x63e678u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 992)));
    // 0x63e67c: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x63e67cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x63e680: 0x12060006  beq         $s0, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x63E680u;
    {
        const bool branch_taken_0x63e680 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 6));
        ctx->pc = 0x63E684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E680u;
        // 0x63e684: 0x26a30001  addiu       $v1, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e680) {
            ctx->pc = 0x63E69Cu;
            goto label_63e69c;
        }
    }
    ctx->pc = 0x63E688u;
    // 0x63e688: 0x92e20000  lbu         $v0, 0x0($s7)
    ctx->pc = 0x63e688u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x63e68c: 0x307500ff  andi        $s5, $v1, 0xFF
    ctx->pc = 0x63e68cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x63e690: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x63e690u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63e694: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x63E694u;
    {
        const bool branch_taken_0x63e694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E694u;
        // 0x63e698: 0x8fa50398  lw          $a1, 0x398($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e694) {
            ctx->pc = 0x63E630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63e630;
        }
    }
    ctx->pc = 0x63E69Cu;
label_63e69c:
    // 0x63e69c: 0x16800040  bnez        $s4, . + 4 + (0x40 << 2)
    ctx->pc = 0x63E69Cu;
    {
        const bool branch_taken_0x63e69c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E69Cu;
        // 0x63e6a0: 0x8fa603f8  lw          $a2, 0x3F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e69c) {
            ctx->pc = 0x63E7A0u;
            goto label_63e7a0;
        }
    }
    ctx->pc = 0x63E6A4u;
    // 0x63e6a4: 0x8fa703f8  lw          $a3, 0x3F8($sp)
    ctx->pc = 0x63e6a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
    // 0x63e6a8: 0xfe1821  addu        $v1, $a3, $fp
    ctx->pc = 0x63e6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 30)));
    // 0x63e6ac: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x63e6acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63e6b0: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x63e6b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63e6b4: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x63E6B4u;
    {
        const bool branch_taken_0x63e6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E6B4u;
        // 0x63e6b8: 0x8fa80398  lw          $t0, 0x398($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e6b4) {
            ctx->pc = 0x63E7A0u;
            goto label_63e7a0;
        }
    }
    ctx->pc = 0x63E6BCu;
    // 0x63e6bc: 0x151100  sll         $v0, $s5, 4
    ctx->pc = 0x63e6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x63e6c0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63e6c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e6c4: 0x488021  addu        $s0, $v0, $t0
    ctx->pc = 0x63e6c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x63e6c8: 0xc18ff3a  jal         func_63FCE8
    ctx->pc = 0x63E6C8u;
    SET_GPR_U32(ctx, 31, 0x63E6D0u);
    ctx->pc = 0x63E6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E6C8u;
    // 0x63e6cc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63FCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FCE8u, 0x63E6C8u, 0x63E6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E6D0u;
label_63e6d0:
    // 0x63e6d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x63e6d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e6d4: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x63E6D4u;
    {
        const bool branch_taken_0x63e6d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E6D4u;
        // 0x63e6d8: 0x8fa903a0  lw          $t1, 0x3A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e6d4) {
            ctx->pc = 0x63E6F8u;
            goto label_63e6f8;
        }
    }
    ctx->pc = 0x63E6DCu;
    // 0x63e6dc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x63e6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x63e6e0: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x63e6e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x63e6e4: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x63e6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x63e6e8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x63e6e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x63e6ec: 0xc18fd06  jal         func_63F418
    ctx->pc = 0x63E6ECu;
    SET_GPR_U32(ctx, 31, 0x63E6F4u);
    ctx->pc = 0x63E6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E6ECu;
    // 0x63e6f0: 0xf64021  addu        $t0, $a3, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F418u, 0x63E6ECu, 0x63E6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E6F4u;
label_63e6f4:
    // 0x63e6f4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63e6f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63e6f8:
    // 0x63e6f8: 0x16800029  bnez        $s4, . + 4 + (0x29 << 2)
    ctx->pc = 0x63E6F8u;
    {
        const bool branch_taken_0x63e6f8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E6F8u;
        // 0x63e6fc: 0x8fa603f8  lw          $a2, 0x3F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e6f8) {
            ctx->pc = 0x63E7A0u;
            goto label_63e7a0;
        }
    }
    ctx->pc = 0x63E700u;
    // 0x63e700: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x63e700u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x63e704: 0x122a0011  beq         $s1, $t2, . + 4 + (0x11 << 2)
    ctx->pc = 0x63E704u;
    {
        const bool branch_taken_0x63e704 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 10));
        ctx->pc = 0x63E708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E704u;
        // 0x63e708: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e704) {
            ctx->pc = 0x63E74Cu;
            goto label_63e74c;
        }
    }
    ctx->pc = 0x63E70Cu;
    // 0x63e70c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63E70Cu;
    {
        const bool branch_taken_0x63e70c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E70Cu;
        // 0x63e710: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e70c) {
            ctx->pc = 0x63E724u;
            goto label_63e724;
        }
    }
    ctx->pc = 0x63E714u;
    // 0x63e714: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x63E714u;
    {
        const bool branch_taken_0x63e714 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x63e714) {
            ctx->pc = 0x63E718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63E714u;
            // 0x63e718: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63E734u;
            goto label_63e734;
        }
    }
    ctx->pc = 0x63E71Cu;
    // 0x63e71c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x63E71Cu;
    {
        const bool branch_taken_0x63e71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E71Cu;
        // 0x63e720: 0x24140082  addiu       $s4, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e71c) {
            ctx->pc = 0x63E750u;
            goto label_63e750;
        }
    }
    ctx->pc = 0x63E724u;
label_63e724:
    // 0x63e724: 0x522b0006  beql        $s1, $t3, . + 4 + (0x6 << 2)
    ctx->pc = 0x63E724u;
    {
        const bool branch_taken_0x63e724 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 11));
        if (branch_taken_0x63e724) {
            ctx->pc = 0x63E728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63E724u;
            // 0x63e728: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63E740u;
            goto label_63e740;
        }
    }
    ctx->pc = 0x63E72Cu;
    // 0x63e72c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x63E72Cu;
    {
        const bool branch_taken_0x63e72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E72Cu;
        // 0x63e730: 0x24140082  addiu       $s4, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e72c) {
            ctx->pc = 0x63E750u;
            goto label_63e750;
        }
    }
    ctx->pc = 0x63E734u;
label_63e734:
    // 0x63e734: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x63e734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x63e738: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63E738u;
    {
        const bool branch_taken_0x63e738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E738u;
        // 0x63e73c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e738) {
            ctx->pc = 0x63E750u;
            goto label_63e750;
        }
    }
    ctx->pc = 0x63E740u;
label_63e740:
    // 0x63e740: 0x56102a  slt         $v0, $v0, $s6
    ctx->pc = 0x63e740u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x63e744: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x63E744u;
    {
        const bool branch_taken_0x63e744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63e744) {
            ctx->pc = 0x63E750u;
            goto label_63e750;
        }
    }
    ctx->pc = 0x63E74Cu;
label_63e74c:
    // 0x63e74c: 0xae160000  sw          $s6, 0x0($s0)
    ctx->pc = 0x63e74cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 22));
label_63e750:
    // 0x63e750: 0x16800013  bnez        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x63E750u;
    {
        const bool branch_taken_0x63e750 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E750u;
        // 0x63e754: 0x8fa603f8  lw          $a2, 0x3F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e750) {
            ctx->pc = 0x63E7A0u;
            goto label_63e7a0;
        }
    }
    ctx->pc = 0x63E758u;
    // 0x63e758: 0x8fa203ac  lw          $v0, 0x3AC($sp)
    ctx->pc = 0x63e758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 940)));
    // 0x63e75c: 0x158880  sll         $s1, $s5, 2
    ctx->pc = 0x63e75cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x63e760: 0x8fad0398  lw          $t5, 0x398($sp)
    ctx->pc = 0x63e760u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 920)));
    // 0x63e764: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x63e764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x63e768: 0x24d2021  addu        $a0, $s2, $t5
    ctx->pc = 0x63e768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 13)));
    // 0x63e76c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x63e76cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63e770: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x63e770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63e774: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x63e774u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x63e778: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63E778u;
    {
        const bool branch_taken_0x63e778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63e778) {
            ctx->pc = 0x63E77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63E778u;
            // 0x63e77c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63E780u;
            goto label_63e780;
        }
    }
    ctx->pc = 0x63E780u;
label_63e780:
    // 0x63e780: 0x8fa503b0  lw          $a1, 0x3B0($sp)
    ctx->pc = 0x63e780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x63e784: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x63e784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63e788: 0x2251821  addu        $v1, $s1, $a1
    ctx->pc = 0x63e788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x63e78c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x63e78cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63e790: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x63e790u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x63e794: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63E794u;
    {
        const bool branch_taken_0x63e794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63e794) {
            ctx->pc = 0x63E798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63E794u;
            // 0x63e798: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63E79Cu;
            goto label_63e79c;
        }
    }
    ctx->pc = 0x63E79Cu;
label_63e79c:
    // 0x63e79c: 0x8fa603f8  lw          $a2, 0x3F8($sp)
    ctx->pc = 0x63e79cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
label_63e7a0:
    // 0x63e7a0: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x63e7a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x63e7a4: 0x24e72890  addiu       $a3, $a3, 0x2890
    ctx->pc = 0x63e7a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10384));
    // 0x63e7a8: 0x8fa80428  lw          $t0, 0x428($sp)
    ctx->pc = 0x63e7a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
    // 0x63e7ac: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x63e7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x63e7b0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x63e7b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63e7b4: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x63e7b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x63e7b8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x63e7b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63e7bc: 0x1440feda  bnez        $v0, . + 4 + (-0x126 << 2)
    ctx->pc = 0x63E7BCu;
    {
        const bool branch_taken_0x63e7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E7BCu;
        // 0x63e7c0: 0x8fab0390  lw          $t3, 0x390($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 912)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e7bc) {
            ctx->pc = 0x63E328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63e328;
        }
    }
    ctx->pc = 0x63E7C4u;
    // 0x63e7c4: 0x8fa9039c  lw          $t1, 0x39C($sp)
    ctx->pc = 0x63e7c4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 924)));
label_63e7c8:
    // 0x63e7c8: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x63E7C8u;
    {
        const bool branch_taken_0x63e7c8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E7C8u;
        // 0x63e7cc: 0x8faa03f0  lw          $t2, 0x3F0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1008)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e7c8) {
            ctx->pc = 0x63E7D4u;
            goto label_63e7d4;
        }
    }
    ctx->pc = 0x63E7D0u;
    // 0x63e7d0: 0xad2a0000  sw          $t2, 0x0($t1)
    ctx->pc = 0x63e7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 10));
label_63e7d4:
    // 0x63e7d4: 0x1680006e  bnez        $s4, . + 4 + (0x6E << 2)
    ctx->pc = 0x63E7D4u;
    {
        const bool branch_taken_0x63e7d4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E7D4u;
        // 0x63e7d8: 0x8fab0388  lw          $t3, 0x388($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e7d4) {
            ctx->pc = 0x63E990u;
            goto label_63e990;
        }
    }
    ctx->pc = 0x63E7DCu;
    // 0x63e7dc: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x63e7dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63e7e0: 0x156d0024  bne         $t3, $t5, . + 4 + (0x24 << 2)
    ctx->pc = 0x63E7E0u;
    {
        const bool branch_taken_0x63e7e0 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 13));
        ctx->pc = 0x63E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E7E0u;
        // 0x63e7e4: 0x8fa203e8  lw          $v0, 0x3E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1000)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e7e0) {
            ctx->pc = 0x63E874u;
            goto label_63e874;
        }
    }
    ctx->pc = 0x63E7E8u;
    // 0x63e7e8: 0x144b001a  bne         $v0, $t3, . + 4 + (0x1A << 2)
    ctx->pc = 0x63E7E8u;
    {
        const bool branch_taken_0x63e7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        ctx->pc = 0x63E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E7E8u;
        // 0x63e7ec: 0x8fa30394  lw          $v1, 0x394($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 916)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e7e8) {
            ctx->pc = 0x63E854u;
            goto label_63e854;
        }
    }
    ctx->pc = 0x63E7F0u;
    // 0x63e7f0: 0x8fa503c0  lw          $a1, 0x3C0($sp)
    ctx->pc = 0x63e7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x63e7f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63e7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e7f8: 0x8fa60394  lw          $a2, 0x394($sp)
    ctx->pc = 0x63e7f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 916)));
    // 0x63e7fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x63e7fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e800: 0xc1fe59e  jal         func_7F9678
    ctx->pc = 0x63E800u;
    SET_GPR_U32(ctx, 31, 0x63E808u);
    ctx->pc = 0x63E804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E800u;
    // 0x63e804: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9678u, 0x63E800u, 0x63E808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E808u;
label_63e808:
    // 0x63e808: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63e808u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e80c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x63e80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x63e810: 0x16820018  bne         $s4, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x63E810u;
    {
        const bool branch_taken_0x63e810 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x63E814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E810u;
        // 0x63e814: 0x8fa503f8  lw          $a1, 0x3F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e810) {
            ctx->pc = 0x63E874u;
            goto label_63e874;
        }
    }
    ctx->pc = 0x63E818u;
    // 0x63e818: 0xc18f506  jal         func_63D418
    ctx->pc = 0x63E818u;
    SET_GPR_U32(ctx, 31, 0x63E820u);
    ctx->pc = 0x63E81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E818u;
    // 0x63e81c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D418u, 0x63E818u, 0x63E820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E820u;
label_63e820:
    // 0x63e820: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63e820u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e824: 0x16800009  bnez        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x63E824u;
    {
        const bool branch_taken_0x63e824 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E824u;
        // 0x63e828: 0x3a820013  xori        $v0, $s4, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)19);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e824) {
            ctx->pc = 0x63E84Cu;
            goto label_63e84c;
        }
    }
    ctx->pc = 0x63E82Cu;
    // 0x63e82c: 0x8fa503c0  lw          $a1, 0x3C0($sp)
    ctx->pc = 0x63e82cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x63e830: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63e830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e834: 0x8fa60394  lw          $a2, 0x394($sp)
    ctx->pc = 0x63e834u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 916)));
    // 0x63e838: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x63e838u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e83c: 0xc1fe59e  jal         func_7F9678
    ctx->pc = 0x63E83Cu;
    SET_GPR_U32(ctx, 31, 0x63E844u);
    ctx->pc = 0x63E840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E83Cu;
    // 0x63e840: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9678u, 0x63E83Cu, 0x63E844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E844u;
label_63e844:
    // 0x63e844: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63e844u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e848: 0x3a820013  xori        $v0, $s4, 0x13
    ctx->pc = 0x63e848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)19);
label_63e84c:
    // 0x63e84c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x63E84Cu;
    {
        const bool branch_taken_0x63e84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E84Cu;
        // 0x63e850: 0x2a00a  movz        $s4, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e84c) {
            ctx->pc = 0x63E874u;
            goto label_63e874;
        }
    }
    ctx->pc = 0x63E854u;
label_63e854:
    // 0x63e854: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63e854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e858: 0x8fa50418  lw          $a1, 0x418($sp)
    ctx->pc = 0x63e858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1048)));
    // 0x63e85c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63e85cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e860: 0x24670010  addiu       $a3, $v1, 0x10
    ctx->pc = 0x63e860u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x63e864: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x63e864u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e868: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x63E868u;
    SET_GPR_U32(ctx, 31, 0x63E870u);
    ctx->pc = 0x63E86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E868u;
    // 0x63e86c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x63E868u, 0x63E870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E870u;
label_63e870:
    // 0x63e870: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63e870u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63e874:
    // 0x63e874: 0x16800046  bnez        $s4, . + 4 + (0x46 << 2)
    ctx->pc = 0x63E874u;
    {
        const bool branch_taken_0x63e874 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E874u;
        // 0x63e878: 0x8fa4038c  lw          $a0, 0x38C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 908)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e874) {
            ctx->pc = 0x63E990u;
            goto label_63e990;
        }
    }
    ctx->pc = 0x63E87Cu;
    // 0x63e87c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x63e87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63e880: 0x14850015  bne         $a0, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x63E880u;
    {
        const bool branch_taken_0x63e880 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x63E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E880u;
        // 0x63e884: 0x8fa603ec  lw          $a2, 0x3EC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1004)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e880) {
            ctx->pc = 0x63E8D8u;
            goto label_63e8d8;
        }
    }
    ctx->pc = 0x63E888u;
    // 0x63e888: 0x14c4000b  bne         $a2, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x63E888u;
    {
        const bool branch_taken_0x63e888 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        ctx->pc = 0x63E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E888u;
        // 0x63e88c: 0x8fa80398  lw          $t0, 0x398($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e888) {
            ctx->pc = 0x63E8B8u;
            goto label_63e8b8;
        }
    }
    ctx->pc = 0x63E890u;
    // 0x63e890: 0x8fa503d0  lw          $a1, 0x3D0($sp)
    ctx->pc = 0x63e890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 976)));
    // 0x63e894: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63e894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e898: 0x8fa60398  lw          $a2, 0x398($sp)
    ctx->pc = 0x63e898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 920)));
    // 0x63e89c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x63e89cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e8a0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x63e8a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e8a4: 0xc1fe59e  jal         func_7F9678
    ctx->pc = 0x63E8A4u;
    SET_GPR_U32(ctx, 31, 0x63E8ACu);
    ctx->pc = 0x63E8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E8A4u;
    // 0x63e8a8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9678u, 0x63E8A4u, 0x63E8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E8ACu;
label_63e8ac:
    // 0x63e8ac: 0x38430013  xori        $v1, $v0, 0x13
    ctx->pc = 0x63e8acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)19);
    // 0x63e8b0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x63E8B0u;
    {
        const bool branch_taken_0x63e8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E8B0u;
        // 0x63e8b4: 0x43a00b  movn        $s4, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e8b0) {
            ctx->pc = 0x63E8D8u;
            goto label_63e8d8;
        }
    }
    ctx->pc = 0x63E8B8u;
label_63e8b8:
    // 0x63e8b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63e8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e8bc: 0x8fa5041c  lw          $a1, 0x41C($sp)
    ctx->pc = 0x63e8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1052)));
    // 0x63e8c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63e8c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e8c4: 0x25070010  addiu       $a3, $t0, 0x10
    ctx->pc = 0x63e8c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x63e8c8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x63e8c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e8cc: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x63E8CCu;
    SET_GPR_U32(ctx, 31, 0x63E8D4u);
    ctx->pc = 0x63E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E8CCu;
    // 0x63e8d0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x63E8CCu, 0x63E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E8D4u;
label_63e8d4:
    // 0x63e8d4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63e8d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63e8d8:
    // 0x63e8d8: 0x1680002d  bnez        $s4, . + 4 + (0x2D << 2)
    ctx->pc = 0x63E8D8u;
    {
        const bool branch_taken_0x63e8d8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E8D8u;
        // 0x63e8dc: 0x8fa903f8  lw          $t1, 0x3F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e8d8) {
            ctx->pc = 0x63E990u;
            goto label_63e990;
        }
    }
    ctx->pc = 0x63E8E0u;
    // 0x63e8e0: 0x8faa03fc  lw          $t2, 0x3FC($sp)
    ctx->pc = 0x63e8e0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1020)));
    // 0x63e8e4: 0x152a0020  bne         $t1, $t2, . + 4 + (0x20 << 2)
    ctx->pc = 0x63E8E4u;
    {
        const bool branch_taken_0x63e8e4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 10));
        ctx->pc = 0x63E8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E8E4u;
        // 0x63e8e8: 0x8fab03f4  lw          $t3, 0x3F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1012)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e8e4) {
            ctx->pc = 0x63E968u;
            goto label_63e968;
        }
    }
    ctx->pc = 0x63E8ECu;
    // 0x63e8ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63e8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e8f0: 0x8fad03a0  lw          $t5, 0x3A0($sp)
    ctx->pc = 0x63e8f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x63e8f4: 0x28b102b  sltu        $v0, $s4, $t3
    ctx->pc = 0x63e8f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x63e8f8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x63E8F8u;
    {
        const bool branch_taken_0x63e8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E8F8u;
        // 0x63e8fc: 0x8da50000  lw          $a1, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e8f8) {
            ctx->pc = 0x63E94Cu;
            goto label_63e94c;
        }
    }
    ctx->pc = 0x63E900u;
    // 0x63e900: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x63e900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x63e904: 0x1045000e  beq         $v0, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x63E904u;
    {
        const bool branch_taken_0x63e904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x63E908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E904u;
        // 0x63e908: 0x8fa303f4  lw          $v1, 0x3F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1012)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e904) {
            ctx->pc = 0x63E940u;
            goto label_63e940;
        }
    }
    ctx->pc = 0x63E90Cu;
    // 0x63e90c: 0x27a701c0  addiu       $a3, $sp, 0x1C0
    ctx->pc = 0x63e90cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x63e910: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x63e910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e914: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x63e914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_63e918:
    // 0x63e918: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x63e918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x63e91c: 0x8fa203f4  lw          $v0, 0x3F4($sp)
    ctx->pc = 0x63e91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1012)));
    // 0x63e920: 0x82182b  sltu        $v1, $a0, $v0
    ctx->pc = 0x63e920u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63e924: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x63E924u;
    {
        const bool branch_taken_0x63e924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E924u;
        // 0x63e928: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e924) {
            ctx->pc = 0x63E94Cu;
            goto label_63e94c;
        }
    }
    ctx->pc = 0x63E92Cu;
    // 0x63e92c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x63e92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x63e930: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x63e930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63e934: 0x1466fff8  bne         $v1, $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x63E934u;
    {
        const bool branch_taken_0x63e934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x63E938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E934u;
        // 0x63e938: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e934) {
            ctx->pc = 0x63E918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63e918;
        }
    }
    ctx->pc = 0x63E93Cu;
    // 0x63e93c: 0x8fa303f4  lw          $v1, 0x3F4($sp)
    ctx->pc = 0x63e93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1012)));
label_63e940:
    // 0x63e940: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x63e940u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x63e944: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63E944u;
    {
        const bool branch_taken_0x63e944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63e944) {
            ctx->pc = 0x63E968u;
            goto label_63e968;
        }
    }
    ctx->pc = 0x63E94Cu;
label_63e94c:
    // 0x63e94c: 0x8fa403f4  lw          $a0, 0x3F4($sp)
    ctx->pc = 0x63e94cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1012)));
    // 0x63e950: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x63e950u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x63e954: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x63e954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x63e958: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x63e958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x63e95c: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x63e95cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x63e960: 0xafa303f4  sw          $v1, 0x3F4($sp)
    ctx->pc = 0x63e960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1012), GPR_U32(ctx, 3));
    // 0x63e964: 0xac8501c0  sw          $a1, 0x1C0($a0)
    ctx->pc = 0x63e964u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 448), GPR_U32(ctx, 5));
label_63e968:
    // 0x63e968: 0x16800009  bnez        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x63E968u;
    {
        const bool branch_taken_0x63e968 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E968u;
        // 0x63e96c: 0x8fa40384  lw          $a0, 0x384($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e968) {
            ctx->pc = 0x63E990u;
            goto label_63e990;
        }
    }
    ctx->pc = 0x63E970u;
    // 0x63e970: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x63e970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e974: 0x8fa70390  lw          $a3, 0x390($sp)
    ctx->pc = 0x63e974u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x63e978: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x63e978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63e97c:
    // 0x63e97c: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x63E97Cu;
    SET_GPR_U32(ctx, 31, 0x63E984u);
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x63E97Cu, 0x63E984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E984u;
label_63e984:
    // 0x63e984: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63e984u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63e988: 0x1280fdf1  beqz        $s4, . + 4 + (-0x20F << 2)
    ctx->pc = 0x63E988u;
    {
        const bool branch_taken_0x63e988 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E988u;
        // 0x63e98c: 0x93a20380  lbu         $v0, 0x380($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 896)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e988) {
            ctx->pc = 0x63E150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63e150;
        }
    }
    ctx->pc = 0x63E990u;
label_63e990:
    // 0x63e990: 0x8fa503e4  lw          $a1, 0x3E4($sp)
    ctx->pc = 0x63e990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 996)));
    // 0x63e994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63e994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63e998: 0x14a20014  bne         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x63E998u;
    {
        const bool branch_taken_0x63e998 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x63e998) {
            ctx->pc = 0x63E9ECu;
            goto label_63e9ec;
        }
    }
    ctx->pc = 0x63E9A0u;
    // 0x63e9a0: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x63E9A0u;
    {
        const bool branch_taken_0x63e9a0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E9A0u;
        // 0x63e9a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e9a0) {
            ctx->pc = 0x63E9C4u;
            goto label_63e9c4;
        }
    }
    ctx->pc = 0x63E9A8u;
    // 0x63e9a8: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x63e9a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63e9ac: 0x12860005  beq         $s4, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x63E9ACu;
    {
        const bool branch_taken_0x63e9ac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 6));
        ctx->pc = 0x63E9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E9ACu;
        // 0x63e9b0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e9ac) {
            ctx->pc = 0x63E9C4u;
            goto label_63e9c4;
        }
    }
    ctx->pc = 0x63E9B4u;
    // 0x63e9b4: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63E9B4u;
    {
        const bool branch_taken_0x63e9b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x63E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E9B4u;
        // 0x63e9b8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e9b4) {
            ctx->pc = 0x63E9C4u;
            goto label_63e9c4;
        }
    }
    ctx->pc = 0x63E9BCu;
    // 0x63e9bc: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63E9BCu;
    {
        const bool branch_taken_0x63e9bc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x63E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E9BCu;
        // 0x63e9c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e9bc) {
            ctx->pc = 0x63E9CCu;
            goto label_63e9cc;
        }
    }
    ctx->pc = 0x63E9C4u;
label_63e9c4:
    // 0x63e9c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63e9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63e9c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63e9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63e9cc:
    // 0x63e9cc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63E9CCu;
    {
        const bool branch_taken_0x63e9cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x63e9cc) {
            ctx->pc = 0x63E9E4u;
            goto label_63e9e4;
        }
    }
    ctx->pc = 0x63E9D4u;
    // 0x63e9d4: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x63E9D4u;
    SET_GPR_U32(ctx, 31, 0x63E9DCu);
    ctx->pc = 0x63E9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E9D4u;
    // 0x63e9d8: 0x8fa40384  lw          $a0, 0x384($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x63E9D4u, 0x63E9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E9DCu;
label_63e9dc:
    // 0x63e9dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x63E9DCu;
    {
        const bool branch_taken_0x63e9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E9DCu;
        // 0x63e9e0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e9dc) {
            ctx->pc = 0x63E9ECu;
            goto label_63e9ec;
        }
    }
    ctx->pc = 0x63E9E4u;
label_63e9e4:
    // 0x63e9e4: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x63E9E4u;
    SET_GPR_U32(ctx, 31, 0x63E9ECu);
    ctx->pc = 0x63E9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63E9E4u;
    // 0x63e9e8: 0x8fa40384  lw          $a0, 0x384($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x63E9E4u, 0x63E9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63E9ECu;
label_63e9ec:
    // 0x63e9ec: 0x16800012  bnez        $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x63E9ECu;
    {
        const bool branch_taken_0x63e9ec = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63E9ECu;
        // 0x63e9f0: 0x8fa703f8  lw          $a3, 0x3F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63e9ec) {
            ctx->pc = 0x63EA38u;
            goto label_63ea38;
        }
    }
    ctx->pc = 0x63E9F4u;
    // 0x63e9f4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x63e9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x63e9f8: 0x90427a10  lbu         $v0, 0x7A10($v0)
    ctx->pc = 0x63e9f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x907A10u));
    // 0x63e9fc: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x63e9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x63ea00: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x63ea00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x63ea04: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x63ea04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63ea08: 0x1440fd03  bnez        $v0, . + 4 + (-0x2FD << 2)
    ctx->pc = 0x63EA08u;
    {
        const bool branch_taken_0x63ea08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63EA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EA08u;
        // 0x63ea0c: 0xafa303f8  sw          $v1, 0x3F8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1016), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ea08) {
            ctx->pc = 0x63DE18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63de18;
        }
    }
    ctx->pc = 0x63EA10u;
label_63ea10:
    // 0x63ea10: 0x1680000a  bnez        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x63EA10u;
    {
        const bool branch_taken_0x63ea10 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x63EA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EA10u;
        // 0x63ea14: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ea10) {
            ctx->pc = 0x63EA3Cu;
            goto label_63ea3c;
        }
    }
    ctx->pc = 0x63EA18u;
    // 0x63ea18: 0x8fa80388  lw          $t0, 0x388($sp)
    ctx->pc = 0x63ea18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
    // 0x63ea1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63ea1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63ea20: 0x15020006  bne         $t0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x63EA20u;
    {
        const bool branch_taken_0x63ea20 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x63EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EA20u;
        // 0x63ea24: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ea20) {
            ctx->pc = 0x63EA3Cu;
            goto label_63ea3c;
        }
    }
    ctx->pc = 0x63EA28u;
    // 0x63ea28: 0x8fa503f4  lw          $a1, 0x3F4($sp)
    ctx->pc = 0x63ea28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1012)));
    // 0x63ea2c: 0xc18f644  jal         func_63D910
    ctx->pc = 0x63EA2Cu;
    SET_GPR_U32(ctx, 31, 0x63EA34u);
    ctx->pc = 0x63EA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63EA2Cu;
    // 0x63ea30: 0x27a401c0  addiu       $a0, $sp, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D910u, 0x63EA2Cu, 0x63EA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63EA34u;
label_63ea34:
    // 0x63ea34: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x63ea34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63ea38:
    // 0x63ea38: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x63ea38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_63ea3c:
    // 0x63ea3c: 0x7bb004e0  lq          $s0, 0x4E0($sp)
    ctx->pc = 0x63ea3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1248)));
    // 0x63ea40: 0x7bb104d0  lq          $s1, 0x4D0($sp)
    ctx->pc = 0x63ea40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
    // 0x63ea44: 0x7bb204c0  lq          $s2, 0x4C0($sp)
    ctx->pc = 0x63ea44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1216)));
    // 0x63ea48: 0x7bb304b0  lq          $s3, 0x4B0($sp)
    ctx->pc = 0x63ea48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1200)));
    // 0x63ea4c: 0x7bb404a0  lq          $s4, 0x4A0($sp)
    ctx->pc = 0x63ea4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1184)));
    // 0x63ea50: 0x7bb50490  lq          $s5, 0x490($sp)
    ctx->pc = 0x63ea50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x63ea54: 0x7bb60480  lq          $s6, 0x480($sp)
    ctx->pc = 0x63ea54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1152)));
    // 0x63ea58: 0x7bb70470  lq          $s7, 0x470($sp)
    ctx->pc = 0x63ea58u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x63ea5c: 0x7bbe0460  lq          $fp, 0x460($sp)
    ctx->pc = 0x63ea5cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x63ea60: 0xdfbf0450  ld          $ra, 0x450($sp)
    ctx->pc = 0x63ea60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x63ea64: 0x3e00008  jr          $ra
    ctx->pc = 0x63EA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EA64u;
        // 0x63ea68: 0x27bd04f0  addiu       $sp, $sp, 0x4F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1264));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63EA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63EA6Cu;
    // 0x63ea6c: 0x0  nop
    ctx->pc = 0x63ea6cu;
    // NOP
}
