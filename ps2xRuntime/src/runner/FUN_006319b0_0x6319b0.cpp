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

// Function: FUN_006319b0
// Address: 0x6319b0 - 0x631c50
void FUN_006319b0_0x6319b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006319b0_0x6319b0");
#endif

    switch (ctx->pc) {
        case 0x6319f8u: goto label_6319f8;
        case 0x631a04u: goto label_631a04;
        case 0x631a14u: goto label_631a14;
        case 0x631a28u: goto label_631a28;
        case 0x631a50u: goto label_631a50;
        case 0x631a74u: goto label_631a74;
        case 0x631a90u: goto label_631a90;
        case 0x631a9cu: goto label_631a9c;
        case 0x631aacu: goto label_631aac;
        case 0x631abcu: goto label_631abc;
        case 0x631ae8u: goto label_631ae8;
        case 0x631af8u: goto label_631af8;
        case 0x631b00u: goto label_631b00;
        case 0x631b14u: goto label_631b14;
        case 0x631b24u: goto label_631b24;
        case 0x631b2cu: goto label_631b2c;
        case 0x631b38u: goto label_631b38;
        case 0x631b6cu: goto label_631b6c;
        case 0x631b7cu: goto label_631b7c;
        case 0x631bf8u: goto label_631bf8;
        case 0x631c00u: goto label_631c00;
        case 0x631c08u: goto label_631c08;
        case 0x631c10u: goto label_631c10;
        case 0x631c18u: goto label_631c18;
        case 0x631c28u: goto label_631c28;
        default: break;
    }

    ctx->pc = 0x6319b0u;

    // 0x6319b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6319b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6319b4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6319b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6319b8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6319b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6319bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6319bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6319c0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6319c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6319c4: 0x26300070  addiu       $s0, $s1, 0x70
    ctx->pc = 0x6319c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
    // 0x6319c8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6319c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6319cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6319ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6319d0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6319d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6319d4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6319d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6319d8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6319d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6319dc: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x6319dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6319e0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x6319e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x6319e4: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x6319e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6319e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6319e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6319ec: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x6319ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6319f0: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x6319f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
    // 0x6319f4: 0x0  nop
    ctx->pc = 0x6319f4u;
    // NOP
label_6319f8:
    // 0x6319f8: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x6319f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x6319fc: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x6319FCu;
    SET_GPR_U32(ctx, 31, 0x631A04u);
    ctx->pc = 0x631A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6319FCu;
    // 0x631a00: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x6319FCu, 0x631A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631A04u;
label_631a04:
    // 0x631a04: 0x1455001c  bne         $v0, $s5, . + 4 + (0x1C << 2)
    ctx->pc = 0x631A04u;
    {
        const bool branch_taken_0x631a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x631A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631A04u;
        // 0x631a08: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631a04) {
            ctx->pc = 0x631A78u;
            goto label_631a78;
        }
    }
    ctx->pc = 0x631A0Cu;
    // 0x631a0c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x631A0Cu;
    SET_GPR_U32(ctx, 31, 0x631A14u);
    ctx->pc = 0x631A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631A0Cu;
    // 0x631a10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x631A0Cu, 0x631A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631A14u;
label_631a14:
    // 0x631a14: 0x50540011  beql        $v0, $s4, . + 4 + (0x11 << 2)
    ctx->pc = 0x631A14u;
    {
        const bool branch_taken_0x631a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x631a14) {
            ctx->pc = 0x631A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631A14u;
            // 0x631a18: 0xae130000  sw          $s3, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631A5Cu;
            goto label_631a5c;
        }
    }
    ctx->pc = 0x631A1Cu;
    // 0x631a1c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x631a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x631a20: 0xc13f61c  jal         func_4FD870
    ctx->pc = 0x631A20u;
    SET_GPR_U32(ctx, 31, 0x631A28u);
    ctx->pc = 0x631A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631A20u;
    // 0x631a24: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD870u, 0x631A20u, 0x631A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631A28u;
