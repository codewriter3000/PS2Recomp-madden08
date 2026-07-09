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

// Function: sub_0040F3A0
// Address: 0x40f3a0 - 0x40f3e0
void sub_0040F3A0_0x40f3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040F3A0_0x40f3a0");
#endif

    switch (ctx->pc) {
        case 0x40f3d4u: goto label_40f3d4;
        default: break;
    }

    ctx->pc = 0x40f3a0u;

label_40f3a0:
    // 0x40f3a0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x40f3a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x40f3a4: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x40F3A4u;
    {
        const bool branch_taken_0x40f3a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x40f3a4) {
            ctx->pc = 0x40F3B8u;
            goto label_40f3b8;
        }
    }
    ctx->pc = 0x40F3ACu;
    // 0x40f3ac: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x40F3ACu;
    {
        const bool branch_taken_0x40f3ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x40F3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F3ACu;
        // 0x40f3b0: 0x24020fc0  addiu       $v0, $zero, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f3ac) {
            ctx->pc = 0x40F3B8u;
            goto label_40f3b8;
        }
    }
    ctx->pc = 0x40F3B4u;
    // 0x40f3b4: 0xaf825808  sw          $v0, 0x5808($gp)
    ctx->pc = 0x40f3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22536), GPR_U32(ctx, 2));
label_40f3b8:
    // 0x40f3b8: 0x3e00008  jr          $ra
    ctx->pc = 0x40F3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F3C0u;
    // 0x40f3c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40f3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40f3c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x40f3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40f3c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40f3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40f3cc: 0xc103ce8  jal         func_40F3A0
    ctx->pc = 0x40F3CCu;
    SET_GPR_U32(ctx, 31, 0x40F3D4u);
    ctx->pc = 0x40F3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F3CCu;
    // 0x40f3d0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F3A0u;
    goto label_40f3a0;
    ctx->pc = 0x40F3D4u;
label_40f3d4:
    // 0x40f3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40f3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40f3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x40F3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F3D8u;
        // 0x40f3dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F3E0u;
}
