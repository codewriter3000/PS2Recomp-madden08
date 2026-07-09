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

// Function: FUN_006bf328
// Address: 0x6bf328 - 0x6bf368
void FUN_006bf328_0x6bf328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bf328_0x6bf328");
#endif

    switch (ctx->pc) {
        case 0x6bf338u: goto label_6bf338;
        case 0x6bf34cu: goto label_6bf34c;
        default: break;
    }

    ctx->pc = 0x6bf328u;

    // 0x6bf328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6bf328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6bf32c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bf32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bf330: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6BF330u;
    SET_GPR_U32(ctx, 31, 0x6BF338u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6BF330u, 0x6BF338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF338u;
label_6bf338:
    // 0x6bf338: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6bf338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf33c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6bf33cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6bf340: 0x2406003a  addiu       $a2, $zero, 0x3A
    ctx->pc = 0x6bf340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x6bf344: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x6BF344u;
    SET_GPR_U32(ctx, 31, 0x6BF34Cu);
    ctx->pc = 0x6BF348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF344u;
    // 0x6bf348: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x6BF344u, 0x6BF34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF34Cu;
label_6bf34c:
    // 0x6bf34c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6bf34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6bf350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bf350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bf354: 0xa380ba80  sb          $zero, -0x4580($gp)
    ctx->pc = 0x6bf354u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949504), (uint8_t)GPR_U32(ctx, 0));
    // 0x6bf358: 0xaf82ba7c  sw          $v0, -0x4584($gp)
    ctx->pc = 0x6bf358u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949500), GPR_U32(ctx, 2));
    // 0x6bf35c: 0xa380ba78  sb          $zero, -0x4588($gp)
    ctx->pc = 0x6bf35cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949496), (uint8_t)GPR_U32(ctx, 0));
    // 0x6bf360: 0x3e00008  jr          $ra
    ctx->pc = 0x6BF360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BF364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF360u;
        // 0x6bf364: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BF368u;
}
