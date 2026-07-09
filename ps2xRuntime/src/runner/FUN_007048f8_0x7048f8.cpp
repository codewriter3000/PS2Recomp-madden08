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

// Function: FUN_007048f8
// Address: 0x7048f8 - 0x704bd0
void FUN_007048f8_0x7048f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007048f8_0x7048f8");
#endif

    switch (ctx->pc) {
        case 0x70495cu: goto label_70495c;
        case 0x704968u: goto label_704968;
        case 0x704978u: goto label_704978;
        case 0x7049a0u: goto label_7049a0;
        case 0x7049b0u: goto label_7049b0;
        case 0x7049b8u: goto label_7049b8;
        case 0x7049ccu: goto label_7049cc;
        case 0x7049dcu: goto label_7049dc;
        case 0x704a18u: goto label_704a18;
        case 0x704a34u: goto label_704a34;
        case 0x704a44u: goto label_704a44;
        case 0x704a58u: goto label_704a58;
        case 0x704a70u: goto label_704a70;
        case 0x704a80u: goto label_704a80;
        case 0x704a8cu: goto label_704a8c;
        case 0x704a9cu: goto label_704a9c;
        case 0x704ac4u: goto label_704ac4;
        case 0x704ad4u: goto label_704ad4;
        case 0x704adcu: goto label_704adc;
        case 0x704af0u: goto label_704af0;
        case 0x704b00u: goto label_704b00;
        case 0x704b44u: goto label_704b44;
        case 0x704b60u: goto label_704b60;
        case 0x704b70u: goto label_704b70;
        case 0x704b80u: goto label_704b80;
        case 0x704b90u: goto label_704b90;
        case 0x704ba0u: goto label_704ba0;
        case 0x704bb0u: goto label_704bb0;
        default: break;
    }

    ctx->pc = 0x7048f8u;

    // 0x7048f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7048f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7048fc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7048fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x704900: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x704900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x704904: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x704904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704908: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x704908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x70490c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x70490cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704910: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x704910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x704914: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x704914u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704918: 0x2e22000c  sltiu       $v0, $s1, 0xC
    ctx->pc = 0x704918u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x70491c: 0x10400089  beqz        $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x70491Cu;
    {
        const bool branch_taken_0x70491c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x704920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70491Cu;
        // 0x704920: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70491c) {
            ctx->pc = 0x704B44u;
            goto label_704b44;
        }
    }
    ctx->pc = 0x704924u;
    // 0x704924: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x704924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x704928: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x704928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x70492c: 0x24423bb0  addiu       $v0, $v0, 0x3BB0
    ctx->pc = 0x70492cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15280));
    // 0x704930: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x704930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x704934: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x704934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x704938: 0x800008  jr          $a0
    ctx->pc = 0x704938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x704940u: goto label_704940;
            case 0x704948u: goto label_704948;
            case 0x704954u: goto label_704954;
            case 0x704980u: goto label_704980;
            case 0x7049D4u: goto label_7049d4;
            case 0x704A60u: goto label_704a60;
            case 0x704A78u: goto label_704a78;
            case 0x704AA4u: goto label_704aa4;
            case 0x704AF8u: goto label_704af8;
            case 0x704B44u: goto label_704b44;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x704938u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x704940u;
label_704940:
    // 0x704940: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x704940u;
    {
        const bool branch_taken_0x704940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704940u;
        // 0x704944: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704940) {
            ctx->pc = 0x704A68u;
            goto label_704a68;
        }
    }
    ctx->pc = 0x704948u;
label_704948:
    // 0x704948: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x704948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70494c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x70494Cu;
    {
        const bool branch_taken_0x70494c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70494Cu;
        // 0x704950: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70494c) {
            ctx->pc = 0x704A68u;
            goto label_704a68;
        }
    }
    ctx->pc = 0x704954u;
label_704954:
    // 0x704954: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x704954u;
    SET_GPR_U32(ctx, 31, 0x70495Cu);
    ctx->pc = 0x704958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704954u;
    // 0x704958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x704954u, 0x70495Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70495Cu;
