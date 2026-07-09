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

// Function: sub_00698290
// Address: 0x698290 - 0x6983b8
void sub_00698290_0x698290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00698290_0x698290");
#endif

    switch (ctx->pc) {
        case 0x6982d8u: goto label_6982d8;
        case 0x6982e8u: goto label_6982e8;
        case 0x698304u: goto label_698304;
        case 0x698320u: goto label_698320;
        case 0x698330u: goto label_698330;
        case 0x698340u: goto label_698340;
        case 0x698358u: goto label_698358;
        case 0x698368u: goto label_698368;
        case 0x698378u: goto label_698378;
        case 0x698390u: goto label_698390;
        default: break;
    }

    ctx->pc = 0x698290u;

    // 0x698290: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x698290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x698294: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x698294u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x698298: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x698298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69829c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69829cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6982a0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6982a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6982a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6982a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6982a8: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x6982a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6982ac: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x6982ACu;
    {
        const bool branch_taken_0x6982ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6982B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6982ACu;
        // 0x6982b0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6982ac) {
            ctx->pc = 0x698398u;
            goto label_698398;
        }
    }
    ctx->pc = 0x6982B4u;
    // 0x6982b4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6982b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6982b8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6982b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6982bc: 0x2442ebf0  addiu       $v0, $v0, -0x1410
    ctx->pc = 0x6982bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
    // 0x6982c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6982c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6982c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6982c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6982c8: 0x800008  jr          $a0
    ctx->pc = 0x6982C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6982D0u: goto label_6982d0;
            case 0x6982E0u: goto label_6982e0;
            case 0x6982F0u: goto label_6982f0;
            case 0x69830Cu: goto label_69830c;
            case 0x698328u: goto label_698328;
            case 0x698338u: goto label_698338;
            case 0x698348u: goto label_698348;
            case 0x698360u: goto label_698360;
            case 0x698370u: goto label_698370;
            case 0x698380u: goto label_698380;
            case 0x6983A0u: goto label_6983a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6982C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6982D0u;
label_6982d0:
    // 0x6982d0: 0xc1a5f7e  jal         func_697DF8
    ctx->pc = 0x6982D0u;
    SET_GPR_U32(ctx, 31, 0x6982D8u);
    ctx->pc = 0x697DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x697DF8u, 0x6982D0u, 0x6982D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6982D8u;
label_6982d8:
    // 0x6982d8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x6982D8u;
    {
        const bool branch_taken_0x6982d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6982DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6982D8u;
        // 0x6982dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6982d8) {
            ctx->pc = 0x6983A4u;
            goto label_6983a4;
        }
    }
    ctx->pc = 0x6982E0u;
label_6982e0:
    // 0x6982e0: 0xc1a5fb2  jal         func_697EC8
    ctx->pc = 0x6982E0u;
    SET_GPR_U32(ctx, 31, 0x6982E8u);
    ctx->pc = 0x697EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x697EC8u, 0x6982E0u, 0x6982E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6982E8u;
label_6982e8:
    // 0x6982e8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6982E8u;
    {
        const bool branch_taken_0x6982e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6982ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6982E8u;
        // 0x6982ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6982e8) {
            ctx->pc = 0x6983A4u;
            goto label_6983a4;
        }
    }
    ctx->pc = 0x6982F0u;
label_6982f0:
    // 0x6982f0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6982f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6982f4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6982f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6982f8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6982f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6982fc: 0xc1a5fbc  jal         func_697EF0
    ctx->pc = 0x6982FCu;
    SET_GPR_U32(ctx, 31, 0x698304u);
    ctx->pc = 0x698300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6982FCu;
    // 0x698300: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x697EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x697EF0u, 0x6982FCu, 0x698304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698304u;
label_698304:
    // 0x698304: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x698304u;
    {
        const bool branch_taken_0x698304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698304u;
        // 0x698308: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698304) {
            ctx->pc = 0x6983A4u;
            goto label_6983a4;
        }
    }
    ctx->pc = 0x69830Cu;
label_69830c:
    // 0x69830c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x69830cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x698310: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x698310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x698314: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x698314u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x698318: 0xc1a5fec  jal         func_697FB0
    ctx->pc = 0x698318u;
    SET_GPR_U32(ctx, 31, 0x698320u);
    ctx->pc = 0x69831Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698318u;
    // 0x69831c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x697FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x697FB0u, 0x698318u, 0x698320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698320u;
