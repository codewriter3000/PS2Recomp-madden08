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

// Function: FUN_002428c0
// Address: 0x2428c0 - 0x242948
void FUN_002428c0_0x2428c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002428c0_0x2428c0");
#endif

    switch (ctx->pc) {
        case 0x24292cu: goto label_24292c;
        default: break;
    }

    ctx->pc = 0x2428c0u;

    // 0x2428c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2428c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2428c4: 0x8f82e100  lw          $v0, -0x1F00($gp)
    ctx->pc = 0x2428c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959360)));
    // 0x2428c8: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2428C8u;
    {
        const bool branch_taken_0x2428c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2428CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2428C8u;
        // 0x2428cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2428c8) {
            ctx->pc = 0x2428E8u;
            goto label_2428e8;
        }
    }
    ctx->pc = 0x2428D0u;
    // 0x2428d0: 0x8f82e104  lw          $v0, -0x1EFC($gp)
    ctx->pc = 0x2428d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959364)));
    // 0x2428d4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2428D4u;
    {
        const bool branch_taken_0x2428d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2428d4) {
            ctx->pc = 0x2428D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2428D4u;
            // 0x2428d8: 0xaf80e104  sw          $zero, -0x1EFC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294959364), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2428F0u;
            goto label_2428f0;
        }
    }
    ctx->pc = 0x2428DCu;
    // 0x2428dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2428dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2428e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2428E0u;
    {
        const bool branch_taken_0x2428e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2428E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2428E0u;
        // 0x2428e4: 0xaf82e104  sw          $v0, -0x1EFC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959364), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2428e0) {
            ctx->pc = 0x2428F0u;
            goto label_2428f0;
        }
    }
    ctx->pc = 0x2428E8u;
label_2428e8:
    // 0x2428e8: 0xaf84e100  sw          $a0, -0x1F00($gp)
    ctx->pc = 0x2428e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959360), GPR_U32(ctx, 4));
    // 0x2428ec: 0xaf80e104  sw          $zero, -0x1EFC($gp)
    ctx->pc = 0x2428ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959364), GPR_U32(ctx, 0));
label_2428f0:
    // 0x2428f0: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2428F0u;
    {
        const bool branch_taken_0x2428f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2428F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2428F0u;
        // 0x2428f4: 0x3c020024  lui         $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2428f0) {
            ctx->pc = 0x242904u;
            goto label_242904;
        }
    }
    ctx->pc = 0x2428F8u;
    // 0x2428f8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x2428f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x2428fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2428FCu;
    {
        const bool branch_taken_0x2428fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2428FCu;
        // 0x242900: 0x24482980  addiu       $t0, $v0, 0x2980 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 10624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2428fc) {
            ctx->pc = 0x242908u;
            goto label_242908;
        }
    }
    ctx->pc = 0x242904u;
label_242904:
    // 0x242904: 0x244829a8  addiu       $t0, $v0, 0x29A8
    ctx->pc = 0x242904u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 10664));
label_242908:
    // 0x242908: 0x8f8be104  lw          $t3, -0x1EFC($gp)
    ctx->pc = 0x242908u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959364)));
    // 0x24290c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24290cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242910: 0x8f85e10c  lw          $a1, -0x1EF4($gp)
    ctx->pc = 0x242910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959372)));
    // 0x242914: 0x24070050  addiu       $a3, $zero, 0x50
    ctx->pc = 0x242914u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x242918: 0x8f86e108  lw          $a2, -0x1EF8($gp)
    ctx->pc = 0x242918u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959368)));
    // 0x24291c: 0x2d6b0001  sltiu       $t3, $t3, 0x1
    ctx->pc = 0x24291cu;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x242920: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x242920u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242924: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x242924u;
    SET_GPR_U32(ctx, 31, 0x24292Cu);
    ctx->pc = 0x242928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242924u;
    // 0x242928: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x242924u, 0x24292Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24292Cu;
label_24292c:
    // 0x24292c: 0x8f84e104  lw          $a0, -0x1EFC($gp)
    ctx->pc = 0x24292cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959364)));
    // 0x242930: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x242930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x242934: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x242934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x242938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x242938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24293c: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x24293cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x242940: 0x3e00008  jr          $ra
    ctx->pc = 0x242940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242940u;
        // 0x242944: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242948u;
}
