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

// Function: sub_005037B0
// Address: 0x5037b0 - 0x503918
void sub_005037B0_0x5037b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005037B0_0x5037b0");
#endif

    switch (ctx->pc) {
        case 0x5037d8u: goto label_5037d8;
        case 0x5037e8u: goto label_5037e8;
        case 0x5037f4u: goto label_5037f4;
        case 0x503808u: goto label_503808;
        case 0x50381cu: goto label_50381c;
        case 0x503840u: goto label_503840;
        case 0x50385cu: goto label_50385c;
        case 0x503888u: goto label_503888;
        case 0x5038f0u: goto label_5038f0;
        case 0x503904u: goto label_503904;
        default: break;
    }

    ctx->pc = 0x5037b0u;

    // 0x5037b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5037b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5037b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5037b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5037b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5037b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5037bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5037bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5037c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5037c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5037c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5037c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5037c8: 0x1220003e  beqz        $s1, . + 4 + (0x3E << 2)
    ctx->pc = 0x5037C8u;
    {
        const bool branch_taken_0x5037c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5037CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5037C8u;
        // 0x5037cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5037c8) {
            ctx->pc = 0x5038C4u;
            goto label_5038c4;
        }
    }
    ctx->pc = 0x5037D0u;
    // 0x5037d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5037D0u;
    SET_GPR_U32(ctx, 31, 0x5037D8u);
    ctx->pc = 0x5037D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5037D0u;
    // 0x5037d4: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5037D0u, 0x5037D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5037D8u;
label_5037d8:
    // 0x5037d8: 0x5602000c  bnel        $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5037D8u;
    {
        const bool branch_taken_0x5037d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5037d8) {
            ctx->pc = 0x5037DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5037D8u;
            // 0x5037dc: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50380Cu;
            goto label_50380c;
        }
    }
    ctx->pc = 0x5037E0u;
    // 0x5037e0: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5037E0u;
    SET_GPR_U32(ctx, 31, 0x5037E8u);
    ctx->pc = 0x5037E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5037E0u;
    // 0x5037e4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5037E0u, 0x5037E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5037E8u;
label_5037e8:
    // 0x5037e8: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5037e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5037ec: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x5037ECu;
    SET_GPR_U32(ctx, 31, 0x5037F4u);
    ctx->pc = 0x5037F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5037ECu;
    // 0x5037f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x5037ECu, 0x5037F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5037F4u;
label_5037f4:
    // 0x5037f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5037f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5037f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5037f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5037fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5037fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503800: 0xc16867c  jal         func_5A19F0
    ctx->pc = 0x503800u;
    SET_GPR_U32(ctx, 31, 0x503808u);
    ctx->pc = 0x503804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503800u;
    // 0x503804: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19F0u, 0x503800u, 0x503808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503808u;
label_503808:
    // 0x503808: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x503808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_50380c:
    // 0x50380c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50380cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503810: 0x24060065  addiu       $a2, $zero, 0x65
    ctx->pc = 0x503810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x503814: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x503814u;
    SET_GPR_U32(ctx, 31, 0x50381Cu);
    ctx->pc = 0x503818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503814u;
    // 0x503818: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x503814u, 0x50381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50381Cu;
label_50381c:
    // 0x50381c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50381cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503820: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x503820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x503824: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x503824u;
    {
        const bool branch_taken_0x503824 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x503828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503824u;
        // 0x503828: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503824) {
            ctx->pc = 0x503848u;
            goto label_503848;
        }
    }
    ctx->pc = 0x50382Cu;
    // 0x50382c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x50382cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x503830: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x503830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503834: 0x24060067  addiu       $a2, $zero, 0x67
    ctx->pc = 0x503834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x503838: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x503838u;
    SET_GPR_U32(ctx, 31, 0x503840u);
    ctx->pc = 0x50383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503838u;
    // 0x50383c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x503838u, 0x503840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503840u;
label_503840:
    // 0x503840: 0x10500009  beq         $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x503840u;
    {
        const bool branch_taken_0x503840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x503844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503840u;
        // 0x503844: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503840) {
            ctx->pc = 0x503868u;
            goto label_503868;
        }
    }
    ctx->pc = 0x503848u;
label_503848:
    // 0x503848: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x503848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x50384c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50384cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503850: 0x24060066  addiu       $a2, $zero, 0x66
    ctx->pc = 0x503850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x503854: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x503854u;
    SET_GPR_U32(ctx, 31, 0x50385Cu);
    ctx->pc = 0x503858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503854u;
    // 0x503858: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x503854u, 0x50385Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50385Cu;