label_70495c:
    // 0x70495c: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x70495cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x704960: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x704960u;
    SET_GPR_U32(ctx, 31, 0x704968u);
    ctx->pc = 0x704964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704960u;
    // 0x704964: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x704960u, 0x704968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704968u;
label_704968:
    // 0x704968: 0x50400077  beql        $v0, $zero, . + 4 + (0x77 << 2)
    ctx->pc = 0x704968u;
    {
        const bool branch_taken_0x704968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x704968) {
            ctx->pc = 0x70496Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x704968u;
            // 0x70496c: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x704B48u;
            goto label_704b48;
        }
    }
    ctx->pc = 0x704970u;
    // 0x704970: 0xc1c1004  jal         func_704010
    ctx->pc = 0x704970u;
    SET_GPR_U32(ctx, 31, 0x704978u);
    ctx->pc = 0x704974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704970u;
    // 0x704974: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704010u, 0x704970u, 0x704978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704978u;
label_704978:
    // 0x704978: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x704978u;
    {
        const bool branch_taken_0x704978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704978u;
        // 0x70497c: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704978) {
            ctx->pc = 0x704B48u;
            goto label_704b48;
        }
    }
    ctx->pc = 0x704980u;
label_704980:
    // 0x704980: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x704980u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x704984: 0x8f82c89c  lw          $v0, -0x3764($gp)
    ctx->pc = 0x704984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953116)));
    // 0x704988: 0x2442ffd3  addiu       $v0, $v0, -0x2D
    ctx->pc = 0x704988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967251));
    // 0x70498c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x70498cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x704990: 0x5440006d  bnel        $v0, $zero, . + 4 + (0x6D << 2)
    ctx->pc = 0x704990u;
    {
        const bool branch_taken_0x704990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x704990) {
            ctx->pc = 0x704994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x704990u;
            // 0x704994: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x704B48u;
            goto label_704b48;
        }
    }
    ctx->pc = 0x704998u;
    // 0x704998: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x704998u;
    SET_GPR_U32(ctx, 31, 0x7049A0u);
    ctx->pc = 0x70499Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704998u;
    // 0x70499c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x704998u, 0x7049A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7049A0u;
label_7049a0:
    // 0x7049a0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7049A0u;
    {
        const bool branch_taken_0x7049a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7049A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7049A0u;
        // 0x7049a4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7049a0) {
            ctx->pc = 0x7049BCu;
            goto label_7049bc;
        }
    }
    ctx->pc = 0x7049A8u;
    // 0x7049a8: 0xc1c0f58  jal         func_703D60
    ctx->pc = 0x7049A8u;
    SET_GPR_U32(ctx, 31, 0x7049B0u);
    ctx->pc = 0x7049ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7049A8u;
    // 0x7049ac: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703D60u, 0x7049A8u, 0x7049B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7049B0u;
label_7049b0:
    // 0x7049b0: 0xc1f2c2a  jal         func_7CB0A8
    ctx->pc = 0x7049B0u;
    SET_GPR_U32(ctx, 31, 0x7049B8u);
    ctx->pc = 0x7CB0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB0A8u, 0x7049B0u, 0x7049B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7049B8u;
label_7049b8:
    // 0x7049b8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x7049b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_7049bc:
    // 0x7049bc: 0x50400062  beql        $v0, $zero, . + 4 + (0x62 << 2)
    ctx->pc = 0x7049BCu;
    {
        const bool branch_taken_0x7049bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7049bc) {
            ctx->pc = 0x7049C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7049BCu;
            // 0x7049c0: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x704B48u;
            goto label_704b48;
        }
    }
    ctx->pc = 0x7049C4u;
    // 0x7049c4: 0xc1c0f58  jal         func_703D60
    ctx->pc = 0x7049C4u;
    SET_GPR_U32(ctx, 31, 0x7049CCu);
    ctx->pc = 0x7049C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7049C4u;
    // 0x7049c8: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703D60u, 0x7049C4u, 0x7049CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7049CCu;
