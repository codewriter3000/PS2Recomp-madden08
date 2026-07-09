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

// Function: sub_004BC788
// Address: 0x4bc788 - 0x4bd758
void sub_004BC788_0x4bc788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BC788_0x4bc788");
#endif

    switch (ctx->pc) {
        case 0x4bc7c8u: goto label_4bc7c8;
        case 0x4bc7e8u: goto label_4bc7e8;
        case 0x4bc7f8u: goto label_4bc7f8;
        case 0x4bc808u: goto label_4bc808;
        case 0x4bc814u: goto label_4bc814;
        case 0x4bc824u: goto label_4bc824;
        case 0x4bc834u: goto label_4bc834;
        case 0x4bc840u: goto label_4bc840;
        case 0x4bc85cu: goto label_4bc85c;
        case 0x4bc86cu: goto label_4bc86c;
        case 0x4bc884u: goto label_4bc884;
        case 0x4bc890u: goto label_4bc890;
        case 0x4bc898u: goto label_4bc898;
        case 0x4bc8acu: goto label_4bc8ac;
        case 0x4bc8ccu: goto label_4bc8cc;
        case 0x4bc8f0u: goto label_4bc8f0;
        case 0x4bc8f8u: goto label_4bc8f8;
        case 0x4bc91cu: goto label_4bc91c;
        case 0x4bc924u: goto label_4bc924;
        case 0x4bc964u: goto label_4bc964;
        case 0x4bc99cu: goto label_4bc99c;
        case 0x4bc9c4u: goto label_4bc9c4;
        case 0x4bc9ccu: goto label_4bc9cc;
        case 0x4bc9e0u: goto label_4bc9e0;
        case 0x4bc9f4u: goto label_4bc9f4;
        case 0x4bca10u: goto label_4bca10;
        case 0x4bca30u: goto label_4bca30;
        case 0x4bca38u: goto label_4bca38;
        case 0x4bca4cu: goto label_4bca4c;
        case 0x4bca5cu: goto label_4bca5c;
        case 0x4bca74u: goto label_4bca74;
        case 0x4bcabcu: goto label_4bcabc;
        case 0x4bcadcu: goto label_4bcadc;
        case 0x4bcae4u: goto label_4bcae4;
        case 0x4bcb14u: goto label_4bcb14;
        case 0x4bcb1cu: goto label_4bcb1c;
        case 0x4bcb30u: goto label_4bcb30;
        case 0x4bcb80u: goto label_4bcb80;
        case 0x4bcbacu: goto label_4bcbac;
        case 0x4bcbb4u: goto label_4bcbb4;
        case 0x4bcbc8u: goto label_4bcbc8;
        case 0x4bcbdcu: goto label_4bcbdc;
        case 0x4bcbfcu: goto label_4bcbfc;
        case 0x4bccb0u: goto label_4bccb0;
        case 0x4bccb8u: goto label_4bccb8;
        case 0x4bccc8u: goto label_4bccc8;
        case 0x4bccd8u: goto label_4bccd8;
        case 0x4bcce8u: goto label_4bcce8;
        case 0x4bcd98u: goto label_4bcd98;
        case 0x4bcdb8u: goto label_4bcdb8;
        case 0x4bcdccu: goto label_4bcdcc;
        case 0x4bcde8u: goto label_4bcde8;
        case 0x4bcdf4u: goto label_4bcdf4;
        case 0x4bce04u: goto label_4bce04;
        case 0x4bce18u: goto label_4bce18;
        case 0x4bce5cu: goto label_4bce5c;
        case 0x4bce70u: goto label_4bce70;
        case 0x4bce84u: goto label_4bce84;
        case 0x4bce90u: goto label_4bce90;
        case 0x4bcea8u: goto label_4bcea8;
        case 0x4bcec0u: goto label_4bcec0;
        case 0x4bcf24u: goto label_4bcf24;
        case 0x4bcf44u: goto label_4bcf44;
        case 0x4bcf4cu: goto label_4bcf4c;
        case 0x4bcf80u: goto label_4bcf80;
        case 0x4bcf94u: goto label_4bcf94;
        case 0x4bcfb4u: goto label_4bcfb4;
        case 0x4bcfe0u: goto label_4bcfe0;
        case 0x4bcff0u: goto label_4bcff0;
        case 0x4bd018u: goto label_4bd018;
        case 0x4bd030u: goto label_4bd030;
        case 0x4bd044u: goto label_4bd044;
        case 0x4bd05cu: goto label_4bd05c;
        case 0x4bd080u: goto label_4bd080;
        case 0x4bd09cu: goto label_4bd09c;
        case 0x4bd0b8u: goto label_4bd0b8;
        case 0x4bd0f4u: goto label_4bd0f4;
        case 0x4bd110u: goto label_4bd110;
        case 0x4bd12cu: goto label_4bd12c;
        case 0x4bd160u: goto label_4bd160;
        case 0x4bd194u: goto label_4bd194;
        case 0x4bd1a8u: goto label_4bd1a8;
        case 0x4bd1b8u: goto label_4bd1b8;
        case 0x4bd1f0u: goto label_4bd1f0;
        case 0x4bd200u: goto label_4bd200;
        case 0x4bd228u: goto label_4bd228;
        case 0x4bd244u: goto label_4bd244;
        case 0x4bd254u: goto label_4bd254;
        case 0x4bd2b8u: goto label_4bd2b8;
        case 0x4bd2d0u: goto label_4bd2d0;
        case 0x4bd2dcu: goto label_4bd2dc;
        case 0x4bd338u: goto label_4bd338;
        case 0x4bd354u: goto label_4bd354;
        case 0x4bd364u: goto label_4bd364;
        case 0x4bd3c0u: goto label_4bd3c0;
        case 0x4bd3c8u: goto label_4bd3c8;
        case 0x4bd410u: goto label_4bd410;
        case 0x4bd424u: goto label_4bd424;
        case 0x4bd4a4u: goto label_4bd4a4;
        case 0x4bd4dcu: goto label_4bd4dc;
        case 0x4bd4f0u: goto label_4bd4f0;
        case 0x4bd520u: goto label_4bd520;
        case 0x4bd538u: goto label_4bd538;
        case 0x4bd554u: goto label_4bd554;
        case 0x4bd560u: goto label_4bd560;
        case 0x4bd578u: goto label_4bd578;
        case 0x4bd5f8u: goto label_4bd5f8;
        case 0x4bd608u: goto label_4bd608;
        case 0x4bd61cu: goto label_4bd61c;
        case 0x4bd630u: goto label_4bd630;
        case 0x4bd660u: goto label_4bd660;
        case 0x4bd678u: goto label_4bd678;
        case 0x4bd694u: goto label_4bd694;
        case 0x4bd6acu: goto label_4bd6ac;
        case 0x4bd6d0u: goto label_4bd6d0;
        case 0x4bd6d8u: goto label_4bd6d8;
        default: break;
    }

    ctx->pc = 0x4bc788u;

    // 0x4bc788: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x4bc788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x4bc78c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x4bc78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x4bc790: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x4bc790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x4bc794: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4bc794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc798: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x4bc798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x4bc79c: 0x309500ff  andi        $s5, $a0, 0xFF
    ctx->pc = 0x4bc79cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4bc7a0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x4bc7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x4bc7a4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x4bc7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x4bc7a8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x4bc7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x4bc7ac: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x4bc7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x4bc7b0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x4bc7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x4bc7b4: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x4bc7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x4bc7b8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x4bc7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4bc7bc: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x4bc7bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x4bc7c0: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4BC7C0u;
    SET_GPR_U32(ctx, 31, 0x4BC7C8u);
    ctx->pc = 0x4BC7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC7C0u;
    // 0x4bc7c4: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4BC7C0u, 0x4BC7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC7C8u;
label_4bc7c8:
    // 0x4bc7c8: 0x14400114  bnez        $v0, . + 4 + (0x114 << 2)
    ctx->pc = 0x4BC7C8u;
    {
        const bool branch_taken_0x4bc7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BC7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC7C8u;
        // 0x4bc7cc: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc7c8) {
            ctx->pc = 0x4BCC1Cu;
            goto label_4bcc1c;
        }
    }
    ctx->pc = 0x4BC7D0u;
    // 0x4bc7d0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x4bc7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x4bc7d4: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x4bc7d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x4bc7d8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BC7D8u;
    {
        const bool branch_taken_0x4bc7d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bc7d8) {
            ctx->pc = 0x4BC7F0u;
            goto label_4bc7f0;
        }
    }
    ctx->pc = 0x4BC7E0u;
    // 0x4bc7e0: 0xc105644  jal         func_415910
    ctx->pc = 0x4BC7E0u;
    SET_GPR_U32(ctx, 31, 0x4BC7E8u);
    ctx->pc = 0x415910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415910u, 0x4BC7E0u, 0x4BC7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC7E8u;
label_4bc7e8:
    // 0x4bc7e8: 0x1040010c  beqz        $v0, . + 4 + (0x10C << 2)
    ctx->pc = 0x4BC7E8u;
    {
        const bool branch_taken_0x4bc7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BC7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC7E8u;
        // 0x4bc7ec: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc7e8) {
            ctx->pc = 0x4BCC1Cu;
            goto label_4bcc1c;
        }
    }
    ctx->pc = 0x4BC7F0u;
label_4bc7f0:
    // 0x4bc7f0: 0xc14745a  jal         func_51D168
    ctx->pc = 0x4BC7F0u;
    SET_GPR_U32(ctx, 31, 0x4BC7F8u);
    ctx->pc = 0x4BC7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC7F0u;
    // 0x4bc7f4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x4BC7F0u, 0x4BC7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC7F8u;
label_4bc7f8:
    // 0x4bc7f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4bc7f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc7fc: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x4bc7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4bc800: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4BC800u;
    SET_GPR_U32(ctx, 31, 0x4BC808u);
    ctx->pc = 0x4BC804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC800u;
    // 0x4bc804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4BC800u, 0x4BC808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC808u;
label_4bc808:
    // 0x4bc808: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4bc808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4bc80c: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x4BC80Cu;
    SET_GPR_U32(ctx, 31, 0x4BC814u);
    ctx->pc = 0x4BC810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC80Cu;
    // 0x4bc810: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x4BC80Cu, 0x4BC814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC814u;
label_4bc814:
    // 0x4bc814: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4BC814u;
    {
        const bool branch_taken_0x4bc814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bc814) {
            ctx->pc = 0x4BC818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BC814u;
            // 0x4bc818: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BC838u;
            goto label_4bc838;
        }
    }
    ctx->pc = 0x4BC81Cu;
    // 0x4bc81c: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x4BC81Cu;
    SET_GPR_U32(ctx, 31, 0x4BC824u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x4BC81Cu, 0x4BC824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC824u;
label_4bc824:
    // 0x4bc824: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4bc824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc828: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4bc828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4bc82c: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x4BC82Cu;
    SET_GPR_U32(ctx, 31, 0x4BC834u);
    ctx->pc = 0x4BC830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC82Cu;
    // 0x4bc830: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x4BC82Cu, 0x4BC834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC834u;
label_4bc834:
    // 0x4bc834: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x4bc834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_4bc838:
    // 0x4bc838: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4BC838u;
    SET_GPR_U32(ctx, 31, 0x4BC840u);
    ctx->pc = 0x4BC83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC838u;
    // 0x4bc83c: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4BC838u, 0x4BC840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC840u;
label_4bc840:
    // 0x4bc840: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BC840u;
    {
        const bool branch_taken_0x4bc840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x4bc840) {
            ctx->pc = 0x4BC854u;
            goto label_4bc854;
        }
    }
    ctx->pc = 0x4BC848u;
    // 0x4bc848: 0x8e0200e8  lw          $v0, 0xE8($s0)
    ctx->pc = 0x4bc848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x4bc84c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4bc84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4bc850: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x4bc850u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4bc854:
    // 0x4bc854: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4BC854u;
    SET_GPR_U32(ctx, 31, 0x4BC85Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4BC854u, 0x4BC85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC85Cu;
label_4bc85c:
    // 0x4bc85c: 0x14510007  bne         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BC85Cu;
    {
        const bool branch_taken_0x4bc85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x4bc85c) {
            ctx->pc = 0x4BC87Cu;
            goto label_4bc87c;
        }
    }
    ctx->pc = 0x4BC864u;
    // 0x4bc864: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4BC864u;
    SET_GPR_U32(ctx, 31, 0x4BC86Cu);
    ctx->pc = 0x4BC868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC864u;
    // 0x4bc868: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4BC864u, 0x4BC86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC86Cu;
label_4bc86c:
    // 0x4bc86c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BC86Cu;
    {
        const bool branch_taken_0x4bc86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bc86c) {
            ctx->pc = 0x4BC87Cu;
            goto label_4bc87c;
        }
    }
    ctx->pc = 0x4BC874u;
    // 0x4bc874: 0x124000e9  beqz        $s2, . + 4 + (0xE9 << 2)
    ctx->pc = 0x4BC874u;
    {
        const bool branch_taken_0x4bc874 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BC878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC874u;
        // 0x4bc878: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc874) {
            ctx->pc = 0x4BCC1Cu;
            goto label_4bcc1c;
        }
    }
    ctx->pc = 0x4BC87Cu;
label_4bc87c:
    // 0x4bc87c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4BC87Cu;
    SET_GPR_U32(ctx, 31, 0x4BC884u);
    ctx->pc = 0x4BC880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC87Cu;
    // 0x4bc880: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4BC87Cu, 0x4BC884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC884u;
label_4bc884:
    // 0x4bc884: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x4bc884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x4bc888: 0x241e00ff  addiu       $fp, $zero, 0xFF
    ctx->pc = 0x4bc888u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4bc88c: 0x0  nop
    ctx->pc = 0x4bc88cu;
    // NOP
