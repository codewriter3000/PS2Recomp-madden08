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

// Function: FUN_0059f188
// Address: 0x59f188 - 0x59f1b8
void FUN_0059f188_0x59f188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059f188_0x59f188");
#endif

    switch (ctx->pc) {
        case 0x59f198u: goto label_59f198;
        default: break;
    }

    ctx->pc = 0x59f188u;

    // 0x59f188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59f188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59f18c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59f18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59f190: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59F190u;
    SET_GPR_U32(ctx, 31, 0x59F198u);
    ctx->pc = 0x59F194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F190u;
    // 0x59f194: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59F190u, 0x59F198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F198u;
label_59f198:
    // 0x59f198: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x59f198u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f19c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x59f19cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x59f1a0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x59F1A0u;
    {
        const bool branch_taken_0x59f1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F1A0u;
        // 0x59f1a4: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f1a0) {
            ctx->pc = 0x59F1ACu;
            goto label_59f1ac;
        }
    }
    ctx->pc = 0x59F1A8u;
    // 0x59f1a8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x59f1a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_59f1ac:
    // 0x59f1ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x59F1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F1B0u;
        // 0x59f1b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F1B8u;
}
