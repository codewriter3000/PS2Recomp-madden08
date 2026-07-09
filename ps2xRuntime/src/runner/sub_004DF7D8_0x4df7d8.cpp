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

// Function: sub_004DF7D8
// Address: 0x4df7d8 - 0x4e00d0
void sub_004DF7D8_0x4df7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004DF7D8_0x4df7d8");
#endif

    switch (ctx->pc) {
        case 0x4df840u: goto label_4df840;
        case 0x4df848u: goto label_4df848;
        case 0x4df860u: goto label_4df860;
        case 0x4df8e4u: goto label_4df8e4;
        case 0x4df914u: goto label_4df914;
        case 0x4df920u: goto label_4df920;
        case 0x4df928u: goto label_4df928;
        case 0x4df954u: goto label_4df954;
        case 0x4df968u: goto label_4df968;
        case 0x4df9acu: goto label_4df9ac;
        case 0x4df9f8u: goto label_4df9f8;
        case 0x4dfa64u: goto label_4dfa64;
        case 0x4dfa6cu: goto label_4dfa6c;
        case 0x4dfa7cu: goto label_4dfa7c;
        case 0x4dfa88u: goto label_4dfa88;
        case 0x4dfaa0u: goto label_4dfaa0;
        case 0x4dfab0u: goto label_4dfab0;
        case 0x4dfac0u: goto label_4dfac0;
        case 0x4dfaccu: goto label_4dfacc;
        case 0x4dfad4u: goto label_4dfad4;
        case 0x4dfaecu: goto label_4dfaec;
        case 0x4dfb2cu: goto label_4dfb2c;
        case 0x4dfb48u: goto label_4dfb48;
        case 0x4dfb60u: goto label_4dfb60;
        case 0x4dfb78u: goto label_4dfb78;
        case 0x4dfbb8u: goto label_4dfbb8;
        case 0x4dfbc8u: goto label_4dfbc8;
        case 0x4dfc00u: goto label_4dfc00;
        case 0x4dfc0cu: goto label_4dfc0c;
        case 0x4dfc40u: goto label_4dfc40;
        case 0x4dfc90u: goto label_4dfc90;
        case 0x4dfca8u: goto label_4dfca8;
        case 0x4dfd08u: goto label_4dfd08;
        case 0x4dfd20u: goto label_4dfd20;
        case 0x4dfd4cu: goto label_4dfd4c;
        case 0x4dfd84u: goto label_4dfd84;
        case 0x4dfd98u: goto label_4dfd98;
        case 0x4dfdc0u: goto label_4dfdc0;
        case 0x4dfdccu: goto label_4dfdcc;
        case 0x4dfdd4u: goto label_4dfdd4;
        case 0x4dfddcu: goto label_4dfddc;
        case 0x4dfde4u: goto label_4dfde4;
        case 0x4dfdf4u: goto label_4dfdf4;
        case 0x4dfe38u: goto label_4dfe38;
        case 0x4dfe48u: goto label_4dfe48;
        case 0x4dfe5cu: goto label_4dfe5c;
        case 0x4dfe9cu: goto label_4dfe9c;
        case 0x4dfee4u: goto label_4dfee4;
        case 0x4dff10u: goto label_4dff10;
        case 0x4dff2cu: goto label_4dff2c;
        case 0x4dff3cu: goto label_4dff3c;
        case 0x4dff4cu: goto label_4dff4c;
        case 0x4dff58u: goto label_4dff58;
        case 0x4dff60u: goto label_4dff60;
        case 0x4dff74u: goto label_4dff74;
        case 0x4dffacu: goto label_4dffac;
        case 0x4dffd4u: goto label_4dffd4;
        case 0x4e0034u: goto label_4e0034;
        case 0x4e0098u: goto label_4e0098;
        default: break;
    }

    ctx->pc = 0x4df7d8u;

label_4df7d8:
    // 0x4df7d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4df7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4df7dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4df7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4df7e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4df7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4df7e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4df7e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df7e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4df7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4df7ec: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4df7ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4df7f0: 0x12200026  beqz        $s1, . + 4 + (0x26 << 2)
    ctx->pc = 0x4DF7F0u;
    {
        const bool branch_taken_0x4df7f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF7F0u;
        // 0x4df7f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df7f0) {
            ctx->pc = 0x4DF88Cu;
            goto label_4df88c;
        }
    }
    ctx->pc = 0x4DF7F8u;
    // 0x4df7f8: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4df7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4df7fc: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x4df7fcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4df800: 0x2c83000e  sltiu       $v1, $a0, 0xE
    ctx->pc = 0x4df800u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x4df804: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4DF804u;
    {
        const bool branch_taken_0x4df804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF804u;
        // 0x4df808: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df804) {
            ctx->pc = 0x4DF82Cu;
            goto label_4df82c;
        }
    }
    ctx->pc = 0x4DF80Cu;
    // 0x4df80c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4df80cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4df810: 0x24421090  addiu       $v0, $v0, 0x1090
    ctx->pc = 0x4df810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4240));
    // 0x4df814: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4df814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4df818: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4df818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4df81c: 0x800008  jr          $a0
    ctx->pc = 0x4DF81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4DF824u: goto label_4df824;
            case 0x4DF82Cu: goto label_4df82c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DF81Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4DF824u;
label_4df824:
    // 0x4df824: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4DF824u;
    {
        const bool branch_taken_0x4df824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF824u;
        // 0x4df828: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df824) {
            ctx->pc = 0x4DF830u;
            goto label_4df830;
        }
    }
    ctx->pc = 0x4DF82Cu;
label_4df82c:
    // 0x4df82c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4df82cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4df830:
    // 0x4df830: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4DF830u;
    {
        const bool branch_taken_0x4df830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF830u;
        // 0x4df834: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df830) {
            ctx->pc = 0x4DF888u;
            goto label_4df888;
        }
    }
    ctx->pc = 0x4DF838u;
    // 0x4df838: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4df838u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4df83c: 0x0  nop
    ctx->pc = 0x4df83cu;
    // NOP
label_4df840:
    // 0x4df840: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4DF840u;
    SET_GPR_U32(ctx, 31, 0x4DF848u);
    ctx->pc = 0x4DF844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF840u;
    // 0x4df844: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4DF840u, 0x4DF848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF848u;
label_4df848:
    // 0x4df848: 0x10510007  beq         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DF848u;
    {
        const bool branch_taken_0x4df848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4DF84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF848u;
        // 0x4df84c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df848) {
            ctx->pc = 0x4DF868u;
            goto label_4df868;
        }
    }
    ctx->pc = 0x4DF850u;
    // 0x4df850: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x4df850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4df854: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x4df854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x4df858: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4DF858u;
    SET_GPR_U32(ctx, 31, 0x4DF860u);
    ctx->pc = 0x4DF85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF858u;
    // 0x4df85c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4DF858u, 0x4DF860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF860u;
label_4df860:
    // 0x4df860: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x4df860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x4df864: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x4df864u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_4df868:
    // 0x4df868: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4df868u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4df86c: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x4df86cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4df870: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DF870u;
    {
        const bool branch_taken_0x4df870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF870u;
        // 0x4df874: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df870) {
            ctx->pc = 0x4DF890u;
            goto label_4df890;
        }
    }
    ctx->pc = 0x4DF878u;
    // 0x4df878: 0x5640fff1  bnel        $s2, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x4DF878u;
    {
        const bool branch_taken_0x4df878 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x4df878) {
            ctx->pc = 0x4DF87Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF878u;
            // 0x4df87c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4df840;
        }
    }
    ctx->pc = 0x4DF880u;
    // 0x4df880: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4DF880u;
    {
        const bool branch_taken_0x4df880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF880u;
        // 0x4df884: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df880) {
            ctx->pc = 0x4DF894u;
            goto label_4df894;
        }
    }
    ctx->pc = 0x4DF888u;
