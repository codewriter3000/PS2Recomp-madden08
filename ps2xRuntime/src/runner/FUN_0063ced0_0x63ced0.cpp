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

// Function: FUN_0063ced0
// Address: 0x63ced0 - 0x63cf48
void FUN_0063ced0_0x63ced0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063ced0_0x63ced0");
#endif

    ctx->pc = 0x63ced0u;

    // 0x63ced0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x63ced0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x63ced4: 0x8c422884  lw          $v0, 0x2884($v0)
    ctx->pc = 0x63ced4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912884u));
    // 0x63ced8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x63ced8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x63cedc: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x63cedcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x63cee0: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x63cee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x63cee4: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x63cee4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x63cee8: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x63cee8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63ceec: 0x2482fff6  addiu       $v0, $a0, -0xA
    ctx->pc = 0x63ceecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967286));
    // 0x63cef0: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x63cef0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x63cef4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x63CEF4u;
    {
        const bool branch_taken_0x63cef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63cef4) {
            ctx->pc = 0x63CEF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63CEF4u;
            // 0x63cef8: 0x84630002  lh          $v1, 0x2($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63CF04u;
            goto label_63cf04;
        }
    }
    ctx->pc = 0x63CEFCu;
    // 0x63cefc: 0x3e00008  jr          $ra
    ctx->pc = 0x63CEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CEFCu;
        // 0x63cf00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63CEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63CF04u;
label_63cf04:
    // 0x63cf04: 0x2462000a  addiu       $v0, $v1, 0xA
    ctx->pc = 0x63cf04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
    // 0x63cf08: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x63cf08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x63cf0c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63CF0Cu;
    {
        const bool branch_taken_0x63cf0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CF0Cu;
        // 0x63cf10: 0x831023  subu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63cf0c) {
            ctx->pc = 0x63CF1Cu;
            goto label_63cf1c;
        }
    }
    ctx->pc = 0x63CF14u;
    // 0x63cf14: 0x3e00008  jr          $ra
    ctx->pc = 0x63CF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CF14u;
        // 0x63cf18: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63CF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63CF1Cu;
label_63cf1c:
    // 0x63cf1c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x63cf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x63cf20: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x63cf20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x63cf24: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x63cf24u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x63cf28: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x63cf28u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x63cf2c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63CF2Cu;
    {
        const bool branch_taken_0x63cf2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x63cf2c) {
            ctx->pc = 0x63CF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63CF2Cu;
            // 0x63cf30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x63CF34u;
            goto label_63cf34;
        }
    }
    ctx->pc = 0x63CF34u;
label_63cf34:
    // 0x63cf34: 0x1012  mflo        $v0
    ctx->pc = 0x63cf34u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x63cf38: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x63cf38u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x63cf3c: 0x2012  mflo        $a0
    ctx->pc = 0x63cf3cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x63cf40: 0x3e00008  jr          $ra
    ctx->pc = 0x63CF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CF40u;
        // 0x63cf44: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63CF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63CF48u;
}
