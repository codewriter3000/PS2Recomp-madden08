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

// Function: sub_0079B160
// Address: 0x79b160 - 0x79b198
void sub_0079B160_0x79b160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079B160_0x79b160");
#endif

    ctx->pc = 0x79b160u;

    // 0x79b160: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79b160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x79b164: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x79b164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x79b168: 0x8c4403d4  lw          $a0, 0x3D4($v0)
    ctx->pc = 0x79b168u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9503D4u));
    // 0x79b16c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x79b16cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x79b170: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x79b170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x79b174: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x79B174u;
    {
        const bool branch_taken_0x79b174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x79b174) {
            ctx->pc = 0x79B178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B174u;
            // 0x79b178: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B17Cu;
            goto label_79b17c;
        }
    }
    ctx->pc = 0x79B17Cu;
label_79b17c:
    // 0x79b17c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x79b17cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79b180: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x79b180u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x79b184: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x79b184u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x79b188: 0x1012  mflo        $v0
    ctx->pc = 0x79b188u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x79b18c: 0x3e00008  jr          $ra
    ctx->pc = 0x79B18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B18Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B194u;
    // 0x79b194: 0x0  nop
    ctx->pc = 0x79b194u;
    // NOP
}
