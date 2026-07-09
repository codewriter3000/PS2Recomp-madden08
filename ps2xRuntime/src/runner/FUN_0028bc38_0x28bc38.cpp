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

// Function: FUN_0028bc38
// Address: 0x28bc38 - 0x28bc68
void FUN_0028bc38_0x28bc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028bc38_0x28bc38");
#endif

    switch (ctx->pc) {
        case 0x28bc5cu: goto label_28bc5c;
        default: break;
    }

    ctx->pc = 0x28bc38u;

    // 0x28bc38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28bc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28bc3c: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x28bc3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28bc40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28bc40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28bc44: 0x2783f830  addiu       $v1, $gp, -0x7D0
    ctx->pc = 0x28bc44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294965296));
    // 0x28bc48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x28bc48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x28bc4c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x28bc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bc50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28bc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28bc54: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x28BC54u;
    SET_GPR_U32(ctx, 31, 0x28BC5Cu);
    ctx->pc = 0x28BC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BC54u;
    // 0x28bc58: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x28BC54u, 0x28BC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BC5Cu;
label_28bc5c:
    // 0x28bc5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28bc5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28bc60: 0x3e00008  jr          $ra
    ctx->pc = 0x28BC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BC60u;
        // 0x28bc64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28BC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28BC68u;
}
