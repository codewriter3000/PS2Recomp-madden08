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

// Function: sub_00282288
// Address: 0x282288 - 0x2823b0
void sub_00282288_0x282288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282288_0x282288");
#endif

    switch (ctx->pc) {
        case 0x2822d0u: goto label_2822d0;
        case 0x282300u: goto label_282300;
        case 0x282330u: goto label_282330;
        case 0x282358u: goto label_282358;
        case 0x282388u: goto label_282388;
        default: break;
    }

    ctx->pc = 0x282288u;

    // 0x282288: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x282288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x28228c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28228cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x282290: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x282290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x282294: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x282294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x282298: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x282298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x28229c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28229cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2822a0: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x2822a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2822a4: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x2822A4u;
    {
        const bool branch_taken_0x2822a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2822A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2822A4u;
        // 0x2822a8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2822a4) {
            ctx->pc = 0x282390u;
            goto label_282390;
        }
    }
    ctx->pc = 0x2822ACu;
    // 0x2822ac: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2822acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2822b0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2822b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2822b4: 0x24423700  addiu       $v0, $v0, 0x3700
    ctx->pc = 0x2822b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14080));
    // 0x2822b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2822b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2822bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2822bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2822c0: 0x800008  jr          $a0
    ctx->pc = 0x2822C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2822C8u: goto label_2822c8;
            case 0x2822D8u: goto label_2822d8;
            case 0x2822E4u: goto label_2822e4;
            case 0x282308u: goto label_282308;
            case 0x282338u: goto label_282338;
            case 0x282360u: goto label_282360;
            case 0x282380u: goto label_282380;
            case 0x282390u: goto label_282390;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2822C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2822C8u;
label_2822c8:
    // 0x2822c8: 0xc0a0740  jal         func_281D00
    ctx->pc = 0x2822C8u;
    SET_GPR_U32(ctx, 31, 0x2822D0u);
    ctx->pc = 0x281D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281D00u, 0x2822C8u, 0x2822D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2822D0u;
label_2822d0:
    // 0x2822d0: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2822D0u;
    {
        const bool branch_taken_0x2822d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2822D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2822D0u;
        // 0x2822d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2822d0) {
            ctx->pc = 0x28239Cu;
            goto label_28239c;
        }
    }
    ctx->pc = 0x2822D8u;
label_2822d8:
    // 0x2822d8: 0x8f82f448  lw          $v0, -0xBB8($gp)
    ctx->pc = 0x2822d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964296)));
    // 0x2822dc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2822DCu;
    {
        const bool branch_taken_0x2822dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2822E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2822DCu;
        // 0x2822e0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2822dc) {
            ctx->pc = 0x282398u;
            goto label_282398;
        }
    }
    ctx->pc = 0x2822E4u;
label_2822e4:
    // 0x2822e4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2822e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2822e8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2822e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2822ec: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x2822ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2822f0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2822f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2822f4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2822f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2822f8: 0xc0a0808  jal         func_282020
    ctx->pc = 0x2822F8u;
    SET_GPR_U32(ctx, 31, 0x282300u);
    ctx->pc = 0x2822FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2822F8u;
    // 0x2822fc: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282020u, 0x2822F8u, 0x282300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282300u;
label_282300:
    // 0x282300: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x282300u;
    {
        const bool branch_taken_0x282300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282300u;
        // 0x282304: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282300) {
            ctx->pc = 0x28239Cu;
            goto label_28239c;
        }
    }
    ctx->pc = 0x282308u;
label_282308:
    // 0x282308: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x282308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x28230c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x28230cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x282310: 0x8ca70004  lw          $a3, 0x4($a1)
    ctx->pc = 0x282310u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x282314: 0x246318f0  addiu       $v1, $v1, 0x18F0
    ctx->pc = 0x282314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6384));
    // 0x282318: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x282318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x28231c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28231cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x282320: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x282320u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x282324: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x282324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x282328: 0xc0a07de  jal         func_281F78
    ctx->pc = 0x282328u;
    SET_GPR_U32(ctx, 31, 0x282330u);
    ctx->pc = 0x28232Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282328u;
    // 0x28232c: 0x8ce50008  lw          $a1, 0x8($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281F78u, 0x282328u, 0x282330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282330u;
label_282330:
    // 0x282330: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x282330u;
    {
        const bool branch_taken_0x282330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282330u;
        // 0x282334: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282330) {
            ctx->pc = 0x28239Cu;
            goto label_28239c;
        }
    }
    ctx->pc = 0x282338u;
label_282338:
    // 0x282338: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x282338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x28233c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x28233cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x282340: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x282340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x282344: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x282344u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x282348: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x282348u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x28234c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x28234cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x282350: 0xc0a07b2  jal         func_281EC8
    ctx->pc = 0x282350u;
    SET_GPR_U32(ctx, 31, 0x282358u);
    ctx->pc = 0x282354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282350u;
    // 0x282354: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281EC8u, 0x282350u, 0x282358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282358u;
label_282358:
    // 0x282358: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x282358u;
    {
        const bool branch_taken_0x282358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282358u;
        // 0x28235c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282358) {
            ctx->pc = 0x282398u;
            goto label_282398;
        }
    }
    ctx->pc = 0x282360u;
label_282360:
    // 0x282360: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x282360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x282364: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x282364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x282368: 0x246318f0  addiu       $v1, $v1, 0x18F0
    ctx->pc = 0x282368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6384));
    // 0x28236c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x28236cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x282370: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x282370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x282374: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x282374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x282378: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x282378u;
    {
        const bool branch_taken_0x282378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282378u;
        // 0x28237c: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282378) {
            ctx->pc = 0x282398u;
            goto label_282398;
        }
    }
    ctx->pc = 0x282380u;
label_282380:
    // 0x282380: 0xc0a0858  jal         func_282160
    ctx->pc = 0x282380u;
    SET_GPR_U32(ctx, 31, 0x282388u);
    ctx->pc = 0x282384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282380u;
    // 0x282384: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282160u, 0x282380u, 0x282388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282388u;
label_282388:
    // 0x282388: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x282388u;
    {
        const bool branch_taken_0x282388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282388u;
        // 0x28238c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282388) {
            ctx->pc = 0x28239Cu;
            goto label_28239c;
        }
    }
    ctx->pc = 0x282390u;
label_282390:
    // 0x282390: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x282390u;
    {
        const bool branch_taken_0x282390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282390u;
        // 0x282394: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282390) {
            ctx->pc = 0x28239Cu;
            goto label_28239c;
        }
    }
    ctx->pc = 0x282398u;
label_282398:
    // 0x282398: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x282398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28239c:
    // 0x28239c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28239cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2823a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2823a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2823a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2823A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2823A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2823A4u;
        // 0x2823a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2823A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2823ACu;
    // 0x2823ac: 0x0  nop
    ctx->pc = 0x2823acu;
    // NOP
}