label_7049cc:
    // 0x7049cc: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x7049CCu;
    {
        const bool branch_taken_0x7049cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7049D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7049CCu;
        // 0x7049d0: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7049cc) {
            ctx->pc = 0x704B48u;
            goto label_704b48;
        }
    }
    ctx->pc = 0x7049D4u;
label_7049d4:
    // 0x7049d4: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x7049D4u;
    SET_GPR_U32(ctx, 31, 0x7049DCu);
    ctx->pc = 0x7049D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7049D4u;
    // 0x7049d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x7049D4u, 0x7049DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7049DCu;
label_7049dc:
    // 0x7049dc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x7049dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7049e0: 0x10600074  beqz        $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x7049E0u;
    {
        const bool branch_taken_0x7049e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7049E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7049E0u;
        // 0x7049e4: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7049e0) {
            ctx->pc = 0x704BB4u;
            goto label_704bb4;
        }
    }
    ctx->pc = 0x7049E8u;
    // 0x7049e8: 0x8f82c89c  lw          $v0, -0x3764($gp)
    ctx->pc = 0x7049e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953116)));
    // 0x7049ec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7049ECu;
    {
        const bool branch_taken_0x7049ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7049F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7049ECu;
        // 0x7049f0: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7049ec) {
            ctx->pc = 0x704A10u;
            goto label_704a10;
        }
    }
    ctx->pc = 0x7049F4u;
    // 0x7049f4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7049F4u;
    {
        const bool branch_taken_0x7049f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7049f4) {
            ctx->pc = 0x704A10u;
            goto label_704a10;
        }
    }
    ctx->pc = 0x7049FCu;
    // 0x7049fc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7049fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x704a00: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x704A00u;
    {
        const bool branch_taken_0x704a00 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x704A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704A00u;
        // 0x704a04: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704a00) {
            ctx->pc = 0x704A10u;
            goto label_704a10;
        }
    }
    ctx->pc = 0x704A08u;
    // 0x704a08: 0xaf82c89c  sw          $v0, -0x3764($gp)
    ctx->pc = 0x704a08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953116), GPR_U32(ctx, 2));
    // 0x704a0c: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x704a0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_704a10:
    // 0x704a10: 0xc1c24a6  jal         func_709298
    ctx->pc = 0x704A10u;
    SET_GPR_U32(ctx, 31, 0x704A18u);
    ctx->pc = 0x704A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704A10u;
    // 0x704a14: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709298u, 0x704A10u, 0x704A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704A18u;
label_704a18:
    // 0x704a18: 0x8f82c89c  lw          $v0, -0x3764($gp)
    ctx->pc = 0x704a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953116)));
    // 0x704a1c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x704A1Cu;
    {
        const bool branch_taken_0x704a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x704A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704A1Cu;
        // 0x704a20: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704a1c) {
            ctx->pc = 0x704A3Cu;
            goto label_704a3c;
        }
    }
    ctx->pc = 0x704A24u;
    // 0x704a24: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x704a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x704a28: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x704a28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x704a2c: 0xc1c2092  jal         func_708248
    ctx->pc = 0x704A2Cu;
    SET_GPR_U32(ctx, 31, 0x704A34u);
    ctx->pc = 0x704A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704A2Cu;
    // 0x704a30: 0x8c468450  lw          $a2, -0x7BB0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294935632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708248u, 0x704A2Cu, 0x704A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704A34u;
label_704a34:
    // 0x704a34: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x704A34u;
    {
        const bool branch_taken_0x704a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704A34u;
        // 0x704a38: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704a34) {
            ctx->pc = 0x704A48u;
            goto label_704a48;
        }
    }
    ctx->pc = 0x704A3Cu;
label_704a3c:
    // 0x704a3c: 0xc1c21f6  jal         func_7087D8
    ctx->pc = 0x704A3Cu;
    SET_GPR_U32(ctx, 31, 0x704A44u);
    ctx->pc = 0x704A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704A3Cu;
    // 0x704a40: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7087D8u, 0x704A3Cu, 0x704A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704A44u;
