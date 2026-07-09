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

// Function: FUN_0028cbb0
// Address: 0x28cbb0 - 0x28cbf8
void FUN_0028cbb0_0x28cbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028cbb0_0x28cbb0");
#endif

    switch (ctx->pc) {
        case 0x28cbc8u: goto label_28cbc8;
        case 0x28cbd0u: goto label_28cbd0;
        default: break;
    }

    ctx->pc = 0x28cbb0u;

    // 0x28cbb0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28cbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28cbb4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28cbb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28cbb8: 0x8c445ae0  lw          $a0, 0x5AE0($v0)
    ctx->pc = 0x28cbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x885AE0u));
    // 0x28cbbc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28cbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28cbc0: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x28CBC0u;
    SET_GPR_U32(ctx, 31, 0x28CBC8u);
    ctx->pc = 0x28CBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CBC0u;
    // 0x28cbc4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x28CBC0u, 0x28CBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CBC8u;
label_28cbc8:
    // 0x28cbc8: 0xc0a3214  jal         func_28C850
    ctx->pc = 0x28CBC8u;
    SET_GPR_U32(ctx, 31, 0x28CBD0u);
    ctx->pc = 0x28C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C850u, 0x28CBC8u, 0x28CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CBD0u;
label_28cbd0:
    // 0x28cbd0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28cbd0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cbd4: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x28cbd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28cbd8: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x28cbd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x28cbdc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x28CBDCu;
    {
        const bool branch_taken_0x28cbdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CBDCu;
        // 0x28cbe0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cbdc) {
            ctx->pc = 0x28CBE8u;
            goto label_28cbe8;
        }
    }
    ctx->pc = 0x28CBE4u;
    // 0x28cbe4: 0x2c640001  sltiu       $a0, $v1, 0x1
    ctx->pc = 0x28cbe4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_28cbe8:
    // 0x28cbe8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28cbe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28cbec: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x28cbecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cbf0: 0x3e00008  jr          $ra
    ctx->pc = 0x28CBF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28CBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CBF0u;
        // 0x28cbf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28CBF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28CBF8u;
}
