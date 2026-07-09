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

// Function: FUN_005c8708
// Address: 0x5c8708 - 0x5c88b0
void FUN_005c8708_0x5c8708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c8708_0x5c8708");
#endif

    switch (ctx->pc) {
        case 0x5c872cu: goto label_5c872c;
        case 0x5c8740u: goto label_5c8740;
        case 0x5c8758u: goto label_5c8758;
        case 0x5c8768u: goto label_5c8768;
        case 0x5c8774u: goto label_5c8774;
        case 0x5c8788u: goto label_5c8788;
        case 0x5c8798u: goto label_5c8798;
        case 0x5c87c0u: goto label_5c87c0;
        case 0x5c87d8u: goto label_5c87d8;
        case 0x5c87e8u: goto label_5c87e8;
        case 0x5c87f0u: goto label_5c87f0;
        case 0x5c87f8u: goto label_5c87f8;
        case 0x5c8854u: goto label_5c8854;
        case 0x5c8864u: goto label_5c8864;
        case 0x5c8884u: goto label_5c8884;
        case 0x5c888cu: goto label_5c888c;
        case 0x5c8894u: goto label_5c8894;
        default: break;
    }

    ctx->pc = 0x5c8708u;

    // 0x5c8708: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5c8708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5c870c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5c870cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5c8710: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5c8710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5c8714: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c8714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8718: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5c8718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5c871c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5c871cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5c8720: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5c8720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5c8724: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C8724u;
    SET_GPR_U32(ctx, 31, 0x5C872Cu);
    ctx->pc = 0x5C8728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8724u;
    // 0x5c8728: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C8724u, 0x5C872Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C872Cu;
label_5c872c:
    // 0x5c872c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c872cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8730: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x5c8730u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x5c8734: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5c8734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8738: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5C8738u;
    SET_GPR_U32(ctx, 31, 0x5C8740u);
    ctx->pc = 0x5C873Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8738u;
    // 0x5c873c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5C8738u, 0x5C8740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8740u;
label_5c8740:
    // 0x5c8740: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c8740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8744: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5c8744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c8748: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C8748u;
    {
        const bool branch_taken_0x5c8748 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8748u;
        // 0x5c874c: 0x8f829908  lw          $v0, -0x66F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8748) {
            ctx->pc = 0x5C8760u;
            goto label_5c8760;
        }
    }
    ctx->pc = 0x5C8750u;
    // 0x5c8750: 0xc154a1c  jal         func_552870
    ctx->pc = 0x5C8750u;
    SET_GPR_U32(ctx, 31, 0x5C8758u);
    ctx->pc = 0x5C8754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8750u;
    // 0x5c8754: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552870u, 0x5C8750u, 0x5C8758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8758u;
label_5c8758:
    // 0x5c8758: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c8758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c875c: 0x8f829908  lw          $v0, -0x66F8($gp)
    ctx->pc = 0x5c875cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
label_5c8760:
    // 0x5c8760: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C8760u;
    SET_GPR_U32(ctx, 31, 0x5C8768u);
    ctx->pc = 0x5C8764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8760u;
    // 0x5c8764: 0xac5001c4  sw          $s0, 0x1C4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 452), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C8760u, 0x5C8768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8768u;
label_5c8768:
    // 0x5c8768: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x5c8768u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x5c876c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C876Cu;
    SET_GPR_U32(ctx, 31, 0x5C8774u);
    ctx->pc = 0x5C8770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C876Cu;
    // 0x5c8770: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C876Cu, 0x5C8774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8774u;
label_5c8774:
    // 0x5c8774: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c8774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8778: 0x12000046  beqz        $s0, . + 4 + (0x46 << 2)
    ctx->pc = 0x5C8778u;
    {
        const bool branch_taken_0x5c8778 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8778u;
        // 0x5c877c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8778) {
            ctx->pc = 0x5C8894u;
            goto label_5c8894;
        }
    }
    ctx->pc = 0x5C8780u;
    // 0x5c8780: 0xc168916  jal         func_5A2458
    ctx->pc = 0x5C8780u;
    SET_GPR_U32(ctx, 31, 0x5C8788u);
    ctx->pc = 0x5C8784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8780u;
    // 0x5c8784: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x5C8780u, 0x5C8788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8788u;
