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

// Function: FUN_00545290
// Address: 0x545290 - 0x545418
void FUN_00545290_0x545290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00545290_0x545290");
#endif

    switch (ctx->pc) {
        case 0x5452c4u: goto label_5452c4;
        case 0x5452ecu: goto label_5452ec;
        case 0x5452fcu: goto label_5452fc;
        case 0x545310u: goto label_545310;
        case 0x545320u: goto label_545320;
        case 0x545330u: goto label_545330;
        case 0x545344u: goto label_545344;
        case 0x545354u: goto label_545354;
        case 0x545374u: goto label_545374;
        case 0x54537cu: goto label_54537c;
        case 0x54538cu: goto label_54538c;
        case 0x5453a0u: goto label_5453a0;
        case 0x5453c0u: goto label_5453c0;
        case 0x5453d0u: goto label_5453d0;
        default: break;
    }

    ctx->pc = 0x545290u;

    // 0x545290: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x545290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x545294: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x545294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x545298: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x545298u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x54529c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54529cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5452a0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5452a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5452a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5452a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5452a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5452a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5452ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5452acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5452b0: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x5452b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5452b4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5452B4u;
    {
        const bool branch_taken_0x5452b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5452B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5452B4u;
        // 0x5452b8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5452b4) {
            ctx->pc = 0x5452D4u;
            goto label_5452d4;
        }
    }
    ctx->pc = 0x5452BCu;
    // 0x5452bc: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x5452BCu;
    SET_GPR_U32(ctx, 31, 0x5452C4u);
    ctx->pc = 0x5452C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5452BCu;
    // 0x5452c0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x5452BCu, 0x5452C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5452C4u;
label_5452c4:
    // 0x5452c4: 0x1622004f  bne         $s1, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x5452C4u;
    {
        const bool branch_taken_0x5452c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5452C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5452C4u;
        // 0x5452c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5452c4) {
            ctx->pc = 0x545404u;
            goto label_545404;
        }
    }
    ctx->pc = 0x5452CCu;
    // 0x5452cc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5452CCu;
    {
        const bool branch_taken_0x5452cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5452D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5452CCu;
        // 0x5452d0: 0x92220008  lbu         $v0, 0x8($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5452cc) {
            ctx->pc = 0x545360u;
            goto label_545360;
        }
    }
    ctx->pc = 0x5452D4u;
label_5452d4:
    // 0x5452d4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5452d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5452d8: 0x90427621  lbu         $v0, 0x7621($v0)
    ctx->pc = 0x5452d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x907621u));
    // 0x5452dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5452DCu;
    {
        const bool branch_taken_0x5452dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5452dc) {
            ctx->pc = 0x5452F4u;
            goto label_5452f4;
        }
    }
    ctx->pc = 0x5452E4u;
    // 0x5452e4: 0xc151454  jal         func_545150
    ctx->pc = 0x5452E4u;
    SET_GPR_U32(ctx, 31, 0x5452ECu);
    ctx->pc = 0x5452E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5452E4u;
    // 0x5452e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5452E4u, 0x5452ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5452ECu;
label_5452ec:
    // 0x5452ec: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x5452ECu;
    {
        const bool branch_taken_0x5452ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5452F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5452ECu;
        // 0x5452f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5452ec) {
            ctx->pc = 0x545404u;
            goto label_545404;
        }
    }
    ctx->pc = 0x5452F4u;
label_5452f4:
    // 0x5452f4: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x5452F4u;
    SET_GPR_U32(ctx, 31, 0x5452FCu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x5452F4u, 0x5452FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5452FCu;
label_5452fc:
    // 0x5452fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5452fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x545300: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x545300u;
    {
        const bool branch_taken_0x545300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x545300) {
            ctx->pc = 0x545318u;
            goto label_545318;
        }
    }
    ctx->pc = 0x545308u;
    // 0x545308: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x545308u;
    SET_GPR_U32(ctx, 31, 0x545310u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x545308u, 0x545310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545310u;
label_545310:
    // 0x545310: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x545310u;
    {
        const bool branch_taken_0x545310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x545310) {
            ctx->pc = 0x545328u;
            goto label_545328;
        }
    }
    ctx->pc = 0x545318u;
label_545318:
    // 0x545318: 0xc151454  jal         func_545150
    ctx->pc = 0x545318u;
    SET_GPR_U32(ctx, 31, 0x545320u);
    ctx->pc = 0x54531Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545318u;
    // 0x54531c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x545318u, 0x545320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545320u;
label_545320:
    // 0x545320: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x545320u;
    {
        const bool branch_taken_0x545320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x545324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545320u;
        // 0x545324: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545320) {
            ctx->pc = 0x545404u;
            goto label_545404;
        }
    }
    ctx->pc = 0x545328u;
