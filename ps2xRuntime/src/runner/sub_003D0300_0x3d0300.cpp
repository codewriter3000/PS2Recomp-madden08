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

// Function: sub_003D0300
// Address: 0x3d0300 - 0x3d0410
void sub_003D0300_0x3d0300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D0300_0x3d0300");
#endif

    switch (ctx->pc) {
        case 0x3d0300u: goto label_3d0300;
        case 0x3d0304u: goto label_3d0304;
        case 0x3d0308u: goto label_3d0308;
        case 0x3d030cu: goto label_3d030c;
        case 0x3d0310u: goto label_3d0310;
        case 0x3d0314u: goto label_3d0314;
        case 0x3d0318u: goto label_3d0318;
        case 0x3d031cu: goto label_3d031c;
        case 0x3d0320u: goto label_3d0320;
        case 0x3d0324u: goto label_3d0324;
        case 0x3d0328u: goto label_3d0328;
        case 0x3d032cu: goto label_3d032c;
        case 0x3d0330u: goto label_3d0330;
        case 0x3d0334u: goto label_3d0334;
        case 0x3d0338u: goto label_3d0338;
        case 0x3d033cu: goto label_3d033c;
        case 0x3d0340u: goto label_3d0340;
        case 0x3d0344u: goto label_3d0344;
        case 0x3d0348u: goto label_3d0348;
        case 0x3d034cu: goto label_3d034c;
        case 0x3d0350u: goto label_3d0350;
        case 0x3d0354u: goto label_3d0354;
        case 0x3d0358u: goto label_3d0358;
        case 0x3d035cu: goto label_3d035c;
        case 0x3d0360u: goto label_3d0360;
        case 0x3d0364u: goto label_3d0364;
        case 0x3d0368u: goto label_3d0368;
        case 0x3d036cu: goto label_3d036c;
        case 0x3d0370u: goto label_3d0370;
        case 0x3d0374u: goto label_3d0374;
        case 0x3d0378u: goto label_3d0378;
        case 0x3d037cu: goto label_3d037c;
        case 0x3d0380u: goto label_3d0380;
        case 0x3d0384u: goto label_3d0384;
        case 0x3d0388u: goto label_3d0388;
        case 0x3d038cu: goto label_3d038c;
        case 0x3d0390u: goto label_3d0390;
        case 0x3d0394u: goto label_3d0394;
        case 0x3d0398u: goto label_3d0398;
        case 0x3d039cu: goto label_3d039c;
        case 0x3d03a0u: goto label_3d03a0;
        case 0x3d03a4u: goto label_3d03a4;
        case 0x3d03a8u: goto label_3d03a8;
        case 0x3d03acu: goto label_3d03ac;
        case 0x3d03b0u: goto label_3d03b0;
        case 0x3d03b4u: goto label_3d03b4;
        case 0x3d03b8u: goto label_3d03b8;
        case 0x3d03bcu: goto label_3d03bc;
        case 0x3d03c0u: goto label_3d03c0;
        case 0x3d03c4u: goto label_3d03c4;
        case 0x3d03c8u: goto label_3d03c8;
        case 0x3d03ccu: goto label_3d03cc;
        case 0x3d03d0u: goto label_3d03d0;
        case 0x3d03d4u: goto label_3d03d4;
        case 0x3d03d8u: goto label_3d03d8;
        case 0x3d03dcu: goto label_3d03dc;
        case 0x3d03e0u: goto label_3d03e0;
        case 0x3d03e4u: goto label_3d03e4;
        case 0x3d03e8u: goto label_3d03e8;
        case 0x3d03ecu: goto label_3d03ec;
        case 0x3d03f0u: goto label_3d03f0;
        case 0x3d03f4u: goto label_3d03f4;
        case 0x3d03f8u: goto label_3d03f8;
        case 0x3d03fcu: goto label_3d03fc;
        case 0x3d0400u: goto label_3d0400;
        case 0x3d0404u: goto label_3d0404;
        case 0x3d0408u: goto label_3d0408;
        case 0x3d040cu: goto label_3d040c;
        default: break;
    }

    ctx->pc = 0x3d0300u;

label_3d0300:
    // 0x3d0300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d0300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3d0304:
    // 0x3d0304: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d0304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d0308:
    // 0x3d0308: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d0308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3d030c:
    // 0x3d030c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d030cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d0310:
    // 0x3d0310: 0x14a20010  bne         $a1, $v0, . + 4 + (0x10 << 2)
label_3d0314:
    if (ctx->pc == 0x3D0314u) {
        ctx->pc = 0x3D0314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0310u;
        // 0x3d0314: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0318u;
        goto label_3d0318;
    }
    ctx->pc = 0x3D0310u;
    {
        const bool branch_taken_0x3d0310 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D0314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0310u;
        // 0x3d0314: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0310) {
            ctx->pc = 0x3D0354u;
            goto label_3d0354;
        }
    }
    ctx->pc = 0x3D0318u;
