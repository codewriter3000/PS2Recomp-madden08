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

// Function: FUN_00229ec0
// Address: 0x229ec0 - 0x229f00
void FUN_00229ec0_0x229ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00229ec0_0x229ec0");
#endif

    switch (ctx->pc) {
        case 0x229edcu: goto label_229edc;
        case 0x229ee4u: goto label_229ee4;
        case 0x229eecu: goto label_229eec;
        case 0x229ef4u: goto label_229ef4;
        default: break;
    }

    ctx->pc = 0x229ec0u;

    // 0x229ec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x229ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x229ec4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x229ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x229ec8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x229ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x229ecc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x229eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229ed0: 0x24a56368  addiu       $a1, $a1, 0x6368
    ctx->pc = 0x229ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25448));
    // 0x229ed4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x229ED4u;
    SET_GPR_U32(ctx, 31, 0x229EDCu);
    ctx->pc = 0x229ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229ED4u;
    // 0x229ed8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x229ED4u, 0x229EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229EDCu;
label_229edc:
    // 0x229edc: 0xc08ac54  jal         func_22B150
    ctx->pc = 0x229EDCu;
    SET_GPR_U32(ctx, 31, 0x229EE4u);
    ctx->pc = 0x229EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229EDCu;
    // 0x229ee0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B150u, 0x229EDCu, 0x229EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229EE4u;
label_229ee4:
    // 0x229ee4: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x229EE4u;
    SET_GPR_U32(ctx, 31, 0x229EECu);
    ctx->pc = 0x229EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229EE4u;
    // 0x229ee8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x229EE4u, 0x229EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229EECu;
label_229eec:
    // 0x229eec: 0xc08a734  jal         func_229CD0
    ctx->pc = 0x229EECu;
    SET_GPR_U32(ctx, 31, 0x229EF4u);
    ctx->pc = 0x229CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229CD0u, 0x229EECu, 0x229EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229EF4u;
label_229ef4:
    // 0x229ef4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x229ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x229EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229EF8u;
        // 0x229efc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229F00u;
}