label_5c8788:
    // 0x5c8788: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5c8788u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c878c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5c878cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8790: 0xc1899fc  jal         func_6267F0
    ctx->pc = 0x5C8790u;
    SET_GPR_U32(ctx, 31, 0x5C8798u);
    ctx->pc = 0x5C8794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8790u;
    // 0x5c8794: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6267F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6267F0u, 0x5C8790u, 0x5C8798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8798u;
label_5c8798:
    // 0x5c8798: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c8798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c879c: 0x1220003d  beqz        $s1, . + 4 + (0x3D << 2)
    ctx->pc = 0x5C879Cu;
    {
        const bool branch_taken_0x5c879c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C87A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C879Cu;
        // 0x5c87a0: 0x8f829908  lw          $v0, -0x66F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c879c) {
            ctx->pc = 0x5C8894u;
            goto label_5c8894;
        }
    }
    ctx->pc = 0x5C87A4u;
    // 0x5c87a4: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x5c87a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c87a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5c87a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5c87ac: 0x904401eb  lbu         $a0, 0x1EB($v0)
    ctx->pc = 0x5c87acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 491)));
    // 0x5c87b0: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x5C87B0u;
    {
        const bool branch_taken_0x5c87b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c87b0) {
            ctx->pc = 0x5C87E0u;
            goto label_5c87e0;
        }
    }
    ctx->pc = 0x5C87B8u;
    // 0x5c87b8: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x5C87B8u;
    SET_GPR_U32(ctx, 31, 0x5C87C0u);
    ctx->pc = 0x5C87BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C87B8u;
    // 0x5c87bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x5C87B8u, 0x5C87C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C87C0u;
label_5c87c0:
    // 0x5c87c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C87C0u;
    {
        const bool branch_taken_0x5c87c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C87C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C87C0u;
        // 0x5c87c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c87c0) {
            ctx->pc = 0x5C87E0u;
            goto label_5c87e0;
        }
    }
    ctx->pc = 0x5C87C8u;
    // 0x5c87c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c87c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c87cc: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5c87ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5c87d0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C87D0u;
    SET_GPR_U32(ctx, 31, 0x5C87D8u);
    ctx->pc = 0x5C87D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C87D0u;
    // 0x5c87d4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C87D0u, 0x5C87D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C87D8u;
label_5c87d8:
    // 0x5c87d8: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x5c87d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x5c87dc: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x5c87dcu;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5c87e0:
    // 0x5c87e0: 0xc172086  jal         func_5C8218
    ctx->pc = 0x5C87E0u;
    SET_GPR_U32(ctx, 31, 0x5C87E8u);
    ctx->pc = 0x5C8218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8218u, 0x5C87E0u, 0x5C87E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C87E8u;
label_5c87e8:
    // 0x5c87e8: 0xc1720bc  jal         func_5C82F0
    ctx->pc = 0x5C87E8u;
    SET_GPR_U32(ctx, 31, 0x5C87F0u);
    ctx->pc = 0x5C87ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C87E8u;
    // 0x5c87ec: 0x82240002  lb          $a0, 0x2($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C82F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C82F0u, 0x5C87E8u, 0x5C87F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C87F0u;
label_5c87f0:
    // 0x5c87f0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C87F0u;
    SET_GPR_U32(ctx, 31, 0x5C87F8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C87F0u, 0x5C87F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C87F8u;
label_5c87f8:
    // 0x5c87f8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c87f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c87fc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c87fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c8800: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c8800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c8804: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5c8804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5c8808: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5c8808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5c880c: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x5c880cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c8810: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5c8810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c8814: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5c8814u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c8818: 0x0  nop
    ctx->pc = 0x5c8818u;
    // NOP
    // 0x5c881c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5C881Cu;
    {
        const bool branch_taken_0x5c881c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C8820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C881Cu;
        // 0x5c8820: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c881c) {
            ctx->pc = 0x5C8828u;
            goto label_5c8828;
        }
    }
    ctx->pc = 0x5C8824u;
    // 0x5c8824: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c8824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c8828:
    // 0x5c8828: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C8828u;
    {
        const bool branch_taken_0x5c8828 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8828u;
        // 0x5c882c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8828) {
            ctx->pc = 0x5C8840u;
            goto label_5c8840;
        }
    }
    ctx->pc = 0x5C8830u;
    // 0x5c8830: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C8830u;
    {
        const bool branch_taken_0x5c8830 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C8834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8830u;
        // 0x5c8834: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8830) {
            ctx->pc = 0x5C8848u;
            goto label_5c8848;
        }
    }
    ctx->pc = 0x5C8838u;
    // 0x5c8838: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5C8838u;
    {
        const bool branch_taken_0x5c8838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c8838) {
            ctx->pc = 0x5C884Cu;
            goto label_5c884c;
        }
    }
    ctx->pc = 0x5C8840u;