label_4df888:
    // 0x4df888: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4df888u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4df88c:
    // 0x4df88c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4df88cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4df890:
    // 0x4df890: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4df890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4df894:
    // 0x4df894: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4df894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4df898: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4df898u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4df89c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4df89cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4df8a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4DF8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DF8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF8A0u;
        // 0x4df8a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DF8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DF8A8u;
    // 0x4df8a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4df8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4df8ac: 0x240500a5  addiu       $a1, $zero, 0xA5
    ctx->pc = 0x4df8acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    // 0x4df8b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4df8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4df8b4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x4df8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4df8b8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4df8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4df8bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4df8bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df8c0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4df8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4df8c4: 0x26500150  addiu       $s0, $s2, 0x150
    ctx->pc = 0x4df8c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4df8c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4df8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4df8cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4df8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df8d0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4df8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4df8d4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4df8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4df8d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4df8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4df8dc: 0xc1d0816  jal         func_742058
    ctx->pc = 0x4DF8DCu;
    SET_GPR_U32(ctx, 31, 0x4DF8E4u);
    ctx->pc = 0x4DF8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF8DCu;
    // 0x4df8e0: 0xa200001d  sb          $zero, 0x1D($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x4DF8DCu, 0x4DF8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF8E4u;
label_4df8e4:
    // 0x4df8e4: 0x86430ba0  lh          $v1, 0xBA0($s2)
    ctx->pc = 0x4df8e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4df8e8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4df8e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4df8ec: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DF8ECu;
    {
        const bool branch_taken_0x4df8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4df8ec) {
            ctx->pc = 0x4DF8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF8ECu;
            // 0x4df8f0: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF900u;
            goto label_4df900;
        }
    }
    ctx->pc = 0x4DF8F4u;
    // 0x4df8f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4df8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4df8f8: 0xa202001d  sb          $v0, 0x1D($s0)
    ctx->pc = 0x4df8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x4df8fc: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4df8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4df900:
    // 0x4df900: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4df900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4df904: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4DF904u;
    {
        const bool branch_taken_0x4df904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DF908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF904u;
        // 0x4df908: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df904) {
            ctx->pc = 0x4DF980u;
            goto label_4df980;
        }
    }
    ctx->pc = 0x4DF90Cu;
    // 0x4df90c: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4DF90Cu;
    SET_GPR_U32(ctx, 31, 0x4DF914u);
    ctx->pc = 0x4DF910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF90Cu;
    // 0x4df910: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4DF90Cu, 0x4DF914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF914u;
label_4df914:
    // 0x4df914: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4df914u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df918: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4DF918u;
    SET_GPR_U32(ctx, 31, 0x4DF920u);
    ctx->pc = 0x4DF91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF918u;
    // 0x4df91c: 0x24150003  addiu       $s5, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4DF918u, 0x4DF920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF920u;
label_4df920:
    // 0x4df920: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4df920u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df924: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x4df924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_4df928:
    // 0x4df928: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x4df928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4df92c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4df92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4df930: 0x1475000e  bne         $v1, $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x4DF930u;
    {
        const bool branch_taken_0x4df930 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x4DF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF930u;
        // 0x4df934: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df930) {
            ctx->pc = 0x4DF96Cu;
            goto label_4df96c;
        }
    }
    ctx->pc = 0x4DF938u;
    // 0x4df938: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4df938u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4df93c: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x4df93cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x4df940: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x4df940u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4df944: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4DF944u;
    {
        const bool branch_taken_0x4df944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF944u;
        // 0x4df948: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df944) {
            ctx->pc = 0x4DF96Cu;
            goto label_4df96c;
        }
    }
    ctx->pc = 0x4DF94Cu;
    // 0x4df94c: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4DF94Cu;
    SET_GPR_U32(ctx, 31, 0x4DF954u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4DF94Cu, 0x4DF954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF954u;
label_4df954:
    // 0x4df954: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DF954u;
    {
        const bool branch_taken_0x4df954 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DF958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF954u;
        // 0x4df958: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df954) {
            ctx->pc = 0x4DF96Cu;
            goto label_4df96c;
        }
    }
    ctx->pc = 0x4DF95Cu;
    // 0x4df95c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4df95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df960: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4DF960u;
    SET_GPR_U32(ctx, 31, 0x4DF968u);
    ctx->pc = 0x4DF964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF960u;
    // 0x4df964: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4DF960u, 0x4DF968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF968u;
label_4df968:
    // 0x4df968: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4df968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4df96c:
    // 0x4df96c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4df96cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4df970: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x4df970u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4df974: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x4DF974u;
    {
        const bool branch_taken_0x4df974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DF978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF974u;
        // 0x4df978: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df974) {
            ctx->pc = 0x4DF928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4df928;
        }
    }
    ctx->pc = 0x4DF97Cu;
    // 0x4df97c: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x4df97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
label_4df980:
    // 0x4df980: 0xa6000012  sh          $zero, 0x12($s0)
    ctx->pc = 0x4df980u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x4df984: 0xa6000010  sh          $zero, 0x10($s0)
    ctx->pc = 0x4df984u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x4df988: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x4df988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x4df98c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x4df98cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x4df990: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x4df990u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x4df994: 0xa2000019  sb          $zero, 0x19($s0)
    ctx->pc = 0x4df994u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x4df998: 0xa200001a  sb          $zero, 0x1A($s0)
    ctx->pc = 0x4df998u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x4df99c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x4df99cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x4df9a0: 0xa200001b  sb          $zero, 0x1B($s0)
    ctx->pc = 0x4df9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x4df9a4: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4DF9A4u;
    SET_GPR_U32(ctx, 31, 0x4DF9ACu);
    ctx->pc = 0x4DF9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF9A4u;
    // 0x4df9a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4DF9A4u, 0x4DF9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF9ACu;
label_4df9ac:
    // 0x4df9ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4DF9ACu;
    {
        const bool branch_taken_0x4df9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF9ACu;
        // 0x4df9b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df9ac) {
            ctx->pc = 0x4DF9D4u;
            goto label_4df9d4;
        }
    }
    ctx->pc = 0x4DF9B4u;
    // 0x4df9b4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4df9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4df9b8: 0xa2020017  sb          $v0, 0x17($s0)
    ctx->pc = 0x4df9b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 2));
    // 0x4df9bc: 0x86440ba0  lh          $a0, 0xBA0($s2)
    ctx->pc = 0x4df9bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4df9c0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x4df9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4df9c4: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x4df9c4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x4df9c8: 0x2463005a  addiu       $v1, $v1, 0x5A
    ctx->pc = 0x4df9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 90));
    // 0x4df9cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4DF9CCu;
    {
        const bool branch_taken_0x4df9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF9CCu;
        // 0x4df9d0: 0xa6030014  sh          $v1, 0x14($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df9cc) {
            ctx->pc = 0x4DF9DCu;
            goto label_4df9dc;
        }
    }
    ctx->pc = 0x4DF9D4u;
label_4df9d4:
    // 0x4df9d4: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x4df9d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x4df9d8: 0xa2000017  sb          $zero, 0x17($s0)
    ctx->pc = 0x4df9d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 0));
