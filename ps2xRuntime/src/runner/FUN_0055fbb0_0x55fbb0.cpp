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

// Function: FUN_0055fbb0
// Address: 0x55fbb0 - 0x55fbe0
void FUN_0055fbb0_0x55fbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055fbb0_0x55fbb0");
#endif

    switch (ctx->pc) {
        case 0x55fbc0u: goto label_55fbc0;
        default: break;
    }

    ctx->pc = 0x55fbb0u;

    // 0x55fbb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55fbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55fbb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55fbb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55fbb8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x55FBB8u;
    SET_GPR_U32(ctx, 31, 0x55FBC0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x55FBB8u, 0x55FBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FBC0u;
label_55fbc0:
    // 0x55fbc0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x55fbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x55fbc4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x55FBC4u;
    {
        const bool branch_taken_0x55fbc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55FBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FBC4u;
        // 0x55fbc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fbc4) {
            ctx->pc = 0x55FBD4u;
            goto label_55fbd4;
        }
    }
    ctx->pc = 0x55FBCCu;
    // 0x55fbcc: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55fbccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55fbd0: 0x90620021  lbu         $v0, 0x21($v1)
    ctx->pc = 0x55fbd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 33)));
label_55fbd4:
    // 0x55fbd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55fbd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55fbd8: 0x3e00008  jr          $ra
    ctx->pc = 0x55FBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55FBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FBD8u;
        // 0x55fbdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55FBD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55FBE0u;
}
