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

// Function: FUN_007a0988
// Address: 0x7a0988 - 0x7a0a20
void FUN_007a0988_0x7a0988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a0988_0x7a0988");
#endif

    switch (ctx->pc) {
        case 0x7a09c0u: goto label_7a09c0;
        case 0x7a09c8u: goto label_7a09c8;
        case 0x7a09d8u: goto label_7a09d8;
        default: break;
    }

    ctx->pc = 0x7a0988u;

    // 0x7a0988: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x7a0988u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7a098c: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x7a098cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x7a0990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7a0990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7a0994: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7a0994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7a0998: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7a0998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7a099c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7a099cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7a09a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a09a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a09a4: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x7a09a4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7a09a8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A09A8u;
    {
        const bool branch_taken_0x7a09a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a09a8) {
            ctx->pc = 0x7A09ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A09A8u;
            // 0x7a09ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A09B0u;
            goto label_7a09b0;
        }
    }
    ctx->pc = 0x7A09B0u;
label_7a09b0:
    // 0x7a09b0: 0x2012  mflo        $a0
    ctx->pc = 0x7a09b0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x7a09b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a09b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a09b8: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x7a09b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7a09bc: 0xa3800a  movz        $s0, $a1, $v1
    ctx->pc = 0x7a09bcu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
label_7a09c0:
    // 0x7a09c0: 0xc1e8256  jal         func_7A0958
    ctx->pc = 0x7A09C0u;
    SET_GPR_U32(ctx, 31, 0x7A09C8u);
    ctx->pc = 0x7A09C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A09C0u;
    // 0x7a09c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0958u, 0x7A09C0u, 0x7A09C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A09C8u;
label_7a09c8:
    // 0x7a09c8: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x7a09c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a09cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7a09ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7a09d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7A09D0u;
    {
        const bool branch_taken_0x7a09d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A09D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A09D0u;
        // 0x7a09d4: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a09d0) {
            ctx->pc = 0x7A09E4u;
            goto label_7a09e4;
        }
    }
    ctx->pc = 0x7A09D8u;
label_7a09d8:
    // 0x7a09d8: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x7A09D8u;
    {
        const bool branch_taken_0x7a09d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7A09DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A09D8u;
        // 0x7a09dc: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a09d8) {
            ctx->pc = 0x7A0A0Cu;
            goto label_7a0a0c;
        }
    }
    ctx->pc = 0x7A09E0u;
    // 0x7a09e0: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x7a09e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_7a09e4:
    // 0x7a09e4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7A09E4u;
    {
        const bool branch_taken_0x7a09e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a09e4) {
            ctx->pc = 0x7A09C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a09c0;
        }
    }
    ctx->pc = 0x7A09ECu;
    // 0x7a09ec: 0x203001a  div         $zero, $s0, $v1
    ctx->pc = 0x7a09ecu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7a09f0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A09F0u;
    {
        const bool branch_taken_0x7a09f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a09f0) {
            ctx->pc = 0x7A09F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A09F0u;
            // 0x7a09f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A09F8u;
            goto label_7a09f8;
        }
    }
    ctx->pc = 0x7A09F8u;
label_7a09f8:
    // 0x7a09f8: 0x1010  mfhi        $v0
    ctx->pc = 0x7a09f8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x7a09fc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7A09FCu;
    {
        const bool branch_taken_0x7a09fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a09fc) {
            ctx->pc = 0x7A09D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a09d8;
        }
    }
    ctx->pc = 0x7A0A04u;
    // 0x7a0a04: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x7A0A04u;
    {
        const bool branch_taken_0x7a0a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0A04u;
        // 0x7a0a08: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0a04) {
            ctx->pc = 0x7A09C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a09c0;
        }
    }
    ctx->pc = 0x7A0A0Cu;
label_7a0a0c:
    // 0x7a0a0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7a0a0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a0a10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a0a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a0a14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7a0a14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a0a18: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0A18u;
        // 0x7a0a1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0A20u;
}