label_4df9dc:
    // 0x4df9dc: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4df9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4df9e0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4df9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4df9e4: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4df9e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4df9e8: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DF9E8u;
    {
        const bool branch_taken_0x4df9e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4DF9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF9E8u;
        // 0x4df9ec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df9e8) {
            ctx->pc = 0x4DFA0Cu;
            goto label_4dfa0c;
        }
    }
    ctx->pc = 0x4DF9F0u;
    // 0x4df9f0: 0xc137df6  jal         func_4DF7D8
    ctx->pc = 0x4DF9F0u;
    SET_GPR_U32(ctx, 31, 0x4DF9F8u);
    ctx->pc = 0x4DF9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF9F0u;
    // 0x4df9f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DF7D8u;
    goto label_4df7d8;
    ctx->pc = 0x4DF9F8u;
label_4df9f8:
    // 0x4df9f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DF9F8u;
    {
        const bool branch_taken_0x4df9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF9F8u;
        // 0x4df9fc: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df9f8) {
            ctx->pc = 0x4DFA08u;
            goto label_4dfa08;
        }
    }
    ctx->pc = 0x4DFA00u;
    // 0x4dfa00: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x4dfa00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4dfa04: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x4dfa04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_4dfa08:
    // 0x4dfa08: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4dfa08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4dfa0c:
    // 0x4dfa0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4dfa0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfa10: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4dfa10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4dfa14: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4dfa14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4dfa18: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4dfa18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4dfa1c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4dfa1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4dfa20: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4dfa20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4dfa24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4dfa24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4dfa28: 0x3e00008  jr          $ra
    ctx->pc = 0x4DFA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DFA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFA28u;
        // 0x4dfa2c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DFA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DFA30u;
    // 0x4dfa30: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4dfa30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4dfa34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4dfa34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dfa38: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4dfa38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4dfa3c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4dfa3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfa40: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4dfa40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4dfa44: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4dfa44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4dfa48: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4dfa48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4dfa4c: 0x26530150  addiu       $s3, $s2, 0x150
    ctx->pc = 0x4dfa4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4dfa50: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4dfa50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4dfa54: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4dfa54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfa58: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x4dfa58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x4dfa5c: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4DFA5Cu;
    SET_GPR_U32(ctx, 31, 0x4DFA64u);
    ctx->pc = 0x4DFA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFA5Cu;
    // 0x4dfa60: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4DFA5Cu, 0x4DFA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFA64u;
label_4dfa64:
    // 0x4dfa64: 0xc185eaa  jal         func_617AA8
    ctx->pc = 0x4DFA64u;
    SET_GPR_U32(ctx, 31, 0x4DFA6Cu);
    ctx->pc = 0x4DFA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFA64u;
    // 0x4dfa68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617AA8u, 0x4DFA64u, 0x4DFA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFA6Cu;
label_4dfa6c:
    // 0x4dfa6c: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x4DFA6Cu;
    {
        const bool branch_taken_0x4dfa6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DFA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFA6Cu;
        // 0x4dfa70: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfa6c) {
            ctx->pc = 0x4DFB58u;
            goto label_4dfb58;
        }
    }
    ctx->pc = 0x4DFA74u;
    // 0x4dfa74: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4DFA74u;
    SET_GPR_U32(ctx, 31, 0x4DFA7Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4DFA74u, 0x4DFA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFA7Cu;
label_4dfa7c:
    // 0x4dfa7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4dfa7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfa80: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4DFA80u;
    SET_GPR_U32(ctx, 31, 0x4DFA88u);
    ctx->pc = 0x4DFA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFA80u;
    // 0x4dfa84: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4DFA80u, 0x4DFA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFA88u;
label_4dfa88:
    // 0x4dfa88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4dfa88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfa8c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4dfa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4dfa90: 0x16220031  bne         $s1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x4DFA90u;
    {
        const bool branch_taken_0x4dfa90 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DFA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFA90u;
        // 0x4dfa94: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfa90) {
            ctx->pc = 0x4DFB58u;
            goto label_4dfb58;
        }
    }
    ctx->pc = 0x4DFA98u;
    // 0x4dfa98: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4DFA98u;
    SET_GPR_U32(ctx, 31, 0x4DFAA0u);
    ctx->pc = 0x4DFA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFA98u;
    // 0x4dfa9c: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4DFA98u, 0x4DFAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFAA0u;
label_4dfaa0:
    // 0x4dfaa0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DFAA0u;
    {
        const bool branch_taken_0x4dfaa0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4dfaa0) {
            ctx->pc = 0x4DFAB8u;
            goto label_4dfab8;
        }
    }
    ctx->pc = 0x4DFAA8u;
    // 0x4dfaa8: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x4DFAA8u;
    SET_GPR_U32(ctx, 31, 0x4DFAB0u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x4DFAA8u, 0x4DFAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFAB0u;
label_4dfab0:
    // 0x4dfab0: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4DFAB0u;
    {
        const bool branch_taken_0x4dfab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFAB0u;
        // 0x4dfab4: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfab0) {
            ctx->pc = 0x4DFB58u;
            goto label_4dfb58;
        }
    }
    ctx->pc = 0x4DFAB8u;
label_4dfab8:
    // 0x4dfab8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4DFAB8u;
    SET_GPR_U32(ctx, 31, 0x4DFAC0u);
    ctx->pc = 0x4DFABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFAB8u;
    // 0x4dfabc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4DFAB8u, 0x4DFAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFAC0u;
label_4dfac0:
    // 0x4dfac0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4dfac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfac4: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4DFAC4u;
    SET_GPR_U32(ctx, 31, 0x4DFACCu);
    ctx->pc = 0x4DFAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFAC4u;
    // 0x4dfac8: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4DFAC4u, 0x4DFACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFACCu;
label_4dfacc:
    // 0x4dfacc: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x4DFACCu;
    SET_GPR_U32(ctx, 31, 0x4DFAD4u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x4DFACCu, 0x4DFAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFAD4u;
label_4dfad4:
    // 0x4dfad4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4DFAD4u;
    {
        const bool branch_taken_0x4dfad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFAD4u;
        // 0x4dfad8: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfad4) {
            ctx->pc = 0x4DFB18u;
            goto label_4dfb18;
        }
    }
    ctx->pc = 0x4DFADCu;
    // 0x4dfadc: 0x1051000e  beq         $v0, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x4DFADCu;
    {
        const bool branch_taken_0x4dfadc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x4dfadc) {
            ctx->pc = 0x4DFB18u;
            goto label_4dfb18;
        }
    }
    ctx->pc = 0x4DFAE4u;
    // 0x4dfae4: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x4DFAE4u;
    SET_GPR_U32(ctx, 31, 0x4DFAECu);
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x4DFAE4u, 0x4DFAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFAECu;
label_4dfaec:
    // 0x4dfaec: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4DFAECu;
    {
        const bool branch_taken_0x4dfaec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DFAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFAECu;
        // 0x4dfaf0: 0xc7a20024  lwc1        $f2, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfaec) {
            ctx->pc = 0x4DFB18u;
            goto label_4dfb18;
        }
    }
    ctx->pc = 0x4DFAF4u;
    // 0x4dfaf4: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4dfaf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dfaf8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4dfaf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4dfafc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dfafcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dfb00: 0x0  nop
    ctx->pc = 0x4dfb00u;
    // NOP
    // 0x4dfb04: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4dfb04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4dfb08: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4dfb08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dfb0c: 0x0  nop
    ctx->pc = 0x4dfb0cu;
    // NOP
    // 0x4dfb10: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DFB10u;
    {
        const bool branch_taken_0x4dfb10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dfb10) {
            ctx->pc = 0x4DFB14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DFB10u;
            // 0x4dfb14: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DFB18u;
            goto label_4dfb18;
        }
    }
    ctx->pc = 0x4DFB18u;
