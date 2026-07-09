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

// Function: FUN_007cd960
// Address: 0x7cd960 - 0x7cda18
void FUN_007cd960_0x7cd960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cd960_0x7cd960");
#endif

    switch (ctx->pc) {
        case 0x7cd994u: goto label_7cd994;
        case 0x7cd9b0u: goto label_7cd9b0;
        case 0x7cd9c8u: goto label_7cd9c8;
        case 0x7cd9dcu: goto label_7cd9dc;
        case 0x7cd9fcu: goto label_7cd9fc;
        default: break;
    }

    ctx->pc = 0x7cd960u;

    // 0x7cd960: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7cd960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7cd964: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7cd964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cd968: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7cd968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7cd96c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x7cd96cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7cd970: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7cd970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7cd974: 0x3c130096  lui         $s3, 0x96
    ctx->pc = 0x7cd974u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)150 << 16));
    // 0x7cd978: 0x26718cb0  addiu       $s1, $s3, -0x7350
    ctx->pc = 0x7cd978u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937776));
    // 0x7cd97c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7cd97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7cd980: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7cd980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7cd984: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cd984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd988: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd98c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7CD98Cu;
    SET_GPR_U32(ctx, 31, 0x7CD994u);
    ctx->pc = 0x7CD990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD98Cu;
    // 0x7cd990: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7CD98Cu, 0x7CD994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD994u;
label_7cd994:
    // 0x7cd994: 0x24120700  addiu       $s2, $zero, 0x700
    ctx->pc = 0x7cd994u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x7cd998: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7cd998u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7cd99c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7cd99cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd9a0: 0x26108c10  addiu       $s0, $s0, -0x73F0
    ctx->pc = 0x7cd9a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937616));
    // 0x7cd9a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7cd9a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd9a8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7CD9A8u;
    SET_GPR_U32(ctx, 31, 0x7CD9B0u);
    ctx->pc = 0x7CD9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD9A8u;
    // 0x7cd9ac: 0x8e040070  lw          $a0, 0x70($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7CD9A8u, 0x7CD9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD9B0u;
label_7cd9b0:
    // 0x7cd9b0: 0x8e050070  lw          $a1, 0x70($s0)
    ctx->pc = 0x7cd9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x7cd9b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7cd9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd9b8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7cd9b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cd9bc: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7cd9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x7cd9c0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7CD9C0u;
    SET_GPR_U32(ctx, 31, 0x7CD9C8u);
    ctx->pc = 0x7CD9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD9C0u;
    // 0x7cd9c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7CD9C0u, 0x7CD9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD9C8u;
label_7cd9c8:
    // 0x7cd9c8: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x7cd9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x7cd9cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7cd9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd9d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7cd9d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd9d4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7CD9D4u;
    SET_GPR_U32(ctx, 31, 0x7CD9DCu);
    ctx->pc = 0x7CD9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD9D4u;
    // 0x7cd9d8: 0x922018  mult        $a0, $a0, $s2 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7CD9D4u, 0x7CD9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD9DCu;
label_7cd9dc:
    // 0x7cd9dc: 0x8e050070  lw          $a1, 0x70($s0)
    ctx->pc = 0x7cd9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x7cd9e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7cd9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd9e4: 0xae628cb0  sw          $v0, -0x7350($s3)
    ctx->pc = 0x7cd9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294937776), GPR_U32(ctx, 2));
    // 0x7cd9e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7cd9e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd9ec: 0xb20018  mult        $zero, $a1, $s2
    ctx->pc = 0x7cd9ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7cd9f0: 0x2812  mflo        $a1
    ctx->pc = 0x7cd9f0u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7cd9f4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7CD9F4u;
    SET_GPR_U32(ctx, 31, 0x7CD9FCu);
    ctx->pc = 0x7CD9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD9F4u;
    // 0x7cd9f8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7CD9F4u, 0x7CD9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD9FCu;
label_7cd9fc:
    // 0x7cd9fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7cd9fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7cda00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7cda00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cda04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7cda04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cda08: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7cda08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cda0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cda0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cda10: 0x3e00008  jr          $ra
    ctx->pc = 0x7CDA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CDA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDA10u;
        // 0x7cda14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CDA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CDA18u;
}
