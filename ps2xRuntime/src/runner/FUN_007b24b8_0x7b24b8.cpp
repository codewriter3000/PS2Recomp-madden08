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

// Function: FUN_007b24b8
// Address: 0x7b24b8 - 0x7b2558
void FUN_007b24b8_0x7b24b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b24b8_0x7b24b8");
#endif

    switch (ctx->pc) {
        case 0x7b24e4u: goto label_7b24e4;
        case 0x7b24f4u: goto label_7b24f4;
        default: break;
    }

    ctx->pc = 0x7b24b8u;

    // 0x7b24b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b24b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7b24bc: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x7b24bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7b24c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b24c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b24c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b24c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b24c8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7b24c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b24cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b24ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b24d0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7b24d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b24d4: 0x14820019  bne         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7B24D4u;
    {
        const bool branch_taken_0x7b24d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B24D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B24D4u;
        // 0x7b24d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b24d4) {
            ctx->pc = 0x7B253Cu;
            goto label_7b253c;
        }
    }
    ctx->pc = 0x7B24DCu;
    // 0x7b24dc: 0xc1ec90e  jal         func_7B2438
    ctx->pc = 0x7B24DCu;
    SET_GPR_U32(ctx, 31, 0x7B24E4u);
    ctx->pc = 0x7B24E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B24DCu;
    // 0x7b24e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2438u, 0x7B24DCu, 0x7B24E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B24E4u;
label_7b24e4:
    // 0x7b24e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b24e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b24e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7b24e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b24ec: 0xc1ec8f6  jal         func_7B23D8
    ctx->pc = 0x7B24ECu;
    SET_GPR_U32(ctx, 31, 0x7B24F4u);
    ctx->pc = 0x7B24F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B24ECu;
    // 0x7b24f0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B23D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B23D8u, 0x7B24ECu, 0x7B24F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B24F4u;
label_7b24f4:
    // 0x7b24f4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x7b24f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7b24f8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x7b24f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7b24fc: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x7b24fcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7b2500: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7B2500u;
    {
        const bool branch_taken_0x7b2500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b2500) {
            ctx->pc = 0x7B2504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B2500u;
            // 0x7b2504: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B2508u;
            goto label_7b2508;
        }
    }
    ctx->pc = 0x7B2508u;
label_7b2508:
    // 0x7b2508: 0x2810  mfhi        $a1
    ctx->pc = 0x7b2508u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x7b250c: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x7b250cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x7b2510: 0x203001a  div         $zero, $s0, $v1
    ctx->pc = 0x7b2510u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7b2514: 0x8010  mfhi        $s0
    ctx->pc = 0x7b2514u;
    SET_GPR_U64(ctx, 16, ctx->hi);
    // 0x7b2518: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x7b2518u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x7b251c: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x7B251Cu;
    {
        const bool branch_taken_0x7b251c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b251c) {
            ctx->pc = 0x7B2520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B251Cu;
            // 0x7b2520: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B2528u;
            goto label_7b2528;
        }
    }
    ctx->pc = 0x7B2524u;
    // 0x7b2524: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7b2524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7b2528:
    // 0x7b2528: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x7b2528u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7b252c: 0x24420015  addiu       $v0, $v0, 0x15
    ctx->pc = 0x7b252cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21));
    // 0x7b2530: 0x2421026  xor         $v0, $s2, $v0
    ctx->pc = 0x7b2530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
    // 0x7b2534: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B2534u;
    {
        const bool branch_taken_0x7b2534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2534u;
        // 0x7b2538: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2534) {
            ctx->pc = 0x7B2540u;
            goto label_7b2540;
        }
    }
    ctx->pc = 0x7B253Cu;
label_7b253c:
    // 0x7b253c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7b253cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b2540:
    // 0x7b2540: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b2540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b2544: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b2544u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b2548: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b2548u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b254c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b254cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b2550: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B2554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2550u;
        // 0x7b2554: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2558u;
}
