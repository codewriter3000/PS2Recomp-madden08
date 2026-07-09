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

// Function: sub_00800818
// Address: 0x800818 - 0x800930
void sub_00800818_0x800818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00800818_0x800818");
#endif

    switch (ctx->pc) {
        case 0x800868u: goto label_800868;
        case 0x8008b0u: goto label_8008b0;
        case 0x8008fcu: goto label_8008fc;
        case 0x80090cu: goto label_80090c;
        default: break;
    }

    ctx->pc = 0x800818u;

    // 0x800818: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x800818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x80081c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x80081cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x800820: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x800820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x800824: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x800824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x800828: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x800828u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80082c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x80082cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x800830: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x800830u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800834: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x800834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x800838: 0x26470010  addiu       $a3, $s2, 0x10
    ctx->pc = 0x800838u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x80083c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80083cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x800840: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x800840u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800844: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x800844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800848: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x80084c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x80084cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x800850: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x800850u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x800854: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x800854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x800858: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x800858u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x80085c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x80085cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x800860: 0xc200600  jal         func_801800
    ctx->pc = 0x800860u;
    SET_GPR_U32(ctx, 31, 0x800868u);
    ctx->pc = 0x800864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800860u;
    // 0x800864: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800860u, 0x800868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800868u;
label_800868:
    // 0x800868: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x800868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x80086c: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x80086cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x800870: 0x2473d880  addiu       $s3, $v1, -0x2780
    ctx->pc = 0x800870u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957184));
    // 0x800874: 0x8c66d880  lw          $a2, -0x2780($v1)
    ctx->pc = 0x800874u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x95D880u));
    // 0x800878: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x800878u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95D888u));
    // 0x80087c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x80087cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x800880: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x800880u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95D88Cu));
    // 0x800884: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x800884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800888: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x800888u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x80088c: 0xae250024  sw          $a1, 0x24($s1)
    ctx->pc = 0x80088cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 5));
    // 0x800890: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x800890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800894: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x800894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x800898: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x800898u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
    // 0x80089c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x80089cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x8008a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8008a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8008a4: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x8008a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x8008a8: 0xc1ffa4c  jal         func_7FE930
    ctx->pc = 0x8008A8u;
    SET_GPR_U32(ctx, 31, 0x8008B0u);
    ctx->pc = 0x8008ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8008A8u;
    // 0x8008ac: 0x8e300028  lw          $s0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE930u, 0x8008A8u, 0x8008B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8008B0u;
label_8008b0:
    // 0x8008b0: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x8008b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8008b4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x8008b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x8008b8: 0xae080004  sw          $t0, 0x4($s0)
    ctx->pc = 0x8008b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 8));
    // 0x8008bc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x8008bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x8008c0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x8008c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x8008c4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x8008c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x8008c8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x8008c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8008cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8008ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8008d0: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x8008d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x8008d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x8008d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8008d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8008d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8008dc: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x8008dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x8008e0: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x8008e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x8008e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8008e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8008e8: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x8008e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x8008ec: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x8008ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x8008f0: 0xac67000c  sw          $a3, 0xC($v1)
    ctx->pc = 0x8008f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 7));
    // 0x8008f4: 0xc1fffb2  jal         func_7FFEC8
    ctx->pc = 0x8008F4u;
    SET_GPR_U32(ctx, 31, 0x8008FCu);
    ctx->pc = 0x8008F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8008F4u;
    // 0x8008f8: 0xac680010  sw          $t0, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FFEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FFEC8u, 0x8008F4u, 0x8008FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8008FCu;
label_8008fc:
    // 0x8008fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8008fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800900: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x800900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800904: 0xc1ffe1e  jal         func_7FF878
    ctx->pc = 0x800904u;
    SET_GPR_U32(ctx, 31, 0x80090Cu);
    ctx->pc = 0x800908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800904u;
    // 0x800908: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FF878u, 0x800904u, 0x80090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80090Cu;
label_80090c:
    // 0x80090c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x80090cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x800910: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x800910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x800914: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x800914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x800918: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x800918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80091c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x80091cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x800920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x800920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x800924: 0x3e00008  jr          $ra
    ctx->pc = 0x800924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x800928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800924u;
        // 0x800928: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x800924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80092Cu;
    // 0x80092c: 0x0  nop
    ctx->pc = 0x80092cu;
    // NOP
}