label_4bc890:
    // 0x4bc890: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4BC890u;
    SET_GPR_U32(ctx, 31, 0x4BC898u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4BC890u, 0x4BC898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC898u;
label_4bc898:
    // 0x4bc898: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4bc898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4bc89c: 0x1443005e  bne         $v0, $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x4BC89Cu;
    {
        const bool branch_taken_0x4bc89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BC8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC89Cu;
        // 0x4bc8a0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc89c) {
            ctx->pc = 0x4BCA18u;
            goto label_4bca18;
        }
    }
    ctx->pc = 0x4BC8A4u;
    // 0x4bc8a4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4BC8A4u;
    SET_GPR_U32(ctx, 31, 0x4BC8ACu);
    ctx->pc = 0x4BC8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC8A4u;
    // 0x4bc8a8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4BC8A4u, 0x4BC8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC8ACu;
label_4bc8ac:
    // 0x4bc8ac: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x4BC8ACu;
    {
        const bool branch_taken_0x4bc8ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BC8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC8ACu;
        // 0x4bc8b0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc8ac) {
            ctx->pc = 0x4BCA18u;
            goto label_4bca18;
        }
    }
    ctx->pc = 0x4BC8B4u;
    // 0x4bc8b4: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x4bc8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x4bc8b8: 0x14530058  bne         $v0, $s3, . + 4 + (0x58 << 2)
    ctx->pc = 0x4BC8B8u;
    {
        const bool branch_taken_0x4bc8b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4BC8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC8B8u;
        // 0x4bc8bc: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc8b8) {
            ctx->pc = 0x4BCA1Cu;
            goto label_4bca1c;
        }
    }
    ctx->pc = 0x4BC8C0u;
    // 0x4bc8c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4bc8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc8c4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4BC8C4u;
    SET_GPR_U32(ctx, 31, 0x4BC8CCu);
    ctx->pc = 0x4BC8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC8C4u;
    // 0x4bc8c8: 0x26770001  addiu       $s7, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4BC8C4u, 0x4BC8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC8CCu;
label_4bc8cc:
    // 0x4bc8cc: 0x105e00cf  beq         $v0, $fp, . + 4 + (0xCF << 2)
    ctx->pc = 0x4BC8CCu;
    {
        const bool branch_taken_0x4bc8cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x4BC8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC8CCu;
        // 0x4bc8d0: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc8cc) {
            ctx->pc = 0x4BCC0Cu;
            goto label_4bcc0c;
        }
    }
    ctx->pc = 0x4BC8D4u;
    // 0x4bc8d4: 0x3c014974  lui         $at, 0x4974
    ctx->pc = 0x4bc8d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18804 << 16));
    // 0x4bc8d8: 0x34212400  ori         $at, $at, 0x2400
    ctx->pc = 0x4bc8d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9216);
    // 0x4bc8dc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bc8dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4bc8e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4bc8e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc8e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4bc8e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc8e8: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x4bc8e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4bc8ec: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x4bc8ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_4bc8f0:
    // 0x4bc8f0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4BC8F0u;
    SET_GPR_U32(ctx, 31, 0x4BC8F8u);
    ctx->pc = 0x4BC8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC8F0u;
    // 0x4bc8f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4BC8F0u, 0x4BC8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC8F8u;
label_4bc8f8:
    // 0x4bc8f8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4bc8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4bc8fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4bc8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc900: 0x90a20008  lbu         $v0, 0x8($a1)
    ctx->pc = 0x4bc900u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4bc904: 0x5454000d  bnel        $v0, $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x4BC904u;
    {
        const bool branch_taken_0x4bc904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x4bc904) {
            ctx->pc = 0x4BC908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BC904u;
            // 0x4bc908: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BC93Cu;
            goto label_4bc93c;
        }
    }
    ctx->pc = 0x4BC90Cu;
    // 0x4bc90c: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x4bc90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x4bc910: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bc910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc914: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BC914u;
    SET_GPR_U32(ctx, 31, 0x4BC91Cu);
    ctx->pc = 0x4BC918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC914u;
    // 0x4bc918: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BC914u, 0x4BC91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC91Cu;
label_4bc91c:
    // 0x4bc91c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4BC91Cu;
    SET_GPR_U32(ctx, 31, 0x4BC924u);
    ctx->pc = 0x4BC920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC91Cu;
    // 0x4bc920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4BC91Cu, 0x4BC924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC924u;
label_4bc924:
    // 0x4bc924: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4bc924u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bc928: 0x0  nop
    ctx->pc = 0x4bc928u;
    // NOP
    // 0x4bc92c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4BC92Cu;
    {
        const bool branch_taken_0x4bc92c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BC930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC92Cu;
        // 0x4bc930: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc92c) {
            ctx->pc = 0x4BC93Cu;
            goto label_4bc93c;
        }
    }
    ctx->pc = 0x4BC934u;
    // 0x4bc934: 0x8fb10044  lw          $s1, 0x44($sp)
    ctx->pc = 0x4bc934u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x4bc938: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4bc938u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_4bc93c:
    // 0x4bc93c: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x4bc93cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4bc940: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x4BC940u;
    {
        const bool branch_taken_0x4bc940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bc940) {
            ctx->pc = 0x4BC944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BC940u;
            // 0x4bc944: 0x324500ff  andi        $a1, $s2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BC8F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bc8f0;
        }
    }
    ctx->pc = 0x4BC948u;
    // 0x4bc948: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x4bc948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x4bc94c: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x4bc94cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x4bc950: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bc950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc954: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4bc954u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bc958: 0xa3b50001  sb          $s5, 0x1($sp)
    ctx->pc = 0x4bc958u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 21));
    // 0x4bc95c: 0xc183d24  jal         func_60F490
    ctx->pc = 0x4BC95Cu;
    SET_GPR_U32(ctx, 31, 0x4BC964u);
    ctx->pc = 0x4BC960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC95Cu;
    // 0x4bc960: 0x34a571c7  ori         $a1, $a1, 0x71C7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x4BC95Cu, 0x4BC964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC964u;
label_4bc964:
    // 0x4bc964: 0x24100050  addiu       $s0, $zero, 0x50
    ctx->pc = 0x4bc964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x4bc968: 0x86260ba0  lh          $a2, 0xBA0($s1)
    ctx->pc = 0x4bc968u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4bc96c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x4bc96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4bc970: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x4bc970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4bc974: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4BC974u;
    {
        const bool branch_taken_0x4bc974 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bc974) {
            ctx->pc = 0x4BC978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BC974u;
            // 0x4bc978: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BC97Cu;
            goto label_4bc97c;
        }
    }
    ctx->pc = 0x4BC97Cu;
label_4bc97c:
    // 0x4bc97c: 0x3c63023  subu        $a2, $fp, $a2
    ctx->pc = 0x4bc97cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 6)));
    // 0x4bc980: 0x82800b  movn        $s0, $a0, $v0
    ctx->pc = 0x4bc980u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x4bc984: 0xc3001a  div         $zero, $a2, $v1
    ctx->pc = 0x4bc984u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4bc988: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bc988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc98c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x4bc98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4bc990: 0x3012  mflo        $a2
    ctx->pc = 0x4bc990u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x4bc994: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4BC994u;
    SET_GPR_U32(ctx, 31, 0x4BC99Cu);
    ctx->pc = 0x4BC998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC994u;
    // 0x4bc998: 0x2068021  addu        $s0, $s0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4BC994u, 0x4BC99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC99Cu;
label_4bc99c:
    // 0x4bc99c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4bc99cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4bc9a0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4bc9a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bc9a4: 0x92220bfc  lbu         $v0, 0xBFC($s1)
    ctx->pc = 0x4bc9a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3068)));
    // 0x4bc9a8: 0x10430099  beq         $v0, $v1, . + 4 + (0x99 << 2)
    ctx->pc = 0x4BC9A8u;
    {
        const bool branch_taken_0x4bc9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BC9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC9A8u;
        // 0x4bc9ac: 0x32f300ff  andi        $s3, $s7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc9a8) {
            ctx->pc = 0x4BCC10u;
            goto label_4bcc10;
        }
    }
    ctx->pc = 0x4BC9B0u;
    // 0x4bc9b0: 0x92220bf8  lbu         $v0, 0xBF8($s1)
    ctx->pc = 0x4bc9b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3064)));
    // 0x4bc9b4: 0x10430097  beq         $v0, $v1, . + 4 + (0x97 << 2)
    ctx->pc = 0x4BC9B4u;
    {
        const bool branch_taken_0x4bc9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BC9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC9B4u;
        // 0x4bc9b8: 0x2e620002  sltiu       $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc9b4) {
            ctx->pc = 0x4BCC14u;
            goto label_4bcc14;
        }
    }
    ctx->pc = 0x4BC9BCu;
    // 0x4bc9bc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4BC9BCu;
    SET_GPR_U32(ctx, 31, 0x4BC9C4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4BC9BCu, 0x4BC9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC9C4u;
label_4bc9c4:
    // 0x4bc9c4: 0xc147494  jal         func_51D250
    ctx->pc = 0x4BC9C4u;
    SET_GPR_U32(ctx, 31, 0x4BC9CCu);
    ctx->pc = 0x4BC9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC9C4u;
    // 0x4bc9c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x4BC9C4u, 0x4BC9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC9CCu;
label_4bc9cc:
    // 0x4bc9cc: 0x511026  xor         $v0, $v0, $s1
    ctx->pc = 0x4bc9ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x4bc9d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4bc9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bc9d4: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x4bc9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x4bc9d8: 0xc12efba  jal         func_4BBEE8
    ctx->pc = 0x4BC9D8u;
    SET_GPR_U32(ctx, 31, 0x4BC9E0u);
    ctx->pc = 0x4BC9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC9D8u;
    // 0x4bc9dc: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BBEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BBEE8u, 0x4BC9D8u, 0x4BC9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC9E0u;
label_4bc9e0:
    // 0x4bc9e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BC9E0u;
    {
        const bool branch_taken_0x4bc9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BC9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC9E0u;
        // 0x4bc9e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc9e0) {
            ctx->pc = 0x4BC9FCu;
            goto label_4bc9fc;
        }
    }
    ctx->pc = 0x4BC9E8u;
    // 0x4bc9e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4bc9e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc9ec: 0xc150044  jal         func_540110
    ctx->pc = 0x4BC9ECu;
    SET_GPR_U32(ctx, 31, 0x4BC9F4u);
    ctx->pc = 0x4BC9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC9ECu;
    // 0x4bc9f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540110u, 0x4BC9ECu, 0x4BC9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC9F4u;
label_4bc9f4:
    // 0x4bc9f4: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x4BC9F4u;
    {
        const bool branch_taken_0x4bc9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BC9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC9F4u;
        // 0x4bc9f8: 0x32f300ff  andi        $s3, $s7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc9f4) {
            ctx->pc = 0x4BCC10u;
            goto label_4bcc10;
        }
    }
    ctx->pc = 0x4BC9FCu;
label_4bc9fc:
    // 0x4bc9fc: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bc9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bca00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bca00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bca04: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4bca04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bca08: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x4BCA08u;
    SET_GPR_U32(ctx, 31, 0x4BCA10u);
    ctx->pc = 0x4BCA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCA08u;
    // 0x4bca0c: 0x27a70044  addiu       $a3, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x4BCA08u, 0x4BCA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCA10u;
label_4bca10:
    // 0x4bca10: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x4BCA10u;
    {
        const bool branch_taken_0x4bca10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCA10u;
        // 0x4bca14: 0x32f300ff  andi        $s3, $s7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bca10) {
            ctx->pc = 0x4BCC10u;
            goto label_4bcc10;
        }
    }
    ctx->pc = 0x4BCA18u;
label_4bca18:
    // 0x4bca18: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x4bca18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_4bca1c:
    // 0x4bca1c: 0x26770001  addiu       $s7, $s3, 0x1
    ctx->pc = 0x4bca1cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4bca20: 0x24160039  addiu       $s6, $zero, 0x39
    ctx->pc = 0x4bca20u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x4bca24: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x4bca24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4bca28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4bca28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bca2c: 0x0  nop
    ctx->pc = 0x4bca2cu;
    // NOP
label_4bca30:
    // 0x4bca30: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4BCA30u;
    SET_GPR_U32(ctx, 31, 0x4BCA38u);
    ctx->pc = 0x4BCA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCA30u;
    // 0x4bca34: 0x324500ff  andi        $a1, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4BCA30u, 0x4BCA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCA38u;
label_4bca38:
    // 0x4bca38: 0x244601b0  addiu       $a2, $v0, 0x1B0
    ctx->pc = 0x4bca38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x4bca3c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4bca3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4bca40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bca40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bca44: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4BCA44u;
    SET_GPR_U32(ctx, 31, 0x4BCA4Cu);
    ctx->pc = 0x4BCA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCA44u;
    // 0x4bca48: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4BCA44u, 0x4BCA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCA4Cu;
label_4bca4c:
    // 0x4bca4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bca4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bca50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bca50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bca54: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BCA54u;
    SET_GPR_U32(ctx, 31, 0x4BCA5Cu);
    ctx->pc = 0x4BCA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCA54u;
    // 0x4bca58: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BCA54u, 0x4BCA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCA5Cu;
label_4bca5c:
    // 0x4bca5c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x4bca5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bca60: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4bca60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bca64: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4BCA64u;
    {
        const bool branch_taken_0x4bca64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BCA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCA64u;
        // 0x4bca68: 0x3c05003c  lui         $a1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bca64) {
            ctx->pc = 0x4BCAA8u;
            goto label_4bcaa8;
        }
    }
    ctx->pc = 0x4BCA6Cu;
    // 0x4bca6c: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x4BCA6Cu;
    SET_GPR_U32(ctx, 31, 0x4BCA74u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x4BCA6Cu, 0x4BCA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCA74u;
label_4bca74:
    // 0x4bca74: 0x5662000c  bnel        $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4BCA74u;
    {
        const bool branch_taken_0x4bca74 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x4bca74) {
            ctx->pc = 0x4BCA78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BCA74u;
            // 0x4bca78: 0x3c05003c  lui         $a1, 0x3C (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BCAA8u;
            goto label_4bcaa8;
        }
    }
    ctx->pc = 0x4BCA7Cu;
    // 0x4bca7c: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x4bca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x4bca80: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x4bca80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x4bca84: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BCA84u;
    {
        const bool branch_taken_0x4bca84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BCA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCA84u;
        // 0x4bca88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bca84) {
            ctx->pc = 0x4BCA9Cu;
            goto label_4bca9c;
        }
    }
    ctx->pc = 0x4BCA8Cu;
    // 0x4bca8c: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x4bca8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x4bca90: 0xa3b50001  sb          $s5, 0x1($sp)
    ctx->pc = 0x4bca90u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 21));
    // 0x4bca94: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4BCA94u;
    {
        const bool branch_taken_0x4bca94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCA94u;
        // 0x4bca98: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bca94) {
            ctx->pc = 0x4BCB84u;
            goto label_4bcb84;
        }
    }
    ctx->pc = 0x4BCA9Cu;
