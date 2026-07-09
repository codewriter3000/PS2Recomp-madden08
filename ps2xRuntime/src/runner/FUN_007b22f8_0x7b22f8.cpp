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

// Function: FUN_007b22f8
// Address: 0x7b22f8 - 0x7b2340
void FUN_007b22f8_0x7b22f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b22f8_0x7b22f8");
#endif

    ctx->pc = 0x7b22f8u;

    // 0x7b22f8: 0x30820003  andi        $v0, $a0, 0x3
    ctx->pc = 0x7b22f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x7b22fc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7B22FCu;
    {
        const bool branch_taken_0x7b22fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B2300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B22FCu;
        // 0x7b2300: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b22fc) {
            ctx->pc = 0x7B2338u;
            goto label_7b2338;
        }
    }
    ctx->pc = 0x7B2304u;
    // 0x7b2304: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x7b2304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7b2308: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x7b2308u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7b230c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7B230Cu;
    {
        const bool branch_taken_0x7b230c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b230c) {
            ctx->pc = 0x7B2310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B230Cu;
            // 0x7b2310: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B2314u;
            goto label_7b2314;
        }
    }
    ctx->pc = 0x7B2314u;
label_7b2314:
    // 0x7b2314: 0x1810  mfhi        $v1
    ctx->pc = 0x7b2314u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x7b2318: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B2318u;
    {
        const bool branch_taken_0x7b2318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2318u;
        // 0x7b231c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2318) {
            ctx->pc = 0x7B2338u;
            goto label_7b2338;
        }
    }
    ctx->pc = 0x7B2320u;
    // 0x7b2320: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x7b2320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x7b2324: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x7b2324u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7b2328: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7B2328u;
    {
        const bool branch_taken_0x7b2328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b2328) {
            ctx->pc = 0x7B232Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B2328u;
            // 0x7b232c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B2330u;
            goto label_7b2330;
        }
    }
    ctx->pc = 0x7B2330u;
label_7b2330:
    // 0x7b2330: 0x1810  mfhi        $v1
    ctx->pc = 0x7b2330u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x7b2334: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x7b2334u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_7b2338:
    // 0x7b2338: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B233Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2338u;
        // 0x7b233c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2340u;
}
