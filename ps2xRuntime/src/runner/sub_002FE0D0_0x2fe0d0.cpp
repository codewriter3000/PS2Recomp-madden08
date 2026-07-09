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

// Function: sub_002FE0D0
// Address: 0x2fe0d0 - 0x2fe120
void sub_002FE0D0_0x2fe0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FE0D0_0x2fe0d0");
#endif

    ctx->pc = 0x2fe0d0u;

    // 0x2fe0d0: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x2fe0d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x2fe0d4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2FE0D4u;
    {
        const bool branch_taken_0x2fe0d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FE0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE0D4u;
        // 0x2fe0d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe0d4) {
            ctx->pc = 0x2FE110u;
            goto label_2fe110;
        }
    }
    ctx->pc = 0x2FE0DCu;
    // 0x2fe0dc: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2fe0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2fe0e0: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x2fe0e0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2fe0e4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2FE0E4u;
    {
        const bool branch_taken_0x2fe0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe0e4) {
            ctx->pc = 0x2FE0E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE0E4u;
            // 0x2fe0e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE0ECu;
            goto label_2fe0ec;
        }
    }
    ctx->pc = 0x2FE0ECu;
label_2fe0ec:
    // 0x2fe0ec: 0x1810  mfhi        $v1
    ctx->pc = 0x2fe0ecu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2fe0f0: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2FE0F0u;
    {
        const bool branch_taken_0x2fe0f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FE0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE0F0u;
        // 0x2fe0f4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe0f0) {
            ctx->pc = 0x2FE110u;
            goto label_2fe110;
        }
    }
    ctx->pc = 0x2FE0F8u;
    // 0x2fe0f8: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x2fe0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x2fe0fc: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x2fe0fcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2fe100: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2FE100u;
    {
        const bool branch_taken_0x2fe100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe100) {
            ctx->pc = 0x2FE104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE100u;
            // 0x2fe104: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE108u;
            goto label_2fe108;
        }
    }
    ctx->pc = 0x2FE108u;
label_2fe108:
    // 0x2fe108: 0x1810  mfhi        $v1
    ctx->pc = 0x2fe108u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2fe10c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x2fe10cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fe110:
    // 0x2fe110: 0x3e00008  jr          $ra
    ctx->pc = 0x2FE110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FE114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE110u;
        // 0x2fe114: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FE118u;
    // 0x2fe118: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2fe118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2fe11c: 0x0  nop
    ctx->pc = 0x2fe11cu;
    // NOP
}
