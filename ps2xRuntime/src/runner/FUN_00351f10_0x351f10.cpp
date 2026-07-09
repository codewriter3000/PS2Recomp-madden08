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

// Function: FUN_00351f10
// Address: 0x351f10 - 0x351f48
void FUN_00351f10_0x351f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00351f10_0x351f10");
#endif

    switch (ctx->pc) {
        case 0x351f24u: goto label_351f24;
        default: break;
    }

    ctx->pc = 0x351f10u;

    // 0x351f10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x351f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x351f14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x351f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x351f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x351f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x351f1c: 0xc0d3b94  jal         func_34EE50
    ctx->pc = 0x351F1Cu;
    SET_GPR_U32(ctx, 31, 0x351F24u);
    ctx->pc = 0x351F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351F1Cu;
    // 0x351f20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x351F1Cu, 0x351F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351F24u;
label_351f24:
    // 0x351f24: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x351f24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x351f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x351f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x351f2c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x351f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x351f30: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x351f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x351f34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x351f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x351f38: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x351f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x351f3c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x351f3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x351f40: 0x3e00008  jr          $ra
    ctx->pc = 0x351F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x351F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351F40u;
        // 0x351f44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x351F48u;
}
