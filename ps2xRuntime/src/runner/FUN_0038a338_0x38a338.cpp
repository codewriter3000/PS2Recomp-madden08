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

// Function: FUN_0038a338
// Address: 0x38a338 - 0x38a408
void FUN_0038a338_0x38a338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038a338_0x38a338");
#endif

    switch (ctx->pc) {
        case 0x38a338u: goto label_38a338;
        case 0x38a33cu: goto label_38a33c;
        case 0x38a340u: goto label_38a340;
        case 0x38a344u: goto label_38a344;
        case 0x38a348u: goto label_38a348;
        case 0x38a34cu: goto label_38a34c;
        case 0x38a350u: goto label_38a350;
        case 0x38a354u: goto label_38a354;
        case 0x38a358u: goto label_38a358;
        case 0x38a35cu: goto label_38a35c;
        case 0x38a360u: goto label_38a360;
        case 0x38a364u: goto label_38a364;
        case 0x38a368u: goto label_38a368;
        case 0x38a36cu: goto label_38a36c;
        case 0x38a370u: goto label_38a370;
        case 0x38a374u: goto label_38a374;
        case 0x38a378u: goto label_38a378;
        case 0x38a37cu: goto label_38a37c;
        case 0x38a380u: goto label_38a380;
        case 0x38a384u: goto label_38a384;
        case 0x38a388u: goto label_38a388;
        case 0x38a38cu: goto label_38a38c;
        case 0x38a390u: goto label_38a390;
        case 0x38a394u: goto label_38a394;
        case 0x38a398u: goto label_38a398;
        case 0x38a39cu: goto label_38a39c;
        case 0x38a3a0u: goto label_38a3a0;
        case 0x38a3a4u: goto label_38a3a4;
        case 0x38a3a8u: goto label_38a3a8;
        case 0x38a3acu: goto label_38a3ac;
        case 0x38a3b0u: goto label_38a3b0;
        case 0x38a3b4u: goto label_38a3b4;
        case 0x38a3b8u: goto label_38a3b8;
        case 0x38a3bcu: goto label_38a3bc;
        case 0x38a3c0u: goto label_38a3c0;
        case 0x38a3c4u: goto label_38a3c4;
        case 0x38a3c8u: goto label_38a3c8;
        case 0x38a3ccu: goto label_38a3cc;
        case 0x38a3d0u: goto label_38a3d0;
        case 0x38a3d4u: goto label_38a3d4;
        case 0x38a3d8u: goto label_38a3d8;
        case 0x38a3dcu: goto label_38a3dc;
        case 0x38a3e0u: goto label_38a3e0;
        case 0x38a3e4u: goto label_38a3e4;
        case 0x38a3e8u: goto label_38a3e8;
        case 0x38a3ecu: goto label_38a3ec;
        case 0x38a3f0u: goto label_38a3f0;
        case 0x38a3f4u: goto label_38a3f4;
        case 0x38a3f8u: goto label_38a3f8;
        case 0x38a3fcu: goto label_38a3fc;
        case 0x38a400u: goto label_38a400;
        case 0x38a404u: goto label_38a404;
        default: break;
    }

    ctx->pc = 0x38a338u;

label_38a338:
    // 0x38a338: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x38a338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_38a33c:
    // 0x38a33c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x38a33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_38a340:
    // 0x38a340: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x38a340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_38a344:
    // 0x38a344: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x38a344u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38a348:
    // 0x38a348: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x38a348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_38a34c:
    // 0x38a34c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x38a34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_38a350:
    // 0x38a350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38a350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38a354:
    // 0x38a354: 0x8e420060  lw          $v0, 0x60($s2)
    ctx->pc = 0x38a354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_38a358:
    // 0x38a358: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_38a35c:
    if (ctx->pc == 0x38A35Cu) {
        ctx->pc = 0x38A35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A358u;
        // 0x38a35c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A360u;
        goto label_38a360;
    }
    ctx->pc = 0x38A358u;
    {
        const bool branch_taken_0x38a358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A358u;
        // 0x38a35c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a358) {
            ctx->pc = 0x38A3ECu;
            goto label_38a3ec;
        }
    }
    ctx->pc = 0x38A360u;
label_38a360:
    // 0x38a360: 0xc0e25bc  jal         func_3896F0
label_38a364:
    if (ctx->pc == 0x38A364u) {
        ctx->pc = 0x38A364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A360u;
        // 0x38a364: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A368u;
        goto label_38a368;
    }
    ctx->pc = 0x38A360u;
    SET_GPR_U32(ctx, 31, 0x38A368u);
    ctx->pc = 0x38A364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A360u;
    // 0x38a364: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3896F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3896F0u, 0x38A360u, 0x38A368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A368u;
label_38a368:
    // 0x38a368: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_38a36c:
    if (ctx->pc == 0x38A36Cu) {
        ctx->pc = 0x38A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A368u;
        // 0x38a36c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A370u;
        goto label_38a370;
    }
    ctx->pc = 0x38A368u;
    {
        const bool branch_taken_0x38a368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A368u;
        // 0x38a36c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a368) {
            ctx->pc = 0x38A3E8u;
            goto label_38a3e8;
        }
    }
    ctx->pc = 0x38A370u;
label_38a370:
    // 0x38a370: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x38a370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38a374:
    // 0x38a374: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x38a374u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_38a378:
    // 0x38a378: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
