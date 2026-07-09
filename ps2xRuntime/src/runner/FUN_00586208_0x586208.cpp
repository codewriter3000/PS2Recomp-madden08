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

// Function: FUN_00586208
// Address: 0x586208 - 0x586390
void FUN_00586208_0x586208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00586208_0x586208");
#endif

    switch (ctx->pc) {
        case 0x58622cu: goto label_58622c;
        case 0x58624cu: goto label_58624c;
        case 0x58625cu: goto label_58625c;
        case 0x586278u: goto label_586278;
        case 0x586288u: goto label_586288;
        case 0x5862a4u: goto label_5862a4;
        case 0x5862b4u: goto label_5862b4;
        case 0x5862e8u: goto label_5862e8;
        case 0x5862f0u: goto label_5862f0;
        case 0x586310u: goto label_586310;
        case 0x586324u: goto label_586324;
        case 0x586334u: goto label_586334;
        case 0x586340u: goto label_586340;
        case 0x58634cu: goto label_58634c;
        case 0x586358u: goto label_586358;
        case 0x586364u: goto label_586364;
        case 0x586370u: goto label_586370;
        default: break;
    }

    ctx->pc = 0x586208u;

    // 0x586208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x586208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58620c: 0x8f8394a8  lw          $v1, -0x6B58($gp)
    ctx->pc = 0x58620cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939816)));
    // 0x586210: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x586210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x586214: 0x14620058  bne         $v1, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x586214u;
    {
        const bool branch_taken_0x586214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x586218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586214u;
        // 0x586218: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586214) {
            ctx->pc = 0x586378u;
            goto label_586378;
        }
    }
    ctx->pc = 0x58621Cu;
    // 0x58621c: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x58621cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x586220: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x586220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586224: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x586224u;
    SET_GPR_U32(ctx, 31, 0x58622Cu);
    ctx->pc = 0x586228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586224u;
    // 0x586228: 0x8f8594b0  lw          $a1, -0x6B50($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939824)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x586224u, 0x58622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58622Cu;
label_58622c:
    // 0x58622c: 0x8f8494b0  lw          $a0, -0x6B50($gp)
    ctx->pc = 0x58622cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939824)));
    // 0x586230: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x586230u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x586234: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x586234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586238: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x586238u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58623c: 0x2488ff46  addiu       $t0, $a0, -0xBA
    ctx->pc = 0x58623cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967110));
    // 0x586240: 0x24c61cb8  addiu       $a2, $a2, 0x1CB8
    ctx->pc = 0x586240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7352));
    // 0x586244: 0xc1617aa  jal         func_585EA8
    ctx->pc = 0x586244u;
    SET_GPR_U32(ctx, 31, 0x58624Cu);
    ctx->pc = 0x586248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586244u;
    // 0x586248: 0x2d080002  sltiu       $t0, $t0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x585EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585EA8u, 0x586244u, 0x58624Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58624Cu;
label_58624c:
    // 0x58624c: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x58624cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x586250: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x586250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586254: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x586254u;
    SET_GPR_U32(ctx, 31, 0x58625Cu);
    ctx->pc = 0x586258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586254u;
    // 0x586258: 0x8f8594b4  lw          $a1, -0x6B4C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939828)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x586254u, 0x58625Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58625Cu;
label_58625c:
    // 0x58625c: 0x8f8494b4  lw          $a0, -0x6B4C($gp)
    ctx->pc = 0x58625cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939828)));
    // 0x586260: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x586260u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x586264: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x586264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586268: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x586268u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58626c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x58626cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x586270: 0xc1617aa  jal         func_585EA8
    ctx->pc = 0x586270u;
    SET_GPR_U32(ctx, 31, 0x586278u);
    ctx->pc = 0x586274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586270u;
    // 0x586274: 0x24c60c38  addiu       $a2, $a2, 0xC38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585EA8u, 0x586270u, 0x586278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586278u;
label_586278:
    // 0x586278: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x586278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x58627c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58627cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586280: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x586280u;
    SET_GPR_U32(ctx, 31, 0x586288u);
    ctx->pc = 0x586284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586280u;
    // 0x586284: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x586280u, 0x586288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586288u;
label_586288:
    // 0x586288: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x586288u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x58628c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x58628cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586290: 0x24c62238  addiu       $a2, $a2, 0x2238
    ctx->pc = 0x586290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8760));
    // 0x586294: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x586294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x586298: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x586298u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58629c: 0xc1617aa  jal         func_585EA8
    ctx->pc = 0x58629Cu;
    SET_GPR_U32(ctx, 31, 0x5862A4u);
    ctx->pc = 0x5862A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58629Cu;
    // 0x5862a0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585EA8u, 0x58629Cu, 0x5862A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5862A4u;
label_5862a4:
    // 0x5862a4: 0x8f8594b8  lw          $a1, -0x6B48($gp)
    ctx->pc = 0x5862a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939832)));
    // 0x5862a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5862a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5862ac: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x5862ACu;
    SET_GPR_U32(ctx, 31, 0x5862B4u);
    ctx->pc = 0x5862B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5862ACu;
    // 0x5862b0: 0x8f8494a0  lw          $a0, -0x6B60($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x5862ACu, 0x5862B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5862B4u;