label_4bca9c:
    // 0x4bca9c: 0xa3b60000  sb          $s6, 0x0($sp)
    ctx->pc = 0x4bca9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 22));
    // 0x4bcaa0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x4BCAA0u;
    {
        const bool branch_taken_0x4bcaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCAA0u;
        // 0x4bcaa4: 0xa3b50001  sb          $s5, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcaa0) {
            ctx->pc = 0x4BCB84u;
            goto label_4bcb84;
        }
    }
    ctx->pc = 0x4BCAA8u;
label_4bcaa8:
    // 0x4bcaa8: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x4bcaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x4bcaac: 0xa3b60000  sb          $s6, 0x0($sp)
    ctx->pc = 0x4bcaacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 22));
    // 0x4bcab0: 0x34a571c7  ori         $a1, $a1, 0x71C7
    ctx->pc = 0x4bcab0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29127);
    // 0x4bcab4: 0xc183d24  jal         func_60F490
    ctx->pc = 0x4BCAB4u;
    SET_GPR_U32(ctx, 31, 0x4BCABCu);
    ctx->pc = 0x4BCAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCAB4u;
    // 0x4bcab8: 0xa3b50001  sb          $s5, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x4BCAB4u, 0x4BCABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCABCu;
label_4bcabc:
    // 0x4bcabc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BCABCu;
    {
        const bool branch_taken_0x4bcabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BCAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCABCu;
        // 0x4bcac0: 0x2410000f  addiu       $s0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcabc) {
            ctx->pc = 0x4BCAD4u;
            goto label_4bcad4;
        }
    }
    ctx->pc = 0x4BCAC4u;
    // 0x4bcac4: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x4bcac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x4bcac8: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x4bcac8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x4bcacc: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4BCACCu;
    {
        const bool branch_taken_0x4bcacc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bcacc) {
            ctx->pc = 0x4BCAD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BCACCu;
            // 0x4bcad0: 0x24100050  addiu       $s0, $zero, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BCAD4u;
            goto label_4bcad4;
        }
    }
    ctx->pc = 0x4BCAD4u;
label_4bcad4:
    // 0x4bcad4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4BCAD4u;
    SET_GPR_U32(ctx, 31, 0x4BCADCu);
    ctx->pc = 0x4BCAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCAD4u;
    // 0x4bcad8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4BCAD4u, 0x4BCADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCADCu;
label_4bcadc:
    // 0x4bcadc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4BCADCu;
    SET_GPR_U32(ctx, 31, 0x4BCAE4u);
    ctx->pc = 0x4BCAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCADCu;
    // 0x4bcae0: 0x46000300  add.s       $f12, $f0, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4BCADCu, 0x4BCAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCAE4u;
label_4bcae4:
    // 0x4bcae4: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x4bcae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x4bcae8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4bcae8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4bcaec: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4BCAECu;
    {
        const bool branch_taken_0x4bcaec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bcaec) {
            ctx->pc = 0x4BCAF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BCAECu;
            // 0x4bcaf0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BCAF4u;
            goto label_4bcaf4;
        }
    }
    ctx->pc = 0x4BCAF4u;
label_4bcaf4:
    // 0x4bcaf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bcaf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcaf8: 0x84620ba0  lh          $v0, 0xBA0($v1)
    ctx->pc = 0x4bcaf8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2976)));
    // 0x4bcafc: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x4bcafcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4bcb00: 0x3c21023  subu        $v0, $fp, $v0
    ctx->pc = 0x4bcb00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4bcb04: 0x54001a  div         $zero, $v0, $s4
    ctx->pc = 0x4bcb04u;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4bcb08: 0x1012  mflo        $v0
    ctx->pc = 0x4bcb08u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4bcb0c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4BCB0Cu;
    SET_GPR_U32(ctx, 31, 0x4BCB14u);
    ctx->pc = 0x4BCB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCB0Cu;
    // 0x4bcb10: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4BCB0Cu, 0x4BCB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCB14u;
label_4bcb14:
    // 0x4bcb14: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4BCB14u;
    SET_GPR_U32(ctx, 31, 0x4BCB1Cu);
    ctx->pc = 0x4BCB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCB14u;
    // 0x4bcb18: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4BCB14u, 0x4BCB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCB1Cu;
label_4bcb1c:
    // 0x4bcb1c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4bcb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4bcb20: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4BCB20u;
    {
        const bool branch_taken_0x4bcb20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BCB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCB20u;
        // 0x4bcb24: 0x8fa30044  lw          $v1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcb20) {
            ctx->pc = 0x4BCB88u;
            goto label_4bcb88;
        }
    }
    ctx->pc = 0x4BCB28u;
    // 0x4bcb28: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x4BCB28u;
    SET_GPR_U32(ctx, 31, 0x4BCB30u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x4BCB28u, 0x4BCB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCB30u;
label_4bcb30:
    // 0x4bcb30: 0x16620015  bne         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4BCB30u;
    {
        const bool branch_taken_0x4bcb30 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BCB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCB30u;
        // 0x4bcb34: 0x8fa30044  lw          $v1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcb30) {
            ctx->pc = 0x4BCB88u;
            goto label_4bcb88;
        }
    }
    ctx->pc = 0x4BCB38u;
    // 0x4bcb38: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BCB38u;
    {
        const bool branch_taken_0x4bcb38 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x4BCB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCB38u;
        // 0x4bcb3c: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcb38) {
            ctx->pc = 0x4BCB54u;
            goto label_4bcb54;
        }
    }
    ctx->pc = 0x4BCB40u;
    // 0x4bcb40: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x4bcb40u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bcb44: 0x0  nop
    ctx->pc = 0x4bcb44u;
    // NOP
    // 0x4bcb48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4bcb48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4bcb4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4BCB4Cu;
    {
        const bool branch_taken_0x4bcb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bcb4c) {
            ctx->pc = 0x4BCB6Cu;
            goto label_4bcb6c;
        }
    }
    ctx->pc = 0x4BCB54u;
label_4bcb54:
    // 0x4bcb54: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x4bcb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x4bcb58: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4bcb58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4bcb5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4bcb5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bcb60: 0x0  nop
    ctx->pc = 0x4bcb60u;
    // NOP
    // 0x4bcb64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4bcb64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4bcb68: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4bcb68u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_4bcb6c:
    // 0x4bcb6c: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x4bcb6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x4bcb70: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4bcb70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4bcb74: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bcb74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bcb78: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4BCB78u;
    SET_GPR_U32(ctx, 31, 0x4BCB80u);
    ctx->pc = 0x4BCB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCB78u;
    // 0x4bcb7c: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4BCB78u, 0x4BCB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCB80u;
label_4bcb80:
    // 0x4bcb80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4bcb80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4bcb84:
    // 0x4bcb84: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x4bcb84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_4bcb88:
    // 0x4bcb88: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x4bcb88u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bcb8c: 0x90620bfc  lbu         $v0, 0xBFC($v1)
    ctx->pc = 0x4bcb8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3068)));
    // 0x4bcb90: 0x5044001b  beql        $v0, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4BCB90u;
    {
        const bool branch_taken_0x4bcb90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x4bcb90) {
            ctx->pc = 0x4BCB94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BCB90u;
            // 0x4bcb94: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BCC00u;
            goto label_4bcc00;
        }
    }
    ctx->pc = 0x4BCB98u;
    // 0x4bcb98: 0x90620bf8  lbu         $v0, 0xBF8($v1)
    ctx->pc = 0x4bcb98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3064)));
    // 0x4bcb9c: 0x50440018  beql        $v0, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4BCB9Cu;
    {
        const bool branch_taken_0x4bcb9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x4bcb9c) {
            ctx->pc = 0x4BCBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BCB9Cu;
            // 0x4bcba0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BCC00u;
            goto label_4bcc00;
        }
    }
    ctx->pc = 0x4BCBA4u;
    // 0x4bcba4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4BCBA4u;
    SET_GPR_U32(ctx, 31, 0x4BCBACu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4BCBA4u, 0x4BCBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCBACu;
label_4bcbac:
    // 0x4bcbac: 0xc147494  jal         func_51D250
    ctx->pc = 0x4BCBACu;
    SET_GPR_U32(ctx, 31, 0x4BCBB4u);
    ctx->pc = 0x4BCBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCBACu;
    // 0x4bcbb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x4BCBACu, 0x4BCBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCBB4u;
label_4bcbb4:
    // 0x4bcbb4: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x4bcbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x4bcbb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4bcbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bcbbc: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x4bcbbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x4bcbc0: 0xc12efba  jal         func_4BBEE8
    ctx->pc = 0x4BCBC0u;
    SET_GPR_U32(ctx, 31, 0x4BCBC8u);
    ctx->pc = 0x4BCBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCBC0u;
    // 0x4bcbc4: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BBEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BBEE8u, 0x4BCBC0u, 0x4BCBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCBC8u;
label_4bcbc8:
    // 0x4bcbc8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BCBC8u;
    {
        const bool branch_taken_0x4bcbc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCBC8u;
        // 0x4bcbcc: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcbc8) {
            ctx->pc = 0x4BCBE4u;
            goto label_4bcbe4;
        }
    }
    ctx->pc = 0x4BCBD0u;
    // 0x4bcbd0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4bcbd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcbd4: 0xc150044  jal         func_540110
    ctx->pc = 0x4BCBD4u;
    SET_GPR_U32(ctx, 31, 0x4BCBDCu);
    ctx->pc = 0x4BCBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCBD4u;
    // 0x4bcbd8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540110u, 0x4BCBD4u, 0x4BCBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCBDCu;
label_4bcbdc:
    // 0x4bcbdc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4BCBDCu;
    {
        const bool branch_taken_0x4bcbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCBDCu;
        // 0x4bcbe0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcbdc) {
            ctx->pc = 0x4BCC00u;
            goto label_4bcc00;
        }
    }
    ctx->pc = 0x4BCBE4u;
label_4bcbe4:
    // 0x4bcbe4: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x4bcbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x4bcbe8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bcbe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcbec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4bcbecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcbf0: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x4bcbf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x4bcbf4: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x4BCBF4u;
    SET_GPR_U32(ctx, 31, 0x4BCBFCu);
    ctx->pc = 0x4BCBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCBF4u;
    // 0x4bcbf8: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x4BCBF4u, 0x4BCBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCBFCu;
label_4bcbfc:
    // 0x4bcbfc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4bcbfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4bcc00:
    // 0x4bcc00: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x4bcc00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4bcc04: 0x1440ff8a  bnez        $v0, . + 4 + (-0x76 << 2)
    ctx->pc = 0x4BCC04u;
    {
        const bool branch_taken_0x4bcc04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BCC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCC04u;
        // 0x4bcc08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcc04) {
            ctx->pc = 0x4BCA30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bca30;
        }
    }
    ctx->pc = 0x4BCC0Cu;
label_4bcc0c:
    // 0x4bcc0c: 0x32f300ff  andi        $s3, $s7, 0xFF
    ctx->pc = 0x4bcc0cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
label_4bcc10:
    // 0x4bcc10: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x4bcc10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_4bcc14:
    // 0x4bcc14: 0x1440ff1e  bnez        $v0, . + 4 + (-0xE2 << 2)
    ctx->pc = 0x4BCC14u;
    {
        const bool branch_taken_0x4bcc14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BCC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCC14u;
        // 0x4bcc18: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcc14) {
            ctx->pc = 0x4BC890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bc890;
        }
    }
    ctx->pc = 0x4BCC1Cu;
label_4bcc1c:
    // 0x4bcc1c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x4bcc1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4bcc20: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x4bcc20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4bcc24: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x4bcc24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4bcc28: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x4bcc28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4bcc2c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x4bcc2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4bcc30: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x4bcc30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4bcc34: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x4bcc34u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4bcc38: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x4bcc38u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4bcc3c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4bcc3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4bcc40: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x4bcc40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4bcc44: 0x3e00008  jr          $ra
    ctx->pc = 0x4BCC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BCC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCC44u;
        // 0x4bcc48: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BCC44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BCC4Cu;
    // 0x4bcc4c: 0x0  nop
    ctx->pc = 0x4bcc4cu;
    // NOP
    // 0x4bcc50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4bcc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4bcc54: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4bcc54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bcc58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4bcc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4bcc5c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x4bcc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4bcc60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4bcc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4bcc64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4bcc64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcc68: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4bcc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4bcc6c: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4bcc6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4bcc70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bcc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bcc74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4bcc74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bcc78: 0xa6420038  sh          $v0, 0x38($s2)
    ctx->pc = 0x4bcc78u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x4bcc7c: 0xa243003e  sb          $v1, 0x3E($s2)
    ctx->pc = 0x4bcc7cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 62), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bcc80: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x4bcc80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x4bcc84: 0xa240003a  sb          $zero, 0x3A($s2)
    ctx->pc = 0x4bcc84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 58), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bcc88: 0xa240003b  sb          $zero, 0x3B($s2)
    ctx->pc = 0x4bcc88u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 59), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bcc8c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4bcc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bcc90: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4bcc90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4bcc94: 0xa243003c  sb          $v1, 0x3C($s2)
    ctx->pc = 0x4bcc94u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 60), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bcc98: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4bcc98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4bcc9c: 0x14440013  bne         $v0, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4BCC9Cu;
    {
        const bool branch_taken_0x4bcc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4BCCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCC9Cu;
        // 0x4bcca0: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcc9c) {
            ctx->pc = 0x4BCCECu;
            goto label_4bccec;
        }
    }
    ctx->pc = 0x4BCCA4u;
    // 0x4bcca4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bcca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcca8: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4BCCA8u;
    SET_GPR_U32(ctx, 31, 0x4BCCB0u);
    ctx->pc = 0x4BCCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCCA8u;
    // 0x4bccac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4BCCA8u, 0x4BCCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCCB0u;
