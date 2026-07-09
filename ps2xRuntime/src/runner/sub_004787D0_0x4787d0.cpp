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

// Function: sub_004787D0
// Address: 0x4787d0 - 0x478ad0
void sub_004787D0_0x4787d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004787D0_0x4787d0");
#endif

    switch (ctx->pc) {
        case 0x478840u: goto label_478840;
        case 0x478848u: goto label_478848;
        case 0x478864u: goto label_478864;
        case 0x478874u: goto label_478874;
        case 0x47887cu: goto label_47887c;
        case 0x478884u: goto label_478884;
        case 0x47888cu: goto label_47888c;
        case 0x478894u: goto label_478894;
        case 0x4788a8u: goto label_4788a8;
        case 0x4788c4u: goto label_4788c4;
        case 0x4788ccu: goto label_4788cc;
        case 0x4788dcu: goto label_4788dc;
        case 0x4788e4u: goto label_4788e4;
        case 0x478908u: goto label_478908;
        case 0x478910u: goto label_478910;
        case 0x478918u: goto label_478918;
        case 0x478924u: goto label_478924;
        case 0x478958u: goto label_478958;
        case 0x478964u: goto label_478964;
        case 0x47899cu: goto label_47899c;
        case 0x4789b0u: goto label_4789b0;
        case 0x4789b8u: goto label_4789b8;
        case 0x4789ccu: goto label_4789cc;
        case 0x4789e0u: goto label_4789e0;
        case 0x4789e8u: goto label_4789e8;
        case 0x478a00u: goto label_478a00;
        case 0x478a1cu: goto label_478a1c;
        case 0x478a30u: goto label_478a30;
        case 0x478a38u: goto label_478a38;
        case 0x478a4cu: goto label_478a4c;
        case 0x478a54u: goto label_478a54;
        case 0x478a68u: goto label_478a68;
        case 0x478a70u: goto label_478a70;
        case 0x478a84u: goto label_478a84;
        case 0x478a8cu: goto label_478a8c;
        case 0x478a98u: goto label_478a98;
        case 0x478aa4u: goto label_478aa4;
        case 0x478aacu: goto label_478aac;
        default: break;
    }

    ctx->pc = 0x4787d0u;

    // 0x4787d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4787d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4787d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4787d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4787d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4787d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4787dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4787dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4787e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4787e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4787e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4787e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4787e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4787e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4787ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4787ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4787f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4787f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4787f4: 0xa382834e  sb          $v0, -0x7CB2($gp)
    ctx->pc = 0x4787f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935374), (uint8_t)GPR_U32(ctx, 2));
    // 0x4787f8: 0x8e021c44  lw          $v0, 0x1C44($s0)
    ctx->pc = 0x4787f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7236)));
    // 0x4787fc: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4787FCu;
    {
        const bool branch_taken_0x4787fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x478800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4787FCu;
        // 0x478800: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4787fc) {
            ctx->pc = 0x478818u;
            goto label_478818;
        }
    }
    ctx->pc = 0x478804u;
    // 0x478804: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x478804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x478808: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x478808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x47880c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47880cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x478810: 0x504000a8  beql        $v0, $zero, . + 4 + (0xA8 << 2)
    ctx->pc = 0x478810u;
    {
        const bool branch_taken_0x478810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x478810) {
            ctx->pc = 0x478814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478810u;
            // 0x478814: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478AB4u;
            goto label_478ab4;
        }
    }
    ctx->pc = 0x478818u;
label_478818:
    // 0x478818: 0x8e031c48  lw          $v1, 0x1C48($s0)
    ctx->pc = 0x478818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x47881c: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x47881cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x478820: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x478820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x478824: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x478824u;
    {
        const bool branch_taken_0x478824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x478828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478824u;
        // 0x478828: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478824) {
            ctx->pc = 0x478838u;
            goto label_478838;
        }
    }
    ctx->pc = 0x47882Cu;
    // 0x47882c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x47882cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x478830: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x478830u;
    {
        const bool branch_taken_0x478830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x478834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478830u;
        // 0x478834: 0xae021c48  sw          $v0, 0x1C48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 7240), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478830) {
            ctx->pc = 0x4788ECu;
            goto label_4788ec;
        }
    }
    ctx->pc = 0x478838u;
label_478838:
    // 0x478838: 0xc11dcb6  jal         func_4772D8
    ctx->pc = 0x478838u;
    SET_GPR_U32(ctx, 31, 0x478840u);
    ctx->pc = 0x47883Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478838u;
    // 0x47883c: 0x26040e14  addiu       $a0, $s0, 0xE14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3604));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4772D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4772D8u, 0x478838u, 0x478840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478840u;