label_631a28:
    // 0x631a28: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x631A28u;
    {
        const bool branch_taken_0x631a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x631A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631A28u;
        // 0x631a2c: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631a28) {
            ctx->pc = 0x631A40u;
            goto label_631a40;
        }
    }
    ctx->pc = 0x631A30u;
    // 0x631a30: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x631a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x631a34: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x631a34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x631a38: 0x50720008  beql        $v1, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x631A38u;
    {
        const bool branch_taken_0x631a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x631a38) {
            ctx->pc = 0x631A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631A38u;
            // 0x631a3c: 0xae130000  sw          $s3, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631A5Cu;
            goto label_631a5c;
        }
    }
    ctx->pc = 0x631A40u;
label_631a40:
    // 0x631a40: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x631A40u;
    {
        const bool branch_taken_0x631a40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x631a40) {
            ctx->pc = 0x631A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631A40u;
            // 0x631a44: 0x92220036  lbu         $v0, 0x36($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631A60u;
            goto label_631a60;
        }
    }
    ctx->pc = 0x631A48u;
    // 0x631a48: 0xc18cd60  jal         func_633580
    ctx->pc = 0x631A48u;
    SET_GPR_U32(ctx, 31, 0x631A50u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x631A48u, 0x631A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631A50u;
label_631a50:
    // 0x631a50: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x631A50u;
    {
        const bool branch_taken_0x631a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x631a50) {
            ctx->pc = 0x631A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631A50u;
            // 0x631a54: 0x92220036  lbu         $v0, 0x36($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631A60u;
            goto label_631a60;
        }
    }
    ctx->pc = 0x631A58u;
    // 0x631a58: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x631a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
label_631a5c:
    // 0x631a5c: 0x92220036  lbu         $v0, 0x36($s1)
    ctx->pc = 0x631a5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
label_631a60:
    // 0x631a60: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x631A60u;
    {
        const bool branch_taken_0x631a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x631a60) {
            ctx->pc = 0x631A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631A60u;
            // 0x631a64: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631A7Cu;
            goto label_631a7c;
        }
    }
    ctx->pc = 0x631A68u;
    // 0x631a68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x631a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631a6c: 0xc18c33e  jal         func_630CF8
    ctx->pc = 0x631A6Cu;
    SET_GPR_U32(ctx, 31, 0x631A74u);
    ctx->pc = 0x631A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631A6Cu;
    // 0x631a70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630CF8u, 0x631A6Cu, 0x631A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631A74u;
label_631a74:
    // 0x631a74: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x631a74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_631a78:
    // 0x631a78: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x631a78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_631a7c:
    // 0x631a7c: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x631a7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x631a80: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x631A80u;
    {
        const bool branch_taken_0x631a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x631A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631A80u;
        // 0x631a84: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631a80) {
            ctx->pc = 0x6319F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6319f8;
        }
    }
    ctx->pc = 0x631A88u;
    // 0x631a88: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x631A88u;
    SET_GPR_U32(ctx, 31, 0x631A90u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x631A88u, 0x631A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631A90u;
label_631a90:
    // 0x631a90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x631a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631a94: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x631A94u;
    SET_GPR_U32(ctx, 31, 0x631A9Cu);
    ctx->pc = 0x631A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631A94u;
    // 0x631a98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x631A94u, 0x631A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631A9Cu;
label_631a9c:
    // 0x631a9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x631a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631aa0: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x631aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x631aa4: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x631AA4u;
    SET_GPR_U32(ctx, 31, 0x631AACu);
    ctx->pc = 0x631AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631AA4u;
    // 0x631aa8: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x631AA4u, 0x631AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631AACu;
label_631aac:
    // 0x631aac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x631AACu;
    {
        const bool branch_taken_0x631aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x631AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631AACu;
        // 0x631ab0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631aac) {
            ctx->pc = 0x631AC4u;
            goto label_631ac4;
        }
    }
    ctx->pc = 0x631AB4u;
    // 0x631ab4: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x631AB4u;
    SET_GPR_U32(ctx, 31, 0x631ABCu);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x631AB4u, 0x631ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631ABCu;
