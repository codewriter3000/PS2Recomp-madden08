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

// Function: FUN_00311300
// Address: 0x311300 - 0x3113e0
void FUN_00311300_0x311300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00311300_0x311300");
#endif

    switch (ctx->pc) {
        case 0x311300u: goto label_311300;
        case 0x311304u: goto label_311304;
        case 0x311308u: goto label_311308;
        case 0x31130cu: goto label_31130c;
        case 0x311310u: goto label_311310;
        case 0x311314u: goto label_311314;
        case 0x311318u: goto label_311318;
        case 0x31131cu: goto label_31131c;
        case 0x311320u: goto label_311320;
        case 0x311324u: goto label_311324;
        case 0x311328u: goto label_311328;
        case 0x31132cu: goto label_31132c;
        case 0x311330u: goto label_311330;
        case 0x311334u: goto label_311334;
        case 0x311338u: goto label_311338;
        case 0x31133cu: goto label_31133c;
        case 0x311340u: goto label_311340;
        case 0x311344u: goto label_311344;
        case 0x311348u: goto label_311348;
        case 0x31134cu: goto label_31134c;
        case 0x311350u: goto label_311350;
        case 0x311354u: goto label_311354;
        case 0x311358u: goto label_311358;
        case 0x31135cu: goto label_31135c;
        case 0x311360u: goto label_311360;
        case 0x311364u: goto label_311364;
        case 0x311368u: goto label_311368;
        case 0x31136cu: goto label_31136c;
        case 0x311370u: goto label_311370;
        case 0x311374u: goto label_311374;
        case 0x311378u: goto label_311378;
        case 0x31137cu: goto label_31137c;
        case 0x311380u: goto label_311380;
        case 0x311384u: goto label_311384;
        case 0x311388u: goto label_311388;
        case 0x31138cu: goto label_31138c;
        case 0x311390u: goto label_311390;
        case 0x311394u: goto label_311394;
        case 0x311398u: goto label_311398;
        case 0x31139cu: goto label_31139c;
        case 0x3113a0u: goto label_3113a0;
        case 0x3113a4u: goto label_3113a4;
        case 0x3113a8u: goto label_3113a8;
        case 0x3113acu: goto label_3113ac;
        case 0x3113b0u: goto label_3113b0;
        case 0x3113b4u: goto label_3113b4;
        case 0x3113b8u: goto label_3113b8;
        case 0x3113bcu: goto label_3113bc;
        case 0x3113c0u: goto label_3113c0;
        case 0x3113c4u: goto label_3113c4;
        case 0x3113c8u: goto label_3113c8;
        case 0x3113ccu: goto label_3113cc;
        case 0x3113d0u: goto label_3113d0;
        case 0x3113d4u: goto label_3113d4;
        case 0x3113d8u: goto label_3113d8;
        case 0x3113dcu: goto label_3113dc;
        default: break;
    }

    ctx->pc = 0x311300u;

label_311300:
    // 0x311300: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x311300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_311304:
    // 0x311304: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x311304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_311308:
    // 0x311308: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x311308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_31130c:
    // 0x31130c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31130cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_311310:
    // 0x311310: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x311310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_311314:
    // 0x311314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x311314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_311318:
    // 0x311318: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x311318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_31131c:
    // 0x31131c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_311320:
    if (ctx->pc == 0x311320u) {
        ctx->pc = 0x311320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31131Cu;
        // 0x311320: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311324u;
        goto label_311324;
    }
    ctx->pc = 0x31131Cu;
    {
        const bool branch_taken_0x31131c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31131c) {
            ctx->pc = 0x311320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31131Cu;
            // 0x311320: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311340u;
            goto label_311340;
        }
    }
    ctx->pc = 0x311324u;
label_311324:
    // 0x311324: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x311324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_311328:
    // 0x311328: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x311328u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31132c:
    // 0x31132c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31132cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_311330:
    // 0x311330: 0x60f809  jalr        $v1
label_311334:
    if (ctx->pc == 0x311334u) {
        ctx->pc = 0x311334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311330u;
        // 0x311334: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311338u;
        goto label_311338;
    }
    ctx->pc = 0x311330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x311338u);
        ctx->pc = 0x311334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311330u;
        // 0x311334: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311330u, 0x311338u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311338u;
label_311338:
    // 0x311338: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x311338u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_31133c:
    // 0x31133c: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x31133cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_311340:
    // 0x311340: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_311344:
    if (ctx->pc == 0x311344u) {
        ctx->pc = 0x311344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311340u;
        // 0x311344: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311348u;
        goto label_311348;
    }
    ctx->pc = 0x311340u;
    {
        const bool branch_taken_0x311340 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x311340) {
            ctx->pc = 0x311344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311340u;
            // 0x311344: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311364u;
            goto label_311364;
        }
    }
    ctx->pc = 0x311348u;
