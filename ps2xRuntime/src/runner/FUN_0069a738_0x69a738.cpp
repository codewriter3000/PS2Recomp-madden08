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

// Function: FUN_0069a738
// Address: 0x69a738 - 0x69a818
void FUN_0069a738_0x69a738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069a738_0x69a738");
#endif

    switch (ctx->pc) {
        case 0x69a778u: goto label_69a778;
        case 0x69a798u: goto label_69a798;
        case 0x69a7a0u: goto label_69a7a0;
        case 0x69a7b4u: goto label_69a7b4;
        case 0x69a7c8u: goto label_69a7c8;
        case 0x69a7f0u: goto label_69a7f0;
        default: break;
    }

    ctx->pc = 0x69a738u;

    // 0x69a738: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x69a738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x69a73c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x69a73cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x69a740: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x69a740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x69a744: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x69a744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x69a748: 0x49403  sra         $s2, $a0, 16
    ctx->pc = 0x69a748u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 4), 16));
    // 0x69a74c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x69a74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x69a750: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x69a750u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a754: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x69a754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x69a758: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x69a758u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a75c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x69a75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x69a760: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x69a760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x69a764: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x69a764u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a768: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x69a768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x69a76c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69a76cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69a770: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x69A770u;
    SET_GPR_U32(ctx, 31, 0x69A778u);
    ctx->pc = 0x69A774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A770u;
    // 0x69a774: 0x3c140091  lui         $s4, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x69A770u, 0x69A778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A778u;
label_69a778:
    // 0x69a778: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x69a778u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a77c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x69a77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x69a780: 0x12420017  beq         $s2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x69A780u;
    {
        const bool branch_taken_0x69a780 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x69A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A780u;
        // 0x69a784: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a780) {
            ctx->pc = 0x69A7E0u;
            goto label_69a7e0;
        }
    }
    ctx->pc = 0x69A788u;
    // 0x69a788: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x69A788u;
    {
        const bool branch_taken_0x69a788 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x69A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A788u;
        // 0x69a78c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a788) {
            ctx->pc = 0x69A7E0u;
            goto label_69a7e0;
        }
    }
    ctx->pc = 0x69A790u;
    // 0x69a790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a794: 0x0  nop
    ctx->pc = 0x69a794u;
    // NOP
label_69a798:
    // 0x69a798: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A798u;
    SET_GPR_U32(ctx, 31, 0x69A7A0u);
    ctx->pc = 0x69A79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A798u;
    // 0x69a79c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A798u, 0x69A7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A7A0u;
label_69a7a0:
    // 0x69a7a0: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x69A7A0u;
    {
        const bool branch_taken_0x69a7a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69a7a0) {
            ctx->pc = 0x69A7A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69A7A0u;
            // 0x69a7a4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69A7D0u;
            goto label_69a7d0;
        }
    }
    ctx->pc = 0x69A7A8u;
    // 0x69a7a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a7ac: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A7ACu;
    SET_GPR_U32(ctx, 31, 0x69A7B4u);
    ctx->pc = 0x69A7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A7ACu;
    // 0x69a7b0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A7ACu, 0x69A7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A7B4u;
label_69a7b4:
    // 0x69a7b4: 0x54520006  bnel        $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x69A7B4u;
    {
        const bool branch_taken_0x69a7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x69a7b4) {
            ctx->pc = 0x69A7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69A7B4u;
            // 0x69a7b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69A7D0u;
            goto label_69a7d0;
        }
    }
    ctx->pc = 0x69A7BCu;
    // 0x69a7bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a7c0: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A7C0u;
    SET_GPR_U32(ctx, 31, 0x69A7C8u);
    ctx->pc = 0x69A7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A7C0u;
    // 0x69a7c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A7C0u, 0x69A7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A7C8u;
label_69a7c8:
    // 0x69a7c8: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x69a7c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x69a7cc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x69a7ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_69a7d0:
    // 0x69a7d0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x69a7d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x69a7d4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x69A7D4u;
    {
        const bool branch_taken_0x69a7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69A7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A7D4u;
        // 0x69a7d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a7d4) {
            ctx->pc = 0x69A798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69a798;
        }
    }
    ctx->pc = 0x69A7DCu;
    // 0x69a7dc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x69a7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_69a7e0:
    // 0x69a7e0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x69a7e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a7e4: 0x26868988  addiu       $a2, $s4, -0x7678
    ctx->pc = 0x69a7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936968));
    // 0x69a7e8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x69A7E8u;
    SET_GPR_U32(ctx, 31, 0x69A7F0u);
    ctx->pc = 0x69A7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A7E8u;
    // 0x69a7ec: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x69A7E8u, 0x69A7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A7F0u;
label_69a7f0:
    // 0x69a7f0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x69a7f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x69a7f4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x69a7f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69a7f8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x69a7f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69a7fc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x69a7fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69a800: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x69a800u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69a804: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x69a804u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69a808: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x69a808u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69a80c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69a80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69a810: 0x3e00008  jr          $ra
    ctx->pc = 0x69A810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69A814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A810u;
        // 0x69a814: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69A810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69A818u;
}
