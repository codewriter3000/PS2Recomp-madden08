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

// Function: FUN_00359b10
// Address: 0x359b10 - 0x359b40
void FUN_00359b10_0x359b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359b10_0x359b10");
#endif

    switch (ctx->pc) {
        case 0x359b20u: goto label_359b20;
        default: break;
    }

    ctx->pc = 0x359b10u;

    // 0x359b10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x359b14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x359b18: 0xc0d676e  jal         func_359DB8
    ctx->pc = 0x359B18u;
    SET_GPR_U32(ctx, 31, 0x359B20u);
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x359B18u, 0x359B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359B20u;
label_359b20:
    // 0x359b20: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x359B20u;
    {
        const bool branch_taken_0x359b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x359b20) {
            ctx->pc = 0x359B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x359B20u;
            // 0x359b24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x359B34u;
            goto label_359b34;
        }
    }
    ctx->pc = 0x359B28u;
    // 0x359b28: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x359b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x359b2c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x359b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x359b30: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x359b30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_359b34:
    // 0x359b34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x359b38: 0x3e00008  jr          $ra
    ctx->pc = 0x359B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359B38u;
        // 0x359b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359B40u;
}
