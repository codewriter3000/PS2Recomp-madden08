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

// Function: sub_002450D8
// Address: 0x2450d8 - 0x245230
void sub_002450D8_0x2450d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002450D8_0x2450d8");
#endif

    switch (ctx->pc) {
        case 0x245120u: goto label_245120;
        case 0x245130u: goto label_245130;
        case 0x245140u: goto label_245140;
        case 0x245158u: goto label_245158;
        case 0x245168u: goto label_245168;
        case 0x245184u: goto label_245184;
        case 0x2451b4u: goto label_2451b4;
        case 0x2451ccu: goto label_2451cc;
        case 0x2451dcu: goto label_2451dc;
        case 0x2451ecu: goto label_2451ec;
        case 0x245208u: goto label_245208;
        default: break;
    }

    ctx->pc = 0x2450d8u;

    // 0x2450d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2450d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2450dc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2450dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2450e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2450e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2450e4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2450e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2450e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2450e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2450ec: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x2450ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2450f0: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x2450f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2450f4: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x2450F4u;
    {
        const bool branch_taken_0x2450f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2450F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2450F4u;
        // 0x2450f8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2450f4) {
            ctx->pc = 0x245210u;
            goto label_245210;
        }
    }
    ctx->pc = 0x2450FCu;
    // 0x2450fc: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2450fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x245100: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x245100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x245104: 0x2442f420  addiu       $v0, $v0, -0xBE0
    ctx->pc = 0x245104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964256));
    // 0x245108: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x245108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24510c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24510cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x245110: 0x800008  jr          $a0
    ctx->pc = 0x245110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x245118u: goto label_245118;
            case 0x245128u: goto label_245128;
            case 0x245138u: goto label_245138;
            case 0x245148u: goto label_245148;
            case 0x245160u: goto label_245160;
            case 0x245170u: goto label_245170;
            case 0x24518Cu: goto label_24518c;
            case 0x2451BCu: goto label_2451bc;
            case 0x2451D4u: goto label_2451d4;
            case 0x2451E4u: goto label_2451e4;
            case 0x2451F4u: goto label_2451f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245110u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x245118u;
label_245118:
    // 0x245118: 0xc091286  jal         func_244A18
    ctx->pc = 0x245118u;
    SET_GPR_U32(ctx, 31, 0x245120u);
    ctx->pc = 0x244A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244A18u, 0x245118u, 0x245120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245120u;
label_245120:
    // 0x245120: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x245120u;
    {
        const bool branch_taken_0x245120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245120u;
        // 0x245124: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245120) {
            ctx->pc = 0x24521Cu;
            goto label_24521c;
        }
    }
    ctx->pc = 0x245128u;
label_245128:
    // 0x245128: 0xc091296  jal         func_244A58
    ctx->pc = 0x245128u;
    SET_GPR_U32(ctx, 31, 0x245130u);
    ctx->pc = 0x244A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244A58u, 0x245128u, 0x245130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245130u;
label_245130:
    // 0x245130: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x245130u;
    {
        const bool branch_taken_0x245130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245130u;
        // 0x245134: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245130) {
            ctx->pc = 0x24521Cu;
            goto label_24521c;
        }
    }
    ctx->pc = 0x245138u;
label_245138:
    // 0x245138: 0xc0912a8  jal         func_244AA0
    ctx->pc = 0x245138u;
    SET_GPR_U32(ctx, 31, 0x245140u);
    ctx->pc = 0x244AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244AA0u, 0x245138u, 0x245140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245140u;
label_245140:
    // 0x245140: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x245140u;
    {
        const bool branch_taken_0x245140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245140u;
        // 0x245144: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245140) {
            ctx->pc = 0x245218u;
            goto label_245218;
        }
    }
    ctx->pc = 0x245148u;
label_245148:
    // 0x245148: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x245148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x24514c: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x24514cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x245150: 0xc0912b0  jal         func_244AC0
    ctx->pc = 0x245150u;
    SET_GPR_U32(ctx, 31, 0x245158u);
    ctx->pc = 0x245154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245150u;
    // 0x245154: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244AC0u, 0x245150u, 0x245158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245158u;
label_245158:
    // 0x245158: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x245158u;
    {
        const bool branch_taken_0x245158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245158u;
        // 0x24515c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245158) {
            ctx->pc = 0x24521Cu;
            goto label_24521c;
        }
    }
    ctx->pc = 0x245160u;
label_245160:
    // 0x245160: 0xc0912d2  jal         func_244B48
    ctx->pc = 0x245160u;
    SET_GPR_U32(ctx, 31, 0x245168u);
    ctx->pc = 0x244B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244B48u, 0x245160u, 0x245168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245168u;
label_245168:
    // 0x245168: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x245168u;
    {
        const bool branch_taken_0x245168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245168u;
        // 0x24516c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245168) {
            ctx->pc = 0x245218u;
            goto label_245218;
        }
    }
    ctx->pc = 0x245170u;
