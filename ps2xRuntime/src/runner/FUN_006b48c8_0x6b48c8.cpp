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

// Function: FUN_006b48c8
// Address: 0x6b48c8 - 0x6b4928
void FUN_006b48c8_0x6b48c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b48c8_0x6b48c8");
#endif

    switch (ctx->pc) {
        case 0x6b48e8u: goto label_6b48e8;
        default: break;
    }

    ctx->pc = 0x6b48c8u;

    // 0x6b48c8: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b48c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b48cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6b48ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b48d0: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x6b48d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x6b48d4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x6b48d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b48d8: 0x18600011  blez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x6B48D8u;
    {
        const bool branch_taken_0x6b48d8 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x6B48DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B48D8u;
        // 0x6b48dc: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b48d8) {
            ctx->pc = 0x6B4920u;
            goto label_6b4920;
        }
    }
    ctx->pc = 0x6B48E0u;
    // 0x6b48e0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x6b48e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b48e4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x6b48e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6b48e8:
    // 0x6b48e8: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b48e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b48ec: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x6b48ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6b48f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b48f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b48f4: 0x9044002b  lbu         $a0, 0x2B($v0)
    ctx->pc = 0x6b48f4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 43)));
    // 0x6b48f8: 0x54880004  bnel        $a0, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B48F8u;
    {
        const bool branch_taken_0x6b48f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 8));
        if (branch_taken_0x6b48f8) {
            ctx->pc = 0x6B48FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B48F8u;
            // 0x6b48fc: 0x9042002a  lbu         $v0, 0x2A($v0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B490Cu;
            goto label_6b490c;
        }
    }
    ctx->pc = 0x6B4900u;
    // 0x6b4900: 0xa046002a  sb          $a2, 0x2A($v0)
    ctx->pc = 0x6b4900u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 6));
    // 0x6b4904: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B4904u;
    {
        const bool branch_taken_0x6b4904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4904u;
        // 0x6b4908: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4904) {
            ctx->pc = 0x6B4914u;
            goto label_6b4914;
        }
    }
    ctx->pc = 0x6B490Cu;
label_6b490c:
    // 0x6b490c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6b490cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6b4910: 0xe2300b  movn        $a2, $a3, $v0
    ctx->pc = 0x6b4910u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 7));
label_6b4914:
    // 0x6b4914: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6b4914u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4918: 0x1c40fff3  bgtz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x6B4918u;
    {
        const bool branch_taken_0x6b4918 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x6B491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4918u;
        // 0x6b491c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4918) {
            ctx->pc = 0x6B48E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b48e8;
        }
    }
    ctx->pc = 0x6B4920u;
label_6b4920:
    // 0x6b4920: 0x3e00008  jr          $ra
    ctx->pc = 0x6B4920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B4920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B4928u;
}
