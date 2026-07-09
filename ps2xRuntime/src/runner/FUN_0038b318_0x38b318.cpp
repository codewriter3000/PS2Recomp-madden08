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

// Function: FUN_0038b318
// Address: 0x38b318 - 0x38b3f8
void FUN_0038b318_0x38b318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038b318_0x38b318");
#endif

    switch (ctx->pc) {
        case 0x38b318u: goto label_38b318;
        case 0x38b31cu: goto label_38b31c;
        case 0x38b320u: goto label_38b320;
        case 0x38b324u: goto label_38b324;
        case 0x38b328u: goto label_38b328;
        case 0x38b32cu: goto label_38b32c;
        case 0x38b330u: goto label_38b330;
        case 0x38b334u: goto label_38b334;
        case 0x38b338u: goto label_38b338;
        case 0x38b33cu: goto label_38b33c;
        case 0x38b340u: goto label_38b340;
        case 0x38b344u: goto label_38b344;
        case 0x38b348u: goto label_38b348;
        case 0x38b34cu: goto label_38b34c;
        case 0x38b350u: goto label_38b350;
        case 0x38b354u: goto label_38b354;
        case 0x38b358u: goto label_38b358;
        case 0x38b35cu: goto label_38b35c;
        case 0x38b360u: goto label_38b360;
        case 0x38b364u: goto label_38b364;
        case 0x38b368u: goto label_38b368;
        case 0x38b36cu: goto label_38b36c;
        case 0x38b370u: goto label_38b370;
        case 0x38b374u: goto label_38b374;
        case 0x38b378u: goto label_38b378;
        case 0x38b37cu: goto label_38b37c;
        case 0x38b380u: goto label_38b380;
        case 0x38b384u: goto label_38b384;
        case 0x38b388u: goto label_38b388;
        case 0x38b38cu: goto label_38b38c;
        case 0x38b390u: goto label_38b390;
        case 0x38b394u: goto label_38b394;
        case 0x38b398u: goto label_38b398;
        case 0x38b39cu: goto label_38b39c;
        case 0x38b3a0u: goto label_38b3a0;
        case 0x38b3a4u: goto label_38b3a4;
        case 0x38b3a8u: goto label_38b3a8;
        case 0x38b3acu: goto label_38b3ac;
        case 0x38b3b0u: goto label_38b3b0;
        case 0x38b3b4u: goto label_38b3b4;
        case 0x38b3b8u: goto label_38b3b8;
        case 0x38b3bcu: goto label_38b3bc;
        case 0x38b3c0u: goto label_38b3c0;
        case 0x38b3c4u: goto label_38b3c4;
        case 0x38b3c8u: goto label_38b3c8;
        case 0x38b3ccu: goto label_38b3cc;
        case 0x38b3d0u: goto label_38b3d0;
        case 0x38b3d4u: goto label_38b3d4;
        case 0x38b3d8u: goto label_38b3d8;
        case 0x38b3dcu: goto label_38b3dc;
        case 0x38b3e0u: goto label_38b3e0;
        case 0x38b3e4u: goto label_38b3e4;
        case 0x38b3e8u: goto label_38b3e8;
        case 0x38b3ecu: goto label_38b3ec;
        case 0x38b3f0u: goto label_38b3f0;
        case 0x38b3f4u: goto label_38b3f4;
        default: break;
    }

    ctx->pc = 0x38b318u;

label_38b318:
    // 0x38b318: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x38b318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_38b31c:
    // 0x38b31c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x38b31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_38b320:
    // 0x38b320: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x38b320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_38b324:
    // 0x38b324: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38b324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38b328:
    // 0x38b328: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x38b328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_38b32c:
    // 0x38b32c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38b32cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38b330:
    // 0x38b330: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x38b330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_38b334:
    // 0x38b334: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x38b334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38b338:
    // 0x38b338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38b338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38b33c:
    // 0x38b33c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x38b33cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_38b340:
    // 0x38b340: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38b340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38b344:
    // 0x38b344: 0xc115d5a  jal         func_457568
label_38b348:
    if (ctx->pc == 0x38B348u) {
        ctx->pc = 0x38B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B344u;
        // 0x38b348: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B34Cu;
        goto label_38b34c;
    }
    ctx->pc = 0x38B344u;
    SET_GPR_U32(ctx, 31, 0x38B34Cu);
    ctx->pc = 0x38B348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B344u;
    // 0x38b348: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38B344u, 0x38B34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B34Cu;
label_38b34c:
    // 0x38b34c: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x38b34cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_38b350:
    // 0x38b350: 0xc0e2c08  jal         func_38B020
label_38b354:
    if (ctx->pc == 0x38B354u) {
        ctx->pc = 0x38B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B350u;
        // 0x38b354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B358u;
        goto label_38b358;
    }
    ctx->pc = 0x38B350u;
    SET_GPR_U32(ctx, 31, 0x38B358u);
    ctx->pc = 0x38B354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B350u;
    // 0x38b354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B020u, 0x38B350u, 0x38B358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B358u;
label_38b358:
    // 0x38b358: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b35c:
    // 0x38b35c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b35cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b360:
    // 0x38b360: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b360u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b364:
    // 0x38b364: 0xa0f809  jalr        $a1