label_4dfb18:
    // 0x4dfb18: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x4DFB18u;
    {
        const bool branch_taken_0x4dfb18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFB18u;
        // 0x4dfb1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfb18) {
            ctx->pc = 0x4DFB50u;
            goto label_4dfb50;
        }
    }
    ctx->pc = 0x4DFB20u;
    // 0x4dfb20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4dfb20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfb24: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4DFB24u;
    SET_GPR_U32(ctx, 31, 0x4DFB2Cu);
    ctx->pc = 0x4DFB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFB24u;
    // 0x4dfb28: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4DFB24u, 0x4DFB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFB2Cu;
label_4dfb2c:
    // 0x4dfb2c: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4dfb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4dfb30: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4dfb30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4dfb34: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4dfb34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4dfb38: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4dfb38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfb3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dfb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfb40: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4DFB40u;
    SET_GPR_U32(ctx, 31, 0x4DFB48u);
    ctx->pc = 0x4DFB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFB40u;
    // 0x4dfb44: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4DFB40u, 0x4DFB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFB48u;
label_4dfb48:
    // 0x4dfb48: 0x10000157  b           . + 4 + (0x157 << 2)
    ctx->pc = 0x4DFB48u;
    {
        const bool branch_taken_0x4dfb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFB48u;
        // 0x4dfb4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfb48) {
            ctx->pc = 0x4E00A8u;
            goto label_4e00a8;
        }
    }
    ctx->pc = 0x4DFB50u;
label_4dfb50:
    // 0x4dfb50: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4dfb50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4dfb54: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4dfb54u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
label_4dfb58:
    // 0x4dfb58: 0xc16d128  jal         func_5B44A0
    ctx->pc = 0x4DFB58u;
    SET_GPR_U32(ctx, 31, 0x4DFB60u);
    ctx->pc = 0x4DFB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFB58u;
    // 0x4dfb5c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B44A0u, 0x4DFB58u, 0x4DFB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFB60u;
label_4dfb60:
    // 0x4dfb60: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4dfb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4dfb64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4dfb64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfb68: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4dfb68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4dfb6c: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4dfb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x4dfb70: 0xc16d37c  jal         func_5B4DF0
    ctx->pc = 0x4DFB70u;
    SET_GPR_U32(ctx, 31, 0x4DFB78u);
    ctx->pc = 0x4DFB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFB70u;
    // 0x4dfb74: 0x90460001  lbu         $a2, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B4DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B4DF0u, 0x4DFB70u, 0x4DFB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFB78u;
label_4dfb78:
    // 0x4dfb78: 0x92620012  lbu         $v0, 0x12($s3)
    ctx->pc = 0x4dfb78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x4dfb7c: 0x96630010  lhu         $v1, 0x10($s3)
    ctx->pc = 0x4dfb7cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x4dfb80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4dfb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4dfb84: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4dfb84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4dfb88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4dfb88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4dfb8c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x4dfb8cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4dfb90: 0xa6630010  sh          $v1, 0x10($s3)
    ctx->pc = 0x4dfb90u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x4dfb94: 0x22400  sll         $a0, $v0, 16
    ctx->pc = 0x4dfb94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4dfb98: 0x4810011  bgez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4DFB98u;
    {
        const bool branch_taken_0x4dfb98 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x4DFB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFB98u;
        // 0x4dfb9c: 0xa6620012  sh          $v0, 0x12($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 18), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfb98) {
            ctx->pc = 0x4DFBE0u;
            goto label_4dfbe0;
        }
    }
    ctx->pc = 0x4DFBA0u;
    // 0x4dfba0: 0x86420ba0  lh          $v0, 0xBA0($s2)
    ctx->pc = 0x4dfba0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4dfba4: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x4dfba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4dfba8: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4dfba8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4dfbac: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4dfbacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dfbb0: 0xc1868ca  jal         func_61A328
    ctx->pc = 0x4DFBB0u;
    SET_GPR_U32(ctx, 31, 0x4DFBB8u);
    ctx->pc = 0x4DFBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFBB0u;
    // 0x4dfbb4: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A328u, 0x4DFBB0u, 0x4DFBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFBB8u;
label_4dfbb8:
    // 0x4dfbb8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4dfbb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfbbc: 0x102942  srl         $a1, $s0, 5
    ctx->pc = 0x4dfbbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 16), 5));
    // 0x4dfbc0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4DFBC0u;
    SET_GPR_U32(ctx, 31, 0x4DFBC8u);
    ctx->pc = 0x4DFBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFBC0u;
    // 0x4dfbc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4DFBC0u, 0x4DFBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFBC8u;
label_4dfbc8:
    // 0x4dfbc8: 0x92630012  lbu         $v1, 0x12($s3)
    ctx->pc = 0x4dfbc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x4dfbcc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x4dfbccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4dfbd0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4dfbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4dfbd4: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x4dfbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x4dfbd8: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x4dfbd8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x4dfbdc: 0xa6630012  sh          $v1, 0x12($s3)
    ctx->pc = 0x4dfbdcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 18), (uint16_t)GPR_U32(ctx, 3));
label_4dfbe0:
    // 0x4dfbe0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4dfbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4dfbe4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4dfbe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4dfbe8: 0x5440004a  bnel        $v0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x4DFBE8u;
    {
        const bool branch_taken_0x4dfbe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dfbe8) {
            ctx->pc = 0x4DFBECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DFBE8u;
            // 0x4dfbec: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DFD14u;
            goto label_4dfd14;
        }
    }
    ctx->pc = 0x4DFBF0u;
    // 0x4dfbf0: 0x52800048  beql        $s4, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x4DFBF0u;
    {
        const bool branch_taken_0x4dfbf0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dfbf0) {
            ctx->pc = 0x4DFBF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DFBF0u;
            // 0x4dfbf4: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DFD14u;
            goto label_4dfd14;
        }
    }
    ctx->pc = 0x4DFBF8u;
    // 0x4dfbf8: 0xc183c42  jal         func_60F108
    ctx->pc = 0x4DFBF8u;
    SET_GPR_U32(ctx, 31, 0x4DFC00u);
    ctx->pc = 0x4DFBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFBF8u;
    // 0x4dfbfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F108u, 0x4DFBF8u, 0x4DFC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFC00u;
label_4dfc00:
    // 0x4dfc00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4dfc00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfc04: 0xc137c1c  jal         func_4DF070
    ctx->pc = 0x4DFC04u;
    SET_GPR_U32(ctx, 31, 0x4DFC0Cu);
    ctx->pc = 0x4DFC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFC04u;
    // 0x4dfc08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DF070u, 0x4DFC04u, 0x4DFC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFC0Cu;
label_4dfc0c:
    // 0x4dfc0c: 0x544000c9  bnel        $v0, $zero, . + 4 + (0xC9 << 2)
    ctx->pc = 0x4DFC0Cu;
    {
        const bool branch_taken_0x4dfc0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dfc0c) {
            ctx->pc = 0x4DFC10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DFC0Cu;
            // 0x4dfc10: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DFF34u;
            goto label_4dff34;
        }
    }
    ctx->pc = 0x4DFC14u;
    // 0x4dfc14: 0x92620017  lbu         $v0, 0x17($s3)
    ctx->pc = 0x4dfc14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 23)));
    // 0x4dfc18: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DFC18u;
    {
        const bool branch_taken_0x4dfc18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dfc18) {
            ctx->pc = 0x4DFC1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DFC18u;
            // 0x4dfc1c: 0xa2600016  sb          $zero, 0x16($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 22), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DFC38u;
            goto label_4dfc38;
        }
    }
    ctx->pc = 0x4DFC20u;
    // 0x4dfc20: 0x96620010  lhu         $v0, 0x10($s3)
    ctx->pc = 0x4dfc20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x4dfc24: 0x86630014  lh          $v1, 0x14($s3)
    ctx->pc = 0x4dfc24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x4dfc28: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4dfc28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4dfc2c: 0x5040002f  beql        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x4DFC2Cu;
    {
        const bool branch_taken_0x4dfc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dfc2c) {
            ctx->pc = 0x4DFC30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DFC2Cu;
            // 0x4dfc30: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DFCECu;
            goto label_4dfcec;
        }
    }
    ctx->pc = 0x4DFC34u;
    // 0x4dfc34: 0xa2600016  sb          $zero, 0x16($s3)
    ctx->pc = 0x4dfc34u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 22), (uint8_t)GPR_U32(ctx, 0));
