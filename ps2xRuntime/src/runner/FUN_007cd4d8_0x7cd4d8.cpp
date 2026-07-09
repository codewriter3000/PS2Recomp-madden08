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

// Function: FUN_007cd4d8
// Address: 0x7cd4d8 - 0x7cd528
void FUN_007cd4d8_0x7cd4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cd4d8_0x7cd4d8");
#endif

    switch (ctx->pc) {
        case 0x7cd508u: goto label_7cd508;
        case 0x7cd510u: goto label_7cd510;
        case 0x7cd518u: goto label_7cd518;
        default: break;
    }

    ctx->pc = 0x7cd4d8u;

    // 0x7cd4d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7cd4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7cd4dc: 0x3c08007d  lui         $t0, 0x7D
    ctx->pc = 0x7cd4dcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)125 << 16));
    // 0x7cd4e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7cd4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7cd4e4: 0x2508d1c0  addiu       $t0, $t0, -0x2E40
    ctx->pc = 0x7cd4e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294955456));
    // 0x7cd4e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd4ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7cd4ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd4f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7cd4f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd4f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7cd4f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd4f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7cd4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cd4fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7cd4fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd500: 0xc1ecf5a  jal         func_7B3D68
    ctx->pc = 0x7CD500u;
    SET_GPR_U32(ctx, 31, 0x7CD508u);
    ctx->pc = 0x7CD504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD500u;
    // 0x7cd504: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3D68u, 0x7CD500u, 0x7CD508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD508u;
label_7cd508:
    // 0x7cd508: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x7CD508u;
    SET_GPR_U32(ctx, 31, 0x7CD510u);
    ctx->pc = 0x7CD50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD508u;
    // 0x7cd50c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7CD508u, 0x7CD510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD510u;
label_7cd510:
    // 0x7cd510: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7CD510u;
    SET_GPR_U32(ctx, 31, 0x7CD518u);
    ctx->pc = 0x7CD514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD510u;
    // 0x7cd514: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7CD510u, 0x7CD518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD518u;
label_7cd518:
    // 0x7cd518: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7cd518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cd51c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd520: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD520u;
        // 0x7cd524: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD528u;
}
