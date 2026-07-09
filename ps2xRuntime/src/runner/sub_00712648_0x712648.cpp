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

// Function: sub_00712648
// Address: 0x712648 - 0x7126a0
void sub_00712648_0x712648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00712648_0x712648");
#endif

    ctx->pc = 0x712648u;

    // 0x712648: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x712648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71264c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x71264cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x712650: 0x90468784  lbu         $a2, -0x787C($v0)
    ctx->pc = 0x712650u;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x938784u));
    // 0x712654: 0x24080032  addiu       $t0, $zero, 0x32
    ctx->pc = 0x712654u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x712658: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x712658u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x71265c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x71265cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x712660: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x712660u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x712664: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x712664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x712668: 0x28620033  slti        $v0, $v1, 0x33
    ctx->pc = 0x712668u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x71266c: 0x102180a  movz        $v1, $t0, $v0
    ctx->pc = 0x71266cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 8));
    // 0x712670: 0x14850008  bne         $a0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x712670u;
    {
        const bool branch_taken_0x712670 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x712674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712670u;
        // 0x712674: 0x306200ff  andi        $v0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x712670) {
            ctx->pc = 0x712694u;
            goto label_712694;
        }
    }
    ctx->pc = 0x712678u;
    // 0x712678: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x712678u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x71267c: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x71267cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x712680: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x712680u;
    {
        const bool branch_taken_0x712680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x712680) {
            ctx->pc = 0x712684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x712680u;
            // 0x712684: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x712688u;
            goto label_712688;
        }
    }
    ctx->pc = 0x712688u;
label_712688:
    // 0x712688: 0x48001a  div         $zero, $v0, $t0
    ctx->pc = 0x712688u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x71268c: 0x1012  mflo        $v0
    ctx->pc = 0x71268cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x712690: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x712690u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_712694:
    // 0x712694: 0x3e00008  jr          $ra
    ctx->pc = 0x712694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x712698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712694u;
        // 0x712698: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71269Cu;
    // 0x71269c: 0x0  nop
    ctx->pc = 0x71269cu;
    // NOP
}