label_5862b4:
    // 0x5862b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5862b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5862b8: 0x8f8394b8  lw          $v1, -0x6B48($gp)
    ctx->pc = 0x5862b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939832)));
    // 0x5862bc: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x5862bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x5862c0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5862C0u;
    {
        const bool branch_taken_0x5862c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5862C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5862C0u;
        // 0x5862c4: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5862c0) {
            ctx->pc = 0x5862D4u;
            goto label_5862d4;
        }
    }
    ctx->pc = 0x5862C8u;
    // 0x5862c8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5862c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5862cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5862CCu;
    {
        const bool branch_taken_0x5862cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5862D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5862CCu;
        // 0x5862d0: 0x244616b8  addiu       $a2, $v0, 0x16B8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 5816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5862cc) {
            ctx->pc = 0x5862D8u;
            goto label_5862d8;
        }
    }
    ctx->pc = 0x5862D4u;
label_5862d4:
    // 0x5862d4: 0x244619b8  addiu       $a2, $v0, 0x19B8
    ctx->pc = 0x5862d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 6584));
label_5862d8:
    // 0x5862d8: 0x8f8494b8  lw          $a0, -0x6B48($gp)
    ctx->pc = 0x5862d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939832)));
    // 0x5862dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5862dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5862e0: 0xc1617aa  jal         func_585EA8
    ctx->pc = 0x5862E0u;
    SET_GPR_U32(ctx, 31, 0x5862E8u);
    ctx->pc = 0x5862E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5862E0u;
    // 0x5862e4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585EA8u, 0x5862E0u, 0x5862E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5862E8u;
label_5862e8:
    // 0x5862e8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5862E8u;
    SET_GPR_U32(ctx, 31, 0x5862F0u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5862E8u, 0x5862F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5862F0u;
label_5862f0:
    // 0x5862f0: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5862F0u;
    {
        const bool branch_taken_0x5862f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5862F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5862F0u;
        // 0x5862f4: 0x8f8494a0  lw          $a0, -0x6B60($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5862f0) {
            ctx->pc = 0x586344u;
            goto label_586344;
        }
    }
    ctx->pc = 0x5862F8u;
    // 0x5862f8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5862f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5862fc: 0x8c4315bc  lw          $v1, 0x15BC($v0)
    ctx->pc = 0x5862fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8615BCu));
    // 0x586300: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x586300u;
    {
        const bool branch_taken_0x586300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x586300) {
            ctx->pc = 0x586344u;
            goto label_586344;
        }
    }
    ctx->pc = 0x586308u;
    // 0x586308: 0xc160e14  jal         func_583850
    ctx->pc = 0x586308u;
    SET_GPR_U32(ctx, 31, 0x586310u);
    ctx->pc = 0x583850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583850u, 0x586308u, 0x586310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586310u;
label_586310:
    // 0x586310: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x586310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x586314: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x586314u;
    {
        const bool branch_taken_0x586314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x586314) {
            ctx->pc = 0x58632Cu;
            goto label_58632c;
        }
    }
    ctx->pc = 0x58631Cu;
    // 0x58631c: 0xc12688a  jal         func_49A228
    ctx->pc = 0x58631Cu;
    SET_GPR_U32(ctx, 31, 0x586324u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x58631Cu, 0x586324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586324u;
label_586324:
    // 0x586324: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x586324u;
    {
        const bool branch_taken_0x586324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586324u;
        // 0x586328: 0x8f8494a0  lw          $a0, -0x6B60($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586324) {
            ctx->pc = 0x586338u;
            goto label_586338;
        }
    }
    ctx->pc = 0x58632Cu;
label_58632c:
    // 0x58632c: 0xc126888  jal         func_49A220
    ctx->pc = 0x58632Cu;
    SET_GPR_U32(ctx, 31, 0x586334u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x58632Cu, 0x586334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586334u;
label_586334:
    // 0x586334: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x586334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
label_586338:
    // 0x586338: 0xc161a26  jal         func_586898
    ctx->pc = 0x586338u;
    SET_GPR_U32(ctx, 31, 0x586340u);
    ctx->pc = 0x58633Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586338u;
    // 0x58633c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586898u, 0x586338u, 0x586340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586340u;
label_586340:
    // 0x586340: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x586340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
label_586344:
    // 0x586344: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x586344u;
    SET_GPR_U32(ctx, 31, 0x58634Cu);
    ctx->pc = 0x586348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586344u;
    // 0x586348: 0x8f8594b0  lw          $a1, -0x6B50($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939824)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x586344u, 0x58634Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58634Cu;
label_58634c:
    // 0x58634c: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x58634cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x586350: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x586350u;
    SET_GPR_U32(ctx, 31, 0x586358u);
    ctx->pc = 0x586354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586350u;
    // 0x586354: 0x8f8594b4  lw          $a1, -0x6B4C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939828)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x586350u, 0x586358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586358u;
label_586358:
    // 0x586358: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x586358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x58635c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x58635Cu;
    SET_GPR_U32(ctx, 31, 0x586364u);
    ctx->pc = 0x586360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58635Cu;
    // 0x586360: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x58635Cu, 0x586364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586364u;
label_586364:
    // 0x586364: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x586364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x586368: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x586368u;
    SET_GPR_U32(ctx, 31, 0x586370u);
    ctx->pc = 0x58636Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586368u;
    // 0x58636c: 0x8f8594b8  lw          $a1, -0x6B48($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939832)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x586368u, 0x586370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586370u;
label_586370:
    // 0x586370: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x586370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x586374: 0xaf8394a8  sw          $v1, -0x6B58($gp)
    ctx->pc = 0x586374u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939816), GPR_U32(ctx, 3));
label_586378:
    // 0x586378: 0x8f8294a8  lw          $v0, -0x6B58($gp)
    ctx->pc = 0x586378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939816)));
    // 0x58637c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58637cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x586380: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x586380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x586384: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x586384u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x586388: 0x3e00008  jr          $ra
    ctx->pc = 0x586388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586388u;
        // 0x58638c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x586388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x586390u;
}
