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

// Function: FUN_006fa2d8
// Address: 0x6fa2d8 - 0x6fa350
void FUN_006fa2d8_0x6fa2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fa2d8_0x6fa2d8");
#endif

    switch (ctx->pc) {
        case 0x6fa2ecu: goto label_6fa2ec;
        case 0x6fa318u: goto label_6fa318;
        default: break;
    }

    ctx->pc = 0x6fa2d8u;

    // 0x6fa2d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6fa2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6fa2dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6fa2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6fa2e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fa2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fa2e4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x6FA2E4u;
    SET_GPR_U32(ctx, 31, 0x6FA2ECu);
    ctx->pc = 0x6FA2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA2E4u;
    // 0x6fa2e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x6FA2E4u, 0x6FA2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA2ECu;
label_6fa2ec:
    // 0x6fa2ec: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x6fa2ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6fa2f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6fa2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6fa2f4: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6FA2F4u;
    {
        const bool branch_taken_0x6fa2f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6FA2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA2F4u;
        // 0x6fa2f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa2f4) {
            ctx->pc = 0x6FA340u;
            goto label_6fa340;
        }
    }
    ctx->pc = 0x6FA2FCu;
    // 0x6fa2fc: 0x82030004  lb          $v1, 0x4($s0)
    ctx->pc = 0x6fa2fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6fa300: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x6fa300u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6fa304: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6fa304u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6fa308: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6FA308u;
    {
        const bool branch_taken_0x6fa308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA308u;
        // 0x6fa30c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa308) {
            ctx->pc = 0x6FA340u;
            goto label_6fa340;
        }
    }
    ctx->pc = 0x6FA310u;
    // 0x6fa310: 0xc1be926  jal         func_6FA498
    ctx->pc = 0x6FA310u;
    SET_GPR_U32(ctx, 31, 0x6FA318u);
    ctx->pc = 0x6FA498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FA498u, 0x6FA310u, 0x6FA318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA318u;
label_6fa318:
    // 0x6fa318: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fa318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fa31c: 0x24428110  addiu       $v0, $v0, -0x7EF0
    ctx->pc = 0x6fa31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934800));
    // 0x6fa320: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x6fa320u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x93811Cu));
    // 0x6fa324: 0x5c600006  bgtzl       $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FA324u;
    {
        const bool branch_taken_0x6fa324 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x6fa324) {
            ctx->pc = 0x6FA328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FA324u;
            // 0x6fa328: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FA340u;
            goto label_6fa340;
        }
    }
    ctx->pc = 0x6FA32Cu;
    // 0x6fa32c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x6fa32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x6fa330: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x6fa330u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fa334: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6FA334u;
    {
        const bool branch_taken_0x6fa334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FA338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA334u;
        // 0x6fa338: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa334) {
            ctx->pc = 0x6FA340u;
            goto label_6fa340;
        }
    }
    ctx->pc = 0x6FA33Cu;
    // 0x6fa33c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fa33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6fa340:
    // 0x6fa340: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6fa340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fa344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fa344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fa348: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA348u;
        // 0x6fa34c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA350u;
}
