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

// Function: sub_007A23E8
// Address: 0x7a23e8 - 0x7a2470
void sub_007A23E8_0x7a23e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A23E8_0x7a23e8");
#endif

    ctx->pc = 0x7a23e8u;

    // 0x7a23e8: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x7a23e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7a23ec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7a23ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a23f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7a23f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a23f4: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x7a23f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7a23f8: 0x24820007  addiu       $v0, $a0, 0x7
    ctx->pc = 0x7a23f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x7a23fc: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x7a23fcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x7a2400: 0x10c50009  beq         $a2, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A2400u;
    {
        const bool branch_taken_0x7a2400 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        ctx->pc = 0x7A2404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2400u;
        // 0x7a2404: 0x218c3  sra         $v1, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2400) {
            ctx->pc = 0x7A2428u;
            goto label_7a2428;
        }
    }
    ctx->pc = 0x7A2408u;
    // 0x7a2408: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x7a2408u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x7a240c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7A240Cu;
    {
        const bool branch_taken_0x7a240c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A2410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A240Cu;
        // 0x7a2410: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a240c) {
            ctx->pc = 0x7A2464u;
            goto label_7a2464;
        }
    }
    ctx->pc = 0x7A2414u;
    // 0x7a2414: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7a2414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7a2418: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7A2418u;
    {
        const bool branch_taken_0x7a2418 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7A241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2418u;
        // 0x7a241c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2418) {
            ctx->pc = 0x7A2444u;
            goto label_7a2444;
        }
    }
    ctx->pc = 0x7A2420u;
    // 0x7a2420: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7A2420u;
    {
        const bool branch_taken_0x7a2420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a2420) {
            ctx->pc = 0x7A2464u;
            goto label_7a2464;
        }
    }
    ctx->pc = 0x7A2428u;
label_7a2428:
    // 0x7a2428: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7a2428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7a242c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x7a242cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7a2430: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A2430u;
    {
        const bool branch_taken_0x7a2430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a2430) {
            ctx->pc = 0x7A2434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A2430u;
            // 0x7a2434: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A2438u;
            goto label_7a2438;
        }
    }
    ctx->pc = 0x7A2438u;
label_7a2438:
    // 0x7a2438: 0x1812  mflo        $v1
    ctx->pc = 0x7a2438u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x7a243c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A243Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A2440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A243Cu;
        // 0x7a2440: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A243Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A2444u;
label_7a2444:
    // 0x7a2444: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x7a2444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x7a2448: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x7a2448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7a244c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x7a244cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7a2450: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A2450u;
    {
        const bool branch_taken_0x7a2450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a2450) {
            ctx->pc = 0x7A2454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A2450u;
            // 0x7a2454: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A2458u;
            goto label_7a2458;
        }
    }
    ctx->pc = 0x7A2458u;
label_7a2458:
    // 0x7a2458: 0x1012  mflo        $v0
    ctx->pc = 0x7a2458u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7a245c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7a245cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2460: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7a2460u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7a2464:
    // 0x7a2464: 0x3e00008  jr          $ra
    ctx->pc = 0x7A2464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A2464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A246Cu;
    // 0x7a246c: 0x0  nop
    ctx->pc = 0x7a246cu;
    // NOP
}
