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

// Function: sub_0069A818
// Address: 0x69a818 - 0x69a908
void sub_0069A818_0x69a818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069A818_0x69a818");
#endif

    switch (ctx->pc) {
        case 0x69a85cu: goto label_69a85c;
        case 0x69a880u: goto label_69a880;
        case 0x69a888u: goto label_69a888;
        case 0x69a89cu: goto label_69a89c;
        case 0x69a8b0u: goto label_69a8b0;
        case 0x69a8d8u: goto label_69a8d8;
        default: break;
    }

    ctx->pc = 0x69a818u;

    // 0x69a818: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x69a818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x69a81c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x69a81cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x69a820: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x69a820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x69a824: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x69a824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x69a828: 0x49403  sra         $s2, $a0, 16
    ctx->pc = 0x69a828u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 4), 16));
    // 0x69a82c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x69a82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x69a830: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x69a830u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a834: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x69a834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x69a838: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x69a838u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a83c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x69a83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x69a840: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x69a840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x69a844: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x69a844u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a848: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x69a848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x69a84c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x69a84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x69a850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69a850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69a854: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x69A854u;
    SET_GPR_U32(ctx, 31, 0x69A85Cu);
    ctx->pc = 0x69A858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A854u;
    // 0x69a858: 0x3c150091  lui         $s5, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x69A854u, 0x69A85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A85Cu;
label_69a85c:
    // 0x69a85c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x69a85cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a860: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x69a860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x69a864: 0x12420018  beq         $s2, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x69A864u;
    {
        const bool branch_taken_0x69a864 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x69A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A864u;
        // 0x69a868: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a864) {
            ctx->pc = 0x69A8C8u;
            goto label_69a8c8;
        }
    }
    ctx->pc = 0x69A86Cu;
    // 0x69a86c: 0x12200016  beqz        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x69A86Cu;
    {
        const bool branch_taken_0x69a86c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x69A870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A86Cu;
        // 0x69a870: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a86c) {
            ctx->pc = 0x69A8C8u;
            goto label_69a8c8;
        }
    }
    ctx->pc = 0x69A874u;
    // 0x69a874: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x69a874u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69a878: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a87c: 0x0  nop
    ctx->pc = 0x69a87cu;
    // NOP
label_69a880:
    // 0x69a880: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A880u;
    SET_GPR_U32(ctx, 31, 0x69A888u);
    ctx->pc = 0x69A884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A880u;
    // 0x69a884: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A880u, 0x69A888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A888u;
label_69a888:
    // 0x69a888: 0x5454000b  bnel        $v0, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x69A888u;
    {
        const bool branch_taken_0x69a888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x69a888) {
            ctx->pc = 0x69A88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69A888u;
            // 0x69a88c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69A8B8u;
            goto label_69a8b8;
        }
    }
    ctx->pc = 0x69A890u;
    // 0x69a890: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a894: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A894u;
    SET_GPR_U32(ctx, 31, 0x69A89Cu);
    ctx->pc = 0x69A898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A894u;
    // 0x69a898: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A894u, 0x69A89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A89Cu;
label_69a89c:
    // 0x69a89c: 0x54520006  bnel        $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x69A89Cu;
    {
        const bool branch_taken_0x69a89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x69a89c) {
            ctx->pc = 0x69A8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69A89Cu;
            // 0x69a8a0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69A8B8u;
            goto label_69a8b8;
        }
    }
    ctx->pc = 0x69A8A4u;
    // 0x69a8a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a8a8: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A8A8u;
    SET_GPR_U32(ctx, 31, 0x69A8B0u);
    ctx->pc = 0x69A8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A8A8u;
    // 0x69a8ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A8A8u, 0x69A8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A8B0u;
label_69a8b0:
    // 0x69a8b0: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x69a8b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x69a8b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x69a8b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_69a8b8:
    // 0x69a8b8: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x69a8b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x69a8bc: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x69A8BCu;
    {
        const bool branch_taken_0x69a8bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69A8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A8BCu;
        // 0x69a8c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a8bc) {
            ctx->pc = 0x69A880u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69a880;
        }
    }
    ctx->pc = 0x69A8C4u;
    // 0x69a8c4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x69a8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_69a8c8:
    // 0x69a8c8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x69a8c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a8cc: 0x26a68988  addiu       $a2, $s5, -0x7678
    ctx->pc = 0x69a8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 4294936968));
    // 0x69a8d0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x69A8D0u;
    SET_GPR_U32(ctx, 31, 0x69A8D8u);
    ctx->pc = 0x69A8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A8D0u;
    // 0x69a8d4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x69A8D0u, 0x69A8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A8D8u;
label_69a8d8:
    // 0x69a8d8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x69a8d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x69a8dc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x69a8dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x69a8e0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x69a8e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69a8e4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x69a8e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69a8e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x69a8e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69a8ec: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x69a8ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69a8f0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x69a8f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69a8f4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x69a8f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69a8f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69a8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69a8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x69A8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69A900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A8FCu;
        // 0x69a900: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69A8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69A904u;
    // 0x69a904: 0x0  nop
    ctx->pc = 0x69a904u;
    // NOP
}
