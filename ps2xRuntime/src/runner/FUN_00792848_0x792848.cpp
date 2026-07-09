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

// Function: FUN_00792848
// Address: 0x792848 - 0x792898
void FUN_00792848_0x792848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00792848_0x792848");
#endif

    ctx->pc = 0x792848u;

    // 0x792848: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x792848u;
    {
        const bool branch_taken_0x792848 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x79284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792848u;
        // 0x79284c: 0x3c030095  lui         $v1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792848) {
            ctx->pc = 0x792864u;
            goto label_792864;
        }
    }
    ctx->pc = 0x792850u;
    // 0x792850: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x792850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x792854: 0x94620024  lhu         $v0, 0x24($v1)
    ctx->pc = 0x792854u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x792858: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x792858u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79285c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x79285Cu;
    {
        const bool branch_taken_0x79285c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79285c) {
            ctx->pc = 0x792860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79285Cu;
            // 0x792860: 0x8c6201d8  lw          $v0, 0x1D8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79286Cu;
            goto label_79286c;
        }
    }
    ctx->pc = 0x792864u;
label_792864:
    // 0x792864: 0x3e00008  jr          $ra
    ctx->pc = 0x792864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x792868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792864u;
        // 0x792868: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79286Cu;
label_79286c:
    // 0x79286c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x79286cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x792870: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x792870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x792874: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x792874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x792878: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x792878u;
    {
        const bool branch_taken_0x792878 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x792878) {
            ctx->pc = 0x792890u;
            goto label_792890;
        }
    }
    ctx->pc = 0x792880u;
    // 0x792880: 0x8043000c  lb          $v1, 0xC($v0)
    ctx->pc = 0x792880u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x792884: 0x2402ffee  addiu       $v0, $zero, -0x12
    ctx->pc = 0x792884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967278));
    // 0x792888: 0x3e00008  jr          $ra
    ctx->pc = 0x792888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792888u;
        // 0x79288c: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792890u;
label_792890:
    // 0x792890: 0x3e00008  jr          $ra
    ctx->pc = 0x792890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x792894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792890u;
        // 0x792894: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792898u;
}
