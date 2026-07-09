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

// Function: sub_0052A878
// Address: 0x52a878 - 0x52a918
void sub_0052A878_0x52a878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052A878_0x52a878");
#endif

    switch (ctx->pc) {
        case 0x52a898u: goto label_52a898;
        case 0x52a8a0u: goto label_52a8a0;
        case 0x52a8b8u: goto label_52a8b8;
        case 0x52a8d4u: goto label_52a8d4;
        case 0x52a8e4u: goto label_52a8e4;
        case 0x52a8fcu: goto label_52a8fc;
        default: break;
    }

    ctx->pc = 0x52a878u;

    // 0x52a878: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x52a878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52a87c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x52a87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x52a880: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52a880u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a884: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x52a884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x52a888: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x52a888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x52a88c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52a88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52a890: 0xc14a9f2  jal         func_52A7C8
    ctx->pc = 0x52A890u;
    SET_GPR_U32(ctx, 31, 0x52A898u);
    ctx->pc = 0x52A894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A890u;
    // 0x52a894: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A7C8u, 0x52A890u, 0x52A898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A898u;
label_52a898:
    // 0x52a898: 0xc14a62a  jal         func_5298A8
    ctx->pc = 0x52A898u;
    SET_GPR_U32(ctx, 31, 0x52A8A0u);
    ctx->pc = 0x5298A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5298A8u, 0x52A898u, 0x52A8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A8A0u;
label_52a8a0:
    // 0x52a8a0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x52a8a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a8a4: 0xae500e50  sw          $s0, 0xE50($s2)
    ctx->pc = 0x52a8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3664), GPR_U32(ctx, 16));
    // 0x52a8a8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x52a8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x52a8ac: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x52A8ACu;
    {
        const bool branch_taken_0x52a8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A8ACu;
        // 0x52a8b0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a8ac) {
            ctx->pc = 0x52A8F4u;
            goto label_52a8f4;
        }
    }
    ctx->pc = 0x52A8B4u;
    // 0x52a8b4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x52a8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_52a8b8:
    // 0x52a8b8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x52A8B8u;
    {
        const bool branch_taken_0x52a8b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52a8b8) {
            ctx->pc = 0x52A8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52A8B8u;
            // 0x52a8bc: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52A8DCu;
            goto label_52a8dc;
        }
    }
    ctx->pc = 0x52A8C0u;
    // 0x52a8c0: 0x54500009  bnel        $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x52A8C0u;
    {
        const bool branch_taken_0x52a8c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x52a8c0) {
            ctx->pc = 0x52A8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52A8C0u;
            // 0x52a8c4: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52A8E8u;
            goto label_52a8e8;
        }
    }
    ctx->pc = 0x52A8C8u;
    // 0x52a8c8: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x52a8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x52a8cc: 0xc14a94c  jal         func_52A530
    ctx->pc = 0x52A8CCu;
    SET_GPR_U32(ctx, 31, 0x52A8D4u);
    ctx->pc = 0x52A8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A8CCu;
    // 0x52a8d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A530u, 0x52A8CCu, 0x52A8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A8D4u;
label_52a8d4:
    // 0x52a8d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x52A8D4u;
    {
        const bool branch_taken_0x52a8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A8D4u;
        // 0x52a8d8: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a8d4) {
            ctx->pc = 0x52A8E8u;
            goto label_52a8e8;
        }
    }
    ctx->pc = 0x52A8DCu;
label_52a8dc:
    // 0x52a8dc: 0xc14a8d6  jal         func_52A358
    ctx->pc = 0x52A8DCu;
    SET_GPR_U32(ctx, 31, 0x52A8E4u);
    ctx->pc = 0x52A8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A8DCu;
    // 0x52a8e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52A358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A358u, 0x52A8DCu, 0x52A8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A8E4u;
label_52a8e4:
    // 0x52a8e4: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x52a8e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_52a8e8:
    // 0x52a8e8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x52a8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x52a8ec: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x52A8ECu;
    {
        const bool branch_taken_0x52a8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52a8ec) {
            ctx->pc = 0x52A8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52A8ECu;
            // 0x52a8f0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52A8B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_52a8b8;
        }
    }
    ctx->pc = 0x52A8F4u;
label_52a8f4:
    // 0x52a8f4: 0xc14a7a2  jal         func_529E88
    ctx->pc = 0x52A8F4u;
    SET_GPR_U32(ctx, 31, 0x52A8FCu);
    ctx->pc = 0x52A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A8F4u;
    // 0x52a8f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529E88u, 0x52A8F4u, 0x52A8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A8FCu;
label_52a8fc:
    // 0x52a8fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x52a8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52a900: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x52a900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52a904: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x52a904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52a908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52a908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52a90c: 0x3e00008  jr          $ra
    ctx->pc = 0x52A90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52A910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A90Cu;
        // 0x52a910: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52A90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52A914u;
    // 0x52a914: 0x0  nop
    ctx->pc = 0x52a914u;
    // NOP
}