label_38b368:
    if (ctx->pc == 0x38B368u) {
        ctx->pc = 0x38B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B364u;
        // 0x38b368: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B36Cu;
        goto label_38b36c;
    }
    ctx->pc = 0x38B364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B36Cu);
        ctx->pc = 0x38B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B364u;
        // 0x38b368: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B364u, 0x38B36Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B36Cu;
label_38b36c:
    // 0x38b36c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38b36cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38b370:
    // 0x38b370: 0xc116efa  jal         func_45BBE8
label_38b374:
    if (ctx->pc == 0x38B374u) {
        ctx->pc = 0x38B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B370u;
        // 0x38b374: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B378u;
        goto label_38b378;
    }
    ctx->pc = 0x38B370u;
    SET_GPR_U32(ctx, 31, 0x38B378u);
    ctx->pc = 0x38B374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B370u;
    // 0x38b374: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38B370u, 0x38B378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B378u;
label_38b378:
    // 0x38b378: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b37c:
    // 0x38b37c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b37cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b380:
    // 0x38b380: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b384:
    // 0x38b384: 0xa0f809  jalr        $a1
label_38b388:
    if (ctx->pc == 0x38B388u) {
        ctx->pc = 0x38B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B384u;
        // 0x38b388: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B38Cu;
        goto label_38b38c;
    }
    ctx->pc = 0x38B384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B38Cu);
        ctx->pc = 0x38B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B384u;
        // 0x38b388: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B384u, 0x38B38Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B38Cu;
label_38b38c:
    // 0x38b38c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x38b38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38b390:
    // 0x38b390: 0xc116efa  jal         func_45BBE8
label_38b394:
    if (ctx->pc == 0x38B394u) {
        ctx->pc = 0x38B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B390u;
        // 0x38b394: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B398u;
        goto label_38b398;
    }
    ctx->pc = 0x38B390u;
    SET_GPR_U32(ctx, 31, 0x38B398u);
    ctx->pc = 0x38B394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B390u;
    // 0x38b394: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38B390u, 0x38B398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B398u;
label_38b398:
    // 0x38b398: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38b398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38b39c:
    // 0x38b39c: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x38b39cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_38b3a0:
    // 0x38b3a0: 0xc115d5a  jal         func_457568
label_38b3a4:
    if (ctx->pc == 0x38B3A4u) {
        ctx->pc = 0x38B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B3A0u;
        // 0x38b3a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B3A8u;
        goto label_38b3a8;
    }
    ctx->pc = 0x38B3A0u;
    SET_GPR_U32(ctx, 31, 0x38B3A8u);
    ctx->pc = 0x38B3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B3A0u;
    // 0x38b3a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38B3A0u, 0x38B3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B3A8u;
label_38b3a8:
    // 0x38b3a8: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x38b3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_38b3ac:
    // 0x38b3ac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x38b3acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38b3b0:
    // 0x38b3b0: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x38b3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_38b3b4:
    // 0x38b3b4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38b3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38b3b8:
    // 0x38b3b8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x38b3b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38b3bc:
    // 0x38b3bc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x38b3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_38b3c0:
    // 0x38b3c0: 0x40f809  jalr        $v0
label_38b3c4:
    if (ctx->pc == 0x38B3C4u) {
        ctx->pc = 0x38B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B3C0u;
        // 0x38b3c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B3C8u;
        goto label_38b3c8;
    }
    ctx->pc = 0x38B3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38B3C8u);
        ctx->pc = 0x38B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B3C0u;
        // 0x38b3c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B3C0u, 0x38B3C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B3C8u;
label_38b3c8:
    // 0x38b3c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38b3c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38b3cc:
    // 0x38b3cc: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x38b3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_38b3d0:
    // 0x38b3d0: 0xc115d5a  jal         func_457568
label_38b3d4:
    if (ctx->pc == 0x38B3D4u) {
        ctx->pc = 0x38B3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B3D0u;
        // 0x38b3d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B3D8u;
        goto label_38b3d8;
    }
    ctx->pc = 0x38B3D0u;
    SET_GPR_U32(ctx, 31, 0x38B3D8u);
    ctx->pc = 0x38B3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B3D0u;
    // 0x38b3d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38B3D0u, 0x38B3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B3D8u;
label_38b3d8:
    // 0x38b3d8: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x38b3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_38b3dc:
    // 0x38b3dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x38b3dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38b3e0:
    // 0x38b3e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x38b3e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38b3e4:
    // 0x38b3e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x38b3e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38b3e8:
    // 0x38b3e8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x38b3e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38b3ec:
    // 0x38b3ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b3ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b3f0:
    // 0x38b3f0: 0x3e00008  jr          $ra
label_38b3f4:
    if (ctx->pc == 0x38B3F4u) {
        ctx->pc = 0x38B3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B3F0u;
        // 0x38b3f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B3F8u;
        goto label_fallthrough_0x38b3f0;
    }
    ctx->pc = 0x38B3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B3F0u;
        // 0x38b3f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38b3f0:
    ctx->pc = 0x38B3F8u;
}
