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

// Function: sub_001E23E8
// Address: 0x1e23e8 - 0x1e2480
void sub_001E23E8_0x1e23e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E23E8_0x1e23e8");
#endif

    switch (ctx->pc) {
        case 0x1e240cu: goto label_1e240c;
        case 0x1e243cu: goto label_1e243c;
        default: break;
    }

    ctx->pc = 0x1e23e8u;

    // 0x1e23e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e23e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e23ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1e23ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1e23f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1e23f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1e23f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e23f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e23f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e23f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e23fc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1e23fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2400: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e2400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e2404: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E2404u;
    SET_GPR_U32(ctx, 31, 0x1E240Cu);
    ctx->pc = 0x1E2408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2404u;
    // 0x1e2408: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E2404u, 0x1E240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E240Cu;
label_1e240c:
    // 0x1e240c: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1e240cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1e2410: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1e2410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e2414: 0x442818  mult        $a1, $v0, $a0
    ctx->pc = 0x1e2414u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1e2418: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E2418u;
    {
        const bool branch_taken_0x1e2418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2418) {
            ctx->pc = 0x1E241Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2418u;
            // 0x1e241c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2420u;
            goto label_1e2420;
        }
    }
    ctx->pc = 0x1E2420u;
label_1e2420:
    // 0x1e2420: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e2420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2424: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1e2424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2428: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e2428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1e242c: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x1e242cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1e2430: 0x2812  mflo        $a1
    ctx->pc = 0x1e2430u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1e2434: 0xc074c34  jal         func_1D30D0
    ctx->pc = 0x1E2434u;
    SET_GPR_U32(ctx, 31, 0x1E243Cu);
    ctx->pc = 0x1E2438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2434u;
    // 0x1e2438: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D30D0u, 0x1E2434u, 0x1E243Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E243Cu;
label_1e243c:
    // 0x1e243c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e243cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2440: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2440u;
    {
        const bool branch_taken_0x1e2440 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2440u;
        // 0x1e2444: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2440) {
            ctx->pc = 0x1E2450u;
            goto label_1e2450;
        }
    }
    ctx->pc = 0x1E2448u;
    // 0x1e2448: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2448u;
    {
        const bool branch_taken_0x1e2448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2448u;
        // 0x1e244c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2448) {
            ctx->pc = 0x1E2454u;
            goto label_1e2454;
        }
    }
    ctx->pc = 0x1E2450u;
label_1e2450:
    // 0x1e2450: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1e2450u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1e2454:
    // 0x1e2454: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1e2454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e2458: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1e2458u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e245c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1e245cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e2460: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e2460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2464: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e2464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2468: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2468u;
        // 0x1e246c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2470u;
    // 0x1e2470: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e2470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e2474: 0x0  nop
    ctx->pc = 0x1e2474u;
    // NOP
    // 0x1e2478: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e2478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e247c: 0x0  nop
    ctx->pc = 0x1e247cu;
    // NOP
}
