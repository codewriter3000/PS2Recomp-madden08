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

// Function: FUN_0076b8f8
// Address: 0x76b8f8 - 0x76b9c0
void FUN_0076b8f8_0x76b8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076b8f8_0x76b8f8");
#endif

    switch (ctx->pc) {
        case 0x76b92cu: goto label_76b92c;
        case 0x76b93cu: goto label_76b93c;
        case 0x76b94cu: goto label_76b94c;
        case 0x76b968u: goto label_76b968;
        case 0x76b984u: goto label_76b984;
        case 0x76b994u: goto label_76b994;
        case 0x76b9a0u: goto label_76b9a0;
        default: break;
    }

    ctx->pc = 0x76b8f8u;

    // 0x76b8f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x76b8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x76b8fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x76b8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x76b900: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x76b900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x76b904: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x76b904u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b908: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x76b908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x76b90c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x76b90cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b910: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x76b910u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b914: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x76b914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x76b918: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x76b918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x76b91c: 0x30e5ffff  andi        $a1, $a3, 0xFFFF
    ctx->pc = 0x76b91cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x76b920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76b920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76b924: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x76B924u;
    SET_GPR_U32(ctx, 31, 0x76B92Cu);
    ctx->pc = 0x76B928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B924u;
    // 0x76b928: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x76B924u, 0x76B92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B92Cu;
label_76b92c:
    // 0x76b92c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x76b92cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b930: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76b930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b934: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x76B934u;
    SET_GPR_U32(ctx, 31, 0x76B93Cu);
    ctx->pc = 0x76B938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B934u;
    // 0x76b938: 0x96250004  lhu         $a1, 0x4($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x76B934u, 0x76B93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B93Cu;
label_76b93c:
    // 0x76b93c: 0x96250008  lhu         $a1, 0x8($s1)
    ctx->pc = 0x76b93cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x76b940: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x76b940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b944: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x76B944u;
    SET_GPR_U32(ctx, 31, 0x76B94Cu);
    ctx->pc = 0x76B948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B944u;
    // 0x76b948: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x76B944u, 0x76B94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B94Cu;
label_76b94c:
    // 0x76b94c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x76b94cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b950: 0x96070004  lhu         $a3, 0x4($s0)
    ctx->pc = 0x76b950u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x76b954: 0x96280002  lhu         $t0, 0x2($s1)
    ctx->pc = 0x76b954u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x76b958: 0x26640014  addiu       $a0, $s3, 0x14
    ctx->pc = 0x76b958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x76b95c: 0x96060002  lhu         $a2, 0x2($s0)
    ctx->pc = 0x76b95cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x76b960: 0xc1f86d2  jal         func_7E1B48
    ctx->pc = 0x76B960u;
    SET_GPR_U32(ctx, 31, 0x76B968u);
    ctx->pc = 0x76B964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B960u;
    // 0x76b964: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1B48u, 0x76B960u, 0x76B968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B968u;
label_76b968:
    // 0x76b968: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x76b968u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x76b96c: 0x96060002  lhu         $a2, 0x2($s0)
    ctx->pc = 0x76b96cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x76b970: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x76b970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x76b974: 0x660018  mult        $zero, $v1, $a2
    ctx->pc = 0x76b974u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x76b978: 0x3012  mflo        $a2
    ctx->pc = 0x76b978u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x76b97c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x76B97Cu;
    SET_GPR_U32(ctx, 31, 0x76B984u);
    ctx->pc = 0x76B980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B97Cu;
    // 0x76b980: 0x8e640020  lw          $a0, 0x20($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x76B97Cu, 0x76B984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B984u;
label_76b984:
    // 0x76b984: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x76b984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x76b988: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x76b988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x76b98c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x76B98Cu;
    SET_GPR_U32(ctx, 31, 0x76B994u);
    ctx->pc = 0x76B990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B98Cu;
    // 0x76b990: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x76B98Cu, 0x76B994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B994u;
label_76b994:
    // 0x76b994: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76b994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b998: 0xc1dadb2  jal         func_76B6C8
    ctx->pc = 0x76B998u;
    SET_GPR_U32(ctx, 31, 0x76B9A0u);
    ctx->pc = 0x76B99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B998u;
    // 0x76b99c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B6C8u, 0x76B998u, 0x76B9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B9A0u;
label_76b9a0:
    // 0x76b9a0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x76b9a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76b9a4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x76b9a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76b9a8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x76b9a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76b9ac: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x76b9acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76b9b0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x76b9b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76b9b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76b9b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76b9b8: 0x3e00008  jr          $ra
    ctx->pc = 0x76B9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76B9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B9B8u;
        // 0x76b9bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B9B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B9C0u;
}
