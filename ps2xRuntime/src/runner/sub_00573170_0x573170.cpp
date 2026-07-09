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

// Function: sub_00573170
// Address: 0x573170 - 0x5731b0
void sub_00573170_0x573170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00573170_0x573170");
#endif

    switch (ctx->pc) {
        case 0x5731a4u: goto label_5731a4;
        default: break;
    }

    ctx->pc = 0x573170u;

label_573170:
    // 0x573170: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x573170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x573174: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x573174u;
    {
        const bool branch_taken_0x573174 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x573174) {
            ctx->pc = 0x573188u;
            goto label_573188;
        }
    }
    ctx->pc = 0x57317Cu;
    // 0x57317c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x57317Cu;
    {
        const bool branch_taken_0x57317c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x573180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57317Cu;
        // 0x573180: 0x24020fc0  addiu       $v0, $zero, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57317c) {
            ctx->pc = 0x573188u;
            goto label_573188;
        }
    }
    ctx->pc = 0x573184u;
    // 0x573184: 0xaf825010  sw          $v0, 0x5010($gp)
    ctx->pc = 0x573184u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 20496), GPR_U32(ctx, 2));
label_573188:
    // 0x573188: 0x3e00008  jr          $ra
    ctx->pc = 0x573188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x573190u;
    // 0x573190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x573190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x573194: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x573194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x573198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x573198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57319c: 0xc15cc5c  jal         func_573170
    ctx->pc = 0x57319Cu;
    SET_GPR_U32(ctx, 31, 0x5731A4u);
    ctx->pc = 0x5731A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57319Cu;
    // 0x5731a0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x573170u;
    goto label_573170;
    ctx->pc = 0x5731A4u;
label_5731a4:
    // 0x5731a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5731a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5731a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5731A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5731ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5731A8u;
        // 0x5731ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5731A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5731B0u;
}
