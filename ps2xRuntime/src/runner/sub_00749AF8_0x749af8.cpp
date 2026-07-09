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

// Function: sub_00749AF8
// Address: 0x749af8 - 0x749b18
void sub_00749AF8_0x749af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00749AF8_0x749af8");
#endif

    switch (ctx->pc) {
        case 0x749b08u: goto label_749b08;
        default: break;
    }

    ctx->pc = 0x749af8u;

    // 0x749af8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x749afc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749b00: 0xc1efc66  jal         func_7BF198
    ctx->pc = 0x749B00u;
    SET_GPR_U32(ctx, 31, 0x749B08u);
    ctx->pc = 0x749B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749B00u;
    // 0x749b04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF198u, 0x749B00u, 0x749B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749B08u;
label_749b08:
    // 0x749b08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x749b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x749B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749B0Cu;
        // 0x749b10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749B14u;
    // 0x749b14: 0x0  nop
    ctx->pc = 0x749b14u;
    // NOP
}
