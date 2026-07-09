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

// Function: FUN_003e8290
// Address: 0x3e8290 - 0x3e8320
void FUN_003e8290_0x3e8290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e8290_0x3e8290");
#endif

    switch (ctx->pc) {
        case 0x3e82b0u: goto label_3e82b0;
        case 0x3e82c8u: goto label_3e82c8;
        case 0x3e82e0u: goto label_3e82e0;
        case 0x3e82f8u: goto label_3e82f8;
        case 0x3e8310u: goto label_3e8310;
        default: break;
    }

    ctx->pc = 0x3e8290u;

    // 0x3e8290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e8290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e8294: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3e8294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e8298: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e8298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e829c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3e829cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e82a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e82a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e82a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e82a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e82a8: 0xc0fa036  jal         func_3E80D8
    ctx->pc = 0x3E82A8u;
    SET_GPR_U32(ctx, 31, 0x3E82B0u);
    ctx->pc = 0x3E82ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E82A8u;
    // 0x3e82ac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E80D8u, 0x3E82A8u, 0x3E82B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E82B0u;
label_3e82b0:
    // 0x3e82b0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3E82B0u;
    {
        const bool branch_taken_0x3e82b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E82B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E82B0u;
        // 0x3e82b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e82b0) {
            ctx->pc = 0x3E8310u;
            goto label_3e8310;
        }
    }
    ctx->pc = 0x3E82B8u;
    // 0x3e82b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3e82b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e82bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3e82bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e82c0: 0xc0fa036  jal         func_3E80D8
    ctx->pc = 0x3E82C0u;
    SET_GPR_U32(ctx, 31, 0x3E82C8u);
    ctx->pc = 0x3E82C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E82C0u;
    // 0x3e82c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E80D8u, 0x3E82C0u, 0x3E82C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E82C8u;
label_3e82c8:
    // 0x3e82c8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3E82C8u;
    {
        const bool branch_taken_0x3e82c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E82CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E82C8u;
        // 0x3e82cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e82c8) {
            ctx->pc = 0x3E8310u;
            goto label_3e8310;
        }
    }
    ctx->pc = 0x3E82D0u;
    // 0x3e82d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e82d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e82d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3e82d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e82d8: 0xc0fa036  jal         func_3E80D8
    ctx->pc = 0x3E82D8u;
    SET_GPR_U32(ctx, 31, 0x3E82E0u);
    ctx->pc = 0x3E82DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E82D8u;
    // 0x3e82dc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E80D8u, 0x3E82D8u, 0x3E82E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E82E0u;
label_3e82e0:
    // 0x3e82e0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3E82E0u;
    {
        const bool branch_taken_0x3e82e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E82E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E82E0u;
        // 0x3e82e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e82e0) {
            ctx->pc = 0x3E8310u;
            goto label_3e8310;
        }
    }
    ctx->pc = 0x3E82E8u;
    // 0x3e82e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e82e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e82ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3e82ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e82f0: 0xc0fa036  jal         func_3E80D8
    ctx->pc = 0x3E82F0u;
    SET_GPR_U32(ctx, 31, 0x3E82F8u);
    ctx->pc = 0x3E82F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E82F0u;
    // 0x3e82f4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E80D8u, 0x3E82F0u, 0x3E82F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E82F8u;
label_3e82f8:
    // 0x3e82f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E82F8u;
    {
        const bool branch_taken_0x3e82f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E82FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E82F8u;
        // 0x3e82fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e82f8) {
            ctx->pc = 0x3E8310u;
            goto label_3e8310;
        }
    }
    ctx->pc = 0x3E8300u;
    // 0x3e8300: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e8300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8304: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3e8304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e8308: 0xc0fa036  jal         func_3E80D8
    ctx->pc = 0x3E8308u;
    SET_GPR_U32(ctx, 31, 0x3E8310u);
    ctx->pc = 0x3E830Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8308u;
    // 0x3e830c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E80D8u, 0x3E8308u, 0x3E8310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8310u;
label_3e8310:
    // 0x3e8310: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e8310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e8314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e8314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e8318: 0x3e00008  jr          $ra
    ctx->pc = 0x3E8318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8318u;
        // 0x3e831c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E8318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E8320u;
}