label_50385c:
    // 0x50385c: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x50385cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x503860: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x503860u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x503864: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x503864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_503868:
    // 0x503868: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x503868u;
    {
        const bool branch_taken_0x503868 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x50386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503868u;
        // 0x50386c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503868) {
            ctx->pc = 0x5038C8u;
            goto label_5038c8;
        }
    }
    ctx->pc = 0x503870u;
    // 0x503870: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x503870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x503874: 0x24080065  addiu       $t0, $zero, 0x65
    ctx->pc = 0x503874u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x503878: 0x24070067  addiu       $a3, $zero, 0x67
    ctx->pc = 0x503878u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x50387c: 0x24060066  addiu       $a2, $zero, 0x66
    ctx->pc = 0x50387cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x503880: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x503880u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x503884: 0x0  nop
    ctx->pc = 0x503884u;
    // NOP
label_503888:
    // 0x503888: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x503888u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50388c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x50388cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x503890: 0x10480007  beq         $v0, $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x503890u;
    {
        const bool branch_taken_0x503890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        if (branch_taken_0x503890) {
            ctx->pc = 0x5038B0u;
            goto label_5038b0;
        }
    }
    ctx->pc = 0x503898u;
    // 0x503898: 0x10470005  beq         $v0, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x503898u;
    {
        const bool branch_taken_0x503898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x503898) {
            ctx->pc = 0x5038B0u;
            goto label_5038b0;
        }
    }
    ctx->pc = 0x5038A0u;
    // 0x5038a0: 0x10460009  beq         $v0, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x5038A0u;
    {
        const bool branch_taken_0x5038a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x5038A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5038A0u;
        // 0x5038a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5038a0) {
            ctx->pc = 0x5038C8u;
            goto label_5038c8;
        }
    }
    ctx->pc = 0x5038A8u;
    // 0x5038a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5038A8u;
    {
        const bool branch_taken_0x5038a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5038ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5038A8u;
        // 0x5038ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5038a8) {
            ctx->pc = 0x5038BCu;
            goto label_5038bc;
        }
    }
    ctx->pc = 0x5038B0u;
label_5038b0:
    // 0x5038b0: 0x10660005  beq         $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5038B0u;
    {
        const bool branch_taken_0x5038b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x5038B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5038B0u;
        // 0x5038b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5038b0) {
            ctx->pc = 0x5038C8u;
            goto label_5038c8;
        }
    }
    ctx->pc = 0x5038B8u;
    // 0x5038b8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5038b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_5038bc:
    // 0x5038bc: 0x54a0fff2  bnel        $a1, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x5038BCu;
    {
        const bool branch_taken_0x5038bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x5038bc) {
            ctx->pc = 0x5038C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5038BCu;
            // 0x5038c0: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x503888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_503888;
        }
    }
    ctx->pc = 0x5038C4u;
label_5038c4:
    // 0x5038c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5038c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5038c8:
    // 0x5038c8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x5038c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5038cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5038ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5038d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5038d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5038d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5038d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5038d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5038D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5038DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5038D8u;
        // 0x5038dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5038D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5038E0u;
    // 0x5038e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5038e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5038e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5038e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5038e8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5038E8u;
    SET_GPR_U32(ctx, 31, 0x5038F0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5038E8u, 0x5038F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5038F0u;
label_5038f0:
    // 0x5038f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5038f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5038f4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5038F4u;
    {
        const bool branch_taken_0x5038f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5038F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5038F4u;
        // 0x5038f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5038f4) {
            ctx->pc = 0x503908u;
            goto label_503908;
        }
    }
    ctx->pc = 0x5038FCu;
    // 0x5038fc: 0xc15c6d6  jal         func_571B58
    ctx->pc = 0x5038FCu;
    SET_GPR_U32(ctx, 31, 0x503904u);
    ctx->pc = 0x571B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B58u, 0x5038FCu, 0x503904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503904u;
label_503904:
    // 0x503904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x503904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_503908:
    // 0x503908: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x503908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50390c: 0x3e00008  jr          $ra
    ctx->pc = 0x50390Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50390Cu;
        // 0x503910: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50390Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503914u;
    // 0x503914: 0x0  nop
    ctx->pc = 0x503914u;
    // NOP
}
