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

// Function: FUN_00747348
// Address: 0x747348 - 0x747368
void FUN_00747348_0x747348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00747348_0x747348");
#endif

    switch (ctx->pc) {
        case 0x74735cu: goto label_74735c;
        default: break;
    }

    ctx->pc = 0x747348u;

    // 0x747348: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x747348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74734c: 0x24840290  addiu       $a0, $a0, 0x290
    ctx->pc = 0x74734cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 656));
    // 0x747350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x747350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x747354: 0xc117104  jal         func_45C410
    ctx->pc = 0x747354u;
    SET_GPR_U32(ctx, 31, 0x74735Cu);
    ctx->pc = 0x747358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747354u;
    // 0x747358: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x747354u, 0x74735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74735Cu;
label_74735c:
    // 0x74735c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74735cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x747360: 0x3e00008  jr          $ra
    ctx->pc = 0x747360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747360u;
        // 0x747364: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747368u;
}
