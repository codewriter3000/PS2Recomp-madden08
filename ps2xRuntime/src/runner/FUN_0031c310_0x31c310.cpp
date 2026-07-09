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

// Function: FUN_0031c310
// Address: 0x31c310 - 0x31c3f4
void FUN_0031c310_0x31c310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031c310_0x31c310");
#endif

    switch (ctx->pc) {
        case 0x31c310u: goto label_31c310;
        case 0x31c314u: goto label_31c314;
        case 0x31c318u: goto label_31c318;
        case 0x31c31cu: goto label_31c31c;
        case 0x31c320u: goto label_31c320;
        case 0x31c324u: goto label_31c324;
        case 0x31c328u: goto label_31c328;
        case 0x31c32cu: goto label_31c32c;
        case 0x31c330u: goto label_31c330;
        case 0x31c334u: goto label_31c334;
        case 0x31c338u: goto label_31c338;
        case 0x31c33cu: goto label_31c33c;
        case 0x31c340u: goto label_31c340;
        case 0x31c344u: goto label_31c344;
        case 0x31c348u: goto label_31c348;
        case 0x31c34cu: goto label_31c34c;
        case 0x31c350u: goto label_31c350;
        case 0x31c354u: goto label_31c354;
        case 0x31c358u: goto label_31c358;
        case 0x31c35cu: goto label_31c35c;
        case 0x31c360u: goto label_31c360;
        case 0x31c364u: goto label_31c364;
        case 0x31c368u: goto label_31c368;
        case 0x31c36cu: goto label_31c36c;
        case 0x31c370u: goto label_31c370;
        case 0x31c374u: goto label_31c374;
        case 0x31c378u: goto label_31c378;
        case 0x31c37cu: goto label_31c37c;
        case 0x31c380u: goto label_31c380;
        case 0x31c384u: goto label_31c384;
        case 0x31c388u: goto label_31c388;
        case 0x31c38cu: goto label_31c38c;
        case 0x31c390u: goto label_31c390;
        case 0x31c394u: goto label_31c394;
        case 0x31c398u: goto label_31c398;
        case 0x31c39cu: goto label_31c39c;
        case 0x31c3a0u: goto label_31c3a0;
        case 0x31c3a4u: goto label_31c3a4;
        case 0x31c3a8u: goto label_31c3a8;
        case 0x31c3acu: goto label_31c3ac;
        case 0x31c3b0u: goto label_31c3b0;
        case 0x31c3b4u: goto label_31c3b4;
        case 0x31c3b8u: goto label_31c3b8;
        case 0x31c3bcu: goto label_31c3bc;
        case 0x31c3c0u: goto label_31c3c0;
        case 0x31c3c4u: goto label_31c3c4;
        case 0x31c3c8u: goto label_31c3c8;
        case 0x31c3ccu: goto label_31c3cc;
        case 0x31c3d0u: goto label_31c3d0;
        case 0x31c3d4u: goto label_31c3d4;
        case 0x31c3d8u: goto label_31c3d8;
        case 0x31c3dcu: goto label_31c3dc;
        case 0x31c3e0u: goto label_31c3e0;
        case 0x31c3e4u: goto label_31c3e4;
        case 0x31c3e8u: goto label_31c3e8;
        case 0x31c3ecu: goto label_31c3ec;
        case 0x31c3f0u: goto label_31c3f0;
        default: break;
    }

    ctx->pc = 0x31c310u;

label_31c310:
    // 0x31c310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31c310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31c314:
    // 0x31c314: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31c314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31c318:
    // 0x31c318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31c31c:
    // 0x31c31c: 0xc0c6978  jal         func_31A5E0
label_31c320:
    if (ctx->pc == 0x31C320u) {
        ctx->pc = 0x31C320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C31Cu;
        // 0x31c320: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C324u;
        goto label_31c324;
    }
    ctx->pc = 0x31C31Cu;
    SET_GPR_U32(ctx, 31, 0x31C324u);
    ctx->pc = 0x31C320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C31Cu;
    // 0x31c320: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A5E0u, 0x31C31Cu, 0x31C324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C324u;
label_31c324:
    // 0x31c324: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x31c324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_31c328:
    // 0x31c328: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
label_31c32c:
    if (ctx->pc == 0x31C32Cu) {
        ctx->pc = 0x31C32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C328u;
        // 0x31c32c: 0x8e03001c  lw          $v1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C330u;
        goto label_31c330;
    }
    ctx->pc = 0x31C328u;
    {
        const bool branch_taken_0x31c328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c328) {
            ctx->pc = 0x31C32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C328u;
            // 0x31c32c: 0x8e03001c  lw          $v1, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C368u;
            goto label_31c368;
        }
    }
    ctx->pc = 0x31C330u;
label_31c330:
    // 0x31c330: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31c330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31c334:
    // 0x31c334: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x31c334u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_31c338:
    // 0x31c338: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x31c338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_31c33c:
    // 0x31c33c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_31c340:
    if (ctx->pc == 0x31C340u) {
        ctx->pc = 0x31C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C33Cu;
        // 0x31c340: 0x8e03001c  lw          $v1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C344u;
        goto label_31c344;
    }
    ctx->pc = 0x31C33Cu;
    {
        const bool branch_taken_0x31c33c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c33c) {
            ctx->pc = 0x31C340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C33Cu;
            // 0x31c340: 0x8e03001c  lw          $v1, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C368u;
            goto label_31c368;
        }
    }
    ctx->pc = 0x31C344u;
