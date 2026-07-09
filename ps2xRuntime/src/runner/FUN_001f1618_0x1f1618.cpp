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

// Function: FUN_001f1618
// Address: 0x1f1618 - 0x1f1668
void FUN_001f1618_0x1f1618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f1618_0x1f1618");
#endif

    switch (ctx->pc) {
        case 0x1f1644u: goto label_1f1644;
        default: break;
    }

    ctx->pc = 0x1f1618u;

    // 0x1f1618: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f1618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f161c: 0x9383d860  lbu         $v1, -0x27A0($gp)
    ctx->pc = 0x1f161cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957152)));
    // 0x1f1620: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f1620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f1624: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f1624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1628: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f1628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f162c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f162cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f1630: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F1630u;
    {
        const bool branch_taken_0x1f1630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F1634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1630u;
        // 0x1f1634: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1630) {
            ctx->pc = 0x1F1650u;
            goto label_1f1650;
        }
    }
    ctx->pc = 0x1F1638u;
    // 0x1f1638: 0x3c045343  lui         $a0, 0x5343
    ctx->pc = 0x1f1638u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21315 << 16));
    // 0x1f163c: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x1F163Cu;
    SET_GPR_U32(ctx, 31, 0x1F1644u);
    ctx->pc = 0x1F1640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F163Cu;
    // 0x1f1640: 0x34844953  ori         $a0, $a0, 0x4953 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18771);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x1F163Cu, 0x1F1644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1644u;
label_1f1644:
    // 0x1f1644: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f1644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1648: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F1648u;
    {
        const bool branch_taken_0x1f1648 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1648) {
            ctx->pc = 0x1F164Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1648u;
            // 0x1f164c: 0xa380d860  sb          $zero, -0x27A0($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294957152), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1650u;
            goto label_1f1650;
        }
    }
    ctx->pc = 0x1F1650u;
label_1f1650:
    // 0x1f1650: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1f1650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f1654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1658: 0x210100b  movn        $v0, $s0, $s0
    ctx->pc = 0x1f1658u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x1f165c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f165cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1660: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1660u;
        // 0x1f1664: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1668u;
}