label_5c8840:
    // 0x5c8840: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C8840u;
    {
        const bool branch_taken_0x5c8840 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C8844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8840u;
        // 0x5c8844: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8840) {
            ctx->pc = 0x5C885Cu;
            goto label_5c885c;
        }
    }
    ctx->pc = 0x5C8848u;
label_5c8848:
    // 0x5c8848: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x5c8848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_5c884c:
    // 0x5c884c: 0xc1720c4  jal         func_5C8310
    ctx->pc = 0x5C884Cu;
    SET_GPR_U32(ctx, 31, 0x5C8854u);
    ctx->pc = 0x5C8850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C884Cu;
    // 0x5c8850: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8310u, 0x5C884Cu, 0x5C8854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8854u;
label_5c8854:
    // 0x5c8854: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5C8854u;
    {
        const bool branch_taken_0x5c8854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c8854) {
            ctx->pc = 0x5C8864u;
            goto label_5c8864;
        }
    }
    ctx->pc = 0x5C885Cu;
label_5c885c:
    // 0x5c885c: 0xc1720c4  jal         func_5C8310
    ctx->pc = 0x5C885Cu;
    SET_GPR_U32(ctx, 31, 0x5C8864u);
    ctx->pc = 0x5C8860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C885Cu;
    // 0x5c8860: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8310u, 0x5C885Cu, 0x5C8864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8864u;
label_5c8864:
    // 0x5c8864: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C8864u;
    {
        const bool branch_taken_0x5c8864 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C8868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8864u;
        // 0x5c8868: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8864) {
            ctx->pc = 0x5C887Cu;
            goto label_5c887c;
        }
    }
    ctx->pc = 0x5C886Cu;
    // 0x5c886c: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x5c886cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c8870: 0x8f839908  lw          $v1, -0x66F8($gp)
    ctx->pc = 0x5c8870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c8874: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5c8874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c8878: 0xa06401eb  sb          $a0, 0x1EB($v1)
    ctx->pc = 0x5c8878u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 491), (uint8_t)GPR_U32(ctx, 4));
label_5c887c:
    // 0x5c887c: 0xc1891e2  jal         func_624788
    ctx->pc = 0x5C887Cu;
    SET_GPR_U32(ctx, 31, 0x5C8884u);
    ctx->pc = 0x5C8880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C887Cu;
    // 0x5c8880: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624788u, 0x5C887Cu, 0x5C8884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8884u;
label_5c8884:
    // 0x5c8884: 0xc13365a  jal         func_4CD968
    ctx->pc = 0x5C8884u;
    SET_GPR_U32(ctx, 31, 0x5C888Cu);
    ctx->pc = 0x4CD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CD968u, 0x5C8884u, 0x5C888Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C888Cu;
label_5c888c:
    // 0x5c888c: 0xc17208a  jal         func_5C8228
    ctx->pc = 0x5C888Cu;
    SET_GPR_U32(ctx, 31, 0x5C8894u);
    ctx->pc = 0x5C8228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8228u, 0x5C888Cu, 0x5C8894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8894u;
label_5c8894:
    // 0x5c8894: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5c8894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c8898: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5c8898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c889c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5c889cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c88a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5c88a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c88a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5c88a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c88a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5C88A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C88ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C88A8u;
        // 0x5c88ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C88A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C88B0u;
}