label_38a37c:
    if (ctx->pc == 0x38A37Cu) {
        ctx->pc = 0x38A37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A378u;
        // 0x38a37c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A380u;
        goto label_38a380;
    }
    ctx->pc = 0x38A378u;
    {
        const bool branch_taken_0x38a378 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A378u;
        // 0x38a37c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a378) {
            ctx->pc = 0x38A3E8u;
            goto label_38a3e8;
        }
    }
    ctx->pc = 0x38A380u;
label_38a380:
    // 0x38a380: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38a380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38a384:
    // 0x38a384: 0x0  nop
    ctx->pc = 0x38a384u;
    // NOP
label_38a388:
    // 0x38a388: 0xc116efa  jal         func_45BBE8
label_38a38c:
    if (ctx->pc == 0x38A38Cu) {
        ctx->pc = 0x38A38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A388u;
        // 0x38a38c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A390u;
        goto label_38a390;
    }
    ctx->pc = 0x38A388u;
    SET_GPR_U32(ctx, 31, 0x38A390u);
    ctx->pc = 0x38A38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A388u;
    // 0x38a38c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38A388u, 0x38A390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A390u;
label_38a390:
    // 0x38a390: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38a390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38a394:
    // 0x38a394: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38a394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38a398:
    // 0x38a398: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x38a398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38a39c:
    // 0x38a39c: 0xa0f809  jalr        $a1
label_38a3a0:
    if (ctx->pc == 0x38A3A0u) {
        ctx->pc = 0x38A3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A39Cu;
        // 0x38a3a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A3A4u;
        goto label_38a3a4;
    }
    ctx->pc = 0x38A39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A3A4u);
        ctx->pc = 0x38A3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A39Cu;
        // 0x38a3a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A39Cu, 0x38A3A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A3A4u;
label_38a3a4:
    // 0x38a3a4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38a3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38a3a8:
    // 0x38a3a8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38a3a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38a3ac:
    // 0x38a3ac: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x38a3acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38a3b0:
    // 0x38a3b0: 0xa0f809  jalr        $a1
label_38a3b4:
    if (ctx->pc == 0x38A3B4u) {
        ctx->pc = 0x38A3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A3B0u;
        // 0x38a3b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A3B8u;
        goto label_38a3b8;
    }
    ctx->pc = 0x38A3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A3B8u);
        ctx->pc = 0x38A3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A3B0u;
        // 0x38a3b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A3B0u, 0x38A3B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A3B8u;
label_38a3b8:
    // 0x38a3b8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38a3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38a3bc:
    // 0x38a3bc: 0x8e450060  lw          $a1, 0x60($s2)
    ctx->pc = 0x38a3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_38a3c0:
    // 0x38a3c0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x38a3c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_38a3c4:
    // 0x38a3c4: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x38a3c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_38a3c8:
    // 0x38a3c8: 0xc0f809  jalr        $a2
label_38a3cc:
    if (ctx->pc == 0x38A3CCu) {
        ctx->pc = 0x38A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A3C8u;
        // 0x38a3cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A3D0u;
        goto label_38a3d0;
    }
    ctx->pc = 0x38A3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x38A3D0u);
        ctx->pc = 0x38A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A3C8u;
        // 0x38a3cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A3C8u, 0x38A3D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A3D0u;
label_38a3d0:
    // 0x38a3d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_38a3d4:
    if (ctx->pc == 0x38A3D4u) {
        ctx->pc = 0x38A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A3D0u;
        // 0x38a3d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A3D8u;
        goto label_38a3d8;
    }
    ctx->pc = 0x38A3D0u;
    {
        const bool branch_taken_0x38a3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A3D0u;
        // 0x38a3d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a3d0) {
            ctx->pc = 0x38A3ECu;
            goto label_38a3ec;
        }
    }
    ctx->pc = 0x38A3D8u;
label_38a3d8:
    // 0x38a3d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x38a3d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_38a3dc:
    // 0x38a3dc: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x38a3dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_38a3e0:
    // 0x38a3e0: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
label_38a3e4:
    if (ctx->pc == 0x38A3E4u) {
        ctx->pc = 0x38A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A3E0u;
        // 0x38a3e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A3E8u;
        goto label_38a3e8;
    }
    ctx->pc = 0x38A3E0u;
    {
        const bool branch_taken_0x38a3e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A3E0u;
        // 0x38a3e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a3e0) {
            ctx->pc = 0x38A388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38a388;
        }
    }
    ctx->pc = 0x38A3E8u;
label_38a3e8:
    // 0x38a3e8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x38a3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_38a3ec:
    // 0x38a3ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x38a3ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38a3f0:
    // 0x38a3f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x38a3f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38a3f4:
    // 0x38a3f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x38a3f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38a3f8:
    // 0x38a3f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x38a3f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38a3fc:
    // 0x38a3fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a3fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38a400:
    // 0x38a400: 0x3e00008  jr          $ra
label_38a404:
    if (ctx->pc == 0x38A404u) {
        ctx->pc = 0x38A404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A400u;
        // 0x38a404: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A408u;
        goto label_fallthrough_0x38a400;
    }
    ctx->pc = 0x38A400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38A404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A400u;
        // 0x38a404: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38a400:
    ctx->pc = 0x38A408u;
}
