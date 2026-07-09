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

// Function: sub_00305AA8
// Address: 0x305aa8 - 0x305b30
void sub_00305AA8_0x305aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00305AA8_0x305aa8");
#endif

    switch (ctx->pc) {
        case 0x305ac0u: goto label_305ac0;
        case 0x305af8u: goto label_305af8;
        default: break;
    }

    ctx->pc = 0x305aa8u;

    // 0x305aa8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x305aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x305aac: 0x8c62336c  lw          $v0, 0x336C($v1)
    ctx->pc = 0x305aacu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91336Cu));
    // 0x305ab0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x305AB0u;
    {
        const bool branch_taken_0x305ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x305AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305AB0u;
        // 0x305ab4: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305ab0) {
            ctx->pc = 0x305B24u;
            goto label_305b24;
        }
    }
    ctx->pc = 0x305AB8u;
    // 0x305ab8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x305ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x305abc: 0x0  nop
    ctx->pc = 0x305abcu;
    // NOP
label_305ac0:
    // 0x305ac0: 0x42000039  di
    ctx->pc = 0x305ac0u;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x305ac4: 0x40f  sync.p
    ctx->pc = 0x305ac4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x305ac8: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x305ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x305acc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x305accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x305ad0: 0x0  nop
    ctx->pc = 0x305ad0u;
    // NOP
    // 0x305ad4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x305AD4u;
    {
        const bool branch_taken_0x305ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x305ad4) {
            ctx->pc = 0x305AC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305ac0;
        }
    }
    ctx->pc = 0x305ADCu;
    // 0x305adc: 0x1d2820  add         $a1, $zero, $sp
    ctx->pc = 0x305adcu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 29);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
    // 0x305ae0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x305ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x305ae4: 0x8cc4336c  lw          $a0, 0x336C($a2)
    ctx->pc = 0x305ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 13164)));
    // 0x305ae8: 0x8c433370  lw          $v1, 0x3370($v0)
    ctx->pc = 0x305ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x913370u));
    // 0x305aec: 0x4e820  add         $sp, $zero, $a0
    ctx->pc = 0x305aecu;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 4);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 29, (int32_t)result);     } }
    // 0x305af0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x305AF0u;
    {
        const bool branch_taken_0x305af0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x305AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305AF0u;
        // 0x305af4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305af0) {
            ctx->pc = 0x305B18u;
            goto label_305b18;
        }
    }
    ctx->pc = 0x305AF8u;
label_305af8:
    // 0x305af8: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x305af8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x305afc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x305afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x305b00: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x305b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x305b04: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x305b04u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x305b08: 0x0  nop
    ctx->pc = 0x305b08u;
    // NOP
    // 0x305b0c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x305B0Cu;
    {
        const bool branch_taken_0x305b0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x305B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305B0Cu;
        // 0x305b10: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305b0c) {
            ctx->pc = 0x305AF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305af8;
        }
    }
    ctx->pc = 0x305B14u;
    // 0x305b14: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x305b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_305b18:
    // 0x305b18: 0xacc0336c  sw          $zero, 0x336C($a2)
    ctx->pc = 0x305b18u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 13164), GPR_U32(ctx, 0));
    // 0x305b1c: 0xac403370  sw          $zero, 0x3370($v0)
    ctx->pc = 0x305b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 13168), GPR_U32(ctx, 0));
    // 0x305b20: 0x42000038  ei
    ctx->pc = 0x305b20u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_305b24:
    // 0x305b24: 0x3e00008  jr          $ra
    ctx->pc = 0x305B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x305B2Cu;
    // 0x305b2c: 0x0  nop
    ctx->pc = 0x305b2cu;
    // NOP
}