label_478840:
    // 0x478840: 0xc11dd86  jal         func_477618
    ctx->pc = 0x478840u;
    SET_GPR_U32(ctx, 31, 0x478848u);
    ctx->pc = 0x478844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478840u;
    // 0x478844: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477618u, 0x478840u, 0x478848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478848u;
label_478848:
    // 0x478848: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x478848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x47884c: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x47884cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
    // 0x478850: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x478850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x478854: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x478854u;
    {
        const bool branch_taken_0x478854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x478854) {
            ctx->pc = 0x478874u;
            goto label_478874;
        }
    }
    ctx->pc = 0x47885Cu;
    // 0x47885c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x47885Cu;
    SET_GPR_U32(ctx, 31, 0x478864u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x47885Cu, 0x478864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478864u;
label_478864:
    // 0x478864: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x478864u;
    {
        const bool branch_taken_0x478864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x478868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478864u;
        // 0x478868: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478864) {
            ctx->pc = 0x478874u;
            goto label_478874;
        }
    }
    ctx->pc = 0x47886Cu;
    // 0x47886c: 0xc178116  jal         func_5E0458
    ctx->pc = 0x47886Cu;
    SET_GPR_U32(ctx, 31, 0x478874u);
    ctx->pc = 0x478870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47886Cu;
    // 0x478870: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0458u, 0x47886Cu, 0x478874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478874u;
label_478874:
    // 0x478874: 0xc150aca  jal         func_542B28
    ctx->pc = 0x478874u;
    SET_GPR_U32(ctx, 31, 0x47887Cu);
    ctx->pc = 0x478878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478874u;
    // 0x478878: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542B28u, 0x478874u, 0x47887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47887Cu;
label_47887c:
    // 0x47887c: 0xc150aca  jal         func_542B28
    ctx->pc = 0x47887Cu;
    SET_GPR_U32(ctx, 31, 0x478884u);
    ctx->pc = 0x478880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47887Cu;
    // 0x478880: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542B28u, 0x47887Cu, 0x478884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478884u;
label_478884:
    // 0x478884: 0xc14feae  jal         func_53FAB8
    ctx->pc = 0x478884u;
    SET_GPR_U32(ctx, 31, 0x47888Cu);
    ctx->pc = 0x53FAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53FAB8u, 0x478884u, 0x47888Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47888Cu;
label_47888c:
    // 0x47888c: 0xc187e14  jal         func_61F850
    ctx->pc = 0x47888Cu;
    SET_GPR_U32(ctx, 31, 0x478894u);
    ctx->pc = 0x61F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F850u, 0x47888Cu, 0x478894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478894u;
label_478894:
    // 0x478894: 0x8e021c28  lw          $v0, 0x1C28($s0)
    ctx->pc = 0x478894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7208)));
    // 0x478898: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x478898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47889c: 0xae001c30  sw          $zero, 0x1C30($s0)
    ctx->pc = 0x47889cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7216), GPR_U32(ctx, 0));
    // 0x4788a0: 0xc11f290  jal         func_47CA40
    ctx->pc = 0x4788A0u;
    SET_GPR_U32(ctx, 31, 0x4788A8u);
    ctx->pc = 0x4788A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4788A0u;
    // 0x4788a4: 0xae021c2c  sw          $v0, 0x1C2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 7212), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CA40u, 0x4788A0u, 0x4788A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4788A8u;
label_4788a8:
    // 0x4788a8: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x4788a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x4788ac: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x4788acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x4788b0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4788b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4788b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4788B4u;
    {
        const bool branch_taken_0x4788b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4788b4) {
            ctx->pc = 0x4788C4u;
            goto label_4788c4;
        }
    }
    ctx->pc = 0x4788BCu;
    // 0x4788bc: 0xc11f2bc  jal         func_47CAF0
    ctx->pc = 0x4788BCu;
    SET_GPR_U32(ctx, 31, 0x4788C4u);
    ctx->pc = 0x4788C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4788BCu;
    // 0x4788c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CAF0u, 0x4788BCu, 0x4788C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4788C4u;
label_4788c4:
    // 0x4788c4: 0xc157d56  jal         func_55F558
    ctx->pc = 0x4788C4u;
    SET_GPR_U32(ctx, 31, 0x4788CCu);
    ctx->pc = 0x55F558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F558u, 0x4788C4u, 0x4788CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4788CCu;
