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

// Function: FUN_0035bb30
// Address: 0x35bb30 - 0x35bb6c
void FUN_0035bb30_0x35bb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035bb30_0x35bb30");
#endif

    switch (ctx->pc) {
        case 0x35bb54u: goto label_35bb54;
        case 0x35bb5cu: goto label_35bb5c;
        default: break;
    }

    ctx->pc = 0x35bb30u;

    // 0x35bb30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35bb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x35bb34: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x35bb34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x35bb38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35bb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x35bb3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35bb3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35bb40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35bb40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35bb44: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x35bb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x35bb48: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35bb48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x35bb4c: 0xc0fa544  jal         func_3E9510
    ctx->pc = 0x35BB4Cu;
    SET_GPR_U32(ctx, 31, 0x35BB54u);
    ctx->pc = 0x35BB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BB4Cu;
    // 0x35bb50: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x35BB4Cu, 0x35BB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BB54u;
label_35bb54:
    // 0x35bb54: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x35BB54u;
    SET_GPR_U32(ctx, 31, 0x35BB5Cu);
    ctx->pc = 0x35BB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BB54u;
    // 0x35bb58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35BB54u, 0x35BB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BB5Cu;
label_35bb5c:
    // 0x35bb5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35bb5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35bb60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35bb60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35bb64: 0x3e00008  jr          $ra
    ctx->pc = 0x35BB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BB64u;
        // 0x35bb68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BB64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35BB6Cu;
}
