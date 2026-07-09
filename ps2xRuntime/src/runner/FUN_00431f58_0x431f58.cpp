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

// Function: FUN_00431f58
// Address: 0x431f58 - 0x431f88
void FUN_00431f58_0x431f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00431f58_0x431f58");
#endif

    switch (ctx->pc) {
        case 0x431f7cu: goto label_431f7c;
        default: break;
    }

    ctx->pc = 0x431f58u;

    // 0x431f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x431f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x431f5c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x431f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x431f60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x431f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x431f64: 0x24633e00  addiu       $v1, $v1, 0x3E00
    ctx->pc = 0x431f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15872));
    // 0x431f68: 0x9062002c  lbu         $v0, 0x2C($v1)
    ctx->pc = 0x431f68u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943E2Cu));
    // 0x431f6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x431F6Cu;
    {
        const bool branch_taken_0x431f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x431F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431F6Cu;
        // 0x431f70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431f6c) {
            ctx->pc = 0x431F80u;
            goto label_431f80;
        }
    }
    ctx->pc = 0x431F74u;
    // 0x431f74: 0xc15480a  jal         func_552028
    ctx->pc = 0x431F74u;
    SET_GPR_U32(ctx, 31, 0x431F7Cu);
    ctx->pc = 0x431F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431F74u;
    // 0x431f78: 0xa060002c  sb          $zero, 0x2C($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 44), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x431F74u, 0x431F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431F7Cu;
label_431f7c:
    // 0x431f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x431f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_431f80:
    // 0x431f80: 0x3e00008  jr          $ra
    ctx->pc = 0x431F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431F80u;
        // 0x431f84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431F88u;
}