label_4dfc38:
    // 0x4dfc38: 0xc13778e  jal         func_4DDE38
    ctx->pc = 0x4DFC38u;
    SET_GPR_U32(ctx, 31, 0x4DFC40u);
    ctx->pc = 0x4DFC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFC38u;
    // 0x4dfc3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DDE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DDE38u, 0x4DFC38u, 0x4DFC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFC40u;
label_4dfc40:
    // 0x4dfc40: 0xc661000c  lwc1        $f1, 0xC($s3)
    ctx->pc = 0x4dfc40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dfc44: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dfc44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dfc48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dfc48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dfc4c: 0x0  nop
    ctx->pc = 0x4dfc4cu;
    // NOP
    // 0x4dfc50: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4dfc50u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dfc54: 0x0  nop
    ctx->pc = 0x4dfc54u;
    // NOP
    // 0x4dfc58: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x4DFC58u;
    {
        const bool branch_taken_0x4dfc58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dfc58) {
            ctx->pc = 0x4DFC5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DFC58u;
            // 0x4dfc5c: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DFC7Cu;
            goto label_4dfc7c;
        }
    }
    ctx->pc = 0x4DFC60u;
    // 0x4dfc60: 0x92620019  lbu         $v0, 0x19($s3)
    ctx->pc = 0x4dfc60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 25)));
    // 0x4dfc64: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4DFC64u;
    {
        const bool branch_taken_0x4dfc64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFC64u;
        // 0x4dfc68: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfc64) {
            ctx->pc = 0x4DFCC0u;
            goto label_4dfcc0;
        }
    }
    ctx->pc = 0x4DFC6Cu;
    // 0x4dfc6c: 0x9262001a  lbu         $v0, 0x1A($s3)
    ctx->pc = 0x4dfc6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
    // 0x4dfc70: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4DFC70u;
    {
        const bool branch_taken_0x4dfc70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFC70u;
        // 0x4dfc74: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfc70) {
            ctx->pc = 0x4DFCC0u;
            goto label_4dfcc0;
        }
    }
    ctx->pc = 0x4DFC78u;
    // 0x4dfc78: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x4dfc78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4dfc7c:
    // 0x4dfc7c: 0x3c10000e  lui         $s0, 0xE
    ctx->pc = 0x4dfc7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)14 << 16));
    // 0x4dfc80: 0x361038e2  ori         $s0, $s0, 0x38E2
    ctx->pc = 0x4dfc80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)14562);
    // 0x4dfc84: 0xae650000  sw          $a1, 0x0($s3)
    ctx->pc = 0x4dfc84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 5));
    // 0x4dfc88: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DFC88u;
    SET_GPR_U32(ctx, 31, 0x4DFC90u);
    ctx->pc = 0x4DFC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFC88u;
    // 0x4dfc8c: 0x8e4401c8  lw          $a0, 0x1C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DFC88u, 0x4DFC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFC90u;
label_4dfc90:
    // 0x4dfc90: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4dfc90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dfc94: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4DFC94u;
    {
        const bool branch_taken_0x4dfc94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dfc94) {
            ctx->pc = 0x4DFC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DFC94u;
            // 0x4dfc98: 0x92620017  lbu         $v0, 0x17($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 23)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DFCC8u;
            goto label_4dfcc8;
        }
    }
    ctx->pc = 0x4DFC9Cu;
    // 0x4dfc9c: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4dfc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4dfca0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DFCA0u;
    SET_GPR_U32(ctx, 31, 0x4DFCA8u);
    ctx->pc = 0x4DFCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFCA0u;
    // 0x4dfca4: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DFCA0u, 0x4DFCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFCA8u;
label_4dfca8:
    // 0x4dfca8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4dfca8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dfcac: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DFCACu;
    {
        const bool branch_taken_0x4dfcac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dfcac) {
            ctx->pc = 0x4DFCB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DFCACu;
            // 0x4dfcb0: 0x92620017  lbu         $v0, 0x17($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 23)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DFCC8u;
            goto label_4dfcc8;
        }
    }
    ctx->pc = 0x4DFCB4u;
    // 0x4dfcb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4dfcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dfcb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4DFCB8u;
    {
        const bool branch_taken_0x4dfcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFCB8u;
        // 0x4dfcbc: 0xa2620016  sb          $v0, 0x16($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 22), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfcb8) {
            ctx->pc = 0x4DFCC4u;
            goto label_4dfcc4;
        }
    }
    ctx->pc = 0x4DFCC0u;
label_4dfcc0:
    // 0x4dfcc0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x4dfcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_4dfcc4:
    // 0x4dfcc4: 0x92620017  lbu         $v0, 0x17($s3)
    ctx->pc = 0x4dfcc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 23)));
label_4dfcc8:
    // 0x4dfcc8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4DFCC8u;
    {
        const bool branch_taken_0x4dfcc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dfcc8) {
            ctx->pc = 0x4DFCF8u;
            goto label_4dfcf8;
        }
    }
    ctx->pc = 0x4DFCD0u;
    // 0x4dfcd0: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x4dfcd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dfcd4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4dfcd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4dfcd8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dfcd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dfcdc: 0x0  nop
    ctx->pc = 0x4dfcdcu;
    // NOP
    // 0x4dfce0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4dfce0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4dfce4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4DFCE4u;
    {
        const bool branch_taken_0x4dfce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFCE4u;
        // 0x4dfce8: 0xe660000c  swc1        $f0, 0xC($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfce4) {
            ctx->pc = 0x4DFCF8u;
            goto label_4dfcf8;
        }
    }
    ctx->pc = 0x4DFCECu;
label_4dfcec:
    // 0x4dfcec: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4dfcecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4dfcf0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x4dfcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x4dfcf4: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x4dfcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_4dfcf8:
    // 0x4dfcf8: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DFCF8u;
    {
        const bool branch_taken_0x4dfcf8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFCF8u;
        // 0x4dfcfc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfcf8) {
            ctx->pc = 0x4DFD10u;
            goto label_4dfd10;
        }
    }
    ctx->pc = 0x4DFD00u;
    // 0x4dfd00: 0xc132052  jal         func_4C8148
    ctx->pc = 0x4DFD00u;
    SET_GPR_U32(ctx, 31, 0x4DFD08u);
    ctx->pc = 0x4DFD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFD00u;
    // 0x4dfd04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C8148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C8148u, 0x4DFD00u, 0x4DFD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFD08u;
label_4dfd08:
    // 0x4dfd08: 0x144000e7  bnez        $v0, . + 4 + (0xE7 << 2)
    ctx->pc = 0x4DFD08u;
    {
        const bool branch_taken_0x4dfd08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DFD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFD08u;
        // 0x4dfd0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfd08) {
            ctx->pc = 0x4E00A8u;
            goto label_4e00a8;
        }
    }
    ctx->pc = 0x4DFD10u;
