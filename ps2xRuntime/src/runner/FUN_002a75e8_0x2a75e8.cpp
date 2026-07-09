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

// Function: FUN_002a75e8
// Address: 0x2a75e8 - 0x2a7738
void FUN_002a75e8_0x2a75e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a75e8_0x2a75e8");
#endif

    switch (ctx->pc) {
        case 0x2a7630u: goto label_2a7630;
        case 0x2a7644u: goto label_2a7644;
        case 0x2a7658u: goto label_2a7658;
        case 0x2a7678u: goto label_2a7678;
        case 0x2a7690u: goto label_2a7690;
        case 0x2a76a8u: goto label_2a76a8;
        case 0x2a76c0u: goto label_2a76c0;
        case 0x2a76d4u: goto label_2a76d4;
        case 0x2a76e8u: goto label_2a76e8;
        case 0x2a7700u: goto label_2a7700;
        case 0x2a7708u: goto label_2a7708;
        default: break;
    }

    ctx->pc = 0x2a75e8u;

    // 0x2a75e8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2a75e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2a75ec: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2a75ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2a75f0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2a75f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2a75f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2a75f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a75f8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2a75f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2a75fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2a75fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7600: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2a7600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2a7604: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2a7604u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7608: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2a7608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x2a760c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2a760cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7610: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2a7610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x2a7614: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x2a7614u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7618: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2a7618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x2a761c: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x2a761cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7620: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2a7620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2a7624: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a7624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a7628: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2A7628u;
    SET_GPR_U32(ctx, 31, 0x2A7630u);
    ctx->pc = 0x2A762Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7628u;
    // 0x2a762c: 0x140b82d  daddu       $s7, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2A7628u, 0x2A7630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7630u;
label_2a7630:
    // 0x2a7630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a7630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7634: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2a7634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2a7638: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a7638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a763c: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A763Cu;
    SET_GPR_U32(ctx, 31, 0x2A7644u);
    ctx->pc = 0x2A7640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A763Cu;
    // 0x2a7640: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A763Cu, 0x2A7644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7644u;
label_2a7644:
    // 0x2a7644: 0x230802a  slt         $s0, $s1, $s0
    ctx->pc = 0x2a7644u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2a7648: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A7648u;
    {
        const bool branch_taken_0x2a7648 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7648u;
        // 0x2a764c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7648) {
            ctx->pc = 0x2A7660u;
            goto label_2a7660;
        }
    }
    ctx->pc = 0x2A7650u;
    // 0x2a7650: 0xc194700  jal         func_651C00
    ctx->pc = 0x2A7650u;
    SET_GPR_U32(ctx, 31, 0x2A7658u);
    ctx->pc = 0x2A7654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7650u;
    // 0x2a7654: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2A7650u, 0x2A7658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7658u;
label_2a7658:
    // 0x2a7658: 0xaf82ff94  sw          $v0, -0x6C($gp)
    ctx->pc = 0x2a7658u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967188), GPR_U32(ctx, 2));
    // 0x2a765c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a765cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2a7660:
    // 0x2a7660: 0x8f87ff94  lw          $a3, -0x6C($gp)
    ctx->pc = 0x2a7660u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967188)));
    // 0x2a7664: 0x24a5e1b8  addiu       $a1, $a1, -0x1E48
    ctx->pc = 0x2a7664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959544));
    // 0x2a7668: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a7668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a766c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a766cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7670: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A7670u;
    SET_GPR_U32(ctx, 31, 0x2A7678u);
    ctx->pc = 0x2A7674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7670u;
    // 0x2a7674: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A7670u, 0x2A7678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7678u;
label_2a7678:
    // 0x2a7678: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2A7678u;
    {
        const bool branch_taken_0x2a7678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A767Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7678u;
        // 0x2a767c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7678) {
            ctx->pc = 0x2A76B0u;
            goto label_2a76b0;
        }
    }
    ctx->pc = 0x2A7680u;
    // 0x2a7680: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2a7680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a7684: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a7684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7688: 0xc1b7ba0  jal         func_6DEE80
    ctx->pc = 0x2A7688u;
    SET_GPR_U32(ctx, 31, 0x2A7690u);
    ctx->pc = 0x2A768Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7688u;
    // 0x2a768c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DEE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DEE80u, 0x2A7688u, 0x2A7690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7690u;