label_4bccb0:
    // 0x4bccb0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4BCCB0u;
    SET_GPR_U32(ctx, 31, 0x4BCCB8u);
    ctx->pc = 0x4BCCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCCB0u;
    // 0x4bccb4: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4BCCB0u, 0x4BCCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCCB8u;
label_4bccb8:
    // 0x4bccb8: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BCCB8u;
    {
        const bool branch_taken_0x4bccb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4bccb8) {
            ctx->pc = 0x4BCCD0u;
            goto label_4bccd0;
        }
    }
    ctx->pc = 0x4BCCC0u;
    // 0x4bccc0: 0xc18165c  jal         func_605970
    ctx->pc = 0x4BCCC0u;
    SET_GPR_U32(ctx, 31, 0x4BCCC8u);
    ctx->pc = 0x4BCCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCCC0u;
    // 0x4bccc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4BCCC0u, 0x4BCCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCCC8u;
label_4bccc8:
    // 0x4bccc8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4BCCC8u;
    {
        const bool branch_taken_0x4bccc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCCC8u;
        // 0x4bcccc: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bccc8) {
            ctx->pc = 0x4BCCECu;
            goto label_4bccec;
        }
    }
    ctx->pc = 0x4BCCD0u;
label_4bccd0:
    // 0x4bccd0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4BCCD0u;
    SET_GPR_U32(ctx, 31, 0x4BCCD8u);
    ctx->pc = 0x4BCCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCCD0u;
    // 0x4bccd4: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4BCCD0u, 0x4BCCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCCD8u;
label_4bccd8:
    // 0x4bccd8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BCCD8u;
    {
        const bool branch_taken_0x4bccd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bccd8) {
            ctx->pc = 0x4BCCDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BCCD8u;
            // 0x4bccdc: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BCCECu;
            goto label_4bccec;
        }
    }
    ctx->pc = 0x4BCCE0u;
    // 0x4bcce0: 0xc18165c  jal         func_605970
    ctx->pc = 0x4BCCE0u;
    SET_GPR_U32(ctx, 31, 0x4BCCE8u);
    ctx->pc = 0x4BCCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCCE0u;
    // 0x4bcce4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4BCCE0u, 0x4BCCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCCE8u;
label_4bcce8:
    // 0x4bcce8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x4bcce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_4bccec:
    // 0x4bccec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x4bccecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4bccf0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4bccf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4bccf4: 0xa243003d  sb          $v1, 0x3D($s2)
    ctx->pc = 0x4bccf4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 61), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bccf8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4bccf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x4bccfc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4bccfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bcd00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bcd00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcd04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4bcd04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bcd08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4bcd08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bcd0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bcd0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bcd10: 0x3e00008  jr          $ra
    ctx->pc = 0x4BCD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BCD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCD10u;
        // 0x4bcd14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BCD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BCD18u;
    // 0x4bcd18: 0x24840150  addiu       $a0, $a0, 0x150
    ctx->pc = 0x4bcd18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4bcd1c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4bcd1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bcd20: 0x94820038  lhu         $v0, 0x38($a0)
    ctx->pc = 0x4bcd20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x4bcd24: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BCD24u;
    {
        const bool branch_taken_0x4bcd24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BCD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCD24u;
        // 0x4bcd28: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcd24) {
            ctx->pc = 0x4BCD34u;
            goto label_4bcd34;
        }
    }
    ctx->pc = 0x4BCD2Cu;
    // 0x4bcd2c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BCD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BCD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCD2Cu;
        // 0x4bcd30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BCD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BCD34u;
label_4bcd34:
    // 0x4bcd34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bcd34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcd38: 0x3e00008  jr          $ra
    ctx->pc = 0x4BCD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BCD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCD38u;
        // 0x4bcd3c: 0xa083003a  sb          $v1, 0x3A($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 58), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BCD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BCD40u;
    // 0x4bcd40: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x4bcd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x4bcd44: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4bcd44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4bcd48: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x4bcd48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x4bcd4c: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x4bcd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x4bcd50: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x4bcd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x4bcd54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4bcd54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcd58: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x4bcd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x4bcd5c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x4bcd5cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcd60: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x4bcd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x4bcd64: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x4bcd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x4bcd68: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x4bcd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x4bcd6c: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x4bcd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x4bcd70: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x4bcd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x4bcd74: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x4bcd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x4bcd78: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x4bcd78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x4bcd7c: 0xe7b60140  swc1        $f22, 0x140($sp)
    ctx->pc = 0x4bcd7cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x4bcd80: 0xe7b50138  swc1        $f21, 0x138($sp)
    ctx->pc = 0x4bcd80u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x4bcd84: 0xe7b40130  swc1        $f20, 0x130($sp)
    ctx->pc = 0x4bcd84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x4bcd88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BCD88u;
    {
        const bool branch_taken_0x4bcd88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCD88u;
        // 0x4bcd8c: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcd88) {
            ctx->pc = 0x4BCDA0u;
            goto label_4bcda0;
        }
    }
    ctx->pc = 0x4BCD90u;
    // 0x4bcd90: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4BCD90u;
    SET_GPR_U32(ctx, 31, 0x4BCD98u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4BCD90u, 0x4BCD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCD98u;
label_4bcd98:
    // 0x4bcd98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4BCD98u;
    {
        const bool branch_taken_0x4bcd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCD98u;
        // 0x4bcd9c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcd98) {
            ctx->pc = 0x4BCDA8u;
            goto label_4bcda8;
        }
    }
    ctx->pc = 0x4BCDA0u;
label_4bcda0:
    // 0x4bcda0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bcda0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcda4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4bcda4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4bcda8:
    // 0x4bcda8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BCDA8u;
    {
        const bool branch_taken_0x4bcda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bcda8) {
            ctx->pc = 0x4BCDC4u;
            goto label_4bcdc4;
        }
    }
    ctx->pc = 0x4BCDB0u;
    // 0x4bcdb0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BCDB0u;
    SET_GPR_U32(ctx, 31, 0x4BCDB8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BCDB0u, 0x4BCDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCDB8u;
label_4bcdb8:
    // 0x4bcdb8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x4bcdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4bcdbc: 0x10430256  beq         $v0, $v1, . + 4 + (0x256 << 2)
    ctx->pc = 0x4BCDBCu;
    {
        const bool branch_taken_0x4bcdbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BCDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCDBCu;
        // 0x4bcdc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcdbc) {
            ctx->pc = 0x4BD718u;
            goto label_4bd718;
        }
    }
    ctx->pc = 0x4BCDC4u;
label_4bcdc4:
    // 0x4bcdc4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BCDC4u;
    SET_GPR_U32(ctx, 31, 0x4BCDCCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BCDC4u, 0x4BCDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCDCCu;
label_4bcdcc:
    // 0x4bcdcc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4bcdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4bcdd0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BCDD0u;
    {
        const bool branch_taken_0x4bcdd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BCDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCDD0u;
        // 0x4bcdd4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcdd0) {
            ctx->pc = 0x4BCDE0u;
            goto label_4bcde0;
        }
    }
    ctx->pc = 0x4BCDD8u;
    // 0x4bcdd8: 0x1000024f  b           . + 4 + (0x24F << 2)
    ctx->pc = 0x4BCDD8u;
    {
        const bool branch_taken_0x4bcdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCDD8u;
        // 0x4bcddc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcdd8) {
            ctx->pc = 0x4BD718u;
            goto label_4bd718;
        }
    }
    ctx->pc = 0x4BCDE0u;
label_4bcde0:
    // 0x4bcde0: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4BCDE0u;
    SET_GPR_U32(ctx, 31, 0x4BCDE8u);
    ctx->pc = 0x4BCDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCDE0u;
    // 0x4bcde4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4BCDE0u, 0x4BCDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCDE8u;
label_4bcde8:
    // 0x4bcde8: 0x26330150  addiu       $s3, $s1, 0x150
    ctx->pc = 0x4bcde8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4bcdec: 0xc14745a  jal         func_51D168
    ctx->pc = 0x4BCDECu;
    SET_GPR_U32(ctx, 31, 0x4BCDF4u);
    ctx->pc = 0x4BCDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCDECu;
    // 0x4bcdf0: 0x9264003c  lbu         $a0, 0x3C($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x4BCDECu, 0x4BCDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCDF4u;
label_4bcdf4:
    // 0x4bcdf4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4bcdf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcdf8: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x4bcdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4bcdfc: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4BCDFCu;
    SET_GPR_U32(ctx, 31, 0x4BCE04u);
    ctx->pc = 0x4BCE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCDFCu;
    // 0x4bce00: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4BCDFCu, 0x4BCE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCE04u;
label_4bce04:
    // 0x4bce04: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4bce04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4bce08: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4bce08u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bce0c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x4bce0cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bce10: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4BCE10u;
    SET_GPR_U32(ctx, 31, 0x4BCE18u);
    ctx->pc = 0x4BCE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCE10u;
    // 0x4bce14: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4BCE10u, 0x4BCE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCE18u;
label_4bce18:
    // 0x4bce18: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x4bce18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bce1c: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x4bce1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x4bce20: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4bce20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4bce24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bce24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bce28: 0x0  nop
    ctx->pc = 0x4bce28u;
    // NOP
    // 0x4bce2c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4bce2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bce30: 0x0  nop
    ctx->pc = 0x4bce30u;
    // NOP
    // 0x4bce34: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4BCE34u;
    {
        const bool branch_taken_0x4bce34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BCE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCE34u;
        // 0x4bce38: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bce34) {
            ctx->pc = 0x4BCE64u;
            goto label_4bce64;
        }
    }
    ctx->pc = 0x4BCE3Cu;
    // 0x4bce3c: 0x3c014029  lui         $at, 0x4029
    ctx->pc = 0x4bce3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16425 << 16));
    // 0x4bce40: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4bce40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4bce44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bce44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bce48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bce48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bce4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4bce4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bce50: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4bce50u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4bce54: 0xc14807e  jal         func_5201F8
    ctx->pc = 0x4BCE54u;
    SET_GPR_U32(ctx, 31, 0x4BCE5Cu);
    ctx->pc = 0x4BCE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCE54u;
    // 0x4bce58: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201F8u, 0x4BCE54u, 0x4BCE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCE5Cu;
label_4bce5c:
    // 0x4bce5c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4BCE5Cu;
    {
        const bool branch_taken_0x4bce5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCE5Cu;
        // 0x4bce60: 0x96630038  lhu         $v1, 0x38($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bce5c) {
            ctx->pc = 0x4BCEACu;
            goto label_4bceac;
        }
    }
    ctx->pc = 0x4BCE64u;
label_4bce64:
    // 0x4bce64: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x4bce64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4bce68: 0xc147552  jal         func_51D548
    ctx->pc = 0x4BCE68u;
    SET_GPR_U32(ctx, 31, 0x4BCE70u);
    ctx->pc = 0x4BCE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCE68u;
    // 0x4bce6c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4BCE68u, 0x4BCE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCE70u;
label_4bce70:
    // 0x4bce70: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4bce70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bce74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4bce74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bce78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bce78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bce7c: 0xc14807e  jal         func_5201F8
    ctx->pc = 0x4BCE7Cu;
    SET_GPR_U32(ctx, 31, 0x4BCE84u);
    ctx->pc = 0x4BCE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCE7Cu;
    // 0x4bce80: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201F8u, 0x4BCE7Cu, 0x4BCE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCE84u;
label_4bce84:
    // 0x4bce84: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4bce84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bce88: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x4BCE88u;
    SET_GPR_U32(ctx, 31, 0x4BCE90u);
    ctx->pc = 0x4BCE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCE88u;
    // 0x4bce8c: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x4BCE88u, 0x4BCE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCE90u;
label_4bce90:
    // 0x4bce90: 0xc78c8c10  lwc1        $f12, -0x73F0($gp)
    ctx->pc = 0x4bce90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937616)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bce94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bce94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bce98: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x4bce98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x4bce9c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4bce9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcea0: 0xc12efc0  jal         func_4BBF00
    ctx->pc = 0x4BCEA0u;
    SET_GPR_U32(ctx, 31, 0x4BCEA8u);
    ctx->pc = 0x4BCEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCEA0u;
    // 0x4bcea4: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BBF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BBF00u, 0x4BCEA0u, 0x4BCEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCEA8u;
label_4bcea8:
    // 0x4bcea8: 0x96630038  lhu         $v1, 0x38($s3)
    ctx->pc = 0x4bcea8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 56)));
label_4bceac:
    // 0x4bceac: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4bceacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bceb0: 0x106200bf  beq         $v1, $v0, . + 4 + (0xBF << 2)
    ctx->pc = 0x4BCEB0u;
    {
        const bool branch_taken_0x4bceb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BCEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCEB0u;
        // 0x4bceb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bceb0) {
            ctx->pc = 0x4BD1B0u;
            goto label_4bd1b0;
        }
    }
    ctx->pc = 0x4BCEB8u;
    // 0x4bceb8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BCEB8u;
    SET_GPR_U32(ctx, 31, 0x4BCEC0u);
    ctx->pc = 0x4BCEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCEB8u;
    // 0x4bcebc: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BCEB8u, 0x4BCEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCEC0u;
label_4bcec0:
    // 0x4bcec0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4bcec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bcec4: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x4bcec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x4bcec8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BCEC8u;
    {
        const bool branch_taken_0x4bcec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BCECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCEC8u;
        // 0x4bcecc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcec8) {
            ctx->pc = 0x4BCED8u;
            goto label_4bced8;
        }
    }
    ctx->pc = 0x4BCED0u;
    // 0x4bced0: 0x10000210  b           . + 4 + (0x210 << 2)
    ctx->pc = 0x4BCED0u;
    {
        const bool branch_taken_0x4bced0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCED0u;
        // 0x4bced4: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bced0) {
            ctx->pc = 0x4BD714u;
            goto label_4bd714;
        }
    }
    ctx->pc = 0x4BCED8u;
