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

// Function: FUN_007313f0
// Address: 0x7313f0 - 0x731490
void FUN_007313f0_0x7313f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007313f0_0x7313f0");
#endif

    switch (ctx->pc) {
        case 0x73140cu: goto label_73140c;
        case 0x731414u: goto label_731414;
        default: break;
    }

    ctx->pc = 0x7313f0u;

    // 0x7313f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7313f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7313f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7313f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7313f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7313f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7313fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7313fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x731400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x731404: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x731404u;
    SET_GPR_U32(ctx, 31, 0x73140Cu);
    ctx->pc = 0x731408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731404u;
    // 0x731408: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x731404u, 0x73140Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73140Cu;
label_73140c:
    // 0x73140c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x73140Cu;
    SET_GPR_U32(ctx, 31, 0x731414u);
    ctx->pc = 0x731410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73140Cu;
    // 0x731410: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x73140Cu, 0x731414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731414u;
label_731414:
    // 0x731414: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x731414u;
    {
        const bool branch_taken_0x731414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x731414) {
            ctx->pc = 0x731418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x731414u;
            // 0x731418: 0x8c511554  lw          $s1, 0x1554($v0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73141Cu;
            goto label_73141c;
        }
    }
    ctx->pc = 0x73141Cu;
label_73141c:
    // 0x73141c: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x73141cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x731420: 0x2c620116  sltiu       $v0, $v1, 0x116
    ctx->pc = 0x731420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)278) ? 1 : 0);
    // 0x731424: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x731424u;
    {
        const bool branch_taken_0x731424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x731428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731424u;
        // 0x731428: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731424) {
            ctx->pc = 0x731478u;
            goto label_731478;
        }
    }
    ctx->pc = 0x73142Cu;
    // 0x73142c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x73142cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x731430: 0x24429640  addiu       $v0, $v0, -0x69C0
    ctx->pc = 0x731430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940224));
    // 0x731434: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x731434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x731438: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x731438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x73143c: 0x800008  jr          $a0
    ctx->pc = 0x73143Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x731444u: goto label_731444;
            case 0x73144Cu: goto label_73144c;
            case 0x731454u: goto label_731454;
            case 0x73145Cu: goto label_73145c;
            case 0x731464u: goto label_731464;
            case 0x73146Cu: goto label_73146c;
            case 0x731474u: goto label_731474;
            case 0x731478u: goto label_731478;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73143Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x731444u;
label_731444:
    // 0x731444: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x731444u;
    {
        const bool branch_taken_0x731444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731444u;
        // 0x731448: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731444) {
            ctx->pc = 0x731478u;
            goto label_731478;
        }
    }
    ctx->pc = 0x73144Cu;
label_73144c:
    // 0x73144c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x73144Cu;
    {
        const bool branch_taken_0x73144c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73144Cu;
        // 0x731450: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73144c) {
            ctx->pc = 0x731478u;
            goto label_731478;
        }
    }
    ctx->pc = 0x731454u;
label_731454:
    // 0x731454: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x731454u;
    {
        const bool branch_taken_0x731454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731454u;
        // 0x731458: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731454) {
            ctx->pc = 0x731478u;
            goto label_731478;
        }
    }
    ctx->pc = 0x73145Cu;
label_73145c:
    // 0x73145c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x73145Cu;
    {
        const bool branch_taken_0x73145c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73145Cu;
        // 0x731460: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73145c) {
            ctx->pc = 0x731478u;
            goto label_731478;
        }
    }
    ctx->pc = 0x731464u;
label_731464:
    // 0x731464: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x731464u;
    {
        const bool branch_taken_0x731464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731464u;
        // 0x731468: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731464) {
            ctx->pc = 0x731478u;
            goto label_731478;
        }
    }
    ctx->pc = 0x73146Cu;
label_73146c:
    // 0x73146c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x73146Cu;
    {
        const bool branch_taken_0x73146c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73146Cu;
        // 0x731470: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73146c) {
            ctx->pc = 0x731478u;
            goto label_731478;
        }
    }
    ctx->pc = 0x731474u;
label_731474:
    // 0x731474: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x731474u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_731478:
    // 0x731478: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x731478u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73147c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x73147cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x731480: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x731480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x731484: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x731484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x731488: 0x3e00008  jr          $ra
    ctx->pc = 0x731488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731488u;
        // 0x73148c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x731488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x731490u;
}
