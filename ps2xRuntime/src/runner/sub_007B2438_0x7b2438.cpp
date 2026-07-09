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

// Function: sub_007B2438
// Address: 0x7b2438 - 0x7b24b8
void sub_007B2438_0x7b2438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B2438_0x7b2438");
#endif

    switch (ctx->pc) {
        case 0x7b2460u: goto label_7b2460;
        case 0x7b2468u: goto label_7b2468;
        default: break;
    }

    ctx->pc = 0x7b2438u;

    // 0x7b2438: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b2438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7b243c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b243cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b2440: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b2440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b2444: 0x241007d0  addiu       $s0, $zero, 0x7D0
    ctx->pc = 0x7b2444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x7b2448: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b2448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b244c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7b244cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b2450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b2454: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x7b2454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x7b2458: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7B2458u;
    {
        const bool branch_taken_0x7b2458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2458u;
        // 0x7b245c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2458) {
            ctx->pc = 0x7B2484u;
            goto label_7b2484;
        }
    }
    ctx->pc = 0x7B2460u;
label_7b2460:
    // 0x7b2460: 0xc1ec8be  jal         func_7B22F8
    ctx->pc = 0x7B2460u;
    SET_GPR_U32(ctx, 31, 0x7B2468u);
    ctx->pc = 0x7B2464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2460u;
    // 0x7b2464: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B22F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B22F8u, 0x7B2460u, 0x7B2468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2468u;
label_7b2468:
    // 0x7b2468: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x7B2468u;
    {
        const bool branch_taken_0x7b2468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b2468) {
            ctx->pc = 0x7B246Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B2468u;
            // 0x7b246c: 0x2631016d  addiu       $s1, $s1, 0x16D (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 365));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B2474u;
            goto label_7b2474;
        }
    }
    ctx->pc = 0x7B2470u;
    // 0x7b2470: 0x2631016e  addiu       $s1, $s1, 0x16E
    ctx->pc = 0x7b2470u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 366));
label_7b2474:
    // 0x7b2474: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7b2474u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7b2478: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x7b2478u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x7b247c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7B247Cu;
    {
        const bool branch_taken_0x7b247c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b247c) {
            ctx->pc = 0x7B2460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b2460;
        }
    }
    ctx->pc = 0x7B2484u;
label_7b2484:
    // 0x7b2484: 0x26240006  addiu       $a0, $s1, 0x6
    ctx->pc = 0x7b2484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x7b2488: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x7b2488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7b248c: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x7b248cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7b2490: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7B2490u;
    {
        const bool branch_taken_0x7b2490 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b2490) {
            ctx->pc = 0x7B2494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B2490u;
            // 0x7b2494: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B2498u;
            goto label_7b2498;
        }
    }
    ctx->pc = 0x7B2498u;
label_7b2498:
    // 0x7b2498: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b2498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b249c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b249cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b24a0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b24a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b24a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b24a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b24a8: 0x1010  mfhi        $v0
    ctx->pc = 0x7b24a8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x7b24ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7B24ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B24B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B24ACu;
        // 0x7b24b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B24ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B24B4u;
    // 0x7b24b4: 0x0  nop
    ctx->pc = 0x7b24b4u;
    // NOP
}
