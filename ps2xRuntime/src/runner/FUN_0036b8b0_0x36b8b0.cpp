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

// Function: FUN_0036b8b0
// Address: 0x36b8b0 - 0x36b96c
void FUN_0036b8b0_0x36b8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036b8b0_0x36b8b0");
#endif

    switch (ctx->pc) {
        case 0x36b8b0u: goto label_36b8b0;
        case 0x36b8b4u: goto label_36b8b4;
        case 0x36b8b8u: goto label_36b8b8;
        case 0x36b8bcu: goto label_36b8bc;
        case 0x36b8c0u: goto label_36b8c0;
        case 0x36b8c4u: goto label_36b8c4;
        case 0x36b8c8u: goto label_36b8c8;
        case 0x36b8ccu: goto label_36b8cc;
        case 0x36b8d0u: goto label_36b8d0;
        case 0x36b8d4u: goto label_36b8d4;
        case 0x36b8d8u: goto label_36b8d8;
        case 0x36b8dcu: goto label_36b8dc;
        case 0x36b8e0u: goto label_36b8e0;
        case 0x36b8e4u: goto label_36b8e4;
        case 0x36b8e8u: goto label_36b8e8;
        case 0x36b8ecu: goto label_36b8ec;
        case 0x36b8f0u: goto label_36b8f0;
        case 0x36b8f4u: goto label_36b8f4;
        case 0x36b8f8u: goto label_36b8f8;
        case 0x36b8fcu: goto label_36b8fc;
        case 0x36b900u: goto label_36b900;
        case 0x36b904u: goto label_36b904;
        case 0x36b908u: goto label_36b908;
        case 0x36b90cu: goto label_36b90c;
        case 0x36b910u: goto label_36b910;
        case 0x36b914u: goto label_36b914;
        case 0x36b918u: goto label_36b918;
        case 0x36b91cu: goto label_36b91c;
        case 0x36b920u: goto label_36b920;
        case 0x36b924u: goto label_36b924;
        case 0x36b928u: goto label_36b928;
        case 0x36b92cu: goto label_36b92c;
        case 0x36b930u: goto label_36b930;
        case 0x36b934u: goto label_36b934;
        case 0x36b938u: goto label_36b938;
        case 0x36b93cu: goto label_36b93c;
        case 0x36b940u: goto label_36b940;
        case 0x36b944u: goto label_36b944;
        case 0x36b948u: goto label_36b948;
        case 0x36b94cu: goto label_36b94c;
        case 0x36b950u: goto label_36b950;
        case 0x36b954u: goto label_36b954;
        case 0x36b958u: goto label_36b958;
        case 0x36b95cu: goto label_36b95c;
        case 0x36b960u: goto label_36b960;
        case 0x36b964u: goto label_36b964;
        case 0x36b968u: goto label_36b968;
        default: break;
    }

    ctx->pc = 0x36b8b0u;

label_36b8b0:
    // 0x36b8b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x36b8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36b8b4:
    // 0x36b8b4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36b8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36b8b8:
    // 0x36b8b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36b8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_36b8bc:
    // 0x36b8bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x36b8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36b8c0:
    // 0x36b8c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x36b8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36b8c4:
    // 0x36b8c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36b8c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36b8c8:
    // 0x36b8c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36b8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36b8cc:
    // 0x36b8cc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x36b8ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36b8d0:
    // 0x36b8d0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36b8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36b8d4:
    // 0x36b8d4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x36b8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_36b8d8:
    // 0x36b8d8: 0xc0d742a  jal         func_35D0A8
label_36b8dc:
    if (ctx->pc == 0x36B8DCu) {
        ctx->pc = 0x36B8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B8D8u;
        // 0x36b8dc: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B8E0u;
        goto label_36b8e0;
    }
    ctx->pc = 0x36B8D8u;
    SET_GPR_U32(ctx, 31, 0x36B8E0u);
    ctx->pc = 0x36B8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B8D8u;
    // 0x36b8dc: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D0A8u, 0x36B8D8u, 0x36B8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B8E0u;
label_36b8e0:
    // 0x36b8e0: 0xc117a02  jal         func_45E808