label_704a44:
    // 0x704a44: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x704a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_704a48:
    // 0x704a48: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x704a48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704a4c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x704a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x704a50: 0xc1c111c  jal         func_704470
    ctx->pc = 0x704A50u;
    SET_GPR_U32(ctx, 31, 0x704A58u);
    ctx->pc = 0x704A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704A50u;
    // 0x704a54: 0x92460000  lbu         $a2, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704470u, 0x704A50u, 0x704A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704A58u;
label_704a58:
    // 0x704a58: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x704A58u;
    {
        const bool branch_taken_0x704a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704A58u;
        // 0x704a5c: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704a58) {
            ctx->pc = 0x704B48u;
            goto label_704b48;
        }
    }
    ctx->pc = 0x704A60u;
label_704a60:
    // 0x704a60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x704a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704a64: 0x24110009  addiu       $s1, $zero, 0x9
    ctx->pc = 0x704a64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_704a68:
    // 0x704a68: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x704A68u;
    SET_GPR_U32(ctx, 31, 0x704A70u);
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x704A68u, 0x704A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704A70u;
label_704a70:
    // 0x704a70: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x704A70u;
    {
        const bool branch_taken_0x704a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704A70u;
        // 0x704a74: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704a70) {
            ctx->pc = 0x704B44u;
            goto label_704b44;
        }
    }
    ctx->pc = 0x704A78u;
label_704a78:
    // 0x704a78: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x704A78u;
    SET_GPR_U32(ctx, 31, 0x704A80u);
    ctx->pc = 0x704A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704A78u;
    // 0x704a7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x704A78u, 0x704A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704A80u;
label_704a80:
    // 0x704a80: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x704a80u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x704a84: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x704A84u;
    SET_GPR_U32(ctx, 31, 0x704A8Cu);
    ctx->pc = 0x704A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704A84u;
    // 0x704a88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x704A84u, 0x704A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704A8Cu;
label_704a8c:
    // 0x704a8c: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x704A8Cu;
    {
        const bool branch_taken_0x704a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x704a8c) {
            ctx->pc = 0x704A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x704A8Cu;
            // 0x704a90: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x704B48u;
            goto label_704b48;
        }
    }
    ctx->pc = 0x704A94u;
    // 0x704a94: 0xc1c108a  jal         func_704228
    ctx->pc = 0x704A94u;
    SET_GPR_U32(ctx, 31, 0x704A9Cu);
    ctx->pc = 0x704A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704A94u;
    // 0x704a98: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704228u, 0x704A94u, 0x704A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704A9Cu;
label_704a9c:
    // 0x704a9c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x704A9Cu;
    {
        const bool branch_taken_0x704a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704A9Cu;
        // 0x704aa0: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704a9c) {
            ctx->pc = 0x704B48u;
            goto label_704b48;
        }
    }
    ctx->pc = 0x704AA4u;
label_704aa4:
    // 0x704aa4: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x704aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x704aa8: 0x8f82c89c  lw          $v0, -0x3764($gp)
    ctx->pc = 0x704aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953116)));
    // 0x704aac: 0x2442ffd3  addiu       $v0, $v0, -0x2D
    ctx->pc = 0x704aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967251));
    // 0x704ab0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x704ab0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x704ab4: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x704AB4u;
    {
        const bool branch_taken_0x704ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x704ab4) {
            ctx->pc = 0x704AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x704AB4u;
            // 0x704ab8: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x704B48u;
            goto label_704b48;
        }
    }
    ctx->pc = 0x704ABCu;
    // 0x704abc: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x704ABCu;
    SET_GPR_U32(ctx, 31, 0x704AC4u);
    ctx->pc = 0x704AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704ABCu;
    // 0x704ac0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x704ABCu, 0x704AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704AC4u;
label_704ac4:
    // 0x704ac4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x704AC4u;
    {
        const bool branch_taken_0x704ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x704AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704AC4u;
        // 0x704ac8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704ac4) {
            ctx->pc = 0x704AE0u;
            goto label_704ae0;
        }
    }
    ctx->pc = 0x704ACCu;
    // 0x704acc: 0xc1c0f58  jal         func_703D60
    ctx->pc = 0x704ACCu;
    SET_GPR_U32(ctx, 31, 0x704AD4u);
    ctx->pc = 0x704AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704ACCu;
    // 0x704ad0: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703D60u, 0x704ACCu, 0x704AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704AD4u;
