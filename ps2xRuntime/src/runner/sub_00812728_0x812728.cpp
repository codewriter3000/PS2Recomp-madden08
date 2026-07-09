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

// Function: sub_00812728
// Address: 0x812728 - 0x812760
void sub_00812728_0x812728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00812728_0x812728");
#endif

    ctx->pc = 0x812728u;

    // 0x812728: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x812728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x81272c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x81272cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x812730: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x812730u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x812734: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x812734u;
    {
        const bool branch_taken_0x812734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x812738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812734u;
        // 0x812738: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812734) {
            ctx->pc = 0x812754u;
            goto label_812754;
        }
    }
    ctx->pc = 0x81273Cu;
    // 0x81273c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81273cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x812740: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x812740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x812744: 0x2442d6f0  addiu       $v0, $v0, -0x2910
    ctx->pc = 0x812744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956784));
    // 0x812748: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x812748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x81274c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x81274cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x812750: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x812750u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_812754:
    // 0x812754: 0x3e00008  jr          $ra
    ctx->pc = 0x812754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x812758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812754u;
        // 0x812758: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x812754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81275Cu;
    // 0x81275c: 0x0  nop
    ctx->pc = 0x81275cu;
    // NOP
}
