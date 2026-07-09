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

// Function: sub_002633C8
// Address: 0x2633c8 - 0x263438
void sub_002633C8_0x2633c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002633C8_0x2633c8");
#endif

    ctx->pc = 0x2633c8u;

    // 0x2633c8: 0x2c820013  sltiu       $v0, $a0, 0x13
    ctx->pc = 0x2633c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x2633cc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2633CCu;
    {
        const bool branch_taken_0x2633cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2633D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2633CCu;
        // 0x2633d0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2633cc) {
            ctx->pc = 0x26342Cu;
            goto label_26342c;
        }
    }
    ctx->pc = 0x2633D4u;
    // 0x2633d4: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2633d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2633d8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2633d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2633dc: 0x244292b0  addiu       $v0, $v0, -0x6D50
    ctx->pc = 0x2633dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939312));
    // 0x2633e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2633e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2633e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2633e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2633e8: 0x800008  jr          $a0
    ctx->pc = 0x2633E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2633F0u: goto label_2633f0;
            case 0x2633F8u: goto label_2633f8;
            case 0x263400u: goto label_263400;
            case 0x263408u: goto label_263408;
            case 0x263410u: goto label_263410;
            case 0x263418u: goto label_263418;
            case 0x263420u: goto label_263420;
            case 0x263428u: goto label_263428;
            case 0x26342Cu: goto label_26342c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2633E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2633F0u;
label_2633f0:
    // 0x2633f0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2633F0u;
    {
        const bool branch_taken_0x2633f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2633F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2633F0u;
        // 0x2633f4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2633f0) {
            ctx->pc = 0x26342Cu;
            goto label_26342c;
        }
    }
    ctx->pc = 0x2633F8u;
label_2633f8:
    // 0x2633f8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2633F8u;
    {
        const bool branch_taken_0x2633f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2633FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2633F8u;
        // 0x2633fc: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2633f8) {
            ctx->pc = 0x26342Cu;
            goto label_26342c;
        }
    }
    ctx->pc = 0x263400u;
label_263400:
    // 0x263400: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x263400u;
    {
        const bool branch_taken_0x263400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263400u;
        // 0x263404: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263400) {
            ctx->pc = 0x26342Cu;
            goto label_26342c;
        }
    }
    ctx->pc = 0x263408u;
label_263408:
    // 0x263408: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x263408u;
    {
        const bool branch_taken_0x263408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263408u;
        // 0x26340c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263408) {
            ctx->pc = 0x26342Cu;
            goto label_26342c;
        }
    }
    ctx->pc = 0x263410u;
label_263410:
    // 0x263410: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x263410u;
    {
        const bool branch_taken_0x263410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263410u;
        // 0x263414: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263410) {
            ctx->pc = 0x26342Cu;
            goto label_26342c;
        }
    }
    ctx->pc = 0x263418u;
label_263418:
    // 0x263418: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x263418u;
    {
        const bool branch_taken_0x263418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263418u;
        // 0x26341c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263418) {
            ctx->pc = 0x26342Cu;
            goto label_26342c;
        }
    }
    ctx->pc = 0x263420u;
label_263420:
    // 0x263420: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x263420u;
    {
        const bool branch_taken_0x263420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263420u;
        // 0x263424: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263420) {
            ctx->pc = 0x26342Cu;
            goto label_26342c;
        }
    }
    ctx->pc = 0x263428u;
label_263428:
    // 0x263428: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x263428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_26342c:
    // 0x26342c: 0x3e00008  jr          $ra
    ctx->pc = 0x26342Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26342Cu;
        // 0x263430: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26342Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263434u;
    // 0x263434: 0x0  nop
    ctx->pc = 0x263434u;
    // NOP
}
