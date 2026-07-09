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

// Function: sub_00716D40
// Address: 0x716d40 - 0x716da8
void sub_00716D40_0x716d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00716D40_0x716d40");
#endif

    switch (ctx->pc) {
        case 0x716d64u: goto label_716d64;
        case 0x716d80u: goto label_716d80;
        default: break;
    }

    ctx->pc = 0x716d40u;

    // 0x716d40: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x716d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x716d44: 0x8c425ad0  lw          $v0, 0x5AD0($v0)
    ctx->pc = 0x716d44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x905AD0u));
    // 0x716d48: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x716d48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x716d4c: 0x8c431c48  lw          $v1, 0x1C48($v0)
    ctx->pc = 0x716d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7240)));
    // 0x716d50: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x716d50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x716d54: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x716D54u;
    {
        const bool branch_taken_0x716d54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x716D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716D54u;
        // 0x716d58: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716d54) {
            ctx->pc = 0x716D6Cu;
            goto label_716d6c;
        }
    }
    ctx->pc = 0x716D5Cu;
    // 0x716d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x716D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x716D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716D5Cu;
        // 0x716d60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x716D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716D64u;
label_716d64:
    // 0x716d64: 0x3e00008  jr          $ra
    ctx->pc = 0x716D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x716D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716D64u;
        // 0x716d68: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x716D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716D6Cu;
label_716d6c:
    // 0x716d6c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x716d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x716d70: 0x24458a70  addiu       $a1, $v0, -0x7590
    ctx->pc = 0x716d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937200));
    // 0x716d74: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x716d74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716d78: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x716d78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x716d7c: 0x0  nop
    ctx->pc = 0x716d7cu;
    // NOP
label_716d80:
    // 0x716d80: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x716d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x716d84: 0x1044fff7  beq         $v0, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x716D84u;
    {
        const bool branch_taken_0x716d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x716d84) {
            ctx->pc = 0x716D64u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_716d64;
        }
    }
    ctx->pc = 0x716D8Cu;
    // 0x716d8c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x716d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x716d90: 0x2c620030  sltiu       $v0, $v1, 0x30
    ctx->pc = 0x716d90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x716d94: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x716D94u;
    {
        const bool branch_taken_0x716d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x716D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716D94u;
        // 0x716d98: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716d94) {
            ctx->pc = 0x716D80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_716d80;
        }
    }
    ctx->pc = 0x716D9Cu;
    // 0x716d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x716D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x716DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716D9Cu;
        // 0x716da0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x716D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716DA4u;
    // 0x716da4: 0x0  nop
    ctx->pc = 0x716da4u;
    // NOP
}
