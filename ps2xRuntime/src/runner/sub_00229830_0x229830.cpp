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

// Function: sub_00229830
// Address: 0x229830 - 0x229858
void sub_00229830_0x229830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229830_0x229830");
#endif

    switch (ctx->pc) {
        case 0x229844u: goto label_229844;
        default: break;
    }

    ctx->pc = 0x229830u;

    // 0x229830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x229830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x229834: 0x8f84d9f8  lw          $a0, -0x2608($gp)
    ctx->pc = 0x229834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
    // 0x229838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x229838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22983c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x22983Cu;
    SET_GPR_U32(ctx, 31, 0x229844u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x22983Cu, 0x229844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229844u;
label_229844:
    // 0x229844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x229844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229848: 0xaf80d9f8  sw          $zero, -0x2608($gp)
    ctx->pc = 0x229848u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957560), GPR_U32(ctx, 0));
    // 0x22984c: 0x3e00008  jr          $ra
    ctx->pc = 0x22984Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22984Cu;
        // 0x229850: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22984Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229854u;
    // 0x229854: 0x0  nop
    ctx->pc = 0x229854u;
    // NOP
}
