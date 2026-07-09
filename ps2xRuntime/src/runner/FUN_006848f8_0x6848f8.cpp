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

// Function: FUN_006848f8
// Address: 0x6848f8 - 0x6849a8
void FUN_006848f8_0x6848f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006848f8_0x6848f8");
#endif

    switch (ctx->pc) {
        case 0x684934u: goto label_684934;
        case 0x68494cu: goto label_68494c;
        default: break;
    }

    ctx->pc = 0x6848f8u;

    // 0x6848f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6848f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6848fc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6848fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x684900: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x684900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x684904: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x684904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684908: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x684908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x68490c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x68490cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684910: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x684910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x684914: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x684914u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684918: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x684918u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68491c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x68491cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x684920: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x684920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x684924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x684924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x684928: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x684928u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68492c: 0xc1a1134  jal         func_6844D0
    ctx->pc = 0x68492Cu;
    SET_GPR_U32(ctx, 31, 0x684934u);
    ctx->pc = 0x684930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68492Cu;
    // 0x684930: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6844D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6844D0u, 0x68492Cu, 0x684934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684934u;
label_684934:
    // 0x684934: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x684934u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684938: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68493c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68493cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684940: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x684940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684944: 0xc1a1134  jal         func_6844D0
    ctx->pc = 0x684944u;
    SET_GPR_U32(ctx, 31, 0x68494Cu);
    ctx->pc = 0x684948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684944u;
    // 0x684948: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6844D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6844D0u, 0x684944u, 0x68494Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68494Cu;
label_68494c:
    // 0x68494c: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x68494Cu;
    {
        const bool branch_taken_0x68494c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x684950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68494Cu;
        // 0x684950: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68494c) {
            ctx->pc = 0x684970u;
            goto label_684970;
        }
    }
    ctx->pc = 0x684954u;
    // 0x684954: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x684954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x684958: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x684958u;
    {
        const bool branch_taken_0x684958 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x684958) {
            ctx->pc = 0x68495Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x684958u;
            // 0x68495c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x684960u;
            goto label_684960;
        }
    }
    ctx->pc = 0x684960u;
label_684960:
    // 0x684960: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x684960u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x684964: 0x54001a  div         $zero, $v0, $s4
    ctx->pc = 0x684964u;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x684968: 0x1012  mflo        $v0
    ctx->pc = 0x684968u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x68496c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x68496cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_684970:
    // 0x684970: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x684970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x684974: 0x2a3001a  div         $zero, $s5, $v1
    ctx->pc = 0x684974u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 21);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x684978: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x684978u;
    {
        const bool branch_taken_0x684978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x684978) {
            ctx->pc = 0x68497Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x684978u;
            // 0x68497c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x684980u;
            goto label_684980;
        }
    }
    ctx->pc = 0x684980u;
label_684980:
    // 0x684980: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x684980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x684984: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x684984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x684988: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x684988u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68498c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x68498cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x684990: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x684990u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x684994: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x684994u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x684998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x684998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68499c: 0x1012  mflo        $v0
    ctx->pc = 0x68499cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6849a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6849A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6849A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6849A0u;
        // 0x6849a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6849A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6849A8u;
}
