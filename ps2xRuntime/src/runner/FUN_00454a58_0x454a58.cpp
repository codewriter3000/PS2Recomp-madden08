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

// Function: FUN_00454a58
// Address: 0x454a58 - 0x454ae0
void FUN_00454a58_0x454a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00454a58_0x454a58");
#endif

    ctx->pc = 0x454a58u;

    // 0x454a58: 0x8f8519c8  lw          $a1, 0x19C8($gp)
    ctx->pc = 0x454a58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454a5c: 0x90a7000f  lbu         $a3, 0xF($a1)
    ctx->pc = 0x454a5cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 15)));
    // 0x454a60: 0x90a3000e  lbu         $v1, 0xE($a1)
    ctx->pc = 0x454a60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x454a64: 0x90a20010  lbu         $v0, 0x10($a1)
    ctx->pc = 0x454a64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x454a68: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x454a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x454a6c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x454a6cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x454a70: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x454A70u;
    {
        const bool branch_taken_0x454a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x454a70) {
            ctx->pc = 0x454A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x454A70u;
            // 0x454a74: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x454A78u;
            goto label_454a78;
        }
    }
    ctx->pc = 0x454A78u;
label_454a78:
    // 0x454a78: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x454a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x454a7c: 0x90a20011  lbu         $v0, 0x11($a1)
    ctx->pc = 0x454a7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 17)));
    // 0x454a80: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x454a80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x454a84: 0x3010  mfhi        $a2
    ctx->pc = 0x454a84u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x454a88: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x454a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x454a8c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x454a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x454a90: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x454a90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x454a94: 0x8f8519c8  lw          $a1, 0x19C8($gp)
    ctx->pc = 0x454a94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454a98: 0x90a3000f  lbu         $v1, 0xF($a1)
    ctx->pc = 0x454a98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 15)));
    // 0x454a9c: 0x90a20010  lbu         $v0, 0x10($a1)
    ctx->pc = 0x454a9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x454aa0: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x454aa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x454aa4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x454AA4u;
    {
        const bool branch_taken_0x454aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454AA4u;
        // 0x454aa8: 0xe63821  addu        $a3, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454aa4) {
            ctx->pc = 0x454AB8u;
            goto label_454ab8;
        }
    }
    ctx->pc = 0x454AACu;
    // 0x454aac: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x454aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x454ab0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x454AB0u;
    {
        const bool branch_taken_0x454ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454AB0u;
        // 0x454ab4: 0xa0a2000f  sb          $v0, 0xF($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454ab0) {
            ctx->pc = 0x454AD8u;
            goto label_454ad8;
        }
    }
    ctx->pc = 0x454AB8u;
label_454ab8:
    // 0x454ab8: 0x90a2000e  lbu         $v0, 0xE($a1)
    ctx->pc = 0x454ab8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x454abc: 0x90a30010  lbu         $v1, 0x10($a1)
    ctx->pc = 0x454abcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x454ac0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x454ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x454ac4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x454ac4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x454ac8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x454AC8u;
    {
        const bool branch_taken_0x454ac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x454ac8) {
            ctx->pc = 0x454ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x454AC8u;
            // 0x454acc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x454AD0u;
            goto label_454ad0;
        }
    }
    ctx->pc = 0x454AD0u;
label_454ad0:
    // 0x454ad0: 0x2010  mfhi        $a0
    ctx->pc = 0x454ad0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x454ad4: 0xa0a4000e  sb          $a0, 0xE($a1)
    ctx->pc = 0x454ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 14), (uint8_t)GPR_U32(ctx, 4));
label_454ad8:
    // 0x454ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x454AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x454ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454AD8u;
        // 0x454adc: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454AE0u;
}
