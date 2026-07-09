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

// Function: sub_00263720
// Address: 0x263720 - 0x263758
void sub_00263720_0x263720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263720_0x263720");
#endif

    ctx->pc = 0x263720u;

    // 0x263720: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x263720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263724: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x263724u;
    {
        const bool branch_taken_0x263724 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x263728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263724u;
        // 0x263728: 0x8f825764  lw          $v0, 0x5764($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263724) {
            ctx->pc = 0x26374Cu;
            goto label_26374c;
        }
    }
    ctx->pc = 0x26372Cu;
    // 0x26372c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x26372cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x263730: 0x24630de8  addiu       $v1, $v1, 0xDE8
    ctx->pc = 0x263730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3560));
    // 0x263734: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x263734u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x263738: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x263738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x26373c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x26373cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x263740: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x263740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x263744: 0xac222ed4  sw          $v0, 0x2ED4($at)
    ctx->pc = 0x263744u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912ED4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912ED4u, _value); } while (0);
    // 0x263748: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x263748u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_26374c:
    // 0x26374c: 0x3e00008  jr          $ra
    ctx->pc = 0x26374Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26374Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263754u;
    // 0x263754: 0x0  nop
    ctx->pc = 0x263754u;
    // NOP
}
