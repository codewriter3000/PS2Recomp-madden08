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

// Function: FUN_00422b68
// Address: 0x422b68 - 0x422b9c
void FUN_00422b68_0x422b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00422b68_0x422b68");
#endif

    switch (ctx->pc) {
        case 0x422b90u: goto label_422b90;
        default: break;
    }

    ctx->pc = 0x422b68u;

    // 0x422b68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x422b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x422b6c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x422b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x422b70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x422b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x422b74: 0x24423a00  addiu       $v0, $v0, 0x3A00
    ctx->pc = 0x422b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x422b78: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x422b78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943A28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943A28u, _value); } while (0);
    // 0x422b7c: 0x9043002d  lbu         $v1, 0x2D($v0)
    ctx->pc = 0x422b7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943A2Du));
    // 0x422b80: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x422B80u;
    {
        const bool branch_taken_0x422b80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x422B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422B80u;
        // 0x422b84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422b80) {
            ctx->pc = 0x422B94u;
            goto label_422b94;
        }
    }
    ctx->pc = 0x422B88u;
    // 0x422b88: 0xc1088b6  jal         func_4222D8
    ctx->pc = 0x422B88u;
    SET_GPR_U32(ctx, 31, 0x422B90u);
    ctx->pc = 0x4222D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4222D8u, 0x422B88u, 0x422B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422B90u;
label_422b90:
    // 0x422b90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x422b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_422b94:
    // 0x422b94: 0x3e00008  jr          $ra
    ctx->pc = 0x422B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422B94u;
        // 0x422b98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422B9Cu;
}
