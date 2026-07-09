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

// Function: FUN_005a75f8
// Address: 0x5a75f8 - 0x5a7708
void FUN_005a75f8_0x5a75f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a75f8_0x5a75f8");
#endif

    switch (ctx->pc) {
        case 0x5a7648u: goto label_5a7648;
        case 0x5a7658u: goto label_5a7658;
        case 0x5a7668u: goto label_5a7668;
        case 0x5a7674u: goto label_5a7674;
        case 0x5a768cu: goto label_5a768c;
        case 0x5a76a8u: goto label_5a76a8;
        case 0x5a76b8u: goto label_5a76b8;
        case 0x5a76e8u: goto label_5a76e8;
        default: break;
    }

    ctx->pc = 0x5a75f8u;

    // 0x5a75f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5a75f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5a75fc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a75fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a7600: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5a7600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5a7604: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a7604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a7608: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5a7608u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a760c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a760cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a7610: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a7610u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a7614: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x5a7614u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a7618: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5a7618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5a761c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5a761cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5a7620: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5a7620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7624: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5a7624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5a7628: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5a7628u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a762c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5a762cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5a7630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a7630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7634: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5a7634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5a7638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a7638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a763c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5a763cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7640: 0xc169c94  jal         func_5A7250
    ctx->pc = 0x5A7640u;
    SET_GPR_U32(ctx, 31, 0x5A7648u);
    ctx->pc = 0x5A7644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7640u;
    // 0x5a7644: 0x24530030  addiu       $s3, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7250u, 0x5A7640u, 0x5A7648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7648u;
label_5a7648:
    // 0x5a7648: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5A7648u;
    {
        const bool branch_taken_0x5a7648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a7648) {
            ctx->pc = 0x5A764Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A7648u;
            // 0x5a764c: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A769Cu;
            goto label_5a769c;
        }
    }
    ctx->pc = 0x5A7650u;
    // 0x5a7650: 0xc1af9aa  jal         func_6BE6A8
    ctx->pc = 0x5A7650u;
    SET_GPR_U32(ctx, 31, 0x5A7658u);
    ctx->pc = 0x6BE6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE6A8u, 0x5A7650u, 0x5A7658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7658u;
label_5a7658:
    // 0x5a7658: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x5A7658u;
    {
        const bool branch_taken_0x5a7658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a7658) {
            ctx->pc = 0x5A765Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A7658u;
            // 0x5a765c: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A769Cu;
            goto label_5a769c;
        }
    }
    ctx->pc = 0x5A7660u;
    // 0x5a7660: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5A7660u;
    {
        const bool branch_taken_0x5a7660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7660u;
        // 0x5a7664: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7660) {
            ctx->pc = 0x5A7680u;
            goto label_5a7680;
        }
    }
    ctx->pc = 0x5A7668u;
label_5a7668:
    // 0x5a7668: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a7668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a766c: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x5A766Cu;
    SET_GPR_U32(ctx, 31, 0x5A7674u);
    ctx->pc = 0x5A7670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A766Cu;
    // 0x5a7670: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x5A766Cu, 0x5A7674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7674u;
label_5a7674:
    // 0x5a7674: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5a7674u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a7678: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5a7678u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5a767c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a767cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5a7680:
    // 0x5a7680: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a7680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7684: 0xc169c94  jal         func_5A7250
    ctx->pc = 0x5A7684u;
    SET_GPR_U32(ctx, 31, 0x5A768Cu);
    ctx->pc = 0x5A7688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7684u;
    // 0x5a7688: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7250u, 0x5A7684u, 0x5A768Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A768Cu;
label_5a768c:
    // 0x5a768c: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5A768Cu;
    {
        const bool branch_taken_0x5a768c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A768Cu;
        // 0x5a7690: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a768c) {
            ctx->pc = 0x5A7668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a7668;
        }
    }
    ctx->pc = 0x5A7694u;
    // 0x5a7694: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5a7694u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a7698: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x5a7698u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
label_5a769c:
    // 0x5a769c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a769cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a76a0: 0xc16a0fa  jal         func_5A83E8
    ctx->pc = 0x5A76A0u;
    SET_GPR_U32(ctx, 31, 0x5A76A8u);
    ctx->pc = 0x5A76A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A76A0u;
    // 0x5a76a4: 0xae720004  sw          $s2, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A83E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A83E8u, 0x5A76A0u, 0x5A76A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A76A8u;
label_5a76a8:
    // 0x5a76a8: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A76A8u;
    {
        const bool branch_taken_0x5a76a8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A76ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A76A8u;
        // 0x5a76ac: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a76a8) {
            ctx->pc = 0x5A76BCu;
            goto label_5a76bc;
        }
    }
    ctx->pc = 0x5A76B0u;
    // 0x5a76b0: 0xc16a8c6  jal         func_5AA318
    ctx->pc = 0x5A76B0u;
    SET_GPR_U32(ctx, 31, 0x5A76B8u);
    ctx->pc = 0x5A76B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A76B0u;
    // 0x5a76b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA318u, 0x5A76B0u, 0x5A76B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A76B8u;
label_5a76b8:
    // 0x5a76b8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5a76b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_5a76bc:
    // 0x5a76bc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a76bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a76c0: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a76c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a76c4: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5a76c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5a76c8: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x5a76c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a76cc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5a76ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5a76d0: 0x9482001e  lhu         $v0, 0x1E($a0)
    ctx->pc = 0x5a76d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x5a76d4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x5a76d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a76d8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5A76D8u;
    {
        const bool branch_taken_0x5a76d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a76d8) {
            ctx->pc = 0x5A76DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A76D8u;
            // 0x5a76dc: 0xae600004  sw          $zero, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A76E0u;
            goto label_5a76e0;
        }
    }
    ctx->pc = 0x5A76E0u;
label_5a76e0:
    // 0x5a76e0: 0xc16a132  jal         func_5A84C8
    ctx->pc = 0x5A76E0u;
    SET_GPR_U32(ctx, 31, 0x5A76E8u);
    ctx->pc = 0x5A76E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A76E0u;
    // 0x5a76e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A84C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A84C8u, 0x5A76E0u, 0x5A76E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A76E8u;
label_5a76e8:
    // 0x5a76e8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5a76e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a76ec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5a76ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a76f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5a76f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a76f4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5a76f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a76f8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5a76f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a76fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a76fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a7700: 0x3e00008  jr          $ra
    ctx->pc = 0x5A7700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A7704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7700u;
        // 0x5a7704: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A7700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A7708u;
}