label_4bced8:
    // 0x4bced8: 0x56c20078  bnel        $s6, $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x4BCED8u;
    {
        const bool branch_taken_0x4bced8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x4bced8) {
            ctx->pc = 0x4BCEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BCED8u;
            // 0x4bcedc: 0x92230009  lbu         $v1, 0x9($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD0BCu;
            goto label_4bd0bc;
        }
    }
    ctx->pc = 0x4BCEE0u;
    // 0x4bcee0: 0xc6610028  lwc1        $f1, 0x28($s3)
    ctx->pc = 0x4bcee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bcee4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bcee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bcee8: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4bcee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4bceec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4bceecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bcef0: 0x46160841  sub.s       $f1, $f1, $f22
    ctx->pc = 0x4bcef0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[22]);
    // 0x4bcef4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4bcef4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bcef8: 0x0  nop
    ctx->pc = 0x4bcef8u;
    // NOP
    // 0x4bcefc: 0x4500003a  bc1f        . + 4 + (0x3A << 2)
    ctx->pc = 0x4BCEFCu;
    {
        const bool branch_taken_0x4bcefc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BCF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCEFCu;
        // 0x4bcf00: 0xe6610028  swc1        $f1, 0x28($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcefc) {
            ctx->pc = 0x4BCFE8u;
            goto label_4bcfe8;
        }
    }
    ctx->pc = 0x4BCF04u;
    // 0x4bcf04: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4bcf04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4bcf08: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bcf08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4bcf0c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4bcf0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4bcf10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bcf10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcf14: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4bcf14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcf18: 0x46140b28  max.s       $f12, $f1, $f20
    ctx->pc = 0x4bcf18u;
    ctx->f[12] = std::max(ctx->f[1], ctx->f[20]);
    // 0x4bcf1c: 0xc12efc0  jal         func_4BBF00
    ctx->pc = 0x4BCF1Cu;
    SET_GPR_U32(ctx, 31, 0x4BCF24u);
    ctx->pc = 0x4BCF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCF1Cu;
    // 0x4bcf20: 0x2675001c  addiu       $s5, $s3, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BBF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BBF00u, 0x4BCF1Cu, 0x4BCF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCF24u;
label_4bcf24:
    // 0x4bcf24: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4bcf24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4bcf28: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4bcf28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4bcf2c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4bcf2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4bcf30: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x4bcf30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4bcf34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4bcf34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcf38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bcf38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcf3c: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4BCF3Cu;
    SET_GPR_U32(ctx, 31, 0x4BCF44u);
    ctx->pc = 0x4BCF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCF3Cu;
    // 0x4bcf40: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4BCF3Cu, 0x4BCF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCF44u;
label_4bcf44:
    // 0x4bcf44: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4BCF44u;
    SET_GPR_U32(ctx, 31, 0x4BCF4Cu);
    ctx->pc = 0x4BCF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCF44u;
    // 0x4bcf48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4BCF44u, 0x4BCF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCF4Cu;
label_4bcf4c:
    // 0x4bcf4c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x4bcf4cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x4bcf50: 0x4601a834  c.lt.s      $f21, $f1
    ctx->pc = 0x4bcf50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bcf54: 0x0  nop
    ctx->pc = 0x4bcf54u;
    // NOP
    // 0x4bcf58: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4BCF58u;
    {
        const bool branch_taken_0x4bcf58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BCF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCF58u;
        // 0x4bcf5c: 0xe7a00084  swc1        $f0, 0x84($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcf58) {
            ctx->pc = 0x4BCF9Cu;
            goto label_4bcf9c;
        }
    }
    ctx->pc = 0x4BCF60u;
    // 0x4bcf60: 0xc66c0028  lwc1        $f12, 0x28($s3)
    ctx->pc = 0x4bcf60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bcf64: 0x26700010  addiu       $s0, $s3, 0x10
    ctx->pc = 0x4bcf64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x4bcf68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bcf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcf6c: 0x46146328  max.s       $f12, $f12, $f20
    ctx->pc = 0x4bcf6cu;
    ctx->f[12] = std::max(ctx->f[12], ctx->f[20]);
    // 0x4bcf70: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x4bcf70u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x4bcf74: 0x460cab03  div.s       $f12, $f21, $f12
    ctx->pc = 0x4bcf74u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[12] = ctx->f[21] / ctx->f[12];
    // 0x4bcf78: 0xc1fce1c  jal         func_7F3870
    ctx->pc = 0x4BCF78u;
    SET_GPR_U32(ctx, 31, 0x4BCF80u);
    ctx->pc = 0x4BCF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCF78u;
    // 0x4bcf7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3870u, 0x4BCF78u, 0x4BCF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCF80u;
label_4bcf80:
    // 0x4bcf80: 0xc7ac0084  lwc1        $f12, 0x84($sp)
    ctx->pc = 0x4bcf80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bcf84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4bcf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcf88: 0x460cab03  div.s       $f12, $f21, $f12
    ctx->pc = 0x4bcf88u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[12] = ctx->f[21] / ctx->f[12];
    // 0x4bcf8c: 0xc1fce1c  jal         func_7F3870
    ctx->pc = 0x4BCF8Cu;
    SET_GPR_U32(ctx, 31, 0x4BCF94u);
    ctx->pc = 0x4BCF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCF8Cu;
    // 0x4bcf90: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3870u, 0x4BCF8Cu, 0x4BCF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCF94u;
label_4bcf94:
    // 0x4bcf94: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4BCF94u;
    {
        const bool branch_taken_0x4bcf94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCF94u;
        // 0x4bcf98: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcf94) {
            ctx->pc = 0x4BCFD0u;
            goto label_4bcfd0;
        }
    }
    ctx->pc = 0x4BCF9Cu;
label_4bcf9c:
    // 0x4bcf9c: 0xc66c0028  lwc1        $f12, 0x28($s3)
    ctx->pc = 0x4bcf9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bcfa0: 0x26700010  addiu       $s0, $s3, 0x10
    ctx->pc = 0x4bcfa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x4bcfa4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4bcfa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcfa8: 0x460cb303  div.s       $f12, $f22, $f12
    ctx->pc = 0x4bcfa8u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[22] * 0.0f); } else ctx->f[12] = ctx->f[22] / ctx->f[12];
    // 0x4bcfac: 0xc1fce1c  jal         func_7F3870
    ctx->pc = 0x4BCFACu;
    SET_GPR_U32(ctx, 31, 0x4BCFB4u);
    ctx->pc = 0x4BCFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCFACu;
    // 0x4bcfb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3870u, 0x4BCFACu, 0x4BCFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCFB4u;
label_4bcfb4:
    // 0x4bcfb4: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x4bcfb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4bcfb8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4bcfb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcfbc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4bcfbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bcfc0: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x4bcfc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bcfc4: 0xe662001c  swc1        $f2, 0x1C($s3)
    ctx->pc = 0x4bcfc4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
    // 0x4bcfc8: 0xe6600020  swc1        $f0, 0x20($s3)
    ctx->pc = 0x4bcfc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 32), bits); }
    // 0x4bcfcc: 0xe6610024  swc1        $f1, 0x24($s3)
    ctx->pc = 0x4bcfccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
label_4bcfd0:
    // 0x4bcfd0: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x4bcfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4bcfd4: 0xae600018  sw          $zero, 0x18($s3)
    ctx->pc = 0x4bcfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 0));
    // 0x4bcfd8: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4BCFD8u;
    SET_GPR_U32(ctx, 31, 0x4BCFE0u);
    ctx->pc = 0x4BCFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCFD8u;
    // 0x4bcfdc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4BCFD8u, 0x4BCFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCFE0u;
label_4bcfe0:
    // 0x4bcfe0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x4BCFE0u;
    {
        const bool branch_taken_0x4bcfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCFE0u;
        // 0x4bcfe4: 0x92230009  lbu         $v1, 0x9($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcfe0) {
            ctx->pc = 0x4BD0BCu;
            goto label_4bd0bc;
        }
    }
    ctx->pc = 0x4BCFE8u;
label_4bcfe8:
    // 0x4bcfe8: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4BCFE8u;
    SET_GPR_U32(ctx, 31, 0x4BCFF0u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4BCFE8u, 0x4BCFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCFF0u;
label_4bcff0:
    // 0x4bcff0: 0x54400032  bnel        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x4BCFF0u;
    {
        const bool branch_taken_0x4bcff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bcff0) {
            ctx->pc = 0x4BCFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BCFF0u;
            // 0x4bcff4: 0x92230009  lbu         $v1, 0x9($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD0BCu;
            goto label_4bd0bc;
        }
    }
    ctx->pc = 0x4BCFF8u;
    // 0x4bcff8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4bcff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4bcffc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4bcffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4bd000: 0x24a50580  addiu       $a1, $a1, 0x580
    ctx->pc = 0x4bd000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
    // 0x4bd004: 0x3c013cb8  lui         $at, 0x3CB8
    ctx->pc = 0x4bd004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15544 << 16));
    // 0x4bd008: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x4bd008u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x4bd00c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bd00cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4bd010: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x4BD010u;
    SET_GPR_U32(ctx, 31, 0x4BD018u);
    ctx->pc = 0x4BD014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD010u;
    // 0x4bd014: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x4BD010u, 0x4BD018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD018u;
label_4bd018:
    // 0x4bd018: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x4bd018u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4bd01c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4bd01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd020: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4bd020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd024: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4bd024u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd028: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x4BD028u;
    SET_GPR_U32(ctx, 31, 0x4BD030u);
    ctx->pc = 0x4BD02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD028u;
    // 0x4bd02c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x4BD028u, 0x4BD030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD030u;
label_4bd030:
    // 0x4bd030: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4bd030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4bd034: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4bd034u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4bd038: 0x24a50590  addiu       $a1, $a1, 0x590
    ctx->pc = 0x4bd038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1424));
    // 0x4bd03c: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x4BD03Cu;
    SET_GPR_U32(ctx, 31, 0x4BD044u);
    ctx->pc = 0x4BD040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD03Cu;
    // 0x4bd040: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x4BD03Cu, 0x4BD044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD044u;
label_4bd044:
    // 0x4bd044: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x4bd044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x4bd048: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4bd048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd04c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bd04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd050: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4bd050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd054: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x4BD054u;
    SET_GPR_U32(ctx, 31, 0x4BD05Cu);
    ctx->pc = 0x4BD058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD054u;
    // 0x4bd058: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x4BD054u, 0x4BD05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD05Cu;
label_4bd05c:
    // 0x4bd05c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4bd05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4bd060: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x4bd060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x4bd064: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BD064u;
    {
        const bool branch_taken_0x4bd064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD064u;
        // 0x4bd068: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd064) {
            ctx->pc = 0x4BD078u;
            goto label_4bd078;
        }
    }
    ctx->pc = 0x4BD06Cu;
    // 0x4bd06c: 0x3c013e23  lui         $at, 0x3E23
    ctx->pc = 0x4bd06cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15907 << 16));
    // 0x4bd070: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x4bd070u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x4bd074: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bd074u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4bd078:
    // 0x4bd078: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x4BD078u;
    SET_GPR_U32(ctx, 31, 0x4BD080u);
    ctx->pc = 0x4BD07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD078u;
    // 0x4bd07c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x4BD078u, 0x4BD080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD080u;
label_4bd080:
    // 0x4bd080: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4bd080u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd084: 0x0  nop
    ctx->pc = 0x4bd084u;
    // NOP
    // 0x4bd088: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x4BD088u;
    {
        const bool branch_taken_0x4bd088 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BD08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD088u;
        // 0x4bd08c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd088) {
            ctx->pc = 0x4BD0ACu;
            goto label_4bd0ac;
        }
    }
    ctx->pc = 0x4BD090u;
    // 0x4bd090: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4bd090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd094: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x4BD094u;
    SET_GPR_U32(ctx, 31, 0x4BD09Cu);
    ctx->pc = 0x4BD098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD094u;
    // 0x4bd098: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x4BD094u, 0x4BD09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD09Cu;
label_4bd09c:
    // 0x4bd09c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4bd09cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd0a0: 0x0  nop
    ctx->pc = 0x4bd0a0u;
    // NOP
    // 0x4bd0a4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4BD0A4u;
    {
        const bool branch_taken_0x4bd0a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BD0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD0A4u;
        // 0x4bd0a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd0a4) {
            ctx->pc = 0x4BD0B8u;
            goto label_4bd0b8;
        }
    }
    ctx->pc = 0x4BD0ACu;
label_4bd0ac:
    // 0x4bd0ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4bd0acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd0b0: 0xc1487f0  jal         func_521FC0
    ctx->pc = 0x4BD0B0u;
    SET_GPR_U32(ctx, 31, 0x4BD0B8u);
    ctx->pc = 0x4BD0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD0B0u;
    // 0x4bd0b4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FC0u, 0x4BD0B0u, 0x4BD0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD0B8u;
label_4bd0b8:
    // 0x4bd0b8: 0x92230009  lbu         $v1, 0x9($s1)
    ctx->pc = 0x4bd0b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
label_4bd0bc:
    // 0x4bd0bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bd0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd0c0: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4BD0C0u;
    {
        const bool branch_taken_0x4bd0c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BD0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD0C0u;
        // 0x4bd0c4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd0c0) {
            ctx->pc = 0x4BD134u;
            goto label_4bd134;
        }
    }
    ctx->pc = 0x4BD0C8u;
    // 0x4bd0c8: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4BD0C8u;
    {
        const bool branch_taken_0x4bd0c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BD0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD0C8u;
        // 0x4bd0cc: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd0c8) {
            ctx->pc = 0x4BD158u;
            goto label_4bd158;
        }
    }
    ctx->pc = 0x4BD0D0u;
    // 0x4bd0d0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4bd0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bd0d4: 0x16c3000f  bne         $s6, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4BD0D4u;
    {
        const bool branch_taken_0x4bd0d4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BD0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD0D4u;
        // 0x4bd0d8: 0xa6620038  sh          $v0, 0x38($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 56), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd0d4) {
            ctx->pc = 0x4BD114u;
            goto label_4bd114;
        }
    }
    ctx->pc = 0x4BD0DCu;
    // 0x4bd0dc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4bd0dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd0e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bd0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd0e4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4bd0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd0e8: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x4bd0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4bd0ec: 0xc12f04a  jal         func_4BC128
    ctx->pc = 0x4BD0ECu;
    SET_GPR_U32(ctx, 31, 0x4BD0F4u);
    ctx->pc = 0x4BD0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD0ECu;
    // 0x4bd0f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BC128u, 0x4BD0ECu, 0x4BD0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD0F4u;
