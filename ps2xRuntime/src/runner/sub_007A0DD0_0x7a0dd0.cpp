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

// Function: sub_007A0DD0
// Address: 0x7a0dd0 - 0x7a0e18
void sub_007A0DD0_0x7a0dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A0DD0_0x7a0dd0");
#endif

    ctx->pc = 0x7a0dd0u;

    // 0x7a0dd0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a0dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a0dd4: 0x8c43c560  lw          $v1, -0x3AA0($v0)
    ctx->pc = 0x7a0dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88C560u));
    // 0x7a0dd8: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x7A0DD8u;
    {
        const bool branch_taken_0x7a0dd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0DD8u;
        // 0x7a0ddc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0dd8) {
            ctx->pc = 0x7A0E04u;
            goto label_7a0e04;
        }
    }
    ctx->pc = 0x7A0DE0u;
    // 0x7a0de0: 0x4800008  bltz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A0DE0u;
    {
        const bool branch_taken_0x7a0de0 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7A0DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0DE0u;
        // 0x7a0de4: 0x410c0  sll         $v0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0de0) {
            ctx->pc = 0x7A0E04u;
            goto label_7a0e04;
        }
    }
    ctx->pc = 0x7A0DE8u;
    // 0x7a0de8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7a0de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a0dec: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x7a0decu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a0df0: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x7a0df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a0df4: 0x9443000a  lhu         $v1, 0xA($v0)
    ctx->pc = 0x7a0df4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x7a0df8: 0x10640002  beq         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7A0DF8u;
    {
        const bool branch_taken_0x7a0df8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7A0DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0DF8u;
        // 0x7a0dfc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0df8) {
            ctx->pc = 0x7A0E04u;
            goto label_7a0e04;
        }
    }
    ctx->pc = 0x7A0E00u;
    // 0x7a0e00: 0xa2302b  sltu        $a2, $a1, $v0
    ctx->pc = 0x7a0e00u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7a0e04:
    // 0x7a0e04: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0E04u;
        // 0x7a0e08: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0E0Cu;
    // 0x7a0e0c: 0x0  nop
    ctx->pc = 0x7a0e0cu;
    // NOP
    // 0x7a0e10: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7a0e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7a0e14: 0x0  nop
    ctx->pc = 0x7a0e14u;
    // NOP
}
