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

// Function: FUN_00729f10
// Address: 0x729f10 - 0x729f48
void FUN_00729f10_0x729f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00729f10_0x729f10");
#endif

    switch (ctx->pc) {
        case 0x729f3cu: goto label_729f3c;
        default: break;
    }

    ctx->pc = 0x729f10u;

    // 0x729f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x729f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x729f14: 0x8f84ccd0  lw          $a0, -0x3330($gp)
    ctx->pc = 0x729f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954192)));
    // 0x729f18: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x729F18u;
    {
        const bool branch_taken_0x729f18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x729F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729F18u;
        // 0x729f1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729f18) {
            ctx->pc = 0x729F3Cu;
            goto label_729f3c;
        }
    }
    ctx->pc = 0x729F20u;
    // 0x729f20: 0x3c080073  lui         $t0, 0x73
    ctx->pc = 0x729f20u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)115 << 16));
    // 0x729f24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x729f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729f28: 0x25089ca0  addiu       $t0, $t0, -0x6360
    ctx->pc = 0x729f28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294941856));
    // 0x729f2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x729f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729f30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x729f30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729f34: 0xc1ecf5a  jal         func_7B3D68
    ctx->pc = 0x729F34u;
    SET_GPR_U32(ctx, 31, 0x729F3Cu);
    ctx->pc = 0x729F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729F34u;
    // 0x729f38: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3D68u, 0x729F34u, 0x729F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729F3Cu;
label_729f3c:
    // 0x729f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x729f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x729f40: 0x3e00008  jr          $ra
    ctx->pc = 0x729F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x729F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729F40u;
        // 0x729f44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x729F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x729F48u;
}