label_4bd0f4:
    // 0x4bd0f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BD0F4u;
    {
        const bool branch_taken_0x4bd0f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD0F4u;
        // 0x4bd0f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd0f4) {
            ctx->pc = 0x4BD114u;
            goto label_4bd114;
        }
    }
    ctx->pc = 0x4BD0FCu;
    // 0x4bd0fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4bd0fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd100: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4bd100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd104: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4bd104u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd108: 0xc12efe0  jal         func_4BBF80
    ctx->pc = 0x4BD108u;
    SET_GPR_U32(ctx, 31, 0x4BD110u);
    ctx->pc = 0x4BD10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD108u;
    // 0x4bd10c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BBF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BBF80u, 0x4BD108u, 0x4BD110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD110u;
label_4bd110:
    // 0x4bd110: 0xa6620038  sh          $v0, 0x38($s3)
    ctx->pc = 0x4bd110u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 56), (uint16_t)GPR_U32(ctx, 2));
label_4bd114:
    // 0x4bd114: 0x96630038  lhu         $v1, 0x38($s3)
    ctx->pc = 0x4bd114u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x4bd118: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4bd118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bd11c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4BD11Cu;
    {
        const bool branch_taken_0x4bd11c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD11Cu;
        // 0x4bd120: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd11c) {
            ctx->pc = 0x4BD158u;
            goto label_4bd158;
        }
    }
    ctx->pc = 0x4BD124u;
    // 0x4bd124: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x4BD124u;
    SET_GPR_U32(ctx, 31, 0x4BD12Cu);
    ctx->pc = 0x4BD128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD124u;
    // 0x4bd128: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x4BD124u, 0x4BD12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD12Cu;
label_4bd12c:
    // 0x4bd12c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4BD12Cu;
    {
        const bool branch_taken_0x4bd12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bd12c) {
            ctx->pc = 0x4BD158u;
            goto label_4bd158;
        }
    }
    ctx->pc = 0x4BD134u;
label_4bd134:
    // 0x4bd134: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4bd134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4bd138: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4bd138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4bd13c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BD13Cu;
    {
        const bool branch_taken_0x4bd13c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD13Cu;
        // 0x4bd140: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd13c) {
            ctx->pc = 0x4BD158u;
            goto label_4bd158;
        }
    }
    ctx->pc = 0x4BD144u;
    // 0x4bd144: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4bd144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bd148: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4bd148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4bd14c: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4bd14cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4bd150: 0xa6630038  sh          $v1, 0x38($s3)
    ctx->pc = 0x4bd150u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 56), (uint16_t)GPR_U32(ctx, 3));
    // 0x4bd154: 0xae60002c  sw          $zero, 0x2C($s3)
    ctx->pc = 0x4bd154u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 0));
label_4bd158:
    // 0x4bd158: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4BD158u;
    SET_GPR_U32(ctx, 31, 0x4BD160u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4BD158u, 0x4BD160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD160u;
label_4bd160:
    // 0x4bd160: 0x1040016c  beqz        $v0, . + 4 + (0x16C << 2)
    ctx->pc = 0x4BD160u;
    {
        const bool branch_taken_0x4bd160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD160u;
        // 0x4bd164: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd160) {
            ctx->pc = 0x4BD714u;
            goto label_4bd714;
        }
    }
    ctx->pc = 0x4BD168u;
    // 0x4bd168: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4bd168u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4bd16c: 0x1462016a  bne         $v1, $v0, . + 4 + (0x16A << 2)
    ctx->pc = 0x4BD16Cu;
    {
        const bool branch_taken_0x4bd16c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD16Cu;
        // 0x4bd170: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd16c) {
            ctx->pc = 0x4BD718u;
            goto label_4bd718;
        }
    }
    ctx->pc = 0x4BD174u;
    // 0x4bd174: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4bd174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4bd178: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x4bd178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x4bd17c: 0x10400165  beqz        $v0, . + 4 + (0x165 << 2)
    ctx->pc = 0x4BD17Cu;
    {
        const bool branch_taken_0x4bd17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD17Cu;
        // 0x4bd180: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd17c) {
            ctx->pc = 0x4BD714u;
            goto label_4bd714;
        }
    }
    ctx->pc = 0x4BD184u;
    // 0x4bd184: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bd184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd188: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4bd188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4bd18c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4BD18Cu;
    SET_GPR_U32(ctx, 31, 0x4BD194u);
    ctx->pc = 0x4BD190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD18Cu;
    // 0x4bd190: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4BD18Cu, 0x4BD194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD194u;
label_4bd194:
    // 0x4bd194: 0x1040015f  beqz        $v0, . + 4 + (0x15F << 2)
    ctx->pc = 0x4BD194u;
    {
        const bool branch_taken_0x4bd194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD194u;
        // 0x4bd198: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd194) {
            ctx->pc = 0x4BD714u;
            goto label_4bd714;
        }
    }
    ctx->pc = 0x4BD19Cu;
    // 0x4bd19c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4bd19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd1a0: 0xc147406  jal         func_51D018
    ctx->pc = 0x4BD1A0u;
    SET_GPR_U32(ctx, 31, 0x4BD1A8u);
    ctx->pc = 0x4BD1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD1A0u;
    // 0x4bd1a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x4BD1A0u, 0x4BD1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD1A8u;
label_4bd1a8:
    // 0x4bd1a8: 0x1000015b  b           . + 4 + (0x15B << 2)
    ctx->pc = 0x4BD1A8u;
    {
        const bool branch_taken_0x4bd1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD1A8u;
        // 0x4bd1ac: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd1a8) {
            ctx->pc = 0x4BD718u;
            goto label_4bd718;
        }
    }
    ctx->pc = 0x4BD1B0u;
label_4bd1b0:
    // 0x4bd1b0: 0xc12ef86  jal         func_4BBE18
    ctx->pc = 0x4BD1B0u;
    SET_GPR_U32(ctx, 31, 0x4BD1B8u);
    ctx->pc = 0x4BD1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD1B0u;
    // 0x4bd1b4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BBE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BBE18u, 0x4BD1B0u, 0x4BD1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD1B8u;
label_4bd1b8:
    // 0x4bd1b8: 0x54400156  bnel        $v0, $zero, . + 4 + (0x156 << 2)
    ctx->pc = 0x4BD1B8u;
    {
        const bool branch_taken_0x4bd1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bd1b8) {
            ctx->pc = 0x4BD1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD1B8u;
            // 0x4bd1bc: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD714u;
            goto label_4bd714;
        }
    }
    ctx->pc = 0x4BD1C0u;
    // 0x4bd1c0: 0x9262003a  lbu         $v0, 0x3A($s3)
    ctx->pc = 0x4bd1c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 58)));
    // 0x4bd1c4: 0x14400145  bnez        $v0, . + 4 + (0x145 << 2)
    ctx->pc = 0x4BD1C4u;
    {
        const bool branch_taken_0x4bd1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BD1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD1C4u;
        // 0x4bd1c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd1c4) {
            ctx->pc = 0x4BD6DCu;
            goto label_4bd6dc;
        }
    }
    ctx->pc = 0x4BD1CCu;
    // 0x4bd1cc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4bd1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bd1d0: 0x12c20005  beq         $s6, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BD1D0u;
    {
        const bool branch_taken_0x4bd1d0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BD1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD1D0u;
        // 0x4bd1d4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd1d0) {
            ctx->pc = 0x4BD1E8u;
            goto label_4bd1e8;
        }
    }
    ctx->pc = 0x4BD1D8u;
    // 0x4bd1d8: 0x12c20003  beq         $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BD1D8u;
    {
        const bool branch_taken_0x4bd1d8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BD1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD1D8u;
        // 0x4bd1dc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd1d8) {
            ctx->pc = 0x4BD1E8u;
            goto label_4bd1e8;
        }
    }
    ctx->pc = 0x4BD1E0u;
    // 0x4bd1e0: 0x16c20103  bne         $s6, $v0, . + 4 + (0x103 << 2)
    ctx->pc = 0x4BD1E0u;
    {
        const bool branch_taken_0x4bd1e0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x4bd1e0) {
            ctx->pc = 0x4BD5F0u;
            goto label_4bd5f0;
        }
    }
    ctx->pc = 0x4BD1E8u;
label_4bd1e8:
    // 0x4bd1e8: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4BD1E8u;
    SET_GPR_U32(ctx, 31, 0x4BD1F0u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4BD1E8u, 0x4BD1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD1F0u;
label_4bd1f0:
    // 0x4bd1f0: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x4BD1F0u;
    {
        const bool branch_taken_0x4bd1f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bd1f0) {
            ctx->pc = 0x4BD1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD1F0u;
            // 0x4bd1f4: 0x8e62002c  lw          $v0, 0x2C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD268u;
            goto label_4bd268;
        }
    }
    ctx->pc = 0x4BD1F8u;
    // 0x4bd1f8: 0xc182856  jal         func_60A158
    ctx->pc = 0x4BD1F8u;
    SET_GPR_U32(ctx, 31, 0x4BD200u);
    ctx->pc = 0x4BD1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD1F8u;
    // 0x4bd1fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A158u, 0x4BD1F8u, 0x4BD200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD200u;
label_4bd200:
    // 0x4bd200: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x4bd200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x4bd204: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bd204u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bd208: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x4bd208u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd20c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bd20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd210: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4bd210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd214: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4bd214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd218: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x4bd218u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bd21c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4bd21cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd220: 0xc182370  jal         func_608DC0
    ctx->pc = 0x4BD220u;
    SET_GPR_U32(ctx, 31, 0x4BD228u);
    ctx->pc = 0x4BD224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD220u;
    // 0x4bd224: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608DC0u, 0x4BD220u, 0x4BD228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD228u;
label_4bd228:
    // 0x4bd228: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4bd228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd22c: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x4bd22cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x4bd230: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4bd230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4bd234: 0x5202000c  beql        $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4BD234u;
    {
        const bool branch_taken_0x4bd234 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4bd234) {
            ctx->pc = 0x4BD238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD234u;
            // 0x4bd238: 0x8e62002c  lw          $v0, 0x2C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD268u;
            goto label_4bd268;
        }
    }
    ctx->pc = 0x4BD23Cu;
    // 0x4bd23c: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x4BD23Cu;
    SET_GPR_U32(ctx, 31, 0x4BD244u);
    ctx->pc = 0x4BD240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD23Cu;
    // 0x4bd240: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x4BD23Cu, 0x4BD244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD244u;
label_4bd244:
    // 0x4bd244: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4bd244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd248: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4bd248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd24c: 0xc18250e  jal         func_609438
    ctx->pc = 0x4BD24Cu;
    SET_GPR_U32(ctx, 31, 0x4BD254u);
    ctx->pc = 0x4BD250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD24Cu;
    // 0x4bd250: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609438u, 0x4BD24Cu, 0x4BD254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD254u;
label_4bd254:
    // 0x4bd254: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4bd254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd258: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BD258u;
    {
        const bool branch_taken_0x4bd258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4bd258) {
            ctx->pc = 0x4BD25Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD258u;
            // 0x4bd25c: 0x8e62002c  lw          $v0, 0x2C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD268u;
            goto label_4bd268;
        }
    }
    ctx->pc = 0x4BD260u;
    // 0x4bd260: 0x1000012c  b           . + 4 + (0x12C << 2)
    ctx->pc = 0x4BD260u;
    {
        const bool branch_taken_0x4bd260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD260u;
        // 0x4bd264: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd260) {
            ctx->pc = 0x4BD714u;
            goto label_4bd714;
        }
    }
    ctx->pc = 0x4BD268u;
label_4bd268:
    // 0x4bd268: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4bd268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4bd26c: 0x1c4000ba  bgtz        $v0, . + 4 + (0xBA << 2)
    ctx->pc = 0x4BD26Cu;
    {
        const bool branch_taken_0x4bd26c = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x4BD270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD26Cu;
        // 0x4bd270: 0xae62002c  sw          $v0, 0x2C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd26c) {
            ctx->pc = 0x4BD558u;
            goto label_4bd558;
        }
    }
    ctx->pc = 0x4BD274u;
    // 0x4bd274: 0x86250ba0  lh          $a1, 0xBA0($s1)
    ctx->pc = 0x4bd274u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4bd278: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4bd278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4bd27c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4bd27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4bd280: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bd280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd284: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x4bd284u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4bd288: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4BD288u;
    {
        const bool branch_taken_0x4bd288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bd288) {
            ctx->pc = 0x4BD28Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD288u;
            // 0x4bd28c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD290u;
            goto label_4bd290;
        }
    }
    ctx->pc = 0x4BD290u;
label_4bd290:
    // 0x4bd290: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x4bd290u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4bd294: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4bd294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd298: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4bd298u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4bd29c: 0x27a80084  addiu       $t0, $sp, 0x84
    ctx->pc = 0x4bd29cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x4bd2a0: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x4bd2a0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bd2a4: 0x1812  mflo        $v1
    ctx->pc = 0x4bd2a4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x4bd2a8: 0xae63002c  sw          $v1, 0x2C($s3)
    ctx->pc = 0x4bd2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 3));
    // 0x4bd2ac: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x4bd2acu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4bd2b0: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x4BD2B0u;
    SET_GPR_U32(ctx, 31, 0x4BD2B8u);
    ctx->pc = 0x4BD2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD2B0u;
    // 0x4bd2b4: 0x38a50001  xori        $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x4BD2B0u, 0x4BD2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD2B8u;