label_704ad4:
    // 0x704ad4: 0xc1f2c2a  jal         func_7CB0A8
    ctx->pc = 0x704AD4u;
    SET_GPR_U32(ctx, 31, 0x704ADCu);
    ctx->pc = 0x7CB0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB0A8u, 0x704AD4u, 0x704ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704ADCu;
label_704adc:
    // 0x704adc: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x704adcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_704ae0:
    // 0x704ae0: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x704AE0u;
    {
        const bool branch_taken_0x704ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x704ae0) {
            ctx->pc = 0x704AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x704AE0u;
            // 0x704ae4: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x704B48u;
            goto label_704b48;
        }
    }
    ctx->pc = 0x704AE8u;
    // 0x704ae8: 0xc1c0f58  jal         func_703D60
    ctx->pc = 0x704AE8u;
    SET_GPR_U32(ctx, 31, 0x704AF0u);
    ctx->pc = 0x704AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704AE8u;
    // 0x704aec: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703D60u, 0x704AE8u, 0x704AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704AF0u;
label_704af0:
    // 0x704af0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x704AF0u;
    {
        const bool branch_taken_0x704af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704AF0u;
        // 0x704af4: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704af0) {
            ctx->pc = 0x704B48u;
            goto label_704b48;
        }
    }
    ctx->pc = 0x704AF8u;
label_704af8:
    // 0x704af8: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x704AF8u;
    SET_GPR_U32(ctx, 31, 0x704B00u);
    ctx->pc = 0x704AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704AF8u;
    // 0x704afc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x704AF8u, 0x704B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704B00u;
label_704b00:
    // 0x704b00: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x704b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x704b04: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x704B04u;
    {
        const bool branch_taken_0x704b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x704B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704B04u;
        // 0x704b08: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704b04) {
            ctx->pc = 0x704BB4u;
            goto label_704bb4;
        }
    }
    ctx->pc = 0x704B0Cu;
    // 0x704b0c: 0x8f82c89c  lw          $v0, -0x3764($gp)
    ctx->pc = 0x704b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953116)));
    // 0x704b10: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x704B10u;
    {
        const bool branch_taken_0x704b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x704B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704B10u;
        // 0x704b14: 0x8f84c89c  lw          $a0, -0x3764($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704b10) {
            ctx->pc = 0x704B38u;
            goto label_704b38;
        }
    }
    ctx->pc = 0x704B18u;
    // 0x704b18: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x704B18u;
    {
        const bool branch_taken_0x704b18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x704B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704B18u;
        // 0x704b1c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704b18) {
            ctx->pc = 0x704B3Cu;
            goto label_704b3c;
        }
    }
    ctx->pc = 0x704B20u;
    // 0x704b20: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x704b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x704b24: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x704B24u;
    {
        const bool branch_taken_0x704b24 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x704b24) {
            ctx->pc = 0x704B3Cu;
            goto label_704b3c;
        }
    }
    ctx->pc = 0x704B2Cu;
    // 0x704b2c: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x704b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x704b30: 0xaf82c89c  sw          $v0, -0x3764($gp)
    ctx->pc = 0x704b30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953116), GPR_U32(ctx, 2));
    // 0x704b34: 0x8f84c89c  lw          $a0, -0x3764($gp)
    ctx->pc = 0x704b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953116)));
label_704b38:
    // 0x704b38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x704b38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_704b3c:
    // 0x704b3c: 0xc1c111e  jal         func_704478
    ctx->pc = 0x704B3Cu;
    SET_GPR_U32(ctx, 31, 0x704B44u);
    ctx->pc = 0x704B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704B3Cu;
    // 0x704b40: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704478u, 0x704B3Cu, 0x704B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704B44u;
