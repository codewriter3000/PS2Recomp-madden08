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

// Function: sub_007AE348
// Address: 0x7ae348 - 0x7ae388
void sub_007AE348_0x7ae348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AE348_0x7ae348");
#endif

    switch (ctx->pc) {
        case 0x7ae360u: goto label_7ae360;
        default: break;
    }

    ctx->pc = 0x7ae348u;

    // 0x7ae348: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x7ae348u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ae34c: 0x24860001  addiu       $a2, $a0, 0x1
    ctx->pc = 0x7ae34cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7ae350: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ae350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ae354: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x7ae354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x7ae358: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7AE358u;
    {
        const bool branch_taken_0x7ae358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE358u;
        // 0x7ae35c: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae358) {
            ctx->pc = 0x7AE37Cu;
            goto label_7ae37c;
        }
    }
    ctx->pc = 0x7AE360u;
label_7ae360:
    // 0x7ae360: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x7ae360u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ae364: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ae364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ae368: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x7ae368u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ae36c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7ae36cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7ae370: 0x0  nop
    ctx->pc = 0x7ae370u;
    // NOP
    // 0x7ae374: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AE374u;
    {
        const bool branch_taken_0x7ae374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE374u;
        // 0x7ae378: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae374) {
            ctx->pc = 0x7AE360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae360;
        }
    }
    ctx->pc = 0x7AE37Cu;
label_7ae37c:
    // 0x7ae37c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE37Cu;
        // 0x7ae380: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE384u;
    // 0x7ae384: 0x0  nop
    ctx->pc = 0x7ae384u;
    // NOP
}