label_4788cc:
    // 0x4788cc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4788CCu;
    {
        const bool branch_taken_0x4788cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4788D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4788CCu;
        // 0x4788d0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4788cc) {
            ctx->pc = 0x4788E8u;
            goto label_4788e8;
        }
    }
    ctx->pc = 0x4788D4u;
    // 0x4788d4: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x4788D4u;
    SET_GPR_U32(ctx, 31, 0x4788DCu);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x4788D4u, 0x4788DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4788DCu;
label_4788dc:
    // 0x4788dc: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x4788DCu;
    SET_GPR_U32(ctx, 31, 0x4788E4u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x4788DCu, 0x4788E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4788E4u;
label_4788e4:
    // 0x4788e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4788e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4788e8:
    // 0x4788e8: 0xae021c44  sw          $v0, 0x1C44($s0)
    ctx->pc = 0x4788e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7236), GPR_U32(ctx, 2));
label_4788ec:
    // 0x4788ec: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x4788ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x4788f0: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x4788f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
    // 0x4788f4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4788f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4788f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4788F8u;
    {
        const bool branch_taken_0x4788f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4788f8) {
            ctx->pc = 0x478908u;
            goto label_478908;
        }
    }
    ctx->pc = 0x478900u;
    // 0x478900: 0xc12040e  jal         func_481038
    ctx->pc = 0x478900u;
    SET_GPR_U32(ctx, 31, 0x478908u);
    ctx->pc = 0x481038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481038u, 0x478900u, 0x478908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478908u;
label_478908:
    // 0x478908: 0xc11e3a6  jal         func_478E98
    ctx->pc = 0x478908u;
    SET_GPR_U32(ctx, 31, 0x478910u);
    ctx->pc = 0x47890Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478908u;
    // 0x47890c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x478E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x478E98u, 0x478908u, 0x478910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478910u;
label_478910:
    // 0x478910: 0xc11ef84  jal         func_47BE10
    ctx->pc = 0x478910u;
    SET_GPR_U32(ctx, 31, 0x478918u);
    ctx->pc = 0x478914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478910u;
    // 0x478914: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47BE10u, 0x478910u, 0x478918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478918u;
label_478918:
    // 0x478918: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x478918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47891c: 0xc11efde  jal         func_47BF78
    ctx->pc = 0x47891Cu;
    SET_GPR_U32(ctx, 31, 0x478924u);
    ctx->pc = 0x478920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47891Cu;
    // 0x478920: 0xae021c54  sw          $v0, 0x1C54($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 7252), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47BF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47BF78u, 0x47891Cu, 0x478924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478924u;
label_478924:
    // 0x478924: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x478924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x478928: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x478928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47892c: 0x54620012  bnel        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x47892Cu;
    {
        const bool branch_taken_0x47892c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x47892c) {
            ctx->pc = 0x478930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47892Cu;
            // 0x478930: 0x92021ff4  lbu         $v0, 0x1FF4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478978u;
            goto label_478978;
        }
    }
    ctx->pc = 0x478934u;
    // 0x478934: 0x8e031c54  lw          $v1, 0x1C54($s0)
    ctx->pc = 0x478934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    // 0x478938: 0x24710124  addiu       $s1, $v1, 0x124
    ctx->pc = 0x478938u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 292));
    // 0x47893c: 0x8e2205f0  lw          $v0, 0x5F0($s1)
    ctx->pc = 0x47893cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1520)));
    // 0x478940: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x478940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x478944: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x478944u;
    {
        const bool branch_taken_0x478944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x478948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478944u;
        // 0x478948: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478944) {
            ctx->pc = 0x478974u;
            goto label_478974;
        }
    }
    ctx->pc = 0x47894Cu;
    // 0x47894c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x47894cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478950: 0xc11ef84  jal         func_47BE10
    ctx->pc = 0x478950u;
    SET_GPR_U32(ctx, 31, 0x478958u);
    ctx->pc = 0x478954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478950u;
    // 0x478954: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47BE10u, 0x478950u, 0x478958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478958u;
label_478958:
    // 0x478958: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x478958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47895c: 0xc11efde  jal         func_47BF78
    ctx->pc = 0x47895Cu;
    SET_GPR_U32(ctx, 31, 0x478964u);
    ctx->pc = 0x478960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47895Cu;
    // 0x478960: 0xae021c58  sw          $v0, 0x1C58($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 7256), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47BF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47BF78u, 0x47895Cu, 0x478964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478964u;
label_478964:
    // 0x478964: 0x8e2205f0  lw          $v0, 0x5F0($s1)
    ctx->pc = 0x478964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1520)));
    // 0x478968: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x478968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x47896c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47896cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x478970: 0xae2205f0  sw          $v0, 0x5F0($s1)
    ctx->pc = 0x478970u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1520), GPR_U32(ctx, 2));