label_31c344:
    // 0x31c344: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x31c344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_31c348:
    // 0x31c348: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x31c348u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_31c34c:
    // 0x31c34c: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x31c34cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_31c350:
    // 0x31c350: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c354:
    // 0x31c354: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x31c354u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_31c358:
    // 0x31c358: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x31c358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_31c35c:
    // 0x31c35c: 0x60f809  jalr        $v1
label_31c360:
    if (ctx->pc == 0x31C360u) {
        ctx->pc = 0x31C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C35Cu;
        // 0x31c360: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C364u;
        goto label_31c364;
    }
    ctx->pc = 0x31C35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C364u);
        ctx->pc = 0x31C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C35Cu;
        // 0x31c360: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C35Cu, 0x31C364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C364u;
label_31c364:
    // 0x31c364: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x31c364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31c368:
    // 0x31c368: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
label_31c36c:
    if (ctx->pc == 0x31C36Cu) {
        ctx->pc = 0x31C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C368u;
        // 0x31c36c: 0x8e030020  lw          $v1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C370u;
        goto label_31c370;
    }
    ctx->pc = 0x31C368u;
    {
        const bool branch_taken_0x31c368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c368) {
            ctx->pc = 0x31C36Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C368u;
            // 0x31c36c: 0x8e030020  lw          $v1, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C3A8u;
            goto label_31c3a8;
        }
    }
    ctx->pc = 0x31C370u;
label_31c370:
    // 0x31c370: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31c370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31c374:
    // 0x31c374: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x31c374u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_31c378:
    // 0x31c378: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x31c378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_31c37c:
    // 0x31c37c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_31c380:
    if (ctx->pc == 0x31C380u) {
        ctx->pc = 0x31C380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C37Cu;
        // 0x31c380: 0x8e030020  lw          $v1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C384u;
        goto label_31c384;
    }
    ctx->pc = 0x31C37Cu;
    {
        const bool branch_taken_0x31c37c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c37c) {
            ctx->pc = 0x31C380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C37Cu;
            // 0x31c380: 0x8e030020  lw          $v1, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C3A8u;
            goto label_31c3a8;
        }
    }
    ctx->pc = 0x31C384u;
label_31c384:
    // 0x31c384: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x31c384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_31c388:
    // 0x31c388: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x31c388u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_31c38c:
    // 0x31c38c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x31c38cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31c390:
    // 0x31c390: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c394:
    // 0x31c394: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x31c394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_31c398:
    // 0x31c398: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x31c398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_31c39c:
    // 0x31c39c: 0x60f809  jalr        $v1
label_31c3a0:
    if (ctx->pc == 0x31C3A0u) {
        ctx->pc = 0x31C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C39Cu;
        // 0x31c3a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C3A4u;
        goto label_31c3a4;
    }
    ctx->pc = 0x31C39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C3A4u);
        ctx->pc = 0x31C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C39Cu;
        // 0x31c3a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C39Cu, 0x31C3A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C3A4u;
label_31c3a4:
    // 0x31c3a4: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x31c3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_31c3a8:
    // 0x31c3a8: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
label_31c3ac:
    if (ctx->pc == 0x31C3ACu) {
        ctx->pc = 0x31C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C3A8u;
        // 0x31c3ac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C3B0u;
        goto label_31c3b0;
    }
    ctx->pc = 0x31C3A8u;
    {
        const bool branch_taken_0x31c3a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c3a8) {
            ctx->pc = 0x31C3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C3A8u;
            // 0x31c3ac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C3E8u;
            goto label_31c3e8;
        }
    }
    ctx->pc = 0x31C3B0u;
label_31c3b0:
    // 0x31c3b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31c3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31c3b4:
    // 0x31c3b4: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x31c3b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_31c3b8:
    // 0x31c3b8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x31c3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_31c3bc:
    // 0x31c3bc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_31c3c0:
    if (ctx->pc == 0x31C3C0u) {
        ctx->pc = 0x31C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C3BCu;
        // 0x31c3c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C3C4u;
        goto label_31c3c4;
    }
    ctx->pc = 0x31C3BCu;
    {
        const bool branch_taken_0x31c3bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c3bc) {
            ctx->pc = 0x31C3C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C3BCu;
            // 0x31c3c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C3E8u;
            goto label_31c3e8;
        }
    }
    ctx->pc = 0x31C3C4u;
label_31c3c4:
    // 0x31c3c4: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x31c3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_31c3c8:
    // 0x31c3c8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x31c3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_31c3cc:
    // 0x31c3cc: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x31c3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_31c3d0:
    // 0x31c3d0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c3d4:
    // 0x31c3d4: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x31c3d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_31c3d8:
    // 0x31c3d8: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x31c3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_31c3dc:
    // 0x31c3dc: 0x60f809  jalr        $v1
label_31c3e0:
    if (ctx->pc == 0x31C3E0u) {
        ctx->pc = 0x31C3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C3DCu;
        // 0x31c3e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C3E4u;
        goto label_31c3e4;
    }
    ctx->pc = 0x31C3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C3E4u);
        ctx->pc = 0x31C3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C3DCu;
        // 0x31c3e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C3DCu, 0x31C3E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C3E4u;
label_31c3e4:
    // 0x31c3e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31c3e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31c3e8:
    // 0x31c3e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31c3ec:
    // 0x31c3ec: 0x3e00008  jr          $ra
label_31c3f0:
    if (ctx->pc == 0x31C3F0u) {
        ctx->pc = 0x31C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C3ECu;
        // 0x31c3f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C3F4u;
        goto label_fallthrough_0x31c3ec;
    }
    ctx->pc = 0x31C3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C3ECu;
        // 0x31c3f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31c3ec:
    ctx->pc = 0x31C3F4u;
}
