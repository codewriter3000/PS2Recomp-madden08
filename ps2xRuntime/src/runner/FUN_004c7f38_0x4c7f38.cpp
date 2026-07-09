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

// Function: FUN_004c7f38
// Address: 0x4c7f38 - 0x4c7f70
void FUN_004c7f38_0x4c7f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c7f38_0x4c7f38");
#endif

    switch (ctx->pc) {
        case 0x4c7f54u: goto label_4c7f54;
        case 0x4c7f64u: goto label_4c7f64;
        default: break;
    }

    ctx->pc = 0x4c7f38u;

    // 0x4c7f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4c7f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4c7f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c7f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c7f40: 0x90820150  lbu         $v0, 0x150($a0)
    ctx->pc = 0x4c7f40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 336)));
    // 0x4c7f44: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C7F44u;
    {
        const bool branch_taken_0x4c7f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c7f44) {
            ctx->pc = 0x4C7F5Cu;
            goto label_4c7f5c;
        }
    }
    ctx->pc = 0x4C7F4Cu;
    // 0x4c7f4c: 0xc151ed0  jal         func_547B40
    ctx->pc = 0x4C7F4Cu;
    SET_GPR_U32(ctx, 31, 0x4C7F54u);
    ctx->pc = 0x547B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547B40u, 0x4C7F4Cu, 0x4C7F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7F54u;
label_4c7f54:
    // 0x4c7f54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4C7F54u;
    {
        const bool branch_taken_0x4c7f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7F54u;
        // 0x4c7f58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7f54) {
            ctx->pc = 0x4C7F68u;
            goto label_4c7f68;
        }
    }
    ctx->pc = 0x4C7F5Cu;
label_4c7f5c:
    // 0x4c7f5c: 0xc151bf6  jal         func_546FD8
    ctx->pc = 0x4C7F5Cu;
    SET_GPR_U32(ctx, 31, 0x4C7F64u);
    ctx->pc = 0x546FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546FD8u, 0x4C7F5Cu, 0x4C7F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7F64u;
label_4c7f64:
    // 0x4c7f64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c7f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4c7f68:
    // 0x4c7f68: 0x3e00008  jr          $ra
    ctx->pc = 0x4C7F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C7F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7F68u;
        // 0x4c7f6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C7F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C7F70u;
}
