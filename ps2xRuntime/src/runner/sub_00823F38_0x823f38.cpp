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

// Function: sub_00823F38
// Address: 0x823f38 - 0x823f68
void sub_00823F38_0x823f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00823F38_0x823f38");
#endif

    switch (ctx->pc) {
        case 0x823f48u: goto label_823f48;
        default: break;
    }

    ctx->pc = 0x823f38u;

    // 0x823f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x823f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x823f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x823f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x823f40: 0xc208fb0  jal         func_823EC0
    ctx->pc = 0x823F40u;
    SET_GPR_U32(ctx, 31, 0x823F48u);
    ctx->pc = 0x823EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823EC0u, 0x823F40u, 0x823F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823F48u;
label_823f48:
    // 0x823f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x823f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x823f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x823F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x823F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823F4Cu;
        // 0x823f50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x823F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x823F54u;
    // 0x823f54: 0x0  nop
    ctx->pc = 0x823f54u;
    // NOP
    // 0x823f58: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x823f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x823f5c: 0x0  nop
    ctx->pc = 0x823f5cu;
    // NOP
    // 0x823f60: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x823f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x823f64: 0x0  nop
    ctx->pc = 0x823f64u;
    // NOP
}
