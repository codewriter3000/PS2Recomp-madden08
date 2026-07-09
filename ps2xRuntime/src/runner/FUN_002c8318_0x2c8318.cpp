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

// Function: FUN_002c8318
// Address: 0x2c8318 - 0x2c8450
void FUN_002c8318_0x2c8318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c8318_0x2c8318");
#endif

    switch (ctx->pc) {
        case 0x2c8348u: goto label_2c8348;
        case 0x2c8380u: goto label_2c8380;
        case 0x2c8390u: goto label_2c8390;
        case 0x2c83a4u: goto label_2c83a4;
        case 0x2c83acu: goto label_2c83ac;
        case 0x2c83b8u: goto label_2c83b8;
        case 0x2c83c0u: goto label_2c83c0;
        case 0x2c83d0u: goto label_2c83d0;
        case 0x2c8408u: goto label_2c8408;
        case 0x2c8420u: goto label_2c8420;
        case 0x2c8430u: goto label_2c8430;
        default: break;
    }

    ctx->pc = 0x2c8318u;

    // 0x2c8318: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c8318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c831c: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x2c831cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2c8320: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c8320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c8324: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c8324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c8328: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c8328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c832c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c832cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c8330: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2c8330u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8334: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2c8334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8338: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c8338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c833c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2c833cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2c8340: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2C8340u;
    SET_GPR_U32(ctx, 31, 0x2C8348u);
    ctx->pc = 0x2C8344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8340u;
    // 0x2c8344: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2C8340u, 0x2C8348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8348u;
label_2c8348:
    // 0x2c8348: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x2c8348u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c834c: 0x2e02000c  sltiu       $v0, $s0, 0xC
    ctx->pc = 0x2c834cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2c8350: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x2C8350u;
    {
        const bool branch_taken_0x2c8350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8350u;
        // 0x2c8354: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8350) {
            ctx->pc = 0x2C8434u;
            goto label_2c8434;
        }
    }
    ctx->pc = 0x2C8358u;
    // 0x2c8358: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2c8358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2c835c: 0x24426080  addiu       $v0, $v0, 0x6080
    ctx->pc = 0x2c835cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24704));
    // 0x2c8360: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c8360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c8364: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2c8364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c8368: 0x800008  jr          $a0
    ctx->pc = 0x2C8368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C8370u: goto label_2c8370;
            case 0x2C8378u: goto label_2c8378;
            case 0x2C83D8u: goto label_2c83d8;
            case 0x2C8434u: goto label_2c8434;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8368u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C8370u;
label_2c8370:
    // 0x2c8370: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2C8370u;
    {
        const bool branch_taken_0x2c8370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8370u;
        // 0x2c8374: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8370) {
            ctx->pc = 0x2C8434u;
            goto label_2c8434;
        }
    }
    ctx->pc = 0x2C8378u;
label_2c8378:
    // 0x2c8378: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x2C8378u;
    SET_GPR_U32(ctx, 31, 0x2C8380u);
    ctx->pc = 0x2C837Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8378u;
    // 0x2c837c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x2C8378u, 0x2C8380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8380u;
label_2c8380:
    // 0x2c8380: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2C8380u;
    {
        const bool branch_taken_0x2c8380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8380u;
        // 0x2c8384: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8380) {
            ctx->pc = 0x2C8438u;
            goto label_2c8438;
        }
    }
    ctx->pc = 0x2C8388u;
    // 0x2c8388: 0xc0b201e  jal         func_2C8078
    ctx->pc = 0x2C8388u;
    SET_GPR_U32(ctx, 31, 0x2C8390u);
    ctx->pc = 0x2C8078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8078u, 0x2C8388u, 0x2C8390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8390u;
label_2c8390:
    // 0x2c8390: 0x8f820714  lw          $v0, 0x714($gp)
    ctx->pc = 0x2c8390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1812)));
    // 0x2c8394: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C8394u;
    {
        const bool branch_taken_0x2c8394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8394u;
        // 0x2c8398: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8394) {
            ctx->pc = 0x2C83B8u;
            goto label_2c83b8;
        }
    }
    ctx->pc = 0x2C839Cu;
    // 0x2c839c: 0xc1c2510  jal         func_709440
    ctx->pc = 0x2C839Cu;
    SET_GPR_U32(ctx, 31, 0x2C83A4u);
    ctx->pc = 0x2C83A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C839Cu;
    // 0x2c83a0: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x2C839Cu, 0x2C83A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C83A4u;
label_2c83a4:
    // 0x2c83a4: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x2C83A4u;
    SET_GPR_U32(ctx, 31, 0x2C83ACu);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x2C83A4u, 0x2C83ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C83ACu;
label_2c83ac:
    // 0x2c83ac: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2c83acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c83b0: 0xc1c25fe  jal         func_7097F8
    ctx->pc = 0x2C83B0u;
    SET_GPR_U32(ctx, 31, 0x2C83B8u);
    ctx->pc = 0x2C83B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C83B0u;
    // 0x2c83b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x2C83B0u, 0x2C83B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C83B8u;