label_3d0318:
    // 0x3d0318: 0xc117170  jal         func_45C5C0
label_3d031c:
    if (ctx->pc == 0x3D031Cu) {
        ctx->pc = 0x3D0320u;
        goto label_3d0320;
    }
    ctx->pc = 0x3D0318u;
    SET_GPR_U32(ctx, 31, 0x3D0320u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3D0318u, 0x3D0320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0320u;
label_3d0320:
    // 0x3d0320: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d0320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d0324:
    // 0x3d0324: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3d0324u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d0328:
    // 0x3d0328: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d0328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d032c:
    // 0x3d032c: 0xc115ce6  jal         func_457398
label_3d0330:
    if (ctx->pc == 0x3D0330u) {
        ctx->pc = 0x3D0330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D032Cu;
        // 0x3d0330: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0334u;
        goto label_3d0334;
    }
    ctx->pc = 0x3D032Cu;
    SET_GPR_U32(ctx, 31, 0x3D0334u);
    ctx->pc = 0x3D0330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D032Cu;
    // 0x3d0330: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3D032Cu, 0x3D0334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0334u;
label_3d0334:
    // 0x3d0334: 0xc0f1d3c  jal         func_3C74F0
label_3d0338:
    if (ctx->pc == 0x3D0338u) {
        ctx->pc = 0x3D0338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0334u;
        // 0x3d0338: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D033Cu;
        goto label_3d033c;
    }
    ctx->pc = 0x3D0334u;
    SET_GPR_U32(ctx, 31, 0x3D033Cu);
    ctx->pc = 0x3D0338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0334u;
    // 0x3d0338: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C74F0u, 0x3D0334u, 0x3D033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D033Cu;
label_3d033c:
    // 0x3d033c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d033cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d0340:
    // 0x3d0340: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d0340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d0344:
    // 0x3d0344: 0xc0e3d10  jal         func_38F440
label_3d0348:
    if (ctx->pc == 0x3D0348u) {
        ctx->pc = 0x3D0348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0344u;
        // 0x3d0348: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D034Cu;
        goto label_3d034c;
    }
    ctx->pc = 0x3D0344u;
    SET_GPR_U32(ctx, 31, 0x3D034Cu);
    ctx->pc = 0x3D0348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0344u;
    // 0x3d0348: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3D0344u, 0x3D034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D034Cu;
label_3d034c:
    // 0x3d034c: 0x1000000e  b           . + 4 + (0xE << 2)
label_3d0350:
    if (ctx->pc == 0x3D0350u) {
        ctx->pc = 0x3D0350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D034Cu;
        // 0x3d0350: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0354u;
        goto label_3d0354;
    }
    ctx->pc = 0x3D034Cu;
    {
        const bool branch_taken_0x3d034c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D0350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D034Cu;
        // 0x3d0350: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d034c) {
            ctx->pc = 0x3D0388u;
            goto label_3d0388;
        }
    }
    ctx->pc = 0x3D0354u;
label_3d0354:
    // 0x3d0354: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3d0354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3d0358:
    // 0x3d0358: 0xc0e3d18  jal         func_38F460
label_3d035c:
    if (ctx->pc == 0x3D035Cu) {
        ctx->pc = 0x3D035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0358u;
        // 0x3d035c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0360u;
        goto label_3d0360;
    }
    ctx->pc = 0x3D0358u;
    SET_GPR_U32(ctx, 31, 0x3D0360u);
    ctx->pc = 0x3D035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0358u;
    // 0x3d035c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3D0358u, 0x3D0360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0360u;
label_3d0360:
    // 0x3d0360: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3d0360u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3d0364:
    // 0x3d0364: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3d0368:
    if (ctx->pc == 0x3D0368u) {
        ctx->pc = 0x3D0368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0364u;
        // 0x3d0368: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D036Cu;
        goto label_3d036c;
    }
    ctx->pc = 0x3D0364u;
    {
        const bool branch_taken_0x3d0364 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D0368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0364u;
        // 0x3d0368: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0364) {
            ctx->pc = 0x3D0380u;
            goto label_3d0380;
        }
    }
    ctx->pc = 0x3D036Cu;
label_3d036c:
    // 0x3d036c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3d036cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3d0370:
    // 0x3d0370: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3d0370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3d0374:
    // 0x3d0374: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3d0374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3d0378:
    // 0x3d0378: 0x60f809  jalr        $v1
label_3d037c:
    if (ctx->pc == 0x3D037Cu) {
        ctx->pc = 0x3D037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0378u;
        // 0x3d037c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0380u;
        goto label_3d0380;
    }
    ctx->pc = 0x3D0378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3D0380u);
        ctx->pc = 0x3D037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0378u;
        // 0x3d037c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D0378u, 0x3D0380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D0380u;
label_3d0380:
    // 0x3d0380: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3d0380u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3d0384:
    // 0x3d0384: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d0384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d0388:
    // 0x3d0388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d0388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d038c:
    // 0x3d038c: 0x3e00008  jr          $ra
