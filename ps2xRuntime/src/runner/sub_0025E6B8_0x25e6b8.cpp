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

// Function: sub_0025E6B8
// Address: 0x25e6b8 - 0x25e7d0
void sub_0025E6B8_0x25e6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E6B8_0x25e6b8");
#endif

    switch (ctx->pc) {
        case 0x25e6fcu: goto label_25e6fc;
        case 0x25e740u: goto label_25e740;
        case 0x25e75cu: goto label_25e75c;
        case 0x25e770u: goto label_25e770;
        case 0x25e788u: goto label_25e788;
        case 0x25e7a0u: goto label_25e7a0;
        case 0x25e7b0u: goto label_25e7b0;
        default: break;
    }

    ctx->pc = 0x25e6b8u;

    // 0x25e6b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x25e6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x25e6bc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x25e6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x25e6c0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x25e6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x25e6c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25e6c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e6c8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x25e6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x25e6cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25e6ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e6d0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x25e6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x25e6d4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x25e6d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e6d8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x25e6d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e6dc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25e6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25e6e0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x25e6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x25e6e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25e6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e6e8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x25e6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x25e6ec: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x25e6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x25e6f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25e6f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e6f4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x25E6F4u;
    SET_GPR_U32(ctx, 31, 0x25E6FCu);
    ctx->pc = 0x25E6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E6F4u;
    // 0x25e6f8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x25E6F4u, 0x25E6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E6FCu;
label_25e6fc:
    // 0x25e6fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25e6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25e700: 0x12030011  beq         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x25E700u;
    {
        const bool branch_taken_0x25e700 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x25E704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E700u;
        // 0x25e704: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e700) {
            ctx->pc = 0x25E748u;
            goto label_25e748;
        }
    }
    ctx->pc = 0x25E708u;
    // 0x25e708: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25E708u;
    {
        const bool branch_taken_0x25e708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E708u;
        // 0x25e70c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e708) {
            ctx->pc = 0x25E720u;
            goto label_25e720;
        }
    }
    ctx->pc = 0x25E710u;
    // 0x25e710: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25E710u;
    {
        const bool branch_taken_0x25e710 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E710u;
        // 0x25e714: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e710) {
            ctx->pc = 0x25E730u;
            goto label_25e730;
        }
    }
    ctx->pc = 0x25E718u;
    // 0x25e718: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x25E718u;
    {
        const bool branch_taken_0x25e718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E718u;
        // 0x25e71c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e718) {
            ctx->pc = 0x25E7A8u;
            goto label_25e7a8;
        }
    }
    ctx->pc = 0x25E720u;
label_25e720:
    // 0x25e720: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x25E720u;
    {
        const bool branch_taken_0x25e720 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x25E724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E720u;
        // 0x25e724: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e720) {
            ctx->pc = 0x25E778u;
            goto label_25e778;
        }
    }
    ctx->pc = 0x25E728u;
    // 0x25e728: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x25E728u;
    {
        const bool branch_taken_0x25e728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E728u;
        // 0x25e72c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e728) {
            ctx->pc = 0x25E7A8u;
            goto label_25e7a8;
        }
    }
    ctx->pc = 0x25E730u;
label_25e730:
    // 0x25e730: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e734: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25e734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e738: 0xc1b7cc4  jal         func_6DF310
    ctx->pc = 0x25E738u;
    SET_GPR_U32(ctx, 31, 0x25E740u);
    ctx->pc = 0x25E73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E738u;
    // 0x25e73c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF310u, 0x25E738u, 0x25E740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E740u;
label_25e740:
    // 0x25e740: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x25E740u;
    {
        const bool branch_taken_0x25e740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E740u;
        // 0x25e744: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e740) {
            ctx->pc = 0x25E7A4u;
            goto label_25e7a4;
        }
    }
    ctx->pc = 0x25E748u;
label_25e748:
    // 0x25e748: 0x8f84eb2c  lw          $a0, -0x14D4($gp)
    ctx->pc = 0x25e748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961964)));
    // 0x25e74c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x25e74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x25e750: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25e750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e754: 0xc073b90  jal         func_1CEE40
    ctx->pc = 0x25E754u;
    SET_GPR_U32(ctx, 31, 0x25E75Cu);
    ctx->pc = 0x25E758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E754u;
    // 0x25e758: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEE40u, 0x25E754u, 0x25E75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E75Cu;
label_25e75c:
    // 0x25e75c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x25e75cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25e760: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25e760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e764: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x25e764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x25e768: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x25E768u;
    SET_GPR_U32(ctx, 31, 0x25E770u);
    ctx->pc = 0x25E76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E768u;
    // 0x25e76c: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x25E768u, 0x25E770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E770u;
label_25e770:
    // 0x25e770: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x25E770u;
    {
        const bool branch_taken_0x25e770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E770u;
        // 0x25e774: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e770) {
            ctx->pc = 0x25E7A4u;
            goto label_25e7a4;
        }
    }
    ctx->pc = 0x25E778u;
label_25e778:
    // 0x25e778: 0x8f84eb2c  lw          $a0, -0x14D4($gp)
    ctx->pc = 0x25e778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961964)));
    // 0x25e77c: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x25e77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x25e780: 0xc070e5c  jal         func_1C3970
    ctx->pc = 0x25E780u;
    SET_GPR_U32(ctx, 31, 0x25E788u);
    ctx->pc = 0x25E784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E780u;
    // 0x25e784: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3970u, 0x25E780u, 0x25E788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E788u;
label_25e788:
    // 0x25e788: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x25e788u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x25e78c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x25e78cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x25e790: 0x24a5c190  addiu       $a1, $a1, -0x3E70
    ctx->pc = 0x25e790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951312));
    // 0x25e794: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25e794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e798: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x25E798u;
    SET_GPR_U32(ctx, 31, 0x25E7A0u);
    ctx->pc = 0x25E79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E798u;
    // 0x25e79c: 0x2263021  addu        $a2, $s1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x25E798u, 0x25E7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E7A0u;
label_25e7a0:
    // 0x25e7a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25e7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25e7a4:
    // 0x25e7a4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x25e7a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25e7a8:
    // 0x25e7a8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25E7A8u;
    SET_GPR_U32(ctx, 31, 0x25E7B0u);
    ctx->pc = 0x25E7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E7A8u;
    // 0x25e7ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25E7A8u, 0x25E7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E7B0u;
label_25e7b0:
    // 0x25e7b0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x25e7b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25e7b4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x25e7b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25e7b8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x25e7b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25e7bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x25e7bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25e7c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25e7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25e7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x25E7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E7C4u;
        // 0x25e7c8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E7CCu;
    // 0x25e7cc: 0x0  nop
    ctx->pc = 0x25e7ccu;
    // NOP
}