label_2a7690:
    // 0x2a7690: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2a7690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a7694: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2a7694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7698: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a7698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a769c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x2a769cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a76a0: 0xc1b7bce  jal         func_6DEF38
    ctx->pc = 0x2A76A0u;
    SET_GPR_U32(ctx, 31, 0x2A76A8u);
    ctx->pc = 0x2A76A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A76A0u;
    // 0x2a76a4: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DEF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DEF38u, 0x2A76A0u, 0x2A76A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A76A8u;
label_2a76a8:
    // 0x2a76a8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2A76A8u;
    {
        const bool branch_taken_0x2a76a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A76ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A76A8u;
        // 0x2a76ac: 0x8f87ff94  lw          $a3, -0x6C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a76a8) {
            ctx->pc = 0x2A76ECu;
            goto label_2a76ec;
        }
    }
    ctx->pc = 0x2A76B0u;
label_2a76b0:
    // 0x2a76b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a76b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a76b4: 0x24a5e200  addiu       $a1, $a1, -0x1E00
    ctx->pc = 0x2a76b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959616));
    // 0x2a76b8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A76B8u;
    SET_GPR_U32(ctx, 31, 0x2A76C0u);
    ctx->pc = 0x2A76BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A76B8u;
    // 0x2a76bc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A76B8u, 0x2A76C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A76C0u;
label_2a76c0:
    // 0x2a76c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a76c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a76c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a76c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a76c8: 0x24a5d720  addiu       $a1, $a1, -0x28E0
    ctx->pc = 0x2a76c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956832));
    // 0x2a76cc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A76CCu;
    SET_GPR_U32(ctx, 31, 0x2A76D4u);
    ctx->pc = 0x2A76D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A76CCu;
    // 0x2a76d0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A76CCu, 0x2A76D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A76D4u;
label_2a76d4:
    // 0x2a76d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a76d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a76d8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a76d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a76dc: 0x24a5d728  addiu       $a1, $a1, -0x28D8
    ctx->pc = 0x2a76dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956840));
    // 0x2a76e0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A76E0u;
    SET_GPR_U32(ctx, 31, 0x2A76E8u);
    ctx->pc = 0x2A76E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A76E0u;
    // 0x2a76e4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A76E0u, 0x2A76E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A76E8u;
label_2a76e8:
    // 0x2a76e8: 0x8f87ff94  lw          $a3, -0x6C($gp)
    ctx->pc = 0x2a76e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967188)));
label_2a76ec:
    // 0x2a76ec: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a76ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a76f0: 0x24a5e210  addiu       $a1, $a1, -0x1DF0
    ctx->pc = 0x2a76f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959632));
    // 0x2a76f4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2a76f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2a76f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A76F8u;
    SET_GPR_U32(ctx, 31, 0x2A7700u);
    ctx->pc = 0x2A76FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A76F8u;
    // 0x2a76fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A76F8u, 0x2A7700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7700u;
label_2a7700:
    // 0x2a7700: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A7700u;
    SET_GPR_U32(ctx, 31, 0x2A7708u);
    ctx->pc = 0x2A7704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7700u;
    // 0x2a7704: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A7700u, 0x2A7708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7708u;
label_2a7708:
    // 0x2a7708: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2a7708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2a770c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2a770cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a7710: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2a7710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a7714: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2a7714u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a7718: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2a7718u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a771c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2a771cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a7720: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2a7720u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a7724: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2a7724u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a7728: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2a7728u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a772c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a772cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a7730: 0x3e00008  jr          $ra
    ctx->pc = 0x2A7730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A7734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7730u;
        // 0x2a7734: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A7738u;
}
