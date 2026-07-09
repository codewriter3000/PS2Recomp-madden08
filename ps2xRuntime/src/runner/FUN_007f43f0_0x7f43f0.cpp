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

// Function: FUN_007f43f0
// Address: 0x7f43f0 - 0x7f4474
void FUN_007f43f0_0x7f43f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f43f0_0x7f43f0");
#endif

    switch (ctx->pc) {
        case 0x7f441cu: goto label_7f441c;
        case 0x7f4430u: goto label_7f4430;
        case 0x7f4438u: goto label_7f4438;
        case 0x7f4444u: goto label_7f4444;
        case 0x7f444cu: goto label_7f444c;
        case 0x7f445cu: goto label_7f445c;
        default: break;
    }

    ctx->pc = 0x7f43f0u;

    // 0x7f43f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f43f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f43f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f43f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f43f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f43f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f43fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f43fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4400: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x7f4400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7f4404: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x7f4404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x7f4408: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x7F4408u;
    {
        const bool branch_taken_0x7f4408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f4408) {
            ctx->pc = 0x7F440Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F4408u;
            // 0x7f440c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F4464u;
            goto label_7f4464;
        }
    }
    ctx->pc = 0x7F4410u;
    // 0x7f4410: 0xaf905a38  sw          $s0, 0x5A38($gp)
    ctx->pc = 0x7f4410u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23096), GPR_U32(ctx, 16));
    // 0x7f4414: 0xc1fd0e8  jal         func_7F43A0
    ctx->pc = 0x7F4414u;
    SET_GPR_U32(ctx, 31, 0x7F441Cu);
    ctx->pc = 0x7F4418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4414u;
    // 0x7f4418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F43A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F43A0u, 0x7F4414u, 0x7F441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F441Cu;
label_7f441c:
    // 0x7f441c: 0x92020044  lbu         $v0, 0x44($s0)
    ctx->pc = 0x7f441cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7f4420: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F4420u;
    {
        const bool branch_taken_0x7f4420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f4420) {
            ctx->pc = 0x7F4430u;
            goto label_7f4430;
        }
    }
    ctx->pc = 0x7F4428u;
    // 0x7f4428: 0xc1fd232  jal         func_7F48C8
    ctx->pc = 0x7F4428u;
    SET_GPR_U32(ctx, 31, 0x7F4430u);
    ctx->pc = 0x7F442Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4428u;
    // 0x7f442c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F48C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F48C8u, 0x7F4428u, 0x7F4430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4430u;
label_7f4430:
    // 0x7f4430: 0xc1fd3ea  jal         func_7F4FA8
    ctx->pc = 0x7F4430u;
    SET_GPR_U32(ctx, 31, 0x7F4438u);
    ctx->pc = 0x7F4434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4430u;
    // 0x7f4434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4FA8u, 0x7F4430u, 0x7F4438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4438u;
label_7f4438:
    // 0x7f4438: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7f4438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f443c: 0xc1fd0e8  jal         func_7F43A0
    ctx->pc = 0x7F443Cu;
    SET_GPR_U32(ctx, 31, 0x7F4444u);
    ctx->pc = 0x7F4440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F443Cu;
    // 0x7f4440: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F43A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F43A0u, 0x7F443Cu, 0x7F4444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4444u;
label_7f4444:
    // 0x7f4444: 0xc1fd24a  jal         func_7F4928
    ctx->pc = 0x7F4444u;
    SET_GPR_U32(ctx, 31, 0x7F444Cu);
    ctx->pc = 0x7F4448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4444u;
    // 0x7f4448: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4928u, 0x7F4444u, 0x7F444Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F444Cu;
label_7f444c:
    // 0x7f444c: 0xa2000044  sb          $zero, 0x44($s0)
    ctx->pc = 0x7f444cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 68), (uint8_t)GPR_U32(ctx, 0));
    // 0x7f4450: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f4450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4454: 0xc1fd0e8  jal         func_7F43A0
    ctx->pc = 0x7F4454u;
    SET_GPR_U32(ctx, 31, 0x7F445Cu);
    ctx->pc = 0x7F4458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4454u;
    // 0x7f4458: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F43A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F43A0u, 0x7F4454u, 0x7F445Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F445Cu;
label_7f445c:
    // 0x7f445c: 0xaf805a38  sw          $zero, 0x5A38($gp)
    ctx->pc = 0x7f445cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23096), GPR_U32(ctx, 0));
    // 0x7f4460: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f4460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7f4464:
    // 0x7f4464: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f4464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f4468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f4468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f446c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F446Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F446Cu;
        // 0x7f4470: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F446Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4474u;
}
