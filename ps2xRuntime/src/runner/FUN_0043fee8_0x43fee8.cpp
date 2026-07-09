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

// Function: FUN_0043fee8
// Address: 0x43fee8 - 0x43ff28
void FUN_0043fee8_0x43fee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043fee8_0x43fee8");
#endif

    switch (ctx->pc) {
        case 0x43ff10u: goto label_43ff10;
        default: break;
    }

    ctx->pc = 0x43fee8u;

    // 0x43fee8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43fee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43feec: 0x8f840e54  lw          $a0, 0xE54($gp)
    ctx->pc = 0x43feecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3668)));
    // 0x43fef0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43fef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43fef4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x43fef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43fef8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x43fef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fefc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x43fefcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ff00: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x43ff00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ff04: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x43ff04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ff08: 0xc191200  jal         func_644800
    ctx->pc = 0x43FF08u;
    SET_GPR_U32(ctx, 31, 0x43FF10u);
    ctx->pc = 0x43FF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FF08u;
    // 0x43ff0c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644800u, 0x43FF08u, 0x43FF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FF10u;
label_43ff10:
    // 0x43ff10: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x43ff10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43ff14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43ff14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43ff18: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x43ff18u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x43ff1c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x43ff1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x43ff20: 0x3e00008  jr          $ra
    ctx->pc = 0x43FF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43FF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FF20u;
        // 0x43ff24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43FF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43FF28u;
}
