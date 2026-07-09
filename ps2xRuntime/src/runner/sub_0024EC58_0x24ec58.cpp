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

// Function: sub_0024EC58
// Address: 0x24ec58 - 0x24ec88
void sub_0024EC58_0x24ec58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024EC58_0x24ec58");
#endif

    switch (ctx->pc) {
        case 0x24ec74u: goto label_24ec74;
        default: break;
    }

    ctx->pc = 0x24ec58u;

    // 0x24ec58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24ec58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24ec5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24ec5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ec60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24ec60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24ec64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24ec64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ec68: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x24ec68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x24ec6c: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x24EC6Cu;
    SET_GPR_U32(ctx, 31, 0x24EC74u);
    ctx->pc = 0x24EC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EC6Cu;
    // 0x24ec70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x24EC6Cu, 0x24EC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EC74u;
label_24ec74:
    // 0x24ec74: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24ec74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ec78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24ec78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ec7c: 0x3e00008  jr          $ra
    ctx->pc = 0x24EC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EC7Cu;
        // 0x24ec80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EC84u;
    // 0x24ec84: 0x0  nop
    ctx->pc = 0x24ec84u;
    // NOP
}
