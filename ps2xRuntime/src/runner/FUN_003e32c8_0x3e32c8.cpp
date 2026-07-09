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

// Function: FUN_003e32c8
// Address: 0x3e32c8 - 0x3e33f0
void FUN_003e32c8_0x3e32c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e32c8_0x3e32c8");
#endif

    switch (ctx->pc) {
        case 0x3e32f4u: goto label_3e32f4;
        case 0x3e330cu: goto label_3e330c;
        case 0x3e3320u: goto label_3e3320;
        case 0x3e336cu: goto label_3e336c;
        case 0x3e3378u: goto label_3e3378;
        case 0x3e3384u: goto label_3e3384;
        case 0x3e339cu: goto label_3e339c;
        case 0x3e33ccu: goto label_3e33cc;
        default: break;
    }

    ctx->pc = 0x3e32c8u;

    // 0x3e32c8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3e32c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3e32cc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3e32ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3e32d0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3e32d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x3e32d4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3e32d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e32d8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3e32d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3e32dc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3e32dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e32e0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3e32e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3e32e4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3e32e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3e32e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3e32e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3e32ec: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3E32ECu;
    SET_GPR_U32(ctx, 31, 0x3E32F4u);
    ctx->pc = 0x3E32F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E32ECu;
    // 0x3e32f0: 0x265103d8  addiu       $s1, $s2, 0x3D8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3E32ECu, 0x3E32F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E32F4u;
label_3e32f4:
    // 0x3e32f4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3e32f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e32f8: 0x3c056e67  lui         $a1, 0x6E67
    ctx->pc = 0x3e32f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28263 << 16));
    // 0x3e32fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e32fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3300: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3e3300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3304: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3E3304u;
    SET_GPR_U32(ctx, 31, 0x3E330Cu);
    ctx->pc = 0x3E3308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3304u;
    // 0x3e3308: 0x34a56c6b  ori         $a1, $a1, 0x6C6B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27755);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3E3304u, 0x3E330Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E330Cu;
label_3e330c:
    // 0x3e330c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e330cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3310: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3e3310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e3314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3318: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E3318u;
    SET_GPR_U32(ctx, 31, 0x3E3320u);
    ctx->pc = 0x3E331Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3318u;
    // 0x3e331c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E3318u, 0x3E3320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3320u;
label_3e3320:
    // 0x3e3320: 0x2403ffc0  addiu       $v1, $zero, -0x40
    ctx->pc = 0x3e3320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x3e3324: 0x260201e3  addiu       $v0, $s0, 0x1E3
    ctx->pc = 0x3e3324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 483));
    // 0x3e3328: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x3e3328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x3e332c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x3e332cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e3330: 0xae020190  sw          $v0, 0x190($s0)
    ctx->pc = 0x3e3330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 400), GPR_U32(ctx, 2));
    // 0x3e3334: 0x24050170  addiu       $a1, $zero, 0x170
    ctx->pc = 0x3e3334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 368));
    // 0x3e3338: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x3e3338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x3e333c: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x3e333cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x3e3340: 0x2442003f  addiu       $v0, $v0, 0x3F
    ctx->pc = 0x3e3340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x3e3344: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x3e3344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x3e3348: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x3e3348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x3e334c: 0xae12018c  sw          $s2, 0x18C($s0)
    ctx->pc = 0x3e334cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 396), GPR_U32(ctx, 18));
    // 0x3e3350: 0xae02017c  sw          $v0, 0x17C($s0)
    ctx->pc = 0x3e3350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 2));
    // 0x3e3354: 0x244201af  addiu       $v0, $v0, 0x1AF
    ctx->pc = 0x3e3354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 431));
    // 0x3e3358: 0xae120198  sw          $s2, 0x198($s0)
    ctx->pc = 0x3e3358u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 408), GPR_U32(ctx, 18));
    // 0x3e335c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x3e335cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x3e3360: 0x8e04017c  lw          $a0, 0x17C($s0)
    ctx->pc = 0x3e3360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
    // 0x3e3364: 0xc0f4cf2  jal         func_3D33C8
    ctx->pc = 0x3E3364u;
    SET_GPR_U32(ctx, 31, 0x3E336Cu);
    ctx->pc = 0x3E3368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3364u;
    // 0x3e3368: 0xae0201a0  sw          $v0, 0x1A0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 416), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D33C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D33C8u, 0x3E3364u, 0x3E336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E336Cu;
label_3e336c:
    // 0x3e336c: 0x8e040190  lw          $a0, 0x190($s0)
    ctx->pc = 0x3e336cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x3e3370: 0xc0f4cf2  jal         func_3D33C8
    ctx->pc = 0x3E3370u;
    SET_GPR_U32(ctx, 31, 0x3E3378u);
    ctx->pc = 0x3E3374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3370u;
    // 0x3e3374: 0x8e05018c  lw          $a1, 0x18C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D33C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D33C8u, 0x3E3370u, 0x3E3378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3378u;
label_3e3378:
    // 0x3e3378: 0x8e0401a0  lw          $a0, 0x1A0($s0)
    ctx->pc = 0x3e3378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 416)));
    // 0x3e337c: 0xc0f4cf2  jal         func_3D33C8
    ctx->pc = 0x3E337Cu;
    SET_GPR_U32(ctx, 31, 0x3E3384u);
    ctx->pc = 0x3E3380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E337Cu;
    // 0x3e3380: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D33C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D33C8u, 0x3E337Cu, 0x3E3384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3384u;
label_3e3384:
    // 0x3e3384: 0x3c05676d  lui         $a1, 0x676D
    ctx->pc = 0x3e3384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26477 << 16));
    // 0x3e3388: 0x3c066372  lui         $a2, 0x6372
    ctx->pc = 0x3e3388u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25458 << 16));
    // 0x3e338c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3e338cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3e3390: 0x34a56c6b  ori         $a1, $a1, 0x6C6B
    ctx->pc = 0x3e3390u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27755);
    // 0x3e3394: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3E3394u;
    SET_GPR_U32(ctx, 31, 0x3E339Cu);
    ctx->pc = 0x3E3398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3394u;
    // 0x3e3398: 0x34c66561  ori         $a2, $a2, 0x6561 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25953);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3E3394u, 0x3E339Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E339Cu;
label_3e339c:
    // 0x3e339c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3e339cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e33a0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3e33a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e33a4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3e33a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e33a8: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x3e33a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x3e33ac: 0x260801a0  addiu       $t0, $s0, 0x1A0
    ctx->pc = 0x3e33acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 416));
    // 0x3e33b0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3e33b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3e33b4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3e33b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3e33b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3e33b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e33bc: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x3e33bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3e33c0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3e33c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e33c4: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3E33C4u;
    SET_GPR_U32(ctx, 31, 0x3E33CCu);
    ctx->pc = 0x3E33C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E33C4u;
    // 0x3e33c8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3E33C4u, 0x3E33CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E33CCu;
label_3e33cc:
    // 0x3e33cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3e33ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e33d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3e33d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e33d4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3e33d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3e33d8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3e33d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e33dc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3e33dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e33e0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3e33e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e33e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3e33e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e33e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E33E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E33ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E33E8u;
        // 0x3e33ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E33E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E33F0u;
}