label_545328:
    // 0x545328: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x545328u;
    SET_GPR_U32(ctx, 31, 0x545330u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x545328u, 0x545330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545330u;
label_545330:
    // 0x545330: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x545330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x545334: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x545334u;
    {
        const bool branch_taken_0x545334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x545334) {
            ctx->pc = 0x545338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545334u;
            // 0x545338: 0x92220008  lbu         $v0, 0x8($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545360u;
            goto label_545360;
        }
    }
    ctx->pc = 0x54533Cu;
    // 0x54533c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x54533Cu;
    SET_GPR_U32(ctx, 31, 0x545344u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x54533Cu, 0x545344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545344u;
label_545344:
    // 0x545344: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x545344u;
    {
        const bool branch_taken_0x545344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x545344) {
            ctx->pc = 0x545348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545344u;
            // 0x545348: 0x92220008  lbu         $v0, 0x8($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545360u;
            goto label_545360;
        }
    }
    ctx->pc = 0x54534Cu;
    // 0x54534c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x54534Cu;
    SET_GPR_U32(ctx, 31, 0x545354u);
    ctx->pc = 0x545350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54534Cu;
    // 0x545350: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x54534Cu, 0x545354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545354u;
label_545354:
    // 0x545354: 0x1602002b  bne         $s0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x545354u;
    {
        const bool branch_taken_0x545354 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x545358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545354u;
        // 0x545358: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545354) {
            ctx->pc = 0x545404u;
            goto label_545404;
        }
    }
    ctx->pc = 0x54535Cu;
    // 0x54535c: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x54535cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
label_545360:
    // 0x545360: 0x325000ff  andi        $s0, $s2, 0xFF
    ctx->pc = 0x545360u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x545364: 0x50500027  beql        $v0, $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x545364u;
    {
        const bool branch_taken_0x545364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x545364) {
            ctx->pc = 0x545368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545364u;
            // 0x545368: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545404u;
            goto label_545404;
        }
    }
    ctx->pc = 0x54536Cu;
    // 0x54536c: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x54536Cu;
    SET_GPR_U32(ctx, 31, 0x545374u);
    ctx->pc = 0x545370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54536Cu;
    // 0x545370: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x54536Cu, 0x545374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x545374u;
label_545374:
    // 0x545374: 0xc151454  jal         func_545150
    ctx->pc = 0x545374u;
    SET_GPR_U32(ctx, 31, 0x54537Cu);
    ctx->pc = 0x545378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545374u;
    // 0x545378: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x545374u, 0x54537Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54537Cu;
label_54537c:
    // 0x54537c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x54537Cu;
    {
        const bool branch_taken_0x54537c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54537c) {
            ctx->pc = 0x545380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54537Cu;
            // 0x545380: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545390u;
            goto label_545390;
        }
    }
    ctx->pc = 0x545384u;
    // 0x545384: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x545384u;
    SET_GPR_U32(ctx, 31, 0x54538Cu);
    ctx->pc = 0x545388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545384u;
    // 0x545388: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x545384u, 0x54538Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54538Cu;
label_54538c:
    // 0x54538c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x54538cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_545390:
    // 0x545390: 0x52420004  beql        $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x545390u;
    {
        const bool branch_taken_0x545390 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x545390) {
            ctx->pc = 0x545394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545390u;
            // 0x545394: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5453A4u;
            goto label_5453a4;
        }
    }
    ctx->pc = 0x545398u;
    // 0x545398: 0xc12e6de  jal         func_4B9B78
    ctx->pc = 0x545398u;
    SET_GPR_U32(ctx, 31, 0x5453A0u);
    ctx->pc = 0x54539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545398u;
    // 0x54539c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9B78u, 0x545398u, 0x5453A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5453A0u;
label_5453a0:
    // 0x5453a0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5453a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_5453a4:
    // 0x5453a4: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x5453a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x5453a8: 0xa2320008  sb          $s2, 0x8($s1)
    ctx->pc = 0x5453a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 18));
    // 0x5453ac: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x5453acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x5453b0: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x5453b0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5453b4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5453b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5453b8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5453B8u;
    SET_GPR_U32(ctx, 31, 0x5453C0u);
    ctx->pc = 0x5453BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5453B8u;
    // 0x5453bc: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5453B8u, 0x5453C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5453C0u;
label_5453c0:
    // 0x5453c0: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5453C0u;
    {
        const bool branch_taken_0x5453c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5453C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5453C0u;
        // 0x5453c4: 0x8f848ecc  lw          $a0, -0x7134($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5453c0) {
            ctx->pc = 0x5453ECu;
            goto label_5453ec;
        }
    }
    ctx->pc = 0x5453C8u;
    // 0x5453c8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5453C8u;
    SET_GPR_U32(ctx, 31, 0x5453D0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5453C8u, 0x5453D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5453D0u;
label_5453d0:
    // 0x5453d0: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x5453d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5453d4: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5453D4u;
    {
        const bool branch_taken_0x5453d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5453D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5453D4u;
        // 0x5453d8: 0x3c030400  lui         $v1, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5453d4) {
            ctx->pc = 0x5453E8u;
            goto label_5453e8;
        }
    }
    ctx->pc = 0x5453DCu;
    // 0x5453dc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5453dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5453e0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5453e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5453e4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5453e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_5453e8:
    // 0x5453e8: 0x8f848ecc  lw          $a0, -0x7134($gp)
    ctx->pc = 0x5453e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
label_5453ec:
    // 0x5453ec: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x5453ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5453f0: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5453f0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5453f4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x5453f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5453f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5453f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5453fc: 0xa0450001  sb          $a1, 0x1($v0)
    ctx->pc = 0x5453fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x545400: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x545400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_545404:
    // 0x545404: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x545404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x545408: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x545408u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54540c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54540cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x545410: 0x3e00008  jr          $ra
    ctx->pc = 0x545410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x545414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545410u;
        // 0x545414: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x545410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x545418u;
}
