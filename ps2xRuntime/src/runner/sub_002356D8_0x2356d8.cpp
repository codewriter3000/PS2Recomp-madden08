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

// Function: sub_002356D8
// Address: 0x2356d8 - 0x235768
void sub_002356D8_0x2356d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002356D8_0x2356d8");
#endif

    switch (ctx->pc) {
        case 0x23574cu: goto label_23574c;
        default: break;
    }

    ctx->pc = 0x2356d8u;

    // 0x2356d8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2356d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2356dc: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2356dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2356e0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2356e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2356e4: 0x8f83dd30  lw          $v1, -0x22D0($gp)
    ctx->pc = 0x2356e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958384)));
    // 0x2356e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2356e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2356ec: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2356ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2356f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2356f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2356f4: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x2356f4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2356f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2356f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2356fc: 0xe0702d  daddu       $t6, $a3, $zero
    ctx->pc = 0x2356fcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235700: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x235700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x235704: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x235704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x235708: 0x8fb10060  lw          $s1, 0x60($sp)
    ctx->pc = 0x235708u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23570c: 0x100782d  daddu       $t7, $t0, $zero
    ctx->pc = 0x23570cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235710: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x235710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x235714: 0x140682d  daddu       $t5, $t2, $zero
    ctx->pc = 0x235714u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235718: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x235718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23571c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x23571cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235720: 0x8fb20068  lw          $s2, 0x68($sp)
    ctx->pc = 0x235720u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x235724: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x235724u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235728: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x235728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
    // 0x23572c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x23572cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235730: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x235730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x235734: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x235734u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235738: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x235738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x23573c: 0x1c0402d  daddu       $t0, $t6, $zero
    ctx->pc = 0x23573cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235740: 0x1e0482d  daddu       $t1, $t7, $zero
    ctx->pc = 0x235740u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235744: 0xc1a7518  jal         func_69D460
    ctx->pc = 0x235744u;
    SET_GPR_U32(ctx, 31, 0x23574Cu);
    ctx->pc = 0x235748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235744u;
    // 0x235748: 0x1a0582d  daddu       $t3, $t5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69D460u, 0x235744u, 0x23574Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23574Cu;
label_23574c:
    // 0x23574c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x23574cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x235750: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x235750u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x235754: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x235754u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x235758: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x235758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23575c: 0x3e00008  jr          $ra
    ctx->pc = 0x23575Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23575Cu;
        // 0x235760: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23575Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235764u;
    // 0x235764: 0x0  nop
    ctx->pc = 0x235764u;
    // NOP
}