label_631abc:
    // 0x631abc: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x631ABCu;
    {
        const bool branch_taken_0x631abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x631AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631ABCu;
        // 0x631ac0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631abc) {
            ctx->pc = 0x631B40u;
            goto label_631b40;
        }
    }
    ctx->pc = 0x631AC4u;
label_631ac4:
    // 0x631ac4: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x631AC4u;
    {
        const bool branch_taken_0x631ac4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x631AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631AC4u;
        // 0x631ac8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631ac4) {
            ctx->pc = 0x631AE0u;
            goto label_631ae0;
        }
    }
    ctx->pc = 0x631ACCu;
    // 0x631acc: 0x5602001d  bnel        $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x631ACCu;
    {
        const bool branch_taken_0x631acc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x631acc) {
            ctx->pc = 0x631AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631ACCu;
            // 0x631ad0: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631B44u;
            goto label_631b44;
        }
    }
    ctx->pc = 0x631AD4u;
    // 0x631ad4: 0x92220036  lbu         $v0, 0x36($s1)
    ctx->pc = 0x631ad4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
    // 0x631ad8: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x631AD8u;
    {
        const bool branch_taken_0x631ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x631ad8) {
            ctx->pc = 0x631ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631AD8u;
            // 0x631adc: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631B44u;
            goto label_631b44;
        }
    }
    ctx->pc = 0x631AE0u;
label_631ae0:
    // 0x631ae0: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x631AE0u;
    SET_GPR_U32(ctx, 31, 0x631AE8u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x631AE0u, 0x631AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631AE8u;
label_631ae8:
    // 0x631ae8: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x631AE8u;
    {
        const bool branch_taken_0x631ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x631ae8) {
            ctx->pc = 0x631AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631AE8u;
            // 0x631aec: 0xae360004  sw          $s6, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631B44u;
            goto label_631b44;
        }
    }
    ctx->pc = 0x631AF0u;
    // 0x631af0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x631AF0u;
    SET_GPR_U32(ctx, 31, 0x631AF8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x631AF0u, 0x631AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631AF8u;
label_631af8:
    // 0x631af8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x631AF8u;
    SET_GPR_U32(ctx, 31, 0x631B00u);
    ctx->pc = 0x631AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631AF8u;
    // 0x631afc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x631AF8u, 0x631B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631B00u;
label_631b00:
    // 0x631b00: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x631b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x631b04: 0x5443000f  bnel        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x631B04u;
    {
        const bool branch_taken_0x631b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x631b04) {
            ctx->pc = 0x631B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631B04u;
            // 0x631b08: 0xae360004  sw          $s6, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631B44u;
            goto label_631b44;
        }
    }
    ctx->pc = 0x631B0Cu;
    // 0x631b0c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x631B0Cu;
    SET_GPR_U32(ctx, 31, 0x631B14u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x631B0Cu, 0x631B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631B14u;
label_631b14:
    // 0x631b14: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x631b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x631b18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x631b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631b1c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x631B1Cu;
    SET_GPR_U32(ctx, 31, 0x631B24u);
    ctx->pc = 0x631B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631B1Cu;
    // 0x631b20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x631B1Cu, 0x631B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631B24u;
label_631b24:
    // 0x631b24: 0xc154a1c  jal         func_552870
    ctx->pc = 0x631B24u;
    SET_GPR_U32(ctx, 31, 0x631B2Cu);
    ctx->pc = 0x631B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631B24u;
    // 0x631b28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552870u, 0x631B24u, 0x631B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631B2Cu;
label_631b2c:
    // 0x631b2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x631b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631b30: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x631B30u;
    SET_GPR_U32(ctx, 31, 0x631B38u);
    ctx->pc = 0x631B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631B30u;
    // 0x631b34: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x631B30u, 0x631B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631B38u;
label_631b38:
    // 0x631b38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x631B38u;
    {
        const bool branch_taken_0x631b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631B38u;
        // 0x631b3c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631b38) {
            ctx->pc = 0x631B44u;
            goto label_631b44;
        }
    }
    ctx->pc = 0x631B40u;