label_4dfd10:
    // 0x4dfd10: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x4dfd10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4dfd14:
    // 0x4dfd14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4dfd14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfd18: 0xc185dfc  jal         func_6177F0
    ctx->pc = 0x4DFD18u;
    SET_GPR_U32(ctx, 31, 0x4DFD20u);
    ctx->pc = 0x4DFD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFD18u;
    // 0x4dfd1c: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6177F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6177F0u, 0x4DFD18u, 0x4DFD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFD20u;
label_4dfd20:
    // 0x4dfd20: 0x144000e1  bnez        $v0, . + 4 + (0xE1 << 2)
    ctx->pc = 0x4DFD20u;
    {
        const bool branch_taken_0x4dfd20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DFD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFD20u;
        // 0x4dfd24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfd20) {
            ctx->pc = 0x4E00A8u;
            goto label_4e00a8;
        }
    }
    ctx->pc = 0x4DFD28u;
    // 0x4dfd28: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4dfd28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4dfd2c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4dfd2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4dfd30: 0x144000dd  bnez        $v0, . + 4 + (0xDD << 2)
    ctx->pc = 0x4DFD30u;
    {
        const bool branch_taken_0x4dfd30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DFD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFD30u;
        // 0x4dfd34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfd30) {
            ctx->pc = 0x4E00A8u;
            goto label_4e00a8;
        }
    }
    ctx->pc = 0x4DFD38u;
    // 0x4dfd38: 0x128000a8  beqz        $s4, . + 4 + (0xA8 << 2)
    ctx->pc = 0x4DFD38u;
    {
        const bool branch_taken_0x4dfd38 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFD38u;
        // 0x4dfd3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfd38) {
            ctx->pc = 0x4DFFDCu;
            goto label_4dffdc;
        }
    }
    ctx->pc = 0x4DFD40u;
    // 0x4dfd40: 0x9265001c  lbu         $a1, 0x1C($s3)
    ctx->pc = 0x4dfd40u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x4dfd44: 0xc18357a  jal         func_60D5E8
    ctx->pc = 0x4DFD44u;
    SET_GPR_U32(ctx, 31, 0x4DFD4Cu);
    ctx->pc = 0x4DFD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFD44u;
    // 0x4dfd48: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60D5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D5E8u, 0x4DFD44u, 0x4DFD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFD4Cu;
label_4dfd4c:
    // 0x4dfd4c: 0x92630018  lbu         $v1, 0x18($s3)
    ctx->pc = 0x4dfd4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x4dfd50: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x4dfd50u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x4dfd54: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x4dfd54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4dfd58: 0x544000a1  bnel        $v0, $zero, . + 4 + (0xA1 << 2)
    ctx->pc = 0x4DFD58u;
    {
        const bool branch_taken_0x4dfd58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dfd58) {
            ctx->pc = 0x4DFD5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DFD58u;
            // 0x4dfd5c: 0xc661000c  lwc1        $f1, 0xC($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DFFE0u;
            goto label_4dffe0;
        }
    }
    ctx->pc = 0x4DFD60u;
    // 0x4dfd60: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4dfd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4dfd64: 0x12220077  beq         $s1, $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x4DFD64u;
    {
        const bool branch_taken_0x4dfd64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4dfd64) {
            ctx->pc = 0x4DFF44u;
            goto label_4dff44;
        }
    }
    ctx->pc = 0x4DFD6Cu;
    // 0x4dfd6c: 0x96420ba0  lhu         $v0, 0xBA0($s2)
    ctx->pc = 0x4dfd6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4dfd70: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4dfd70u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4dfd74: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4dfd74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4dfd78: 0x21443  sra         $v0, $v0, 17
    ctx->pc = 0x4dfd78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
    // 0x4dfd7c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4DFD7Cu;
    SET_GPR_U32(ctx, 31, 0x4DFD84u);
    ctx->pc = 0x4DFD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFD7Cu;
    // 0x4dfd80: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4DFD7Cu, 0x4DFD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFD84u;
label_4dfd84:
    // 0x4dfd84: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4dfd84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4dfd88: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4DFD88u;
    {
        const bool branch_taken_0x4dfd88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4dfd88) {
            ctx->pc = 0x4DFDB8u;
            goto label_4dfdb8;
        }
    }
    ctx->pc = 0x4DFD90u;
    // 0x4dfd90: 0xc16cdfe  jal         func_5B37F8
    ctx->pc = 0x4DFD90u;
    SET_GPR_U32(ctx, 31, 0x4DFD98u);
    ctx->pc = 0x4DFD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFD90u;
    // 0x4dfd94: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B37F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B37F8u, 0x4DFD90u, 0x4DFD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFD98u;
label_4dfd98:
    // 0x4dfd98: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x4dfd98u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dfd9c: 0x0  nop
    ctx->pc = 0x4dfd9cu;
    // NOP
    // 0x4dfda0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4dfda0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4dfda4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4dfda4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4dfda8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4dfda8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4dfdac: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4dfdacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4dfdb0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4dfdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4dfdb4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4dfdb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4dfdb8:
    // 0x4dfdb8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4DFDB8u;
    SET_GPR_U32(ctx, 31, 0x4DFDC0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4DFDB8u, 0x4DFDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFDC0u;
label_4dfdc0:
    // 0x4dfdc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4dfdc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfdc4: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4DFDC4u;
    SET_GPR_U32(ctx, 31, 0x4DFDCCu);
    ctx->pc = 0x4DFDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFDC4u;
    // 0x4dfdc8: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4DFDC4u, 0x4DFDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFDCCu;
label_4dfdcc:
    // 0x4dfdcc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4DFDCCu;
    SET_GPR_U32(ctx, 31, 0x4DFDD4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4DFDCCu, 0x4DFDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFDD4u;
label_4dfdd4:
    // 0x4dfdd4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4DFDD4u;
    SET_GPR_U32(ctx, 31, 0x4DFDDCu);
    ctx->pc = 0x4DFDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFDD4u;
    // 0x4dfdd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4DFDD4u, 0x4DFDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFDDCu;
label_4dfddc:
    // 0x4dfddc: 0xc16db44  jal         func_5B6D10
    ctx->pc = 0x4DFDDCu;
    SET_GPR_U32(ctx, 31, 0x4DFDE4u);
    ctx->pc = 0x4DFDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFDDCu;
    // 0x4dfde0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6D10u, 0x4DFDDCu, 0x4DFDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFDE4u;
label_4dfde4:
    // 0x4dfde4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4DFDE4u;
    {
        const bool branch_taken_0x4dfde4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFDE4u;
        // 0x4dfde8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfde4) {
            ctx->pc = 0x4DFE28u;
            goto label_4dfe28;
        }
    }
    ctx->pc = 0x4DFDECu;
    // 0x4dfdec: 0xc186736  jal         func_619CD8
    ctx->pc = 0x4DFDECu;
    SET_GPR_U32(ctx, 31, 0x4DFDF4u);
    ctx->pc = 0x4DFDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFDECu;
    // 0x4dfdf0: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x4DFDECu, 0x4DFDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFDF4u;
label_4dfdf4:
    // 0x4dfdf4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4dfdf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfdf8: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x4dfdf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4dfdfc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4DFDFCu;
    {
        const bool branch_taken_0x4dfdfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFDFCu;
        // 0x4dfe00: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfdfc) {
            ctx->pc = 0x4DFE24u;
            goto label_4dfe24;
        }
    }
    ctx->pc = 0x4DFE04u;
    // 0x4dfe04: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DFE04u;
    {
        const bool branch_taken_0x4dfe04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DFE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFE04u;
        // 0x4dfe08: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfe04) {
            ctx->pc = 0x4DFE28u;
            goto label_4dfe28;
        }
    }
    ctx->pc = 0x4DFE0Cu;
    // 0x4dfe0c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4dfe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4dfe10: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x4dfe10u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x4dfe14: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4DFE14u;
    {
        const bool branch_taken_0x4dfe14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dfe14) {
            ctx->pc = 0x4DFE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DFE14u;
            // 0x4dfe18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DFE1Cu;
            goto label_4dfe1c;
        }
    }
    ctx->pc = 0x4DFE1Cu;
