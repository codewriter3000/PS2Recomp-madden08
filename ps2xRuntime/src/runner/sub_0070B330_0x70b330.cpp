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

// Function: sub_0070B330
// Address: 0x70b330 - 0x70b380
void sub_0070B330_0x70b330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070B330_0x70b330");
#endif

    ctx->pc = 0x70b330u;

    // 0x70b330: 0x8f86cad0  lw          $a2, -0x3530($gp)
    ctx->pc = 0x70b330u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953680)));
    // 0x70b334: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x70b334u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x70b338: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70b338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70b33c: 0x10c2000d  beq         $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x70B33Cu;
    {
        const bool branch_taken_0x70b33c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x70B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B33Cu;
        // 0x70b340: 0x2403003b  addiu       $v1, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b33c) {
            ctx->pc = 0x70B374u;
            goto label_70b374;
        }
    }
    ctx->pc = 0x70B344u;
    // 0x70b344: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70b344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70b348: 0x14c2000a  bne         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x70B348u;
    {
        const bool branch_taken_0x70b348 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x70b348) {
            ctx->pc = 0x70B374u;
            goto label_70b374;
        }
    }
    ctx->pc = 0x70B350u;
    // 0x70b350: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x70B350u;
    {
        const bool branch_taken_0x70b350 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B350u;
        // 0x70b354: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b350) {
            ctx->pc = 0x70B368u;
            goto label_70b368;
        }
    }
    ctx->pc = 0x70B358u;
    // 0x70b358: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70b358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b35c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x70b35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x70b360: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x70B360u;
    {
        const bool branch_taken_0x70b360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B360u;
        // 0x70b364: 0x8c430004  lw          $v1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b360) {
            ctx->pc = 0x70B374u;
            goto label_70b374;
        }
    }
    ctx->pc = 0x70B368u;
label_70b368:
    // 0x70b368: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70b368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b36c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x70b36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x70b370: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x70b370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_70b374:
    // 0x70b374: 0x3e00008  jr          $ra
    ctx->pc = 0x70B374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B374u;
        // 0x70b378: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B37Cu;
    // 0x70b37c: 0x0  nop
    ctx->pc = 0x70b37cu;
    // NOP
}
