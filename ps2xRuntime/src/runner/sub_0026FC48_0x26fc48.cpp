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

// Function: sub_0026FC48
// Address: 0x26fc48 - 0x26fc98
void sub_0026FC48_0x26fc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026FC48_0x26fc48");
#endif

    switch (ctx->pc) {
        case 0x26fc64u: goto label_26fc64;
        default: break;
    }

    ctx->pc = 0x26fc48u;

    // 0x26fc48: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x26fc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26fc4c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26fc4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fc50: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26FC50u;
    {
        const bool branch_taken_0x26fc50 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x26FC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FC50u;
        // 0x26fc54: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fc50) {
            ctx->pc = 0x26FC60u;
            goto label_26fc60;
        }
    }
    ctx->pc = 0x26FC58u;
    // 0x26fc58: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x26FC58u;
    {
        const bool branch_taken_0x26fc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FC58u;
        // 0x26fc5c: 0x8ca90000  lw          $t1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fc58) {
            ctx->pc = 0x26FC8Cu;
            goto label_26fc8c;
        }
    }
    ctx->pc = 0x26FC60u;
label_26fc60:
    // 0x26fc60: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x26fc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_26fc64:
    // 0x26fc64: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x26fc64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x26fc68: 0x2d030007  sltiu       $v1, $t0, 0x7
    ctx->pc = 0x26fc68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x26fc6c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x26FC6Cu;
    {
        const bool branch_taken_0x26fc6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FC6Cu;
        // 0x26fc70: 0x83880  sll         $a3, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fc6c) {
            ctx->pc = 0x26FC8Cu;
            goto label_26fc8c;
        }
    }
    ctx->pc = 0x26FC74u;
    // 0x26fc74: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x26fc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x26fc78: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x26fc78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26fc7c: 0x54c3fff9  bnel        $a2, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26FC7Cu;
    {
        const bool branch_taken_0x26fc7c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x26fc7c) {
            ctx->pc = 0x26FC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26FC7Cu;
            // 0x26fc80: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26FC64u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_26fc64;
        }
    }
    ctx->pc = 0x26FC84u;
    // 0x26fc84: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x26fc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x26fc88: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x26fc88u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26fc8c:
    // 0x26fc8c: 0x3e00008  jr          $ra
    ctx->pc = 0x26FC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26FC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FC8Cu;
        // 0x26fc90: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26FC94u;
    // 0x26fc94: 0x0  nop
    ctx->pc = 0x26fc94u;
    // NOP
}
