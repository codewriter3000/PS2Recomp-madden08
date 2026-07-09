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

// Function: FUN_00484f38
// Address: 0x484f38 - 0x484f64
void FUN_00484f38_0x484f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484f38_0x484f38");
#endif

    switch (ctx->pc) {
        case 0x484f50u: goto label_484f50;
        default: break;
    }

    ctx->pc = 0x484f38u;

    // 0x484f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484f3c: 0x9382855c  lbu         $v0, -0x7AA4($gp)
    ctx->pc = 0x484f3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935900)));
    // 0x484f40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x484F40u;
    {
        const bool branch_taken_0x484f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x484F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484F40u;
        // 0x484f44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x484f40) {
            ctx->pc = 0x484F54u;
            goto label_484f54;
        }
    }
    ctx->pc = 0x484F48u;
    // 0x484f48: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x484F48u;
    SET_GPR_U32(ctx, 31, 0x484F50u);
    ctx->pc = 0x484F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484F48u;
    // 0x484f4c: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x484F48u, 0x484F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484F50u;
label_484f50:
    // 0x484f50: 0xa380855c  sb          $zero, -0x7AA4($gp)
    ctx->pc = 0x484f50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935900), (uint8_t)GPR_U32(ctx, 0));
label_484f54:
    // 0x484f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484f58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x484F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484F5Cu;
        // 0x484f60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484F64u;
}
