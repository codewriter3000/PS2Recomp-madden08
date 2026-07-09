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

// Function: FUN_007f5860
// Address: 0x7f5860 - 0x7f5888
void FUN_007f5860_0x7f5860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f5860_0x7f5860");
#endif

    switch (ctx->pc) {
        case 0x7f587cu: goto label_7f587c;
        default: break;
    }

    ctx->pc = 0x7f5860u;

    // 0x7f5860: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x7f5860u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5864: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f5864u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f5868: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x7f5868u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f586c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f586cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f5870: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x7f5870u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7f5874: 0xc1fd5f0  jal         func_7F57C0
    ctx->pc = 0x7F5874u;
    SET_GPR_U32(ctx, 31, 0x7F587Cu);
    ctx->pc = 0x7F5878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5874u;
    // 0x7f5878: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F57C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F57C0u, 0x7F5874u, 0x7F587Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F587Cu;
label_7f587c:
    // 0x7f587c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f587cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f5880: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5880u;
        // 0x7f5884: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5888u;
}