label_631b40:
    // 0x631b40: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x631b40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_631b44:
    // 0x631b44: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x631b44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x631b48: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x631b48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x631b4c: 0xa230003a  sb          $s0, 0x3A($s1)
    ctx->pc = 0x631b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 58), (uint8_t)GPR_U32(ctx, 16));
    // 0x631b50: 0x2624004c  addiu       $a0, $s1, 0x4C
    ctx->pc = 0x631b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x631b54: 0xae20003c  sw          $zero, 0x3C($s1)
    ctx->pc = 0x631b54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
    // 0x631b58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x631b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631b5c: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x631b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
    // 0x631b60: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x631b60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x631b64: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x631B64u;
    SET_GPR_U32(ctx, 31, 0x631B6Cu);
    ctx->pc = 0x631B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631B64u;
    // 0x631b68: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x631B64u, 0x631B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631B6Cu;
label_631b6c:
    // 0x631b6c: 0x26240060  addiu       $a0, $s1, 0x60
    ctx->pc = 0x631b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    // 0x631b70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x631b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631b74: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x631B74u;
    SET_GPR_U32(ctx, 31, 0x631B7Cu);
    ctx->pc = 0x631B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631B74u;
    // 0x631b78: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x631B74u, 0x631B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631B7Cu;
label_631b7c:
    // 0x631b7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x631b7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x631b80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x631b80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x631b84: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x631b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x631b88: 0x9222003a  lbu         $v0, 0x3A($s1)
    ctx->pc = 0x631b88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x631b8c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x631b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x631b90: 0xe6200068  swc1        $f0, 0x68($s1)
    ctx->pc = 0x631b90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 104), bits); }
    // 0x631b94: 0xa2220078  sb          $v0, 0x78($s1)
    ctx->pc = 0x631b94u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 120), (uint8_t)GPR_U32(ctx, 2));
    // 0x631b98: 0xa223007b  sb          $v1, 0x7B($s1)
    ctx->pc = 0x631b98u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 123), (uint8_t)GPR_U32(ctx, 3));
    // 0x631b9c: 0xa2300039  sb          $s0, 0x39($s1)
    ctx->pc = 0x631b9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 57), (uint8_t)GPR_U32(ctx, 16));
    // 0x631ba0: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x631ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x631ba4: 0xa2200086  sb          $zero, 0x86($s1)
    ctx->pc = 0x631ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 134), (uint8_t)GPR_U32(ctx, 0));
    // 0x631ba8: 0xa2200087  sb          $zero, 0x87($s1)
    ctx->pc = 0x631ba8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 135), (uint8_t)GPR_U32(ctx, 0));
    // 0x631bac: 0xa2200089  sb          $zero, 0x89($s1)
    ctx->pc = 0x631bacu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 137), (uint8_t)GPR_U32(ctx, 0));
    // 0x631bb0: 0xa220008a  sb          $zero, 0x8A($s1)
    ctx->pc = 0x631bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 138), (uint8_t)GPR_U32(ctx, 0));
    // 0x631bb4: 0xa220008b  sb          $zero, 0x8B($s1)
    ctx->pc = 0x631bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 139), (uint8_t)GPR_U32(ctx, 0));
    // 0x631bb8: 0xa220008c  sb          $zero, 0x8C($s1)
    ctx->pc = 0x631bb8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 140), (uint8_t)GPR_U32(ctx, 0));
    // 0x631bbc: 0xa2200088  sb          $zero, 0x88($s1)
    ctx->pc = 0x631bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 136), (uint8_t)GPR_U32(ctx, 0));
    // 0x631bc0: 0xa220006c  sb          $zero, 0x6C($s1)
    ctx->pc = 0x631bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 108), (uint8_t)GPR_U32(ctx, 0));
    // 0x631bc4: 0xa2200079  sb          $zero, 0x79($s1)
    ctx->pc = 0x631bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 121), (uint8_t)GPR_U32(ctx, 0));
    // 0x631bc8: 0xa223007a  sb          $v1, 0x7A($s1)
    ctx->pc = 0x631bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 122), (uint8_t)GPR_U32(ctx, 3));
    // 0x631bcc: 0xae20007c  sw          $zero, 0x7C($s1)
    ctx->pc = 0x631bccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 0));
    // 0x631bd0: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x631bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
    // 0x631bd4: 0xa2200085  sb          $zero, 0x85($s1)
    ctx->pc = 0x631bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 133), (uint8_t)GPR_U32(ctx, 0));
    // 0x631bd8: 0xa230006d  sb          $s0, 0x6D($s1)
    ctx->pc = 0x631bd8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 109), (uint8_t)GPR_U32(ctx, 16));
    // 0x631bdc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x631BDCu;
    {
        const bool branch_taken_0x631bdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x631BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631BDCu;
        // 0x631be0: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631bdc) {
            ctx->pc = 0x631BECu;
            goto label_631bec;
        }
    }
    ctx->pc = 0x631BE4u;
    // 0x631be4: 0x94820ba0  lhu         $v0, 0xBA0($a0)
    ctx->pc = 0x631be4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2976)));
    // 0x631be8: 0xa6220024  sh          $v0, 0x24($s1)
    ctx->pc = 0x631be8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 36), (uint16_t)GPR_U32(ctx, 2));