label_698320:
    // 0x698320: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x698320u;
    {
        const bool branch_taken_0x698320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698320u;
        // 0x698324: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698320) {
            ctx->pc = 0x6983A4u;
            goto label_6983a4;
        }
    }
    ctx->pc = 0x698328u;
label_698328:
    // 0x698328: 0xc1a6046  jal         func_698118
    ctx->pc = 0x698328u;
    SET_GPR_U32(ctx, 31, 0x698330u);
    ctx->pc = 0x698118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x698118u, 0x698328u, 0x698330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698330u;
label_698330:
    // 0x698330: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x698330u;
    {
        const bool branch_taken_0x698330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698330u;
        // 0x698334: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698330) {
            ctx->pc = 0x6983A4u;
            goto label_6983a4;
        }
    }
    ctx->pc = 0x698338u;
label_698338:
    // 0x698338: 0xc1a6052  jal         func_698148
    ctx->pc = 0x698338u;
    SET_GPR_U32(ctx, 31, 0x698340u);
    ctx->pc = 0x698148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x698148u, 0x698338u, 0x698340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698340u;
label_698340:
    // 0x698340: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x698340u;
    {
        const bool branch_taken_0x698340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698340u;
        // 0x698344: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698340) {
            ctx->pc = 0x6983A4u;
            goto label_6983a4;
        }
    }
    ctx->pc = 0x698348u;
label_698348:
    // 0x698348: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x698348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69834c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x69834cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x698350: 0xc1a6072  jal         func_6981C8
    ctx->pc = 0x698350u;
    SET_GPR_U32(ctx, 31, 0x698358u);
    ctx->pc = 0x698354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698350u;
    // 0x698354: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6981C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6981C8u, 0x698350u, 0x698358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698358u;
label_698358:
    // 0x698358: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x698358u;
    {
        const bool branch_taken_0x698358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698358u;
        // 0x69835c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698358) {
            ctx->pc = 0x6983A0u;
            goto label_6983a0;
        }
    }
    ctx->pc = 0x698360u;
label_698360:
    // 0x698360: 0xc157dea  jal         func_55F7A8
    ctx->pc = 0x698360u;
    SET_GPR_U32(ctx, 31, 0x698368u);
    ctx->pc = 0x55F7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F7A8u, 0x698360u, 0x698368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698368u;
label_698368:
    // 0x698368: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x698368u;
    {
        const bool branch_taken_0x698368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698368u;
        // 0x69836c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698368) {
            ctx->pc = 0x6983A0u;
            goto label_6983a0;
        }
    }
    ctx->pc = 0x698370u;
label_698370:
    // 0x698370: 0xc157ea6  jal         func_55FA98
    ctx->pc = 0x698370u;
    SET_GPR_U32(ctx, 31, 0x698378u);
    ctx->pc = 0x698374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698370u;
    // 0x698374: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55FA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55FA98u, 0x698370u, 0x698378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698378u;
label_698378:
    // 0x698378: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x698378u;
    {
        const bool branch_taken_0x698378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698378u;
        // 0x69837c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698378) {
            ctx->pc = 0x6983A0u;
            goto label_6983a0;
        }
    }
    ctx->pc = 0x698380u;
label_698380:
    // 0x698380: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x698380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x698384: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x698384u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x698388: 0xc12688e  jal         func_49A238
    ctx->pc = 0x698388u;
    SET_GPR_U32(ctx, 31, 0x698390u);
    ctx->pc = 0x69838Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698388u;
    // 0x69838c: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x698388u, 0x698390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698390u;
label_698390:
    // 0x698390: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x698390u;
    {
        const bool branch_taken_0x698390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698390u;
        // 0x698394: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698390) {
            ctx->pc = 0x6983A0u;
            goto label_6983a0;
        }
    }
    ctx->pc = 0x698398u;
label_698398:
    // 0x698398: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x698398u;
    {
        const bool branch_taken_0x698398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69839Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698398u;
        // 0x69839c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698398) {
            ctx->pc = 0x6983A4u;
            goto label_6983a4;
        }
    }
    ctx->pc = 0x6983A0u;
label_6983a0:
    // 0x6983a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6983a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6983a4:
    // 0x6983a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6983a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6983a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6983a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6983ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6983ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6983B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6983ACu;
        // 0x6983b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6983ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6983B4u;
    // 0x6983b4: 0x0  nop
    ctx->pc = 0x6983b4u;
    // NOP
}
