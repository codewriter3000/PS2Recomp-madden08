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

// Function: FUN_007323a8
// Address: 0x7323a8 - 0x732430
void FUN_007323a8_0x7323a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007323a8_0x7323a8");
#endif

    ctx->pc = 0x7323a8u;

    // 0x7323a8: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x7323a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7323ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7323acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7323b0: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7323B0u;
    {
        const bool branch_taken_0x7323b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7323B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7323B0u;
        // 0x7323b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7323b0) {
            ctx->pc = 0x7323CCu;
            goto label_7323cc;
        }
    }
    ctx->pc = 0x7323B8u;
    // 0x7323b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7323b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7323bc: 0x50a2000d  beql        $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7323BCu;
    {
        const bool branch_taken_0x7323bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7323bc) {
            ctx->pc = 0x7323C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7323BCu;
            // 0x7323c0: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7323F4u;
            goto label_7323f4;
        }
    }
    ctx->pc = 0x7323C4u;
    // 0x7323c4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7323C4u;
    {
        const bool branch_taken_0x7323c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7323C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7323C4u;
        // 0x7323c8: 0x90820071  lbu         $v0, 0x71($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 113)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7323c4) {
            ctx->pc = 0x732404u;
            goto label_732404;
        }
    }
    ctx->pc = 0x7323CCu;
label_7323cc:
    // 0x7323cc: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x7323ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7323d0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7323d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7323d4: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7323D4u;
    {
        const bool branch_taken_0x7323d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7323d4) {
            ctx->pc = 0x7323D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7323D4u;
            // 0x7323d8: 0x8c820044  lw          $v0, 0x44($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7323E4u;
            goto label_7323e4;
        }
    }
    ctx->pc = 0x7323DCu;
    // 0x7323dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7323DCu;
    {
        const bool branch_taken_0x7323dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7323E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7323DCu;
        // 0x7323e0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7323dc) {
            ctx->pc = 0x732400u;
            goto label_732400;
        }
    }
    ctx->pc = 0x7323E4u;
label_7323e4:
    // 0x7323e4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7323e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7323e8: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x7323e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x7323ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7323ECu;
    {
        const bool branch_taken_0x7323ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7323F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7323ECu;
        // 0x7323f0: 0x2300a  movz        $a2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7323ec) {
            ctx->pc = 0x732400u;
            goto label_732400;
        }
    }
    ctx->pc = 0x7323F4u;
label_7323f4:
    // 0x7323f4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x7323f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7323f8: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x7323f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x7323fc: 0x2300b  movn        $a2, $zero, $v0
    ctx->pc = 0x7323fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_732400:
    // 0x732400: 0x90820071  lbu         $v0, 0x71($a0)
    ctx->pc = 0x732400u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 113)));
label_732404:
    // 0x732404: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x732404u;
    {
        const bool branch_taken_0x732404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x732408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732404u;
        // 0x732408: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732404) {
            ctx->pc = 0x732428u;
            goto label_732428;
        }
    }
    ctx->pc = 0x73240Cu;
    // 0x73240c: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x73240cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x732410: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x732410u;
    {
        const bool branch_taken_0x732410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x732410) {
            ctx->pc = 0x732414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732410u;
            // 0x732414: 0x34c60001  ori         $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x732428u;
            goto label_732428;
        }
    }
    ctx->pc = 0x732418u;
    // 0x732418: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x732418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x73241c: 0x34c30004  ori         $v1, $a2, 0x4
    ctx->pc = 0x73241cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4);
    // 0x732420: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x732420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x732424: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x732424u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_732428:
    // 0x732428: 0x3e00008  jr          $ra
    ctx->pc = 0x732428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732428u;
        // 0x73242c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x732428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x732430u;
}