label_478974:
    // 0x478974: 0x92021ff4  lbu         $v0, 0x1FF4($s0)
    ctx->pc = 0x478974u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8180)));
label_478978:
    // 0x478978: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x478978u;
    {
        const bool branch_taken_0x478978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478978u;
        // 0x47897c: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478978) {
            ctx->pc = 0x4789E8u;
            goto label_4789e8;
        }
    }
    ctx->pc = 0x478980u;
    // 0x478980: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x478980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x478984: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x478984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x478988: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x478988u;
    {
        const bool branch_taken_0x478988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478988u;
        // 0x47898c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478988) {
            ctx->pc = 0x4789F0u;
            goto label_4789f0;
        }
    }
    ctx->pc = 0x478990u;
    // 0x478990: 0x8e041c54  lw          $a0, 0x1C54($s0)
    ctx->pc = 0x478990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    // 0x478994: 0xc148b6c  jal         func_522DB0
    ctx->pc = 0x478994u;
    SET_GPR_U32(ctx, 31, 0x47899Cu);
    ctx->pc = 0x478998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478994u;
    // 0x478998: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522DB0u, 0x478994u, 0x47899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47899Cu;
label_47899c:
    // 0x47899c: 0x8e041c54  lw          $a0, 0x1C54($s0)
    ctx->pc = 0x47899cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    // 0x4789a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4789a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4789a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4789a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4789a8: 0xc148ad4  jal         func_522B50
    ctx->pc = 0x4789A8u;
    SET_GPR_U32(ctx, 31, 0x4789B0u);
    ctx->pc = 0x4789ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4789A8u;
    // 0x4789ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B50u, 0x4789A8u, 0x4789B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4789B0u;
label_4789b0:
    // 0x4789b0: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x4789B0u;
    SET_GPR_U32(ctx, 31, 0x4789B8u);
    ctx->pc = 0x4789B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4789B0u;
    // 0x4789b4: 0x8e041c54  lw          $a0, 0x1C54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x4789B0u, 0x4789B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4789B8u;
label_4789b8:
    // 0x4789b8: 0x8e041c58  lw          $a0, 0x1C58($s0)
    ctx->pc = 0x4789b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7256)));
    // 0x4789bc: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x4789BCu;
    {
        const bool branch_taken_0x4789bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4789C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4789BCu;
        // 0x4789c0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4789bc) {
            ctx->pc = 0x4789F0u;
            goto label_4789f0;
        }
    }
    ctx->pc = 0x4789C4u;
    // 0x4789c4: 0xc148b6c  jal         func_522DB0
    ctx->pc = 0x4789C4u;
    SET_GPR_U32(ctx, 31, 0x4789CCu);
    ctx->pc = 0x4789C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4789C4u;
    // 0x4789c8: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522DB0u, 0x4789C4u, 0x4789CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4789CCu;
label_4789cc:
    // 0x4789cc: 0x8e041c58  lw          $a0, 0x1C58($s0)
    ctx->pc = 0x4789ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7256)));
    // 0x4789d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4789d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4789d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4789d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4789d8: 0xc148ad4  jal         func_522B50
    ctx->pc = 0x4789D8u;
    SET_GPR_U32(ctx, 31, 0x4789E0u);
    ctx->pc = 0x4789DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4789D8u;
    // 0x4789dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B50u, 0x4789D8u, 0x4789E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4789E0u;
label_4789e0:
    // 0x4789e0: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x4789E0u;
    SET_GPR_U32(ctx, 31, 0x4789E8u);
    ctx->pc = 0x4789E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4789E0u;
    // 0x4789e4: 0x8e041c58  lw          $a0, 0x1C58($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x4789E0u, 0x4789E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4789E8u;
label_4789e8:
    // 0x4789e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4789e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4789ec: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x4789ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_4789f0:
    // 0x4789f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4789F0u;
    {
        const bool branch_taken_0x4789f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4789F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4789F0u;
        // 0x4789f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4789f0) {
            ctx->pc = 0x478A08u;
            goto label_478a08;
        }
    }
    ctx->pc = 0x4789F8u;
    // 0x4789f8: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4789F8u;
    SET_GPR_U32(ctx, 31, 0x478A00u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4789F8u, 0x478A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478A00u;
label_478a00:
    // 0x478a00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x478A00u;
    {
        const bool branch_taken_0x478a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x478A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478A00u;
        // 0x478a04: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x478a00) {
            ctx->pc = 0x478A0Cu;
            goto label_478a0c;
        }
    }
    ctx->pc = 0x478A08u;
