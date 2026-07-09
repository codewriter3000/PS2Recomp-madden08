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

// Function: sub_00410FB0
// Address: 0x410fb0 - 0x410ff0
void sub_00410FB0_0x410fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00410FB0_0x410fb0");
#endif

    switch (ctx->pc) {
        case 0x410fe4u: goto label_410fe4;
        default: break;
    }

    ctx->pc = 0x410fb0u;

label_410fb0:
    // 0x410fb0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x410fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x410fb4: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x410FB4u;
    {
        const bool branch_taken_0x410fb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x410fb4) {
            ctx->pc = 0x410FC8u;
            goto label_410fc8;
        }
    }
    ctx->pc = 0x410FBCu;
    // 0x410fbc: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x410FBCu;
    {
        const bool branch_taken_0x410fbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x410FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410FBCu;
        // 0x410fc0: 0x24020fc0  addiu       $v0, $zero, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410fbc) {
            ctx->pc = 0x410FC8u;
            goto label_410fc8;
        }
    }
    ctx->pc = 0x410FC4u;
    // 0x410fc4: 0xaf82580c  sw          $v0, 0x580C($gp)
    ctx->pc = 0x410fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22540), GPR_U32(ctx, 2));
label_410fc8:
    // 0x410fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x410FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x410FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410FD0u;
    // 0x410fd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x410fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x410fd4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x410fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x410fd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x410fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x410fdc: 0xc1043ec  jal         func_410FB0
    ctx->pc = 0x410FDCu;
    SET_GPR_U32(ctx, 31, 0x410FE4u);
    ctx->pc = 0x410FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410FDCu;
    // 0x410fe0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x410FB0u;
    goto label_410fb0;
    ctx->pc = 0x410FE4u;
label_410fe4:
    // 0x410fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x410fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x410fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x410FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x410FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410FE8u;
        // 0x410fec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x410FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410FF0u;
}