label_4dfe1c:
    // 0x4dfe1c: 0x1812  mflo        $v1
    ctx->pc = 0x4dfe1cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x4dfe20: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x4dfe20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_4dfe24:
    // 0x4dfe24: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4dfe24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4dfe28:
    // 0x4dfe28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4dfe28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfe2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4dfe2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfe30: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4DFE30u;
    SET_GPR_U32(ctx, 31, 0x4DFE38u);
    ctx->pc = 0x4DFE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFE30u;
    // 0x4dfe34: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4DFE30u, 0x4DFE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFE38u;
label_4dfe38:
    // 0x4dfe38: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x4dfe38u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x4dfe3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dfe3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfe40: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4DFE40u;
    SET_GPR_U32(ctx, 31, 0x4DFE48u);
    ctx->pc = 0x4DFE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFE40u;
    // 0x4dfe44: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4DFE40u, 0x4DFE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFE48u;
label_4dfe48:
    // 0x4dfe48: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x4dfe48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4dfe4c: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4DFE4Cu;
    {
        const bool branch_taken_0x4dfe4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DFE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFE4Cu;
        // 0x4dfe50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfe4c) {
            ctx->pc = 0x4DFED8u;
            goto label_4dfed8;
        }
    }
    ctx->pc = 0x4DFE54u;
    // 0x4dfe54: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4DFE54u;
    SET_GPR_U32(ctx, 31, 0x4DFE5Cu);
    ctx->pc = 0x4DFE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFE54u;
    // 0x4dfe58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4DFE54u, 0x4DFE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFE5Cu;
label_4dfe5c:
    // 0x4dfe5c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4dfe5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4dfe60: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4dfe60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4dfe64: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4dfe64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4dfe68: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4dfe68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4dfe6c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4dfe6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4dfe70: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4dfe70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4dfe74: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4dfe74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4dfe78: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x4dfe78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dfe7c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x4dfe7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dfe80: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4dfe80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4dfe84: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dfe84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dfe88: 0x0  nop
    ctx->pc = 0x4dfe88u;
    // NOP
    // 0x4dfe8c: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x4DFE8Cu;
    {
        const bool branch_taken_0x4dfe8c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dfe8c) {
            ctx->pc = 0x4DFE90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DFE8Cu;
            // 0x4dfe90: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DFED0u;
            goto label_4dfed0;
        }
    }
    ctx->pc = 0x4DFE94u;
    // 0x4dfe94: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4DFE94u;
    SET_GPR_U32(ctx, 31, 0x4DFE9Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4DFE94u, 0x4DFE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFE9Cu;
label_4dfe9c:
    // 0x4dfe9c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4dfe9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4dfea0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4dfea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4dfea4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4dfea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4dfea8: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4dfea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4dfeac: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4dfeacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4dfeb0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4dfeb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dfeb4: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x4dfeb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dfeb8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4dfeb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4dfebc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4dfebcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4dfec0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4dfec0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dfec4: 0x0  nop
    ctx->pc = 0x4dfec4u;
    // NOP
    // 0x4dfec8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DFEC8u;
    {
        const bool branch_taken_0x4dfec8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dfec8) {
            ctx->pc = 0x4DFECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DFEC8u;
            // 0x4dfecc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DFED0u;
            goto label_4dfed0;
        }
    }
    ctx->pc = 0x4DFED0u;
label_4dfed0:
    // 0x4dfed0: 0x12000042  beqz        $s0, . + 4 + (0x42 << 2)
    ctx->pc = 0x4DFED0u;
    {
        const bool branch_taken_0x4dfed0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFED0u;
        // 0x4dfed4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfed0) {
            ctx->pc = 0x4DFFDCu;
            goto label_4dffdc;
        }
    }
    ctx->pc = 0x4DFED8u;
label_4dfed8:
    // 0x4dfed8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4dfed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dfedc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4DFEDCu;
    SET_GPR_U32(ctx, 31, 0x4DFEE4u);
    ctx->pc = 0x4DFEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFEDCu;
    // 0x4dfee0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4DFEDCu, 0x4DFEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFEE4u;
label_4dfee4:
    // 0x4dfee4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4dfee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4dfee8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4dfee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4dfeec: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4DFEECu;
    {
        const bool branch_taken_0x4dfeec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFEECu;
        // 0x4dfef0: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dfeec) {
            ctx->pc = 0x4DFF18u;
            goto label_4dff18;
        }
    }
    ctx->pc = 0x4DFEF4u;
    // 0x4dfef4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4dfef4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dfef8: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4dfef8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4dfefc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4dfefcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dff00: 0xa3b00002  sb          $s0, 0x2($sp)
    ctx->pc = 0x4dff00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x4dff04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dff04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dff08: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4DFF08u;
    SET_GPR_U32(ctx, 31, 0x4DFF10u);
    ctx->pc = 0x4DFF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFF08u;
    // 0x4dff0c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4DFF08u, 0x4DFF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFF10u;
label_4dff10:
    // 0x4dff10: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x4DFF10u;
    {
        const bool branch_taken_0x4dff10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFF10u;
        // 0x4dff14: 0xa270001c  sb          $s0, 0x1C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 28), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dff10) {
            ctx->pc = 0x4E00A4u;
            goto label_4e00a4;
        }
    }
    ctx->pc = 0x4DFF18u;
label_4dff18:
    // 0x4dff18: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4dff18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4dff1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dff1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dff20: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4dff20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dff24: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4DFF24u;
    SET_GPR_U32(ctx, 31, 0x4DFF2Cu);
    ctx->pc = 0x4DFF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFF24u;
    // 0x4dff28: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4DFF24u, 0x4DFF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFF2Cu;
label_4dff2c:
    // 0x4dff2c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4dff2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4dff30: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4dff30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
label_4dff34:
    // 0x4dff34: 0xc16d128  jal         func_5B44A0
    ctx->pc = 0x4DFF34u;
    SET_GPR_U32(ctx, 31, 0x4DFF3Cu);
    ctx->pc = 0x4DFF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFF34u;
    // 0x4dff38: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B44A0u, 0x4DFF34u, 0x4DFF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFF3Cu;
label_4dff3c:
    // 0x4dff3c: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x4DFF3Cu;
    {
        const bool branch_taken_0x4dff3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFF3Cu;
        // 0x4dff40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dff3c) {
            ctx->pc = 0x4E00A8u;
            goto label_4e00a8;
        }
    }
    ctx->pc = 0x4DFF44u;
