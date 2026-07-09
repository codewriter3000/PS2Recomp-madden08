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

// Function: FUN_00767a78
// Address: 0x767a78 - 0x767ab0
void FUN_00767a78_0x767a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00767a78_0x767a78");
#endif

    switch (ctx->pc) {
        case 0x767a90u: goto label_767a90;
        case 0x767a9cu: goto label_767a9c;
        default: break;
    }

    ctx->pc = 0x767a78u;

    // 0x767a78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x767a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x767a7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x767a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x767a80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x767a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x767a84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x767a84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767a88: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x767A88u;
    SET_GPR_U32(ctx, 31, 0x767A90u);
    ctx->pc = 0x767A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767A88u;
    // 0x767a8c: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x767A88u, 0x767A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767A90u;
label_767a90:
    // 0x767a90: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x767a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x767a94: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x767A94u;
    SET_GPR_U32(ctx, 31, 0x767A9Cu);
    ctx->pc = 0x767A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767A94u;
    // 0x767a98: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x767A94u, 0x767A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767A9Cu;
label_767a9c:
    // 0x767a9c: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x767a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x767aa0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x767aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x767aa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x767aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x767aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x767AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x767AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x767AA8u;
        // 0x767aac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x767AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x767AB0u;
}