label_478a08:
    // 0x478a08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x478a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_478a0c:
    // 0x478a0c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x478A0Cu;
    {
        const bool branch_taken_0x478a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x478a0c) {
            ctx->pc = 0x478A4Cu;
            goto label_478a4c;
        }
    }
    ctx->pc = 0x478A14u;
    // 0x478a14: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x478A14u;
    SET_GPR_U32(ctx, 31, 0x478A1Cu);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x478A14u, 0x478A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478A1Cu;
label_478a1c:
    // 0x478a1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x478a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478a20: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x478a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x478a24: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x478a24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x478a28: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x478A28u;
    SET_GPR_U32(ctx, 31, 0x478A30u);
    ctx->pc = 0x478A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478A28u;
    // 0x478a2c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x478A28u, 0x478A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478A30u;
label_478a30:
    // 0x478a30: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x478A30u;
    SET_GPR_U32(ctx, 31, 0x478A38u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x478A30u, 0x478A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478A38u;
label_478a38:
    // 0x478a38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x478a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478a3c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x478a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x478a40: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x478a40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x478a44: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x478A44u;
    SET_GPR_U32(ctx, 31, 0x478A4Cu);
    ctx->pc = 0x478A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478A44u;
    // 0x478a48: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x478A44u, 0x478A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478A4Cu;
label_478a4c:
    // 0x478a4c: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x478A4Cu;
    SET_GPR_U32(ctx, 31, 0x478A54u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x478A4Cu, 0x478A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478A54u;
label_478a54:
    // 0x478a54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x478a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478a58: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x478a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x478a5c: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x478a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x478a60: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x478A60u;
    SET_GPR_U32(ctx, 31, 0x478A68u);
    ctx->pc = 0x478A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478A60u;
    // 0x478a64: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x478A60u, 0x478A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478A68u;
label_478a68:
    // 0x478a68: 0xc1bdb44  jal         func_6F6D10
    ctx->pc = 0x478A68u;
    SET_GPR_U32(ctx, 31, 0x478A70u);
    ctx->pc = 0x6F6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D10u, 0x478A68u, 0x478A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478A70u;
label_478a70:
    // 0x478a70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x478a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x478a74: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x478A74u;
    {
        const bool branch_taken_0x478a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x478a74) {
            ctx->pc = 0x478A84u;
            goto label_478a84;
        }
    }
    ctx->pc = 0x478A7Cu;
    // 0x478a7c: 0xc1a4eb8  jal         func_693AE0
    ctx->pc = 0x478A7Cu;
    SET_GPR_U32(ctx, 31, 0x478A84u);
    ctx->pc = 0x693AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693AE0u, 0x478A7Cu, 0x478A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478A84u;
label_478a84:
    // 0x478a84: 0xc1a0076  jal         func_6801D8
    ctx->pc = 0x478A84u;
    SET_GPR_U32(ctx, 31, 0x478A8Cu);
    ctx->pc = 0x478A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478A84u;
    // 0x478a88: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x478A84u, 0x478A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478A8Cu;
label_478a8c:
    // 0x478a8c: 0xa3828354  sb          $v0, -0x7CAC($gp)
    ctx->pc = 0x478a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935380), (uint8_t)GPR_U32(ctx, 2));
    // 0x478a90: 0xc16375e  jal         func_58DD78
    ctx->pc = 0x478A90u;
    SET_GPR_U32(ctx, 31, 0x478A98u);
    ctx->pc = 0x478A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478A90u;
    // 0x478a94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD78u, 0x478A90u, 0x478A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478A98u;
label_478a98:
    // 0x478a98: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x478a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x478a9c: 0xc1500b4  jal         func_5402D0
    ctx->pc = 0x478A9Cu;
    SET_GPR_U32(ctx, 31, 0x478AA4u);
    ctx->pc = 0x478AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478A9Cu;
    // 0x478aa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5402D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5402D0u, 0x478A9Cu, 0x478AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478AA4u;
label_478aa4:
    // 0x478aa4: 0xc1d6732  jal         func_759CC8
    ctx->pc = 0x478AA4u;
    SET_GPR_U32(ctx, 31, 0x478AACu);
    ctx->pc = 0x478AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478AA4u;
    // 0x478aa8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759CC8u, 0x478AA4u, 0x478AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478AACu;
label_478aac:
    // 0x478aac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x478aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478ab0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x478ab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_478ab4:
    // 0x478ab4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x478ab4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478ab8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x478ab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x478abc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x478abcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x478ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x478ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x478ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x478AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x478AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478AC4u;
        // 0x478ac8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x478AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x478ACCu;
    // 0x478acc: 0x0  nop
    ctx->pc = 0x478accu;
    // NOP
}
