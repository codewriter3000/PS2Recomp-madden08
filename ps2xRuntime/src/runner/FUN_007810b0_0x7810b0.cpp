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

// Function: FUN_007810b0
// Address: 0x7810b0 - 0x781178
void FUN_007810b0_0x7810b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007810b0_0x7810b0");
#endif

    switch (ctx->pc) {
        case 0x7810e4u: goto label_7810e4;
        case 0x781150u: goto label_781150;
        default: break;
    }

    ctx->pc = 0x7810b0u;

    // 0x7810b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7810b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7810b4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7810b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7810b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7810b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7810bc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7810bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7810c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7810c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7810c4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x7810c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7810c8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7810c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7810cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7810ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7810d0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7810d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7810d4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7810d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7810d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7810d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7810dc: 0xc1e046c  jal         func_7811B0
    ctx->pc = 0x7810DCu;
    SET_GPR_U32(ctx, 31, 0x7810E4u);
    ctx->pc = 0x7810E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7810DCu;
    // 0x7810e0: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7811B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7811B0u, 0x7810DCu, 0x7810E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7810E4u;
label_7810e4:
    // 0x7810e4: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x7810e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7810e8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x7810e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x7810ec: 0x2263018  mult        $a2, $s1, $a2
    ctx->pc = 0x7810ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7810f0: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x7810f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x7810f4: 0x24632bf0  addiu       $v1, $v1, 0x2BF0
    ctx->pc = 0x7810f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11248));
    // 0x7810f8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x7810f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x7810fc: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x7810fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x781100: 0x24422c08  addiu       $v0, $v0, 0x2C08
    ctx->pc = 0x781100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11272));
    // 0x781104: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x781104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x781108: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x781108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x78110c: 0x24c60024  addiu       $a2, $a2, 0x24
    ctx->pc = 0x78110cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 36));
    // 0x781110: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x781110u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x781114: 0x2663021  addu        $a2, $s3, $a2
    ctx->pc = 0x781114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x781118: 0x34628000  ori         $v0, $v1, 0x8000
    ctx->pc = 0x781118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x78111c: 0xacd0000c  sw          $s0, 0xC($a2)
    ctx->pc = 0x78111cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 16));
    // 0x781120: 0x511825  or          $v1, $v0, $s1
    ctx->pc = 0x781120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x781124: 0xacd20008  sw          $s2, 0x8($a2)
    ctx->pc = 0x781124u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
    // 0x781128: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x781128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x78112c: 0x108680  sll         $s0, $s0, 26
    ctx->pc = 0x78112cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 26));
    // 0x781130: 0x24c40010  addiu       $a0, $a2, 0x10
    ctx->pc = 0x781130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x781134: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x781134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x781138: 0x701825  or          $v1, $v1, $s0
    ctx->pc = 0x781138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 16));
    // 0x78113c: 0xacc30014  sw          $v1, 0x14($a2)
    ctx->pc = 0x78113cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 3));
    // 0x781140: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x781140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781144: 0xacc20018  sw          $v0, 0x18($a2)
    ctx->pc = 0x781144u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
    // 0x781148: 0xc1e03e8  jal         func_780FA0
    ctx->pc = 0x781148u;
    SET_GPR_U32(ctx, 31, 0x781150u);
    ctx->pc = 0x78114Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781148u;
    // 0x78114c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780FA0u, 0x781148u, 0x781150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781150u;
label_781150:
    // 0x781150: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x781150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x781154: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x781154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x781158: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x781158u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x78115c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x78115cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x781160: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x781160u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x781164: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x781164u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x781168: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x781168u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78116c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78116cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x781170: 0x3e00008  jr          $ra
    ctx->pc = 0x781170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781170u;
        // 0x781174: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781178u;
}