label_245170:
    // 0x245170: 0x8d420008  lw          $v0, 0x8($t2)
    ctx->pc = 0x245170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x245174: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x245174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x245178: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x245178u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24517c: 0xc0912d4  jal         func_244B50
    ctx->pc = 0x24517Cu;
    SET_GPR_U32(ctx, 31, 0x245184u);
    ctx->pc = 0x245180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24517Cu;
    // 0x245180: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244B50u, 0x24517Cu, 0x245184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245184u;
label_245184:
    // 0x245184: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x245184u;
    {
        const bool branch_taken_0x245184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245184u;
        // 0x245188: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245184) {
            ctx->pc = 0x24521Cu;
            goto label_24521c;
        }
    }
    ctx->pc = 0x24518Cu;
label_24518c:
    // 0x24518c: 0x8d48000c  lw          $t0, 0xC($t2)
    ctx->pc = 0x24518cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x245190: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x245190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x245194: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x245194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x245198: 0x8d490010  lw          $t1, 0x10($t2)
    ctx->pc = 0x245198u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x24519c: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x24519cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2451a0: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2451a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2451a4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2451a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2451a8: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x2451a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2451ac: 0xc091328  jal         func_244CA0
    ctx->pc = 0x2451ACu;
    SET_GPR_U32(ctx, 31, 0x2451B4u);
    ctx->pc = 0x2451B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2451ACu;
    // 0x2451b0: 0x8d280008  lw          $t0, 0x8($t1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244CA0u, 0x2451ACu, 0x2451B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2451B4u;
label_2451b4:
    // 0x2451b4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2451B4u;
    {
        const bool branch_taken_0x2451b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2451B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2451B4u;
        // 0x2451b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2451b4) {
            ctx->pc = 0x24521Cu;
            goto label_24521c;
        }
    }
    ctx->pc = 0x2451BCu;
label_2451bc:
    // 0x2451bc: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x2451bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2451c0: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2451c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2451c4: 0xc091362  jal         func_244D88
    ctx->pc = 0x2451C4u;
    SET_GPR_U32(ctx, 31, 0x2451CCu);
    ctx->pc = 0x2451C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2451C4u;
    // 0x2451c8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244D88u, 0x2451C4u, 0x2451CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2451CCu;
label_2451cc:
    // 0x2451cc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2451CCu;
    {
        const bool branch_taken_0x2451cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2451D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2451CCu;
        // 0x2451d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2451cc) {
            ctx->pc = 0x24521Cu;
            goto label_24521c;
        }
    }
    ctx->pc = 0x2451D4u;
label_2451d4:
    // 0x2451d4: 0xc09137a  jal         func_244DE8
    ctx->pc = 0x2451D4u;
    SET_GPR_U32(ctx, 31, 0x2451DCu);
    ctx->pc = 0x2451D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2451D4u;
    // 0x2451d8: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244DE8u, 0x2451D4u, 0x2451DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2451DCu;
label_2451dc:
    // 0x2451dc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2451DCu;
    {
        const bool branch_taken_0x2451dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2451E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2451DCu;
        // 0x2451e0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2451dc) {
            ctx->pc = 0x245218u;
            goto label_245218;
        }
    }
    ctx->pc = 0x2451E4u;
label_2451e4:
    // 0x2451e4: 0xc091388  jal         func_244E20
    ctx->pc = 0x2451E4u;
    SET_GPR_U32(ctx, 31, 0x2451ECu);
    ctx->pc = 0x2451E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2451E4u;
    // 0x2451e8: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244E20u, 0x2451E4u, 0x2451ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2451ECu;
label_2451ec:
    // 0x2451ec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2451ECu;
    {
        const bool branch_taken_0x2451ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2451F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2451ECu;
        // 0x2451f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2451ec) {
            ctx->pc = 0x245218u;
            goto label_245218;
        }
    }
    ctx->pc = 0x2451F4u;
label_2451f4:
    // 0x2451f4: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2451f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2451f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2451f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2451fc: 0x24844c68  addiu       $a0, $a0, 0x4C68
    ctx->pc = 0x2451fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19560));
    // 0x245200: 0xc0988da  jal         func_262368
    ctx->pc = 0x245200u;
    SET_GPR_U32(ctx, 31, 0x245208u);
    ctx->pc = 0x245204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245200u;
    // 0x245204: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x245200u, 0x245208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245208u;
label_245208:
    // 0x245208: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x245208u;
    {
        const bool branch_taken_0x245208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245208u;
        // 0x24520c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245208) {
            ctx->pc = 0x24521Cu;
            goto label_24521c;
        }
    }
    ctx->pc = 0x245210u;
label_245210:
    // 0x245210: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x245210u;
    {
        const bool branch_taken_0x245210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245210u;
        // 0x245214: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245210) {
            ctx->pc = 0x24521Cu;
            goto label_24521c;
        }
    }
    ctx->pc = 0x245218u;
label_245218:
    // 0x245218: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x245218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24521c:
    // 0x24521c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x24521cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245224: 0x3e00008  jr          $ra
    ctx->pc = 0x245224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245224u;
        // 0x245228: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24522Cu;
    // 0x24522c: 0x0  nop
    ctx->pc = 0x24522cu;
    // NOP
}