label_36b8e4:
    if (ctx->pc == 0x36B8E4u) {
        ctx->pc = 0x36B8E8u;
        goto label_36b8e8;
    }
    ctx->pc = 0x36B8E0u;
    SET_GPR_U32(ctx, 31, 0x36B8E8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36B8E0u, 0x36B8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B8E8u;
label_36b8e8:
    // 0x36b8e8: 0xc117170  jal         func_45C5C0
label_36b8ec:
    if (ctx->pc == 0x36B8ECu) {
        ctx->pc = 0x36B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B8E8u;
        // 0x36b8ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B8F0u;
        goto label_36b8f0;
    }
    ctx->pc = 0x36B8E8u;
    SET_GPR_U32(ctx, 31, 0x36B8F0u);
    ctx->pc = 0x36B8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B8E8u;
    // 0x36b8ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36B8E8u, 0x36B8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B8F0u;
label_36b8f0:
    // 0x36b8f0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36b8f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b8f4:
    // 0x36b8f4: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x36b8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_36b8f8:
    // 0x36b8f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36b8f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36b8fc:
    // 0x36b8fc: 0xc115ce6  jal         func_457398
label_36b900:
    if (ctx->pc == 0x36B900u) {
        ctx->pc = 0x36B900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B8FCu;
        // 0x36b900: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B904u;
        goto label_36b904;
    }
    ctx->pc = 0x36B8FCu;
    SET_GPR_U32(ctx, 31, 0x36B904u);
    ctx->pc = 0x36B900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B8FCu;
    // 0x36b900: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36B8FCu, 0x36B904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B904u;
label_36b904:
    // 0x36b904: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x36b904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36b908:
    // 0x36b908: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36b908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36b90c:
    // 0x36b90c: 0xc0dac96  jal         func_36B258
label_36b910:
    if (ctx->pc == 0x36B910u) {
        ctx->pc = 0x36B910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B90Cu;
        // 0x36b910: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B914u;
        goto label_36b914;
    }
    ctx->pc = 0x36B90Cu;
    SET_GPR_U32(ctx, 31, 0x36B914u);
    ctx->pc = 0x36B910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B90Cu;
    // 0x36b910: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36B258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36B258u, 0x36B90Cu, 0x36B914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B914u;
label_36b914:
    // 0x36b914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36b914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36b918:
    // 0x36b918: 0xc117a4c  jal         func_45E930
label_36b91c:
    if (ctx->pc == 0x36B91Cu) {
        ctx->pc = 0x36B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B918u;
        // 0x36b91c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B920u;
        goto label_36b920;
    }
    ctx->pc = 0x36B918u;
    SET_GPR_U32(ctx, 31, 0x36B920u);
    ctx->pc = 0x36B91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B918u;
    // 0x36b91c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36B918u, 0x36B920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B920u;
label_36b920:
    // 0x36b920: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36b920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36b924:
    // 0x36b924: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x36b924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_36b928:
    // 0x36b928: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x36b928u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_36b92c:
    // 0x36b92c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36b92cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36b930:
    // 0x36b930: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x36b930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36b934:
    // 0x36b934: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x36b934u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36b938:
    // 0x36b938: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36b938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36b93c:
    // 0x36b93c: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x36b93cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36b940:
    // 0x36b940: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x36b940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_36b944:
    // 0x36b944: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36b944u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36b948:
    // 0x36b948: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36b948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36b94c:
    // 0x36b94c: 0x40f809  jalr        $v0
label_36b950:
    if (ctx->pc == 0x36B950u) {
        ctx->pc = 0x36B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B94Cu;
        // 0x36b950: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B954u;
        goto label_36b954;
    }
    ctx->pc = 0x36B94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36B954u);
        ctx->pc = 0x36B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B94Cu;
        // 0x36b950: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B94Cu, 0x36B954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B954u;
label_36b954:
    // 0x36b954: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x36b954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36b958:
    // 0x36b958: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x36b958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36b95c:
    // 0x36b95c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x36b95cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36b960:
    // 0x36b960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36b960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36b964:
    // 0x36b964: 0x3e00008  jr          $ra
label_36b968:
    if (ctx->pc == 0x36B968u) {
        ctx->pc = 0x36B968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B964u;
        // 0x36b968: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B96Cu;
        goto label_fallthrough_0x36b964;
    }
    ctx->pc = 0x36B964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B964u;
        // 0x36b968: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36b964:
    ctx->pc = 0x36B96Cu;
}
