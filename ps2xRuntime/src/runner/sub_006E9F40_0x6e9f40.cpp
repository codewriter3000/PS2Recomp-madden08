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

// Function: sub_006E9F40
// Address: 0x6e9f40 - 0x6e9f80
void sub_006E9F40_0x6e9f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E9F40_0x6e9f40");
#endif

    switch (ctx->pc) {
        case 0x6e9f74u: goto label_6e9f74;
        default: break;
    }

    ctx->pc = 0x6e9f40u;

label_6e9f40:
    // 0x6e9f40: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x6e9f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6e9f44: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E9F44u;
    {
        const bool branch_taken_0x6e9f44 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x6e9f44) {
            ctx->pc = 0x6E9F58u;
            goto label_6e9f58;
        }
    }
    ctx->pc = 0x6E9F4Cu;
    // 0x6e9f4c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6E9F4Cu;
    {
        const bool branch_taken_0x6e9f4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9F4Cu;
        // 0x6e9f50: 0x24020fc0  addiu       $v0, $zero, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9f4c) {
            ctx->pc = 0x6E9F58u;
            goto label_6e9f58;
        }
    }
    ctx->pc = 0x6E9F54u;
    // 0x6e9f54: 0xaf82524c  sw          $v0, 0x524C($gp)
    ctx->pc = 0x6e9f54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 21068), GPR_U32(ctx, 2));
label_6e9f58:
    // 0x6e9f58: 0x3e00008  jr          $ra
    ctx->pc = 0x6E9F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9F60u;
    // 0x6e9f60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e9f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e9f64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e9f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e9f68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e9f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e9f6c: 0xc1ba7d0  jal         func_6E9F40
    ctx->pc = 0x6E9F6Cu;
    SET_GPR_U32(ctx, 31, 0x6E9F74u);
    ctx->pc = 0x6E9F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9F6Cu;
    // 0x6e9f70: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9F40u;
    goto label_6e9f40;
    ctx->pc = 0x6E9F74u;
label_6e9f74:
    // 0x6e9f74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e9f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e9f78: 0x3e00008  jr          $ra
    ctx->pc = 0x6E9F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9F78u;
        // 0x6e9f7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9F80u;
}
