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

// Function: FUN_00305a20
// Address: 0x305a20 - 0x305aa8
void FUN_00305a20_0x305a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00305a20_0x305a20");
#endif

    switch (ctx->pc) {
        case 0x305a38u: goto label_305a38;
        case 0x305a80u: goto label_305a80;
        default: break;
    }

    ctx->pc = 0x305a20u;

    // 0x305a20: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x305a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x305a24: 0x8c43336c  lw          $v1, 0x336C($v0)
    ctx->pc = 0x305a24u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91336Cu));
    // 0x305a28: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x305A28u;
    {
        const bool branch_taken_0x305a28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x305A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305A28u;
        // 0x305a2c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305a28) {
            ctx->pc = 0x305AA0u;
            goto label_305aa0;
        }
    }
    ctx->pc = 0x305A30u;
    // 0x305a30: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x305a30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x305a34: 0x0  nop
    ctx->pc = 0x305a34u;
    // NOP
label_305a38:
    // 0x305a38: 0x42000039  di
    ctx->pc = 0x305a38u;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x305a3c: 0x40f  sync.p
    ctx->pc = 0x305a3cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x305a40: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x305a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x305a44: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x305a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x305a48: 0x0  nop
    ctx->pc = 0x305a48u;
    // NOP
    // 0x305a4c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x305A4Cu;
    {
        const bool branch_taken_0x305a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x305a4c) {
            ctx->pc = 0x305A38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305a38;
        }
    }
    ctx->pc = 0x305A54u;
    // 0x305a54: 0x1d3020  add         $a2, $zero, $sp
    ctx->pc = 0x305a54u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 29);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
    // 0x305a58: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x305a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x305a5c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x305a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x305a60: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x305a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x305a64: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x305a64u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x305a68: 0x5e820  add         $sp, $zero, $a1
    ctx->pc = 0x305a68u;
    {     int32_t rs_val = GPR_S32(ctx, 0);     int32_t rt_val = GPR_S32(ctx, 5);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 29, (int32_t)result);     } }
    // 0x305a6c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x305a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x305a70: 0xace6336c  sw          $a2, 0x336C($a3)
    ctx->pc = 0x305a70u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 13164), GPR_U32(ctx, 6));
    // 0x305a74: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x305A74u;
    {
        const bool branch_taken_0x305a74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x305A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305A74u;
        // 0x305a78: 0xac443370  sw          $a0, 0x3370($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 13168), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305a74) {
            ctx->pc = 0x305A9Cu;
            goto label_305a9c;
        }
    }
    ctx->pc = 0x305A7Cu;
    // 0x305a7c: 0x0  nop
    ctx->pc = 0x305a7cu;
    // NOP
label_305a80:
    // 0x305a80: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x305a80u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x305a84: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x305a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x305a88: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x305a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x305a8c: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x305a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x305a90: 0x0  nop
    ctx->pc = 0x305a90u;
    // NOP
    // 0x305a94: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x305A94u;
    {
        const bool branch_taken_0x305a94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x305A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305A94u;
        // 0x305a98: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305a94) {
            ctx->pc = 0x305A80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305a80;
        }
    }
    ctx->pc = 0x305A9Cu;
label_305a9c:
    // 0x305a9c: 0x42000038  ei
    ctx->pc = 0x305a9cu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_305aa0:
    // 0x305aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x305AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x305AA8u;
}
