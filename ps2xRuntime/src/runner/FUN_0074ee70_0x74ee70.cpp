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

// Function: FUN_0074ee70
// Address: 0x74ee70 - 0x74eef0
void FUN_0074ee70_0x74ee70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074ee70_0x74ee70");
#endif

    switch (ctx->pc) {
        case 0x74ee80u: goto label_74ee80;
        case 0x74eec8u: goto label_74eec8;
        default: break;
    }

    ctx->pc = 0x74ee70u;

    // 0x74ee70: 0x8f82cf04  lw          $v0, -0x30FC($gp)
    ctx->pc = 0x74ee70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954756)));
    // 0x74ee74: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x74EE74u;
    {
        const bool branch_taken_0x74ee74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74EE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EE74u;
        // 0x74ee78: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ee74) {
            ctx->pc = 0x74EEE8u;
            goto label_74eee8;
        }
    }
    ctx->pc = 0x74EE7Cu;
    // 0x74ee7c: 0x0  nop
    ctx->pc = 0x74ee7cu;
    // NOP
label_74ee80:
    // 0x74ee80: 0x42000039  di
    ctx->pc = 0x74ee80u;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x74ee84: 0x40f  sync.p
    ctx->pc = 0x74ee84u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x74ee88: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x74ee88u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x74ee8c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x74ee8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x74ee90: 0x0  nop
    ctx->pc = 0x74ee90u;
    // NOP
    // 0x74ee94: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x74EE94u;
    {
        const bool branch_taken_0x74ee94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74ee94) {
            ctx->pc = 0x74EE80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74ee80;
        }
    }
    ctx->pc = 0x74EE9Cu;
    // 0x74ee9c: 0x1d3020  add         $a2, $zero, $sp
    ctx->pc = 0x74ee9cu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 29);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
    // 0x74eea0: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x74eea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x74eea4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x74eea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x74eea8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x74eea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x74eeac: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x74eeacu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x74eeb0: 0x5e820  add         $sp, $zero, $a1
    ctx->pc = 0x74eeb0u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 5);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 29, (int32_t)result);     } }
    // 0x74eeb4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x74eeb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x74eeb8: 0xac242d10  sw          $a0, 0x2D10($at)
    ctx->pc = 0x74eeb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912D10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D10u, _value); } while (0);
    // 0x74eebc: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x74EEBCu;
    {
        const bool branch_taken_0x74eebc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x74EEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EEBCu;
        // 0x74eec0: 0xaf86cf04  sw          $a2, -0x30FC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954756), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74eebc) {
            ctx->pc = 0x74EEE4u;
            goto label_74eee4;
        }
    }
    ctx->pc = 0x74EEC4u;
    // 0x74eec4: 0x0  nop
    ctx->pc = 0x74eec4u;
    // NOP
label_74eec8:
    // 0x74eec8: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x74eec8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x74eecc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x74eeccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x74eed0: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x74eed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x74eed4: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x74eed4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x74eed8: 0x0  nop
    ctx->pc = 0x74eed8u;
    // NOP
    // 0x74eedc: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x74EEDCu;
    {
        const bool branch_taken_0x74eedc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x74EEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EEDCu;
        // 0x74eee0: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74eedc) {
            ctx->pc = 0x74EEC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74eec8;
        }
    }
    ctx->pc = 0x74EEE4u;
label_74eee4:
    // 0x74eee4: 0x42000038  ei
    ctx->pc = 0x74eee4u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_74eee8:
    // 0x74eee8: 0x3e00008  jr          $ra
    ctx->pc = 0x74EEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74EEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74EEF0u;
}