label_631bec:
    // 0x631bec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x631becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631bf0: 0xc18bf36  jal         func_62FCD8
    ctx->pc = 0x631BF0u;
    SET_GPR_U32(ctx, 31, 0x631BF8u);
    ctx->pc = 0x631BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631BF0u;
    // 0x631bf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FCD8u, 0x631BF0u, 0x631BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631BF8u;
label_631bf8:
    // 0x631bf8: 0xc18c00a  jal         func_630028
    ctx->pc = 0x631BF8u;
    SET_GPR_U32(ctx, 31, 0x631C00u);
    ctx->pc = 0x631BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631BF8u;
    // 0x631bfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630028u, 0x631BF8u, 0x631C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631C00u;
label_631c00:
    // 0x631c00: 0xc18c856  jal         func_632158
    ctx->pc = 0x631C00u;
    SET_GPR_U32(ctx, 31, 0x631C08u);
    ctx->pc = 0x631C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631C00u;
    // 0x631c04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632158u, 0x631C00u, 0x631C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631C08u;
label_631c08:
    // 0x631c08: 0xc18ca6a  jal         func_6329A8
    ctx->pc = 0x631C08u;
    SET_GPR_U32(ctx, 31, 0x631C10u);
    ctx->pc = 0x631C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631C08u;
    // 0x631c0c: 0x8f849e74  lw          $a0, -0x618C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942324)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6329A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6329A8u, 0x631C08u, 0x631C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631C10u;
label_631c10:
    // 0x631c10: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x631C10u;
    SET_GPR_U32(ctx, 31, 0x631C18u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x631C10u, 0x631C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631C18u;
label_631c18:
    // 0x631c18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x631C18u;
    {
        const bool branch_taken_0x631c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x631C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631C18u;
        // 0x631c1c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631c18) {
            ctx->pc = 0x631C2Cu;
            goto label_631c2c;
        }
    }
    ctx->pc = 0x631C20u;
    // 0x631c20: 0xc18c260  jal         func_630980
    ctx->pc = 0x631C20u;
    SET_GPR_U32(ctx, 31, 0x631C28u);
    ctx->pc = 0x631C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631C20u;
    // 0x631c24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630980u, 0x631C20u, 0x631C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631C28u;
label_631c28:
    // 0x631c28: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x631c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_631c2c:
    // 0x631c2c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x631c2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x631c30: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x631c30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x631c34: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x631c34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x631c38: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x631c38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x631c3c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x631c3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x631c40: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x631c40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x631c44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x631c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x631c48: 0x3e00008  jr          $ra
    ctx->pc = 0x631C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x631C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631C48u;
        // 0x631c4c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x631C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x631C50u;
}
