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

// Function: FUN_007dac00
// Address: 0x7dac00 - 0x7dac30
void FUN_007dac00_0x7dac00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dac00_0x7dac00");
#endif

    switch (ctx->pc) {
        case 0x7dac10u: goto label_7dac10;
        case 0x7dac20u: goto label_7dac20;
        default: break;
    }

    ctx->pc = 0x7dac00u;

    // 0x7dac00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dac00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7dac04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dac04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dac08: 0xc1f6ad0  jal         func_7DAB40
    ctx->pc = 0x7DAC08u;
    SET_GPR_U32(ctx, 31, 0x7DAC10u);
    ctx->pc = 0x7DAB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAB40u, 0x7DAC08u, 0x7DAC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAC10u;
label_7dac10:
    // 0x7dac10: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7dac10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7dac14: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7dac14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7dac18: 0xc1edb82  jal         func_7B6E08
    ctx->pc = 0x7DAC18u;
    SET_GPR_U32(ctx, 31, 0x7DAC20u);
    ctx->pc = 0x7DAC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAC18u;
    // 0x7dac1c: 0x24849770  addiu       $a0, $a0, -0x6890 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E08u, 0x7DAC18u, 0x7DAC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAC20u;
label_7dac20:
    // 0x7dac20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dac20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dac24: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x7dac24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x7dac28: 0x3e00008  jr          $ra
    ctx->pc = 0x7DAC28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DAC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAC28u;
        // 0x7dac2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DAC28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DAC30u;
}