label_2c83b8:
    // 0x2c83b8: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x2C83B8u;
    SET_GPR_U32(ctx, 31, 0x2C83C0u);
    ctx->pc = 0x2C83BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C83B8u;
    // 0x2c83bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x2C83B8u, 0x2C83C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C83C0u;
label_2c83c0:
    // 0x2c83c0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C83C0u;
    {
        const bool branch_taken_0x2c83c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C83C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C83C0u;
        // 0x2c83c4: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c83c0) {
            ctx->pc = 0x2C8434u;
            goto label_2c8434;
        }
    }
    ctx->pc = 0x2C83C8u;
    // 0x2c83c8: 0xc1f2c2a  jal         func_7CB0A8
    ctx->pc = 0x2C83C8u;
    SET_GPR_U32(ctx, 31, 0x2C83D0u);
    ctx->pc = 0x7CB0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB0A8u, 0x2C83C8u, 0x2C83D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C83D0u;
label_2c83d0:
    // 0x2c83d0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2C83D0u;
    {
        const bool branch_taken_0x2c83d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C83D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C83D0u;
        // 0x2c83d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c83d0) {
            ctx->pc = 0x2C8438u;
            goto label_2c8438;
        }
    }
    ctx->pc = 0x2C83D8u;
label_2c83d8:
    // 0x2c83d8: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x2c83d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c83dc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2C83DCu;
    {
        const bool branch_taken_0x2c83dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C83E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C83DCu;
        // 0x2c83e0: 0x8f820714  lw          $v0, 0x714($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1812)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c83dc) {
            ctx->pc = 0x2C8434u;
            goto label_2c8434;
        }
    }
    ctx->pc = 0x2C83E4u;
    // 0x2c83e4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C83E4u;
    {
        const bool branch_taken_0x2c83e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C83E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C83E4u;
        // 0x2c83e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c83e4) {
            ctx->pc = 0x2C8400u;
            goto label_2c8400;
        }
    }
    ctx->pc = 0x2C83ECu;
    // 0x2c83ec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c83ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c83f0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C83F0u;
    {
        const bool branch_taken_0x2c83f0 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x2C83F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C83F0u;
        // 0x2c83f4: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c83f0) {
            ctx->pc = 0x2C8400u;
            goto label_2c8400;
        }
    }
    ctx->pc = 0x2C83F8u;
    // 0x2c83f8: 0xaf820714  sw          $v0, 0x714($gp)
    ctx->pc = 0x2c83f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1812), GPR_U32(ctx, 2));
    // 0x2c83fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2c83fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2c8400:
    // 0x2c8400: 0xc1c2510  jal         func_709440
    ctx->pc = 0x2C8400u;
    SET_GPR_U32(ctx, 31, 0x2C8408u);
    ctx->pc = 0x2C8404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8400u;
    // 0x2c8404: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x2C8400u, 0x2C8408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8408u;
label_2c8408:
    // 0x2c8408: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2c8408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c840c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x2c840cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2c8410: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C8410u;
    {
        const bool branch_taken_0x2c8410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C8414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8410u;
        // 0x2c8414: 0x8f840714  lw          $a0, 0x714($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1812)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8410) {
            ctx->pc = 0x2C8428u;
            goto label_2c8428;
        }
    }
    ctx->pc = 0x2C8418u;
    // 0x2c8418: 0xc0b20a0  jal         func_2C8280
    ctx->pc = 0x2C8418u;
    SET_GPR_U32(ctx, 31, 0x2C8420u);
    ctx->pc = 0x2C841Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8418u;
    // 0x2c841c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8280u, 0x2C8418u, 0x2C8420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8420u;
label_2c8420:
    // 0x2c8420: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C8420u;
    {
        const bool branch_taken_0x2c8420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8420u;
        // 0x2c8424: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8420) {
            ctx->pc = 0x2C8434u;
            goto label_2c8434;
        }
    }
    ctx->pc = 0x2C8428u;
label_2c8428:
    // 0x2c8428: 0xc0b2070  jal         func_2C81C0
    ctx->pc = 0x2C8428u;
    SET_GPR_U32(ctx, 31, 0x2C8430u);
    ctx->pc = 0x2C842Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8428u;
    // 0x2c842c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C81C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C81C0u, 0x2C8428u, 0x2C8430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8430u;
label_2c8430:
    // 0x2c8430: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2c8430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c8434:
    // 0x2c8434: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2c8434u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c8438:
    // 0x2c8438: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c8438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c843c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c843cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c8440: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c8440u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c8444: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c8444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c8448: 0x3e00008  jr          $ra
    ctx->pc = 0x2C8448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8448u;
        // 0x2c844c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8450u;
}
