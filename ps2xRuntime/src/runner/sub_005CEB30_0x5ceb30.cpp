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

// Function: sub_005CEB30
// Address: 0x5ceb30 - 0x5cebb0
void sub_005CEB30_0x5ceb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CEB30_0x5ceb30");
#endif

    switch (ctx->pc) {
        case 0x5ceb64u: goto label_5ceb64;
        default: break;
    }

    ctx->pc = 0x5ceb30u;

label_5ceb30:
    // 0x5ceb30: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5ceb30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5ceb34: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CEB34u;
    {
        const bool branch_taken_0x5ceb34 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ceb34) {
            ctx->pc = 0x5CEB48u;
            goto label_5ceb48;
        }
    }
    ctx->pc = 0x5CEB3Cu;
    // 0x5ceb3c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5CEB3Cu;
    {
        const bool branch_taken_0x5ceb3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEB3Cu;
        // 0x5ceb40: 0x24020fc0  addiu       $v0, $zero, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ceb3c) {
            ctx->pc = 0x5CEB48u;
            goto label_5ceb48;
        }
    }
    ctx->pc = 0x5CEB44u;
    // 0x5ceb44: 0xaf8250e0  sw          $v0, 0x50E0($gp)
    ctx->pc = 0x5ceb44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 20704), GPR_U32(ctx, 2));
label_5ceb48:
    // 0x5ceb48: 0x3e00008  jr          $ra
    ctx->pc = 0x5CEB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CEB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CEB50u;
    // 0x5ceb50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5ceb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5ceb54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ceb54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ceb58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ceb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ceb5c: 0xc173acc  jal         func_5CEB30
    ctx->pc = 0x5CEB5Cu;
    SET_GPR_U32(ctx, 31, 0x5CEB64u);
    ctx->pc = 0x5CEB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEB5Cu;
    // 0x5ceb60: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CEB30u;
    goto label_5ceb30;
    ctx->pc = 0x5CEB64u;
label_5ceb64:
    // 0x5ceb64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ceb64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ceb68: 0x3e00008  jr          $ra
    ctx->pc = 0x5CEB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CEB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEB68u;
        // 0x5ceb6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CEB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CEB70u;
    // 0x5ceb70: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x5ceb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5ceb74: 0x0  nop
    ctx->pc = 0x5ceb74u;
    // NOP
    // 0x5ceb78: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x5ceb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x5ceb7c: 0x0  nop
    ctx->pc = 0x5ceb7cu;
    // NOP
    // 0x5ceb80: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x5ceb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5ceb84: 0x0  nop
    ctx->pc = 0x5ceb84u;
    // NOP
    // 0x5ceb88: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x5ceb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5ceb8c: 0x0  nop
    ctx->pc = 0x5ceb8cu;
    // NOP
    // 0x5ceb90: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x5ceb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5ceb94: 0x0  nop
    ctx->pc = 0x5ceb94u;
    // NOP
    // 0x5ceb98: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x5ceb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5ceb9c: 0x0  nop
    ctx->pc = 0x5ceb9cu;
    // NOP
    // 0x5ceba0: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x5ceba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x5ceba4: 0x0  nop
    ctx->pc = 0x5ceba4u;
    // NOP
    // 0x5ceba8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x5ceba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5cebac: 0x0  nop
    ctx->pc = 0x5cebacu;
    // NOP
}