label_4dff44:
    // 0x4dff44: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4DFF44u;
    SET_GPR_U32(ctx, 31, 0x4DFF4Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4DFF44u, 0x4DFF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFF4Cu;
label_4dff4c:
    // 0x4dff4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4dff4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dff50: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x4DFF50u;
    SET_GPR_U32(ctx, 31, 0x4DFF58u);
    ctx->pc = 0x4DFF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFF50u;
    // 0x4dff54: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x4DFF50u, 0x4DFF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFF58u;
label_4dff58:
    // 0x4dff58: 0xc183d98  jal         func_60F660
    ctx->pc = 0x4DFF58u;
    SET_GPR_U32(ctx, 31, 0x4DFF60u);
    ctx->pc = 0x4DFF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFF58u;
    // 0x4dff5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F660u, 0x4DFF58u, 0x4DFF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFF60u;
label_4dff60:
    // 0x4dff60: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4DFF60u;
    {
        const bool branch_taken_0x4dff60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFF60u;
        // 0x4dff64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dff60) {
            ctx->pc = 0x4DFFDCu;
            goto label_4dffdc;
        }
    }
    ctx->pc = 0x4DFF68u;
    // 0x4dff68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4dff68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dff6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4DFF6Cu;
    SET_GPR_U32(ctx, 31, 0x4DFF74u);
    ctx->pc = 0x4DFF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFF6Cu;
    // 0x4dff70: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4DFF6Cu, 0x4DFF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFF74u;
label_4dff74:
    // 0x4dff74: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4dff74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dff78: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x4dff78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4dff7c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4dff7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dff80: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4dff80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4dff84: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4dff84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4dff88: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4dff88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4dff8c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4dff8cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4dff90: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4dff90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dff94: 0x0  nop
    ctx->pc = 0x4dff94u;
    // NOP
    // 0x4dff98: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x4DFF98u;
    {
        const bool branch_taken_0x4dff98 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DFF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFF98u;
        // 0x4dff9c: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dff98) {
            ctx->pc = 0x4DFFB8u;
            goto label_4dffb8;
        }
    }
    ctx->pc = 0x4DFFA0u;
    // 0x4dffa0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dffa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dffa4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4DFFA4u;
    SET_GPR_U32(ctx, 31, 0x4DFFACu);
    ctx->pc = 0x4DFFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFFA4u;
    // 0x4dffa8: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4DFFA4u, 0x4DFFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFFACu;
label_4dffac:
    // 0x4dffac: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x4dffacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x4dffb0: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x4DFFB0u;
    {
        const bool branch_taken_0x4dffb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dffb0) {
            ctx->pc = 0x4DFFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DFFB0u;
            // 0x4dffb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DFFBCu;
            goto label_4dffbc;
        }
    }
    ctx->pc = 0x4DFFB8u;
label_4dffb8:
    // 0x4dffb8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4dffb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4dffbc:
    // 0x4dffbc: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4dffbcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4dffc0: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4dffc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4dffc4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4dffc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dffc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dffc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dffcc: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4DFFCCu;
    SET_GPR_U32(ctx, 31, 0x4DFFD4u);
    ctx->pc = 0x4DFFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DFFCCu;
    // 0x4dffd0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4DFFCCu, 0x4DFFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DFFD4u;
label_4dffd4:
    // 0x4dffd4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x4DFFD4u;
    {
        const bool branch_taken_0x4dffd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DFFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DFFD4u;
        // 0x4dffd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dffd4) {
            ctx->pc = 0x4E00A8u;
            goto label_4e00a8;
        }
    }
    ctx->pc = 0x4DFFDCu;
label_4dffdc:
    // 0x4dffdc: 0xc661000c  lwc1        $f1, 0xC($s3)
    ctx->pc = 0x4dffdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4dffe0:
    // 0x4dffe0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4dffe0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dffe4: 0x0  nop
    ctx->pc = 0x4dffe4u;
    // NOP
    // 0x4dffe8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4dffe8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dffec: 0x0  nop
    ctx->pc = 0x4dffecu;
    // NOP
    // 0x4dfff0: 0x4503000e  bc1tl       . + 4 + (0xE << 2)
    ctx->pc = 0x4DFFF0u;
    {
        const bool branch_taken_0x4dfff0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dfff0) {
            ctx->pc = 0x4DFFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DFFF0u;
            // 0x4dfff4: 0x8e4401c8  lw          $a0, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E002Cu;
            goto label_4e002c;
        }
    }
    ctx->pc = 0x4DFFF8u;
    // 0x4dfff8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4dfff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4dfffc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x4dfffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e0000: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E0000u;
    {
        const bool branch_taken_0x4e0000 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E0004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0000u;
        // 0x4e0004: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0000) {
            ctx->pc = 0x4E000Cu;
            goto label_4e000c;
        }
    }
    ctx->pc = 0x4E0008u;
    // 0x4e0008: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4e0008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e000c:
    // 0x4e000c: 0xa2440214  sb          $a0, 0x214($s2)
    ctx->pc = 0x4e000cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4e0010: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e0010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0014: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4e0014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4e0018: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4e0018u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4e001c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4e001cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e0020: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x4e0020u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
    // 0x4e0024: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4E0024u;
    {
        const bool branch_taken_0x4e0024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0024u;
        // 0x4e0028: 0xc66c000c  lwc1        $f12, 0xC($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0024) {
            ctx->pc = 0x4E0090u;
            goto label_4e0090;
        }
    }
    ctx->pc = 0x4E002Cu;
label_4e002c:
    // 0x4e002c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E002Cu;
    SET_GPR_U32(ctx, 31, 0x4E0034u);
    ctx->pc = 0x4E0030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E002Cu;
    // 0x4e0030: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E002Cu, 0x4E0034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0034u;
label_4e0034:
    // 0x4e0034: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4e0034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4e0038: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4e0038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4e003c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e003cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e0040: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4E0040u;
    {
        const bool branch_taken_0x4e0040 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0040u;
        // 0x4e0044: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0040) {
            ctx->pc = 0x4E009Cu;
            goto label_4e009c;
        }
    }
    ctx->pc = 0x4E0048u;
    // 0x4e0048: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4e0048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e004c: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4e004cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x4e0050: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x4e0050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x4e0054: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4e0054u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4e0058: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4e0058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4e005c: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E005Cu;
    {
        const bool branch_taken_0x4e005c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E0060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E005Cu;
        // 0x4e0060: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e005c) {
            ctx->pc = 0x4E0068u;
            goto label_4e0068;
        }
    }
    ctx->pc = 0x4E0064u;
    // 0x4e0064: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4e0064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e0068:
    // 0x4e0068: 0xa2440214  sb          $a0, 0x214($s2)
    ctx->pc = 0x4e0068u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4e006c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4e006cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4e0070: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e0070u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e0074: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e0074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0078: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x4e0078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e007c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4e007cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4e0080: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4e0080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4e0084: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4e0084u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4e0088: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4e0088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e008c: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x4e008cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
label_4e0090:
    // 0x4e0090: 0xc185eee  jal         func_617BB8
    ctx->pc = 0x4E0090u;
    SET_GPR_U32(ctx, 31, 0x4E0098u);
    ctx->pc = 0x617BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617BB8u, 0x4E0090u, 0x4E0098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0098u;
label_4e0098:
    // 0x4e0098: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4e0098u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
label_4e009c:
    // 0x4e009c: 0x92620016  lbu         $v0, 0x16($s3)
    ctx->pc = 0x4e009cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x4e00a0: 0xa2420215  sb          $v0, 0x215($s2)
    ctx->pc = 0x4e00a0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 533), (uint8_t)GPR_U32(ctx, 2));
label_4e00a4:
    // 0x4e00a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e00a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e00a8:
    // 0x4e00a8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4e00a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4e00ac: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4e00acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4e00b0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4e00b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e00b4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4e00b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e00b8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4e00b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e00bc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x4e00bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e00c0: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4e00c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e00c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4E00C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E00C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E00C4u;
        // 0x4e00c8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E00C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E00CCu;
    // 0x4e00cc: 0x0  nop
    ctx->pc = 0x4e00ccu;
    // NOP
}