label_704b44:
    // 0x704b44: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x704b44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_704b48:
    // 0x704b48: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x704B48u;
    {
        const bool branch_taken_0x704b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x704B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704B48u;
        // 0x704b4c: 0x9382c8a8  lbu         $v0, -0x3758($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704b48) {
            ctx->pc = 0x704BB4u;
            goto label_704bb4;
        }
    }
    ctx->pc = 0x704B50u;
    // 0x704b50: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x704B50u;
    {
        const bool branch_taken_0x704b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x704B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704B50u;
        // 0x704b54: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704b50) {
            ctx->pc = 0x704BB8u;
            goto label_704bb8;
        }
    }
    ctx->pc = 0x704B58u;
    // 0x704b58: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x704B58u;
    SET_GPR_U32(ctx, 31, 0x704B60u);
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x704B58u, 0x704B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704B60u;
label_704b60:
    // 0x704b60: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x704B60u;
    {
        const bool branch_taken_0x704b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x704b60) {
            ctx->pc = 0x704B88u;
            goto label_704b88;
        }
    }
    ctx->pc = 0x704B68u;
    // 0x704b68: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x704B68u;
    SET_GPR_U32(ctx, 31, 0x704B70u);
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x704B68u, 0x704B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704B70u;
label_704b70:
    // 0x704b70: 0x3c050071  lui         $a1, 0x71
    ctx->pc = 0x704b70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)113 << 16));
    // 0x704b74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x704b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704b78: 0xc1fd222  jal         func_7F4888
    ctx->pc = 0x704B78u;
    SET_GPR_U32(ctx, 31, 0x704B80u);
    ctx->pc = 0x704B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704B78u;
    // 0x704b7c: 0x24a597c8  addiu       $a1, $a1, -0x6838 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x704B78u, 0x704B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704B80u;
label_704b80:
    // 0x704b80: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x704B80u;
    {
        const bool branch_taken_0x704b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704B80u;
        // 0x704b84: 0xa380c8a8  sb          $zero, -0x3758($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953128), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704b80) {
            ctx->pc = 0x704BB4u;
            goto label_704bb4;
        }
    }
    ctx->pc = 0x704B88u;
label_704b88:
    // 0x704b88: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x704B88u;
    SET_GPR_U32(ctx, 31, 0x704B90u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x704B88u, 0x704B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704B90u;
label_704b90:
    // 0x704b90: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x704B90u;
    {
        const bool branch_taken_0x704b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x704b90) {
            ctx->pc = 0x704B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x704B90u;
            // 0x704b94: 0xa380c8a8  sb          $zero, -0x3758($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294953128), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x704BB4u;
            goto label_704bb4;
        }
    }
    ctx->pc = 0x704B98u;
    // 0x704b98: 0xc0b4eec  jal         func_2D3BB0
    ctx->pc = 0x704B98u;
    SET_GPR_U32(ctx, 31, 0x704BA0u);
    ctx->pc = 0x2D3BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3BB0u, 0x704B98u, 0x704BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704BA0u;
label_704ba0:
    // 0x704ba0: 0x3c050071  lui         $a1, 0x71
    ctx->pc = 0x704ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)113 << 16));
    // 0x704ba4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x704ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704ba8: 0xc1fd222  jal         func_7F4888
    ctx->pc = 0x704BA8u;
    SET_GPR_U32(ctx, 31, 0x704BB0u);
    ctx->pc = 0x704BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704BA8u;
    // 0x704bac: 0x24a597c8  addiu       $a1, $a1, -0x6838 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x704BA8u, 0x704BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704BB0u;
label_704bb0:
    // 0x704bb0: 0xa380c8a8  sb          $zero, -0x3758($gp)
    ctx->pc = 0x704bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953128), (uint8_t)GPR_U32(ctx, 0));
label_704bb4:
    // 0x704bb4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x704bb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_704bb8:
    // 0x704bb8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x704bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x704bbc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x704bbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x704bc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x704bc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x704bc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x704bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x704bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x704BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x704BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704BC8u;
        // 0x704bcc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x704BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x704BD0u;
}