label_4bd2b8:
    // 0x4bd2b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4bd2b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd2bc: 0x12400081  beqz        $s2, . + 4 + (0x81 << 2)
    ctx->pc = 0x4BD2BCu;
    {
        const bool branch_taken_0x4bd2bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD2BCu;
        // 0x4bd2c0: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd2bc) {
            ctx->pc = 0x4BD4C4u;
            goto label_4bd4c4;
        }
    }
    ctx->pc = 0x4BD2C4u;
    // 0x4bd2c4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4bd2c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd2c8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BD2C8u;
    SET_GPR_U32(ctx, 31, 0x4BD2D0u);
    ctx->pc = 0x4BD2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD2C8u;
    // 0x4bd2cc: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BD2C8u, 0x4BD2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD2D0u;
label_4bd2d0:
    // 0x4bd2d0: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x4bd2d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bd2d4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4BD2D4u;
    SET_GPR_U32(ctx, 31, 0x4BD2DCu);
    ctx->pc = 0x4BD2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD2D4u;
    // 0x4bd2d8: 0xc7ad0050  lwc1        $f13, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4BD2D4u, 0x4BD2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD2DCu;
label_4bd2dc:
    // 0x4bd2dc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4bd2dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd2e0: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x4bd2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4bd2e4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4bd2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4bd2e8: 0x10620047  beq         $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x4BD2E8u;
    {
        const bool branch_taken_0x4bd2e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4bd2e8) {
            ctx->pc = 0x4BD408u;
            goto label_4bd408;
        }
    }
    ctx->pc = 0x4BD2F0u;
    // 0x4bd2f0: 0xc64101cc  lwc1        $f1, 0x1CC($s2)
    ctx->pc = 0x4bd2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bd2f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4bd2f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bd2f8: 0x0  nop
    ctx->pc = 0x4bd2f8u;
    // NOP
    // 0x4bd2fc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4bd2fcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd300: 0x0  nop
    ctx->pc = 0x4bd300u;
    // NOP
    // 0x4bd304: 0x45010083  bc1t        . + 4 + (0x83 << 2)
    ctx->pc = 0x4BD304u;
    {
        const bool branch_taken_0x4bd304 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BD308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD304u;
        // 0x4bd308: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd304) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD30Cu;
    // 0x4bd30c: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x4bd30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bd310: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4bd310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4bd314: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bd314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bd318: 0x0  nop
    ctx->pc = 0x4bd318u;
    // NOP
    // 0x4bd31c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4bd31cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd320: 0x0  nop
    ctx->pc = 0x4bd320u;
    // NOP
    // 0x4bd324: 0x4500007c  bc1f        . + 4 + (0x7C << 2)
    ctx->pc = 0x4BD324u;
    {
        const bool branch_taken_0x4bd324 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BD328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD324u;
        // 0x4bd328: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd324) {
            ctx->pc = 0x4BD518u;
            goto label_4bd518;
        }
    }
    ctx->pc = 0x4BD32Cu;
    // 0x4bd32c: 0x8e4501d0  lw          $a1, 0x1D0($s2)
    ctx->pc = 0x4bd32cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4bd330: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4BD330u;
    SET_GPR_U32(ctx, 31, 0x4BD338u);
    ctx->pc = 0x4BD334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD330u;
    // 0x4bd334: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4BD330u, 0x4BD338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD338u;
label_4bd338:
    // 0x4bd338: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4bd338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4bd33c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4bd33cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4bd340: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4bd340u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4bd344: 0x50600016  beql        $v1, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x4BD344u;
    {
        const bool branch_taken_0x4bd344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bd344) {
            ctx->pc = 0x4BD348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD344u;
            // 0x4bd348: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD3A0u;
            goto label_4bd3a0;
        }
    }
    ctx->pc = 0x4BD34Cu;
    // 0x4bd34c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4BD34Cu;
    SET_GPR_U32(ctx, 31, 0x4BD354u);
    ctx->pc = 0x4BD350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD34Cu;
    // 0x4bd350: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4BD34Cu, 0x4BD354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD354u;
label_4bd354:
    // 0x4bd354: 0x1602006f  bne         $s0, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x4BD354u;
    {
        const bool branch_taken_0x4bd354 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD354u;
        // 0x4bd358: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd354) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD35Cu;
    // 0x4bd35c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4BD35Cu;
    SET_GPR_U32(ctx, 31, 0x4BD364u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4BD35Cu, 0x4BD364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD364u;
label_4bd364:
    // 0x4bd364: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4bd364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4bd368: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4bd368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4bd36c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4bd36cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4bd370: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x4bd370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x4bd374: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x4bd374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x4bd378: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4bd378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bd37c: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x4bd37cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bd380: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4bd380u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd384: 0x0  nop
    ctx->pc = 0x4bd384u;
    // NOP
    // 0x4bd388: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4BD388u;
    {
        const bool branch_taken_0x4bd388 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BD38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD388u;
        // 0x4bd38c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd388) {
            ctx->pc = 0x4BD394u;
            goto label_4bd394;
        }
    }
    ctx->pc = 0x4BD390u;
    // 0x4bd390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bd390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4bd394:
    // 0x4bd394: 0x1080005f  beqz        $a0, . + 4 + (0x5F << 2)
    ctx->pc = 0x4BD394u;
    {
        const bool branch_taken_0x4bd394 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD394u;
        // 0x4bd398: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd394) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD39Cu;
    // 0x4bd39c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4bd39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4bd3a0:
    // 0x4bd3a0: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4bd3a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4bd3a4: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x4BD3A4u;
    {
        const bool branch_taken_0x4bd3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BD3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD3A4u;
        // 0x4bd3a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd3a4) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD3ACu;
    // 0x4bd3ac: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4bd3acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd3b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4bd3b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd3b4: 0x24150039  addiu       $s5, $zero, 0x39
    ctx->pc = 0x4bd3b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x4bd3b8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4bd3b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd3bc: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4bd3bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_4bd3c0:
    // 0x4bd3c0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4BD3C0u;
    SET_GPR_U32(ctx, 31, 0x4BD3C8u);
    ctx->pc = 0x4BD3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD3C0u;
    // 0x4bd3c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4BD3C0u, 0x4BD3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD3C8u;
label_4bd3c8:
    // 0x4bd3c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4bd3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd3cc: 0x12240008  beq         $s1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4BD3CCu;
    {
        const bool branch_taken_0x4bd3cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x4BD3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD3CCu;
        // 0x4bd3d0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd3cc) {
            ctx->pc = 0x4BD3F0u;
            goto label_4bd3f0;
        }
    }
    ctx->pc = 0x4BD3D4u;
    // 0x4bd3d4: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x4bd3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4bd3d8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4bd3d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4bd3dc: 0x14750004  bne         $v1, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BD3DCu;
    {
        const bool branch_taken_0x4bd3dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x4BD3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD3DCu;
        // 0x4bd3e0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd3dc) {
            ctx->pc = 0x4BD3F0u;
            goto label_4bd3f0;
        }
    }
    ctx->pc = 0x4BD3E4u;
    // 0x4bd3e4: 0x8082018e  lb          $v0, 0x18E($a0)
    ctx->pc = 0x4bd3e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 398)));
    // 0x4bd3e8: 0x10520034  beq         $v0, $s2, . + 4 + (0x34 << 2)
    ctx->pc = 0x4BD3E8u;
    {
        const bool branch_taken_0x4bd3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x4BD3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD3E8u;
        // 0x4bd3ec: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd3e8) {
            ctx->pc = 0x4BD4BCu;
            goto label_4bd4bc;
        }
    }
    ctx->pc = 0x4BD3F0u;
label_4bd3f0:
    // 0x4bd3f0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4bd3f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4bd3f4: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x4bd3f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4bd3f8: 0x5460fff1  bnel        $v1, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x4BD3F8u;
    {
        const bool branch_taken_0x4bd3f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bd3f8) {
            ctx->pc = 0x4BD3FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD3F8u;
            // 0x4bd3fc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD3C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bd3c0;
        }
    }
    ctx->pc = 0x4BD400u;
    // 0x4bd400: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x4BD400u;
    {
        const bool branch_taken_0x4bd400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD400u;
        // 0x4bd404: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd400) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD408u;
label_4bd408:
    // 0x4bd408: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4BD408u;
    SET_GPR_U32(ctx, 31, 0x4BD410u);
    ctx->pc = 0x4BD40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD408u;
    // 0x4bd40c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4BD408u, 0x4BD410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD410u;
label_4bd410:
    // 0x4bd410: 0x16020040  bne         $s0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x4BD410u;
    {
        const bool branch_taken_0x4bd410 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD410u;
        // 0x4bd414: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd410) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD418u;
    // 0x4bd418: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4bd418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd41c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4BD41Cu;
    SET_GPR_U32(ctx, 31, 0x4BD424u);
    ctx->pc = 0x4BD420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD41Cu;
    // 0x4bd420: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4BD41Cu, 0x4BD424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD424u;
label_4bd424:
    // 0x4bd424: 0x3c013f10  lui         $at, 0x3F10
    ctx->pc = 0x4bd424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16144 << 16));
    // 0x4bd428: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bd428u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bd42c: 0x0  nop
    ctx->pc = 0x4bd42cu;
    // NOP
    // 0x4bd430: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4bd430u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd434: 0x0  nop
    ctx->pc = 0x4bd434u;
    // NOP
    // 0x4bd438: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x4BD438u;
    {
        const bool branch_taken_0x4bd438 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BD43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD438u;
        // 0x4bd43c: 0xc7a10084  lwc1        $f1, 0x84($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd438) {
            ctx->pc = 0x4BD510u;
            goto label_4bd510;
        }
    }
    ctx->pc = 0x4BD440u;
    // 0x4bd440: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4bd440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4bd444: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bd444u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bd448: 0x0  nop
    ctx->pc = 0x4bd448u;
    // NOP
    // 0x4bd44c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4bd44cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd450: 0x0  nop
    ctx->pc = 0x4bd450u;
    // NOP
    // 0x4bd454: 0x4503002e  bc1tl       . + 4 + (0x2E << 2)
    ctx->pc = 0x4BD454u;
    {
        const bool branch_taken_0x4bd454 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bd454) {
            ctx->pc = 0x4BD458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD454u;
            // 0x4bd458: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD510u;
            goto label_4bd510;
        }
    }
    ctx->pc = 0x4BD45Cu;
    // 0x4bd45c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x4bd45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bd460: 0x3c01423c  lui         $at, 0x423C
    ctx->pc = 0x4bd460u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16956 << 16));
    // 0x4bd464: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bd464u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bd468: 0x0  nop
    ctx->pc = 0x4bd468u;
    // NOP
    // 0x4bd46c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4bd46cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd470: 0x0  nop
    ctx->pc = 0x4bd470u;
    // NOP
    // 0x4bd474: 0x45030026  bc1tl       . + 4 + (0x26 << 2)
    ctx->pc = 0x4BD474u;
    {
        const bool branch_taken_0x4bd474 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bd474) {
            ctx->pc = 0x4BD478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD474u;
            // 0x4bd478: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD510u;
            goto label_4bd510;
        }
    }
    ctx->pc = 0x4BD47Cu;
    // 0x4bd47c: 0xc64101cc  lwc1        $f1, 0x1CC($s2)
    ctx->pc = 0x4bd47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bd480: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4bd480u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bd484: 0x0  nop
    ctx->pc = 0x4bd484u;
    // NOP
    // 0x4bd488: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4bd488u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd48c: 0x0  nop
    ctx->pc = 0x4bd48cu;
    // NOP
    // 0x4bd490: 0x4503001f  bc1tl       . + 4 + (0x1F << 2)
    ctx->pc = 0x4BD490u;
    {
        const bool branch_taken_0x4bd490 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bd490) {
            ctx->pc = 0x4BD494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD490u;
            // 0x4bd494: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD510u;
            goto label_4bd510;
        }
    }
    ctx->pc = 0x4BD498u;
    // 0x4bd498: 0x8e4501d0  lw          $a1, 0x1D0($s2)
    ctx->pc = 0x4bd498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4bd49c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4BD49Cu;
    SET_GPR_U32(ctx, 31, 0x4BD4A4u);
    ctx->pc = 0x4BD4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD49Cu;
    // 0x4bd4a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4BD49Cu, 0x4BD4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD4A4u;
