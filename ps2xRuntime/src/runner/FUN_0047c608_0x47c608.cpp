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

// Function: FUN_0047c608
// Address: 0x47c608 - 0x47c680
void FUN_0047c608_0x47c608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047c608_0x47c608");
#endif

    ctx->pc = 0x47c608u;

    // 0x47c608: 0x8c821c28  lw          $v0, 0x1C28($a0)
    ctx->pc = 0x47c608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7208)));
    // 0x47c60c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x47c60cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x47c610: 0x8c871c2c  lw          $a3, 0x1C2C($a0)
    ctx->pc = 0x47c610u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7212)));
    // 0x47c614: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x47c614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x47c618: 0x8c831c30  lw          $v1, 0x1C30($a0)
    ctx->pc = 0x47c618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7216)));
    // 0x47c61c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x47c61cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c620: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x47c620u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x47c624: 0x3c013bb6  lui         $at, 0x3BB6
    ctx->pc = 0x47c624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15286 << 16));
    // 0x47c628: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x47c628u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x47c62c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x47c62cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47c630: 0xe8001a  div         $zero, $a3, $t0
    ctx->pc = 0x47c630u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x47c634: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x47C634u;
    {
        const bool branch_taken_0x47c634 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x47c634) {
            ctx->pc = 0x47C638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47C634u;
            // 0x47c638: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x47C63Cu;
            goto label_47c63c;
        }
    }
    ctx->pc = 0x47C63Cu;
label_47c63c:
    // 0x47c63c: 0x1010  mfhi        $v0
    ctx->pc = 0x47c63cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x47c640: 0x463018  mult        $a2, $v0, $a2
    ctx->pc = 0x47c640u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x47c644: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x47c644u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x47c648: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x47c648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x47c64c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x47c64cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47c650: 0x0  nop
    ctx->pc = 0x47c650u;
    // NOP
    // 0x47c654: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47c654u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47c658: 0x11200007  beqz        $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x47C658u;
    {
        const bool branch_taken_0x47c658 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C658u;
        // 0x47c65c: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c658) {
            ctx->pc = 0x47C678u;
            goto label_47c678;
        }
    }
    ctx->pc = 0x47C660u;
    // 0x47c660: 0xe8001b  divu        $zero, $a3, $t0
    ctx->pc = 0x47c660u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x47c664: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x47c664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x47c668: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x47C668u;
    {
        const bool branch_taken_0x47c668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47c668) {
            ctx->pc = 0x47C66Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47C668u;
            // 0x47c66c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x47C670u;
            goto label_47c670;
        }
    }
    ctx->pc = 0x47C670u;
label_47c670:
    // 0x47c670: 0x1812  mflo        $v1
    ctx->pc = 0x47c670u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x47c674: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x47c674u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
label_47c678:
    // 0x47c678: 0x3e00008  jr          $ra
    ctx->pc = 0x47C678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47C680u;
}