label_311348:
    // 0x311348: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x311348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31134c:
    // 0x31134c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31134cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_311350:
    // 0x311350: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x311350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_311354:
    // 0x311354: 0x60f809  jalr        $v1
label_311358:
    if (ctx->pc == 0x311358u) {
        ctx->pc = 0x311358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311354u;
        // 0x311358: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31135Cu;
        goto label_31135c;
    }
    ctx->pc = 0x311354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31135Cu);
        ctx->pc = 0x311358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311354u;
        // 0x311358: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311354u, 0x31135Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31135Cu;
label_31135c:
    // 0x31135c: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x31135cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_311360:
    // 0x311360: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x311360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_311364:
    // 0x311364: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_311368:
    if (ctx->pc == 0x311368u) {
        ctx->pc = 0x311368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311364u;
        // 0x311368: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31136Cu;
        goto label_31136c;
    }
    ctx->pc = 0x311364u;
    {
        const bool branch_taken_0x311364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x311368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311364u;
        // 0x311368: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311364) {
            ctx->pc = 0x3113CCu;
            goto label_3113cc;
        }
    }
    ctx->pc = 0x31136Cu;
label_31136c:
    // 0x31136c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x31136cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_311370:
    // 0x311370: 0x18400015  blez        $v0, . + 4 + (0x15 << 2)
label_311374:
    if (ctx->pc == 0x311374u) {
        ctx->pc = 0x311374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311370u;
        // 0x311374: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311378u;
        goto label_311378;
    }
    ctx->pc = 0x311370u;
    {
        const bool branch_taken_0x311370 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x311374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311370u;
        // 0x311374: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311370) {
            ctx->pc = 0x3113C8u;
            goto label_3113c8;
        }
    }
    ctx->pc = 0x311378u;
label_311378:
    // 0x311378: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x311378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_31137c:
    // 0x31137c: 0x0  nop
    ctx->pc = 0x31137cu;
    // NOP
label_311380:
    // 0x311380: 0x1088c0  sll         $s1, $s0, 3
    ctx->pc = 0x311380u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_311384:
    // 0x311384: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x311384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_311388:
    // 0x311388: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x311388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_31138c:
    // 0x31138c: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
label_311390:
    if (ctx->pc == 0x311390u) {
        ctx->pc = 0x311390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31138Cu;
        // 0x311390: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311394u;
        goto label_311394;
    }
    ctx->pc = 0x31138Cu;
    {
        const bool branch_taken_0x31138c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31138c) {
            ctx->pc = 0x311390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31138Cu;
            // 0x311390: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3113B8u;
            goto label_3113b8;
        }
    }
    ctx->pc = 0x311394u;
label_311394:
    // 0x311394: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x311394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_311398:
    // 0x311398: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x311398u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31139c:
    // 0x31139c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31139cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3113a0:
    // 0x3113a0: 0x60f809  jalr        $v1
label_3113a4:
    if (ctx->pc == 0x3113A4u) {
        ctx->pc = 0x3113A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3113A0u;
        // 0x3113a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3113A8u;
        goto label_3113a8;
    }
    ctx->pc = 0x3113A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3113A8u);
        ctx->pc = 0x3113A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3113A0u;
        // 0x3113a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3113A0u, 0x3113A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3113A8u;
label_3113a8:
    // 0x3113a8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3113a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3113ac:
    // 0x3113ac: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x3113acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_3113b0:
    // 0x3113b0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x3113b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_3113b4:
    // 0x3113b4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3113b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3113b8:
    // 0x3113b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3113b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3113bc:
    // 0x3113bc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x3113bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3113c0:
    // 0x3113c0: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
label_3113c4:
    if (ctx->pc == 0x3113C4u) {
        ctx->pc = 0x3113C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3113C0u;
        // 0x3113c4: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3113C8u;
        goto label_3113c8;
    }
    ctx->pc = 0x3113C0u;
    {
        const bool branch_taken_0x3113c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3113c0) {
            ctx->pc = 0x3113C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3113C0u;
            // 0x3113c4: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_311380;
        }
    }
    ctx->pc = 0x3113C8u;
label_3113c8:
    // 0x3113c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3113c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3113cc:
    // 0x3113cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3113ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3113d0:
    // 0x3113d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3113d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3113d4:
    // 0x3113d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3113d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3113d8:
    // 0x3113d8: 0x3e00008  jr          $ra
label_3113dc:
    if (ctx->pc == 0x3113DCu) {
        ctx->pc = 0x3113DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3113D8u;
        // 0x3113dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3113E0u;
        goto label_fallthrough_0x3113d8;
    }
    ctx->pc = 0x3113D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3113DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3113D8u;
        // 0x3113dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3113D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3113d8:
    ctx->pc = 0x3113E0u;
}