label_4bd4a4:
    // 0x4bd4a4: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x4bd4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x4bd4a8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4bd4a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4bd4ac: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4BD4ACu;
    {
        const bool branch_taken_0x4bd4ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD4ACu;
        // 0x4bd4b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd4ac) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD4B4u;
    // 0x4bd4b4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4BD4B4u;
    {
        const bool branch_taken_0x4bd4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD4B4u;
        // 0x4bd4b8: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd4b4) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD4BCu;
label_4bd4bc:
    // 0x4bd4bc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4BD4BCu;
    {
        const bool branch_taken_0x4bd4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD4BCu;
        // 0x4bd4c0: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd4bc) {
            ctx->pc = 0x4BD510u;
            goto label_4bd510;
        }
    }
    ctx->pc = 0x4BD4C4u;
label_4bd4c4:
    // 0x4bd4c4: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x4bd4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4bd4c8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4bd4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4bd4cc: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4BD4CCu;
    {
        const bool branch_taken_0x4bd4cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD4CCu;
        // 0x4bd4d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd4cc) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD4D4u;
    // 0x4bd4d4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4BD4D4u;
    SET_GPR_U32(ctx, 31, 0x4BD4DCu);
    ctx->pc = 0x4BD4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD4D4u;
    // 0x4bd4d8: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4BD4D4u, 0x4BD4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD4DCu;
label_4bd4dc:
    // 0x4bd4dc: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4BD4DCu;
    {
        const bool branch_taken_0x4bd4dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD4DCu;
        // 0x4bd4e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd4dc) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD4E4u;
    // 0x4bd4e4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4bd4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd4e8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4BD4E8u;
    SET_GPR_U32(ctx, 31, 0x4BD4F0u);
    ctx->pc = 0x4BD4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD4E8u;
    // 0x4bd4ec: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4BD4E8u, 0x4BD4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD4F0u;
label_4bd4f0:
    // 0x4bd4f0: 0x3c013f10  lui         $at, 0x3F10
    ctx->pc = 0x4bd4f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16144 << 16));
    // 0x4bd4f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bd4f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bd4f8: 0x0  nop
    ctx->pc = 0x4bd4f8u;
    // NOP
    // 0x4bd4fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4bd4fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd500: 0x0  nop
    ctx->pc = 0x4bd500u;
    // NOP
    // 0x4bd504: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4BD504u;
    {
        const bool branch_taken_0x4bd504 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BD508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD504u;
        // 0x4bd508: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd504) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD50Cu;
    // 0x4bd50c: 0x24160004  addiu       $s6, $zero, 0x4
    ctx->pc = 0x4bd50cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4bd510:
    // 0x4bd510: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bd510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4bd514:
    // 0x4bd514: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4bd514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4bd518:
    // 0x4bd518: 0xc12f174  jal         func_4BC5D0
    ctx->pc = 0x4BD518u;
    SET_GPR_U32(ctx, 31, 0x4BD520u);
    ctx->pc = 0x4BD51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD518u;
    // 0x4bd51c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BC5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BC5D0u, 0x4BD518u, 0x4BD520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD520u;
label_4bd520:
    // 0x4bd520: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4bd520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd524: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x4bd524u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd528: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bd528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd52c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4bd52cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd530: 0xc12f04a  jal         func_4BC128
    ctx->pc = 0x4BD530u;
    SET_GPR_U32(ctx, 31, 0x4BD538u);
    ctx->pc = 0x4BD534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD530u;
    // 0x4bd534: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BC128u, 0x4BD530u, 0x4BD538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD538u;
label_4bd538:
    // 0x4bd538: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BD538u;
    {
        const bool branch_taken_0x4bd538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD538u;
        // 0x4bd53c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd538) {
            ctx->pc = 0x4BD558u;
            goto label_4bd558;
        }
    }
    ctx->pc = 0x4BD540u;
    // 0x4bd540: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4bd540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd544: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4bd544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd548: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4bd548u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd54c: 0xc12efe0  jal         func_4BBF80
    ctx->pc = 0x4BD54Cu;
    SET_GPR_U32(ctx, 31, 0x4BD554u);
    ctx->pc = 0x4BD550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD54Cu;
    // 0x4bd550: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BBF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BBF80u, 0x4BD54Cu, 0x4BD554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD554u;
label_4bd554:
    // 0x4bd554: 0xa6620038  sh          $v0, 0x38($s3)
    ctx->pc = 0x4bd554u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 56), (uint16_t)GPR_U32(ctx, 2));
label_4bd558:
    // 0x4bd558: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BD558u;
    SET_GPR_U32(ctx, 31, 0x4BD560u);
    ctx->pc = 0x4BD55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD558u;
    // 0x4bd55c: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BD558u, 0x4BD560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD560u;
label_4bd560:
    // 0x4bd560: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x4bd560u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bd564: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x4bd564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x4bd568: 0x8c62a2d8  lw          $v0, -0x5D28($v1)
    ctx->pc = 0x4bd568u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85A2D8u));
    // 0x4bd56c: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4BD56Cu;
    {
        const bool branch_taken_0x4bd56c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BD570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD56Cu;
        // 0x4bd570: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd56c) {
            ctx->pc = 0x4BD59Cu;
            goto label_4bd59c;
        }
    }
    ctx->pc = 0x4BD574u;
    // 0x4bd574: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x4bd574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_4bd578:
    // 0x4bd578: 0x2ca20004  sltiu       $v0, $a1, 0x4
    ctx->pc = 0x4bd578u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4bd57c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BD57Cu;
    {
        const bool branch_taken_0x4bd57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD57Cu;
        // 0x4bd580: 0x3c030086  lui         $v1, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd57c) {
            ctx->pc = 0x4BD5A4u;
            goto label_4bd5a4;
        }
    }
    ctx->pc = 0x4BD584u;
    // 0x4bd584: 0x2462a2d8  addiu       $v0, $v1, -0x5D28
    ctx->pc = 0x4bd584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943448));
    // 0x4bd588: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4bd588u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4bd58c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4bd58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4bd590: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4bd590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4bd594: 0x54c4fff8  bnel        $a2, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4BD594u;
    {
        const bool branch_taken_0x4bd594 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x4bd594) {
            ctx->pc = 0x4BD598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD594u;
            // 0x4bd598: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bd578;
        }
    }
    ctx->pc = 0x4BD59Cu;
label_4bd59c:
    // 0x4bd59c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bd59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd5a0: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x4bd5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
label_4bd5a4:
    // 0x4bd5a4: 0x96630038  lhu         $v1, 0x38($s3)
    ctx->pc = 0x4bd5a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x4bd5a8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4bd5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bd5ac: 0x1462005a  bne         $v1, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x4BD5ACu;
    {
        const bool branch_taken_0x4bd5ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD5ACu;
        // 0x4bd5b0: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd5ac) {
            ctx->pc = 0x4BD718u;
            goto label_4bd718;
        }
    }
    ctx->pc = 0x4BD5B4u;
    // 0x4bd5b4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4bd5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4bd5b8: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4bd5b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4bd5bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BD5BCu;
    {
        const bool branch_taken_0x4bd5bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD5BCu;
        // 0x4bd5c0: 0x8fa30088  lw          $v1, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd5bc) {
            ctx->pc = 0x4BD5CCu;
            goto label_4bd5cc;
        }
    }
    ctx->pc = 0x4BD5C4u;
    // 0x4bd5c4: 0x14600054  bnez        $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x4BD5C4u;
    {
        const bool branch_taken_0x4bd5c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BD5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD5C4u;
        // 0x4bd5c8: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd5c4) {
            ctx->pc = 0x4BD718u;
            goto label_4bd718;
        }
    }
    ctx->pc = 0x4BD5CCu;
label_4bd5cc:
    // 0x4bd5cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bd5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd5d0: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4bd5d0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bd5d4: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x4bd5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x4bd5d8: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x4bd5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x4bd5dc: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x4bd5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x4bd5e0: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4bd5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4bd5e4: 0xc6600030  lwc1        $f0, 0x30($s3)
    ctx->pc = 0x4bd5e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bd5e8: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x4BD5E8u;
    {
        const bool branch_taken_0x4bd5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD5E8u;
        // 0x4bd5ec: 0xe6200208  swc1        $f0, 0x208($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd5e8) {
            ctx->pc = 0x4BD714u;
            goto label_4bd714;
        }
    }
    ctx->pc = 0x4BD5F0u;
label_4bd5f0:
    // 0x4bd5f0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4BD5F0u;
    SET_GPR_U32(ctx, 31, 0x4BD5F8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4BD5F0u, 0x4BD5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD5F8u;
label_4bd5f8:
    // 0x4bd5f8: 0x16820038  bne         $s4, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x4BD5F8u;
    {
        const bool branch_taken_0x4bd5f8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD5F8u;
        // 0x4bd5fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd5f8) {
            ctx->pc = 0x4BD6DCu;
            goto label_4bd6dc;
        }
    }
    ctx->pc = 0x4BD600u;
    // 0x4bd600: 0xc147460  jal         func_51D180
    ctx->pc = 0x4BD600u;
    SET_GPR_U32(ctx, 31, 0x4BD608u);
    ctx->pc = 0x4BD604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD600u;
    // 0x4bd604: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x4BD600u, 0x4BD608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD608u;
label_4bd608:
    // 0x4bd608: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4bd608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd60c: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4BD60Cu;
    {
        const bool branch_taken_0x4bd60c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD60Cu;
        // 0x4bd610: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd60c) {
            ctx->pc = 0x4BD6DCu;
            goto label_4bd6dc;
        }
    }
    ctx->pc = 0x4BD614u;
    // 0x4bd614: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BD614u;
    SET_GPR_U32(ctx, 31, 0x4BD61Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BD614u, 0x4BD61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD61Cu;
label_4bd61c:
    // 0x4bd61c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4bd61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4bd620: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BD620u;
    {
        const bool branch_taken_0x4bd620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4bd620) {
            ctx->pc = 0x4BD638u;
            goto label_4bd638;
        }
    }
    ctx->pc = 0x4BD628u;
    // 0x4bd628: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4BD628u;
    SET_GPR_U32(ctx, 31, 0x4BD630u);
    ctx->pc = 0x4BD62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD628u;
    // 0x4bd62c: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4BD628u, 0x4BD630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD630u;
label_4bd630:
    // 0x4bd630: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4BD630u;
    {
        const bool branch_taken_0x4bd630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BD634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD630u;
        // 0x4bd634: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd630) {
            ctx->pc = 0x4BD6DCu;
            goto label_4bd6dc;
        }
    }
    ctx->pc = 0x4BD638u;
label_4bd638:
    // 0x4bd638: 0x52110018  beql        $s0, $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4BD638u;
    {
        const bool branch_taken_0x4bd638 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x4bd638) {
            ctx->pc = 0x4BD63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD638u;
            // 0x4bd63c: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD69Cu;
            goto label_4bd69c;
        }
    }
    ctx->pc = 0x4BD640u;
    // 0x4bd640: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x4bd640u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4bd644: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x4bd644u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4bd648: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BD648u;
    {
        const bool branch_taken_0x4bd648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD648u;
        // 0x4bd64c: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd648) {
            ctx->pc = 0x4BD668u;
            goto label_4bd668;
        }
    }
    ctx->pc = 0x4BD650u;
    // 0x4bd650: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bd650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd654: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bd654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd658: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BD658u;
    SET_GPR_U32(ctx, 31, 0x4BD660u);
    ctx->pc = 0x4BD65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD658u;
    // 0x4bd65c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BD658u, 0x4BD660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD660u;
label_4bd660:
    // 0x4bd660: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4BD660u;
    {
        const bool branch_taken_0x4bd660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD660u;
        // 0x4bd664: 0x24030021  addiu       $v1, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd660) {
            ctx->pc = 0x4BD67Cu;
            goto label_4bd67c;
        }
    }
    ctx->pc = 0x4BD668u;
label_4bd668:
    // 0x4bd668: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bd668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd66c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bd66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd670: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BD670u;
    SET_GPR_U32(ctx, 31, 0x4BD678u);
    ctx->pc = 0x4BD674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD670u;
    // 0x4bd674: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BD670u, 0x4BD678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD678u;
label_4bd678:
    // 0x4bd678: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4bd678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4bd67c:
    // 0x4bd67c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bd67cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bd680: 0xa3a30040  sb          $v1, 0x40($sp)
    ctx->pc = 0x4bd680u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bd684: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4bd684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd688: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bd688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd68c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4BD68Cu;
    SET_GPR_U32(ctx, 31, 0x4BD694u);
    ctx->pc = 0x4BD690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD68Cu;
    // 0x4bd690: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4BD68Cu, 0x4BD694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD694u;
label_4bd694:
    // 0x4bd694: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4BD694u;
    {
        const bool branch_taken_0x4bd694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD694u;
        // 0x4bd698: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd694) {
            ctx->pc = 0x4BD6DCu;
            goto label_4bd6dc;
        }
    }
    ctx->pc = 0x4BD69Cu;
label_4bd69c:
    // 0x4bd69c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bd69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd6a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bd6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd6a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BD6A4u;
    SET_GPR_U32(ctx, 31, 0x4BD6ACu);
    ctx->pc = 0x4BD6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD6A4u;
    // 0x4bd6a8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BD6A4u, 0x4BD6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD6ACu;
label_4bd6ac:
    // 0x4bd6ac: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bd6acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bd6b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4bd6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd6b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bd6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd6b8: 0xa3a30040  sb          $v1, 0x40($sp)
    ctx->pc = 0x4bd6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bd6bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4bd6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd6c0: 0xa3a00041  sb          $zero, 0x41($sp)
    ctx->pc = 0x4bd6c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bd6c4: 0xa3a00042  sb          $zero, 0x42($sp)
    ctx->pc = 0x4bd6c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 66), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bd6c8: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4BD6C8u;
    SET_GPR_U32(ctx, 31, 0x4BD6D0u);
    ctx->pc = 0x4BD6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD6C8u;
    // 0x4bd6cc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4BD6C8u, 0x4BD6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD6D0u;
label_4bd6d0:
    // 0x4bd6d0: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x4BD6D0u;
    SET_GPR_U32(ctx, 31, 0x4BD6D8u);
    ctx->pc = 0x4BD6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD6D0u;
    // 0x4bd6d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x4BD6D0u, 0x4BD6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD6D8u;
label_4bd6d8:
    // 0x4bd6d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bd6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4bd6dc:
    // 0x4bd6dc: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4bd6dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4bd6e0: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4bd6e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4bd6e4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4bd6e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4bd6e8: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4bd6e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bd6ec: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x4bd6ecu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd6f0: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4bd6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bd6f4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4bd6f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4bd6f8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4bd6f8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bd6fc: 0x8e2201d0  lw          $v0, 0x1D0($s1)
    ctx->pc = 0x4bd6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4bd700: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4bd700u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4bd704: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4bd704u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4bd708: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4bd708u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x4bd70c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4bd70cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4bd710: 0xe6210208  swc1        $f1, 0x208($s1)
    ctx->pc = 0x4bd710u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_4bd714:
    // 0x4bd714: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x4bd714u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_4bd718:
    // 0x4bd718: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x4bd718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4bd71c: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x4bd71cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4bd720: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x4bd720u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4bd724: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x4bd724u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4bd728: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x4bd728u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4bd72c: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x4bd72cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4bd730: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x4bd730u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4bd734: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x4bd734u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4bd738: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x4bd738u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4bd73c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x4bd73cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4bd740: 0xc7b60140  lwc1        $f22, 0x140($sp)
    ctx->pc = 0x4bd740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4bd744: 0xc7b50138  lwc1        $f21, 0x138($sp)
    ctx->pc = 0x4bd744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4bd748: 0xc7b40130  lwc1        $f20, 0x130($sp)
    ctx->pc = 0x4bd748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4bd74c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BD74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BD750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD74Cu;
        // 0x4bd750: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BD74Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BD754u;
    // 0x4bd754: 0x0  nop
    ctx->pc = 0x4bd754u;
    // NOP
}
