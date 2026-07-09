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

// Function: FUN_0049a8f8
// Address: 0x49a8f8 - 0x49a938
void FUN_0049a8f8_0x49a8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049a8f8_0x49a8f8");
#endif

    ctx->pc = 0x49a8f8u;

    // 0x49a8f8: 0x8f838a9c  lw          $v1, -0x7564($gp)
    ctx->pc = 0x49a8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937244)));
    // 0x49a8fc: 0x2402008f  addiu       $v0, $zero, 0x8F
    ctx->pc = 0x49a8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    // 0x49a900: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49A900u;
    {
        const bool branch_taken_0x49a900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x49A904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A900u;
        // 0x49a904: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a900) {
            ctx->pc = 0x49A910u;
            goto label_49a910;
        }
    }
    ctx->pc = 0x49A908u;
    // 0x49a908: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x49A908u;
    {
        const bool branch_taken_0x49a908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A908u;
        // 0x49a90c: 0x90840004  lbu         $a0, 0x4($a0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a908) {
            ctx->pc = 0x49A914u;
            goto label_49a914;
        }
    }
    ctx->pc = 0x49A910u;
label_49a910:
    // 0x49a910: 0x90840006  lbu         $a0, 0x6($a0)
    ctx->pc = 0x49a910u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
label_49a914:
    // 0x49a914: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x49A914u;
    {
        const bool branch_taken_0x49a914 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A914u;
        // 0x49a918: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a914) {
            ctx->pc = 0x49A930u;
            goto label_49a930;
        }
    }
    ctx->pc = 0x49A91Cu;
    // 0x49a91c: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x49A91Cu;
    {
        const bool branch_taken_0x49a91c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x49A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A91Cu;
        // 0x49a920: 0x38820002  xori        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a91c) {
            ctx->pc = 0x49A92Cu;
            goto label_49a92c;
        }
    }
    ctx->pc = 0x49A924u;
    // 0x49a924: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x49A924u;
    {
        const bool branch_taken_0x49a924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A924u;
        // 0x49a928: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a924) {
            ctx->pc = 0x49A930u;
            goto label_49a930;
        }
    }
    ctx->pc = 0x49A92Cu;
label_49a92c:
    // 0x49a92c: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x49a92cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_49a930:
    // 0x49a930: 0x3e00008  jr          $ra
    ctx->pc = 0x49A930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A930u;
        // 0x49a934: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A938u;
}