label_3d0390:
    if (ctx->pc == 0x3D0390u) {
        ctx->pc = 0x3D0390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D038Cu;
        // 0x3d0390: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0394u;
        goto label_3d0394;
    }
    ctx->pc = 0x3D038Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D038Cu;
        // 0x3d0390: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D038Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D0394u;
label_3d0394:
    // 0x3d0394: 0x0  nop
    ctx->pc = 0x3d0394u;
    // NOP
label_3d0398:
    // 0x3d0398: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d0398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d039c:
    // 0x3d039c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d039cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d03a0:
    // 0x3d03a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d03a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d03a4:
    // 0x3d03a4: 0x244234c0  addiu       $v0, $v0, 0x34C0
    ctx->pc = 0x3d03a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13504));
label_3d03a8:
    // 0x3d03a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d03a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d03ac:
    // 0x3d03ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d03acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d03b0:
    // 0x3d03b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d03b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d03b4:
    // 0x3d03b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d03b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d03b8:
    // 0x3d03b8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d03b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3d03bc:
    // 0x3d03bc: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3d03bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3d03c0:
    // 0x3d03c0: 0xc0f410a  jal         func_3D0428
label_3d03c4:
    if (ctx->pc == 0x3D03C4u) {
        ctx->pc = 0x3D03C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D03C0u;
        // 0x3d03c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D03C8u;
        goto label_3d03c8;
    }
    ctx->pc = 0x3D03C0u;
    SET_GPR_U32(ctx, 31, 0x3D03C8u);
    ctx->pc = 0x3D03C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D03C0u;
    // 0x3d03c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0428u, 0x3D03C0u, 0x3D03C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D03C8u;
label_3d03c8:
    // 0x3d03c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d03c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d03cc:
    // 0x3d03cc: 0xc0e94a2  jal         func_3A5288
label_3d03d0:
    if (ctx->pc == 0x3D03D0u) {
        ctx->pc = 0x3D03D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D03CCu;
        // 0x3d03d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D03D4u;
        goto label_3d03d4;
    }
    ctx->pc = 0x3D03CCu;
    SET_GPR_U32(ctx, 31, 0x3D03D4u);
    ctx->pc = 0x3D03D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D03CCu;
    // 0x3d03d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3D03CCu, 0x3D03D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D03D4u;
label_3d03d4:
    // 0x3d03d4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d03d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d03d8:
    // 0x3d03d8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3d03dc:
    if (ctx->pc == 0x3D03DCu) {
        ctx->pc = 0x3D03DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D03D8u;
        // 0x3d03dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D03E0u;
        goto label_3d03e0;
    }
    ctx->pc = 0x3D03D8u;
    {
        const bool branch_taken_0x3d03d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D03DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D03D8u;
        // 0x3d03dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d03d8) {
            ctx->pc = 0x3D03E8u;
            goto label_3d03e8;
        }
    }
    ctx->pc = 0x3D03E0u;
label_3d03e0:
    // 0x3d03e0: 0xc0b615a  jal         func_2D8568
label_3d03e4:
    if (ctx->pc == 0x3D03E4u) {
        ctx->pc = 0x3D03E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D03E0u;
        // 0x3d03e4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D03E8u;
        goto label_3d03e8;
    }
    ctx->pc = 0x3D03E0u;
    SET_GPR_U32(ctx, 31, 0x3D03E8u);
    ctx->pc = 0x3D03E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D03E0u;
    // 0x3d03e4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3D03E0u, 0x3D03E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D03E8u;
label_3d03e8:
    // 0x3d03e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d03e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d03ec:
    // 0x3d03ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d03ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d03f0:
    // 0x3d03f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d03f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d03f4:
    // 0x3d03f4: 0x3e00008  jr          $ra
label_3d03f8:
    if (ctx->pc == 0x3D03F8u) {
        ctx->pc = 0x3D03F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D03F4u;
        // 0x3d03f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D03FCu;
        goto label_3d03fc;
    }
    ctx->pc = 0x3D03F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D03F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D03F4u;
        // 0x3d03f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D03F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D03FCu;
label_3d03fc:
    // 0x3d03fc: 0x0  nop
    ctx->pc = 0x3d03fcu;
    // NOP
label_3d0400:
    // 0x3d0400: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3d0400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3d0404:
    // 0x3d0404: 0x3e00008  jr          $ra
label_3d0408:
    if (ctx->pc == 0x3D0408u) {
        ctx->pc = 0x3D0408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0404u;
        // 0x3d0408: 0x2442a1e0  addiu       $v0, $v0, -0x5E20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D040Cu;
        goto label_3d040c;
    }
    ctx->pc = 0x3D0404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0404u;
        // 0x3d0408: 0x2442a1e0  addiu       $v0, $v0, -0x5E20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D0404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D040Cu;
label_3d040c:
    // 0x3d040c: 0x0  nop
    ctx->pc = 0x3d040cu;
    // NOP
}
