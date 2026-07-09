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

// Function: sub_00751A00
// Address: 0x751a00 - 0x751a58
void sub_00751A00_0x751a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00751A00_0x751a00");
#endif

    ctx->pc = 0x751a00u;

    // 0x751a00: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x751a00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x751a04: 0x8c842d30  lw          $a0, 0x2D30($a0)
    ctx->pc = 0x751a04u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912D30u));
    // 0x751a08: 0x8f85cfa4  lw          $a1, -0x305C($gp)
    ctx->pc = 0x751a08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954916)));
    // 0x751a0c: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x751a0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x751a10: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x751a10u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x751a14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x751a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x751a18: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x751A18u;
    {
        const bool branch_taken_0x751a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x751A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751A18u;
        // 0x751a1c: 0x8f868360  lw          $a2, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751a18) {
            ctx->pc = 0x751A28u;
            goto label_751a28;
        }
    }
    ctx->pc = 0x751A20u;
    // 0x751a20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x751A20u;
    {
        const bool branch_taken_0x751a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x751A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751A20u;
        // 0x751a24: 0xaf8555c0  sw          $a1, 0x55C0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21952), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751a20) {
            ctx->pc = 0x751A38u;
            goto label_751a38;
        }
    }
    ctx->pc = 0x751A28u;
label_751a28:
    // 0x751a28: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x751a28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x751a2c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x751a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x751a30: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751a30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x751a34: 0xac222d30  sw          $v0, 0x2D30($at)
    ctx->pc = 0x751a34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D30u, _value); } while (0);
label_751a38:
    // 0x751a38: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x751a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x751a3c: 0x8c422d30  lw          $v0, 0x2D30($v0)
    ctx->pc = 0x751a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D30u));
    // 0x751a40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x751a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x751a44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x751a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x751a48: 0xacc31c28  sw          $v1, 0x1C28($a2)
    ctx->pc = 0x751a48u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 7208), GPR_U32(ctx, 3));
    // 0x751a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x751A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751A4Cu;
        // 0x751a50: 0xa38455c8  sb          $a0, 0x55C8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21960), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751A54u;
    // 0x751a54: 0x0  nop
    ctx->pc = 0x751a54u;
    // NOP
}
