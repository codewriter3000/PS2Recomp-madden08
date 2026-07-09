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

// Function: FUN_006fceb0
// Address: 0x6fceb0 - 0x6fcef0
void FUN_006fceb0_0x6fceb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fceb0_0x6fceb0");
#endif

    switch (ctx->pc) {
        case 0x6fcee0u: goto label_6fcee0;
        default: break;
    }

    ctx->pc = 0x6fceb0u;

    // 0x6fceb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fceb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fceb4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fceb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fceb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fcebc: 0x244282d8  addiu       $v0, $v0, -0x7D28
    ctx->pc = 0x6fcebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935256));
    // 0x6fcec0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fcec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fcec4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6fcec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6fcec8: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x6fcec8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938300u));
    // 0x6fcecc: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x6fceccu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9382E4u));
    // 0x6fced0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fced0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fced4: 0xac232a94  sw          $v1, 0x2A94($at)
    ctx->pc = 0x6fced4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912A94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A94u, _value); } while (0);
    // 0x6fced8: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FCED8u;
    SET_GPR_U32(ctx, 31, 0x6FCEE0u);
    ctx->pc = 0x6FCEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCED8u;
    // 0x6fcedc: 0xaf865320  sw          $a2, 0x5320($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21280), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FCED8u, 0x6FCEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCEE0u;
label_6fcee0:
    // 0x6fcee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fcee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fcee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fcee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fcee8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FCEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FCEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCEE8u;
        // 0x6fceec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FCEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FCEF0u;
}
