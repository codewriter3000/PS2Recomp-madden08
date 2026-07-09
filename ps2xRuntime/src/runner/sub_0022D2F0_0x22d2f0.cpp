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

// Function: sub_0022D2F0
// Address: 0x22d2f0 - 0x22d8c8
void sub_0022D2F0_0x22d2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D2F0_0x22d2f0");
#endif

    switch (ctx->pc) {
        case 0x22d5e0u: goto label_22d5e0;
        case 0x22d5f0u: goto label_22d5f0;
        case 0x22d600u: goto label_22d600;
        case 0x22d614u: goto label_22d614;
        case 0x22d630u: goto label_22d630;
        case 0x22d640u: goto label_22d640;
        case 0x22d658u: goto label_22d658;
        case 0x22d668u: goto label_22d668;
        case 0x22d678u: goto label_22d678;
        case 0x22d688u: goto label_22d688;
        case 0x22d6acu: goto label_22d6ac;
        case 0x22d6c8u: goto label_22d6c8;
        case 0x22d6d8u: goto label_22d6d8;
        case 0x22d6f0u: goto label_22d6f0;
        case 0x22d70cu: goto label_22d70c;
        case 0x22d724u: goto label_22d724;
        case 0x22d748u: goto label_22d748;
        case 0x22d758u: goto label_22d758;
        case 0x22d774u: goto label_22d774;
        case 0x22d784u: goto label_22d784;
        case 0x22d794u: goto label_22d794;
        case 0x22d7a4u: goto label_22d7a4;
        case 0x22d7bcu: goto label_22d7bc;
        case 0x22d7ccu: goto label_22d7cc;
        case 0x22d7dcu: goto label_22d7dc;
        case 0x22d7ecu: goto label_22d7ec;
        case 0x22d808u: goto label_22d808;
        case 0x22d818u: goto label_22d818;
        case 0x22d828u: goto label_22d828;
        case 0x22d838u: goto label_22d838;
        case 0x22d848u: goto label_22d848;
        case 0x22d858u: goto label_22d858;
        case 0x22d868u: goto label_22d868;
        case 0x22d888u: goto label_22d888;
        case 0x22d898u: goto label_22d898;
        case 0x22d8a8u: goto label_22d8a8;
        default: break;
    }

    ctx->pc = 0x22d2f0u;

    // 0x22d2f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22d2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22d2f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d2f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22d2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22d2fc: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x22d2fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d300: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d304: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x22d304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22d308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22d30c: 0x34420013  ori         $v0, $v0, 0x13
    ctx->pc = 0x22d30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19);
    // 0x22d310: 0x10820108  beq         $a0, $v0, . + 4 + (0x108 << 2)
    ctx->pc = 0x22D310u;
    {
        const bool branch_taken_0x22d310 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D310u;
        // 0x22d314: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d310) {
            ctx->pc = 0x22D734u;
            goto label_22d734;
        }
    }
    ctx->pc = 0x22D318u;
    // 0x22d318: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x22d318u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x22d31c: 0x14400056  bnez        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x22D31Cu;
    {
        const bool branch_taken_0x22d31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d31c) {
            ctx->pc = 0x22D478u;
            goto label_22d478;
        }
    }
    ctx->pc = 0x22D324u;
    // 0x22d324: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d328: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x22d328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x22d32c: 0x108200d0  beq         $a0, $v0, . + 4 + (0xD0 << 2)
    ctx->pc = 0x22D32Cu;
    {
        const bool branch_taken_0x22d32c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D32Cu;
        // 0x22d330: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d32c) {
            ctx->pc = 0x22D670u;
            goto label_22d670;
        }
    }
    ctx->pc = 0x22D334u;
    // 0x22d334: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x22D334u;
    {
        const bool branch_taken_0x22d334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d334) {
            ctx->pc = 0x22D3E0u;
            goto label_22d3e0;
        }
    }
    ctx->pc = 0x22D33Cu;
    // 0x22d33c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d340: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x22d340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x22d344: 0x108200b0  beq         $a0, $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x22D344u;
    {
        const bool branch_taken_0x22d344 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D344u;
        // 0x22d348: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d344) {
            ctx->pc = 0x22D608u;
            goto label_22d608;
        }
    }
    ctx->pc = 0x22D34Cu;
    // 0x22d34c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x22D34Cu;
    {
        const bool branch_taken_0x22d34c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d34c) {
            ctx->pc = 0x22D3A0u;
            goto label_22d3a0;
        }
    }
    ctx->pc = 0x22D354u;
    // 0x22d354: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d358: 0x1082009f  beq         $a0, $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x22D358u;
    {
        const bool branch_taken_0x22d358 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D358u;
        // 0x22d35c: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d358) {
            ctx->pc = 0x22D5D8u;
            goto label_22d5d8;
        }
    }
    ctx->pc = 0x22D360u;
    // 0x22d360: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22D360u;
    {
        const bool branch_taken_0x22d360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D360u;
        // 0x22d364: 0x240200e7  addiu       $v0, $zero, 0xE7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d360) {
            ctx->pc = 0x22D378u;
            goto label_22d378;
        }
    }
    ctx->pc = 0x22D368u;
    // 0x22d368: 0x1082014d  beq         $a0, $v0, . + 4 + (0x14D << 2)
    ctx->pc = 0x22D368u;
    {
        const bool branch_taken_0x22d368 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d368) {
            ctx->pc = 0x22D8A0u;
            goto label_22d8a0;
        }
    }
    ctx->pc = 0x22D370u;
    // 0x22d370: 0x1000014e  b           . + 4 + (0x14E << 2)
    ctx->pc = 0x22D370u;
    {
        const bool branch_taken_0x22d370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D370u;
        // 0x22d374: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d370) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D378u;
label_22d378:
    // 0x22d378: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d37c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x22d37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x22d380: 0x10820099  beq         $a0, $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x22D380u;
    {
        const bool branch_taken_0x22d380 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d380) {
            ctx->pc = 0x22D5E8u;
            goto label_22d5e8;
        }
    }
    ctx->pc = 0x22D388u;
    // 0x22d388: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d38c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x22d38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x22d390: 0x10820099  beq         $a0, $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x22D390u;
    {
        const bool branch_taken_0x22d390 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d390) {
            ctx->pc = 0x22D5F8u;
            goto label_22d5f8;
        }
    }
    ctx->pc = 0x22D398u;
    // 0x22d398: 0x10000144  b           . + 4 + (0x144 << 2)
    ctx->pc = 0x22D398u;
    {
        const bool branch_taken_0x22d398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D398u;
        // 0x22d39c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d398) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D3A0u;
label_22d3a0:
    // 0x22d3a0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d3a4: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x22d3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x22d3a8: 0x108200a3  beq         $a0, $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x22D3A8u;
    {
        const bool branch_taken_0x22d3a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D3A8u;
        // 0x22d3ac: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d3a8) {
            ctx->pc = 0x22D638u;
            goto label_22d638;
        }
    }
    ctx->pc = 0x22D3B0u;
    // 0x22d3b0: 0x5440009a  bnel        $v0, $zero, . + 4 + (0x9A << 2)
    ctx->pc = 0x22D3B0u;
    {
        const bool branch_taken_0x22d3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d3b0) {
            ctx->pc = 0x22D3B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D3B0u;
            // 0x22d3b4: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D61Cu;
            goto label_22d61c;
        }
    }
    ctx->pc = 0x22D3B8u;
    // 0x22d3b8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d3bc: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x22d3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x22d3c0: 0x508200a1  beql        $a0, $v0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x22D3C0u;
    {
        const bool branch_taken_0x22d3c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d3c0) {
            ctx->pc = 0x22D3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D3C0u;
            // 0x22d3c4: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D648u;
            goto label_22d648;
        }
    }
    ctx->pc = 0x22D3C8u;
    // 0x22d3c8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d3cc: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x22d3ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x22d3d0: 0x508200a3  beql        $a0, $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x22D3D0u;
    {
        const bool branch_taken_0x22d3d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d3d0) {
            ctx->pc = 0x22D3D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D3D0u;
            // 0x22d3d4: 0x8c650004  lw          $a1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D660u;
            goto label_22d660;
        }
    }
    ctx->pc = 0x22D3D8u;
    // 0x22d3d8: 0x10000134  b           . + 4 + (0x134 << 2)
    ctx->pc = 0x22D3D8u;
    {
        const bool branch_taken_0x22d3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D3D8u;
        // 0x22d3dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d3d8) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D3E0u;
label_22d3e0:
    // 0x22d3e0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d3e4: 0x3442000e  ori         $v0, $v0, 0xE
    ctx->pc = 0x22d3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    // 0x22d3e8: 0x108200b9  beq         $a0, $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x22D3E8u;
    {
        const bool branch_taken_0x22d3e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D3E8u;
        // 0x22d3ec: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d3e8) {
            ctx->pc = 0x22D6D0u;
            goto label_22d6d0;
        }
    }
    ctx->pc = 0x22D3F0u;
    // 0x22d3f0: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x22D3F0u;
    {
        const bool branch_taken_0x22d3f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d3f0) {
            ctx->pc = 0x22D438u;
            goto label_22d438;
        }
    }
    ctx->pc = 0x22D3F8u;
    // 0x22d3f8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d3fc: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x22d3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x22d400: 0x108200a3  beq         $a0, $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x22D400u;
    {
        const bool branch_taken_0x22d400 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D400u;
        // 0x22d404: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d400) {
            ctx->pc = 0x22D690u;
            goto label_22d690;
        }
    }
    ctx->pc = 0x22D408u;
    // 0x22d408: 0x1440009d  bnez        $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x22D408u;
    {
        const bool branch_taken_0x22d408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d408) {
            ctx->pc = 0x22D680u;
            goto label_22d680;
        }
    }
    ctx->pc = 0x22D410u;
    // 0x22d410: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d414: 0x3442000b  ori         $v0, $v0, 0xB
    ctx->pc = 0x22d414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    // 0x22d418: 0x508200a0  beql        $a0, $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x22D418u;
    {
        const bool branch_taken_0x22d418 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d418) {
            ctx->pc = 0x22D41Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D418u;
            // 0x22d41c: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D69Cu;
            goto label_22d69c;
        }
    }
    ctx->pc = 0x22D420u;
    // 0x22d420: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d424: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x22d424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x22d428: 0x508200a2  beql        $a0, $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x22D428u;
    {
        const bool branch_taken_0x22d428 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d428) {
            ctx->pc = 0x22D42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D428u;
            // 0x22d42c: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D6B4u;
            goto label_22d6b4;
        }
    }
    ctx->pc = 0x22D430u;
    // 0x22d430: 0x1000011e  b           . + 4 + (0x11E << 2)
    ctx->pc = 0x22D430u;
    {
        const bool branch_taken_0x22d430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D430u;
        // 0x22d434: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d430) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D438u;
label_22d438:
    // 0x22d438: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d43c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x22d43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x22d440: 0x108200ad  beq         $a0, $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x22D440u;
    {
        const bool branch_taken_0x22d440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D440u;
        // 0x22d444: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d440) {
            ctx->pc = 0x22D6F8u;
            goto label_22d6f8;
        }
    }
    ctx->pc = 0x22D448u;
    // 0x22d448: 0x544000a5  bnel        $v0, $zero, . + 4 + (0xA5 << 2)
    ctx->pc = 0x22D448u;
    {
        const bool branch_taken_0x22d448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d448) {
            ctx->pc = 0x22D44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D448u;
            // 0x22d44c: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D6E0u;
            goto label_22d6e0;
        }
    }
    ctx->pc = 0x22D450u;
    // 0x22d450: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d454: 0x34420011  ori         $v0, $v0, 0x11
    ctx->pc = 0x22d454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x22d458: 0x508200ae  beql        $a0, $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x22D458u;
    {
        const bool branch_taken_0x22d458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d458) {
            ctx->pc = 0x22D45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D458u;
            // 0x22d45c: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D714u;
            goto label_22d714;
        }
    }
    ctx->pc = 0x22D460u;
    // 0x22d460: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d464: 0x34420012  ori         $v0, $v0, 0x12
    ctx->pc = 0x22d464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    // 0x22d468: 0x508200b0  beql        $a0, $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x22D468u;
    {
        const bool branch_taken_0x22d468 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d468) {
            ctx->pc = 0x22D46Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D468u;
            // 0x22d46c: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D72Cu;
            goto label_22d72c;
        }
    }
    ctx->pc = 0x22D470u;
    // 0x22d470: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x22D470u;
    {
        const bool branch_taken_0x22d470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D470u;
        // 0x22d474: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d470) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D478u;
label_22d478:
    // 0x22d478: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d47c: 0x34420023  ori         $v0, $v0, 0x23
    ctx->pc = 0x22d47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    // 0x22d480: 0x108200dc  beq         $a0, $v0, . + 4 + (0xDC << 2)
    ctx->pc = 0x22D480u;
    {
        const bool branch_taken_0x22d480 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D480u;
        // 0x22d484: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d480) {
            ctx->pc = 0x22D7F4u;
            goto label_22d7f4;
        }
    }
    ctx->pc = 0x22D488u;
    // 0x22d488: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x22D488u;
    {
        const bool branch_taken_0x22d488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d488) {
            ctx->pc = 0x22D540u;
            goto label_22d540;
        }
    }
    ctx->pc = 0x22D490u;
    // 0x22d490: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d494: 0x34420019  ori         $v0, $v0, 0x19
    ctx->pc = 0x22d494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
    // 0x22d498: 0x108200c0  beq         $a0, $v0, . + 4 + (0xC0 << 2)
    ctx->pc = 0x22D498u;
    {
        const bool branch_taken_0x22d498 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D498u;
        // 0x22d49c: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d498) {
            ctx->pc = 0x22D79Cu;
            goto label_22d79c;
        }
    }
    ctx->pc = 0x22D4A0u;
    // 0x22d4a0: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x22D4A0u;
    {
        const bool branch_taken_0x22d4a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d4a0) {
            ctx->pc = 0x22D4E8u;
            goto label_22d4e8;
        }
    }
    ctx->pc = 0x22D4A8u;
    // 0x22d4a8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d4ac: 0x34420015  ori         $v0, $v0, 0x15
    ctx->pc = 0x22d4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21);
    // 0x22d4b0: 0x108200ab  beq         $a0, $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x22D4B0u;
    {
        const bool branch_taken_0x22d4b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D4B0u;
        // 0x22d4b4: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d4b0) {
            ctx->pc = 0x22D760u;
            goto label_22d760;
        }
    }
    ctx->pc = 0x22D4B8u;
    // 0x22d4b8: 0x544000a5  bnel        $v0, $zero, . + 4 + (0xA5 << 2)
    ctx->pc = 0x22D4B8u;
    {
        const bool branch_taken_0x22d4b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d4b8) {
            ctx->pc = 0x22D4BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D4B8u;
            // 0x22d4bc: 0x90650004  lbu         $a1, 0x4($v1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D750u;
            goto label_22d750;
        }
    }
    ctx->pc = 0x22D4C0u;
    // 0x22d4c0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d4c4: 0x34420016  ori         $v0, $v0, 0x16
    ctx->pc = 0x22d4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    // 0x22d4c8: 0x108200ac  beq         $a0, $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x22D4C8u;
    {
        const bool branch_taken_0x22d4c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d4c8) {
            ctx->pc = 0x22D77Cu;
            goto label_22d77c;
        }
    }
    ctx->pc = 0x22D4D0u;
    // 0x22d4d0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d4d4: 0x34420017  ori         $v0, $v0, 0x17
    ctx->pc = 0x22d4d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23);
    // 0x22d4d8: 0x108200ac  beq         $a0, $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x22D4D8u;
    {
        const bool branch_taken_0x22d4d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d4d8) {
            ctx->pc = 0x22D78Cu;
            goto label_22d78c;
        }
    }
    ctx->pc = 0x22D4E0u;
    // 0x22d4e0: 0x100000f2  b           . + 4 + (0xF2 << 2)
    ctx->pc = 0x22D4E0u;
    {
        const bool branch_taken_0x22d4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D4E0u;
        // 0x22d4e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d4e0) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D4E8u;
label_22d4e8:
    // 0x22d4e8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d4ec: 0x3442001d  ori         $v0, $v0, 0x1D
    ctx->pc = 0x22d4ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29);
    // 0x22d4f0: 0x108200b4  beq         $a0, $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x22D4F0u;
    {
        const bool branch_taken_0x22d4f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D4F0u;
        // 0x22d4f4: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d4f0) {
            ctx->pc = 0x22D7C4u;
            goto label_22d7c4;
        }
    }
    ctx->pc = 0x22D4F8u;
    // 0x22d4f8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22D4F8u;
    {
        const bool branch_taken_0x22d4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d4f8) {
            ctx->pc = 0x22D518u;
            goto label_22d518;
        }
    }
    ctx->pc = 0x22D500u;
    // 0x22d500: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d504: 0x3442001b  ori         $v0, $v0, 0x1B
    ctx->pc = 0x22d504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27);
    // 0x22d508: 0x508200a8  beql        $a0, $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x22D508u;
    {
        const bool branch_taken_0x22d508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d508) {
            ctx->pc = 0x22D50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D508u;
            // 0x22d50c: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D7ACu;
            goto label_22d7ac;
        }
    }
    ctx->pc = 0x22D510u;
    // 0x22d510: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x22D510u;
    {
        const bool branch_taken_0x22d510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D510u;
        // 0x22d514: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d510) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D518u;
label_22d518:
    // 0x22d518: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d51c: 0x34420021  ori         $v0, $v0, 0x21
    ctx->pc = 0x22d51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33);
    // 0x22d520: 0x108200ac  beq         $a0, $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x22D520u;
    {
        const bool branch_taken_0x22d520 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d520) {
            ctx->pc = 0x22D7D4u;
            goto label_22d7d4;
        }
    }
    ctx->pc = 0x22D528u;
    // 0x22d528: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d52c: 0x34420022  ori         $v0, $v0, 0x22
    ctx->pc = 0x22d52cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34);
    // 0x22d530: 0x108200ac  beq         $a0, $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x22D530u;
    {
        const bool branch_taken_0x22d530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d530) {
            ctx->pc = 0x22D7E4u;
            goto label_22d7e4;
        }
    }
    ctx->pc = 0x22D538u;
    // 0x22d538: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x22D538u;
    {
        const bool branch_taken_0x22d538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D538u;
        // 0x22d53c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d538) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D540u;
label_22d540:
    // 0x22d540: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d544: 0x34420028  ori         $v0, $v0, 0x28
    ctx->pc = 0x22d544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    // 0x22d548: 0x108200c5  beq         $a0, $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x22D548u;
    {
        const bool branch_taken_0x22d548 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D548u;
        // 0x22d54c: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d548) {
            ctx->pc = 0x22D860u;
            goto label_22d860;
        }
    }
    ctx->pc = 0x22D550u;
    // 0x22d550: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x22D550u;
    {
        const bool branch_taken_0x22d550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d550) {
            ctx->pc = 0x22D598u;
            goto label_22d598;
        }
    }
    ctx->pc = 0x22D558u;
    // 0x22d558: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d55c: 0x34420025  ori         $v0, $v0, 0x25
    ctx->pc = 0x22d55cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)37);
    // 0x22d560: 0x108200af  beq         $a0, $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x22D560u;
    {
        const bool branch_taken_0x22d560 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D560u;
        // 0x22d564: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d560) {
            ctx->pc = 0x22D820u;
            goto label_22d820;
        }
    }
    ctx->pc = 0x22D568u;
    // 0x22d568: 0x144000a9  bnez        $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x22D568u;
    {
        const bool branch_taken_0x22d568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d568) {
            ctx->pc = 0x22D810u;
            goto label_22d810;
        }
    }
    ctx->pc = 0x22D570u;
    // 0x22d570: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d574: 0x34420026  ori         $v0, $v0, 0x26
    ctx->pc = 0x22d574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38);
    // 0x22d578: 0x108200ad  beq         $a0, $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x22D578u;
    {
        const bool branch_taken_0x22d578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d578) {
            ctx->pc = 0x22D830u;
            goto label_22d830;
        }
    }
    ctx->pc = 0x22D580u;
    // 0x22d580: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d584: 0x34420027  ori         $v0, $v0, 0x27
    ctx->pc = 0x22d584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39);
    // 0x22d588: 0x108200ad  beq         $a0, $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x22D588u;
    {
        const bool branch_taken_0x22d588 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d588) {
            ctx->pc = 0x22D840u;
            goto label_22d840;
        }
    }
    ctx->pc = 0x22D590u;
    // 0x22d590: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x22D590u;
    {
        const bool branch_taken_0x22d590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D590u;
        // 0x22d594: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d590) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D598u;
label_22d598:
    // 0x22d598: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d59c: 0x3442002a  ori         $v0, $v0, 0x2A
    ctx->pc = 0x22d59cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42);
    // 0x22d5a0: 0x108200b5  beq         $a0, $v0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x22D5A0u;
    {
        const bool branch_taken_0x22d5a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D5A0u;
        // 0x22d5a4: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d5a0) {
            ctx->pc = 0x22D878u;
            goto label_22d878;
        }
    }
    ctx->pc = 0x22D5A8u;
    // 0x22d5a8: 0x544000b1  bnel        $v0, $zero, . + 4 + (0xB1 << 2)
    ctx->pc = 0x22D5A8u;
    {
        const bool branch_taken_0x22d5a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d5a8) {
            ctx->pc = 0x22D5ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D5A8u;
            // 0x22d5ac: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D870u;
            goto label_22d870;
        }
    }
    ctx->pc = 0x22D5B0u;
    // 0x22d5b0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d5b4: 0x3442002b  ori         $v0, $v0, 0x2B
    ctx->pc = 0x22d5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    // 0x22d5b8: 0x108200a5  beq         $a0, $v0, . + 4 + (0xA5 << 2)
    ctx->pc = 0x22D5B8u;
    {
        const bool branch_taken_0x22d5b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d5b8) {
            ctx->pc = 0x22D850u;
            goto label_22d850;
        }
    }
    ctx->pc = 0x22D5C0u;
    // 0x22d5c0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x22d5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x22d5c4: 0x3442002c  ori         $v0, $v0, 0x2C
    ctx->pc = 0x22d5c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)44);
    // 0x22d5c8: 0x108200b1  beq         $a0, $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x22D5C8u;
    {
        const bool branch_taken_0x22d5c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22d5c8) {
            ctx->pc = 0x22D890u;
            goto label_22d890;
        }
    }
    ctx->pc = 0x22D5D0u;
    // 0x22d5d0: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x22D5D0u;
    {
        const bool branch_taken_0x22d5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D5D0u;
        // 0x22d5d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d5d0) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D5D8u;
label_22d5d8:
    // 0x22d5d8: 0xc08b25e  jal         func_22C978
    ctx->pc = 0x22D5D8u;
    SET_GPR_U32(ctx, 31, 0x22D5E0u);
    ctx->pc = 0x22C978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C978u, 0x22D5D8u, 0x22D5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D5E0u;
label_22d5e0:
    // 0x22d5e0: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x22D5E0u;
    {
        const bool branch_taken_0x22d5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D5E0u;
        // 0x22d5e4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d5e0) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D5E8u;
label_22d5e8:
    // 0x22d5e8: 0xc08b27a  jal         func_22C9E8
    ctx->pc = 0x22D5E8u;
    SET_GPR_U32(ctx, 31, 0x22D5F0u);
    ctx->pc = 0x22C9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C9E8u, 0x22D5E8u, 0x22D5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D5F0u;
label_22d5f0:
    // 0x22d5f0: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x22D5F0u;
    {
        const bool branch_taken_0x22d5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D5F0u;
        // 0x22d5f4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d5f0) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D5F8u;
label_22d5f8:
    // 0x22d5f8: 0xc08b294  jal         func_22CA50
    ctx->pc = 0x22D5F8u;
    SET_GPR_U32(ctx, 31, 0x22D600u);
    ctx->pc = 0x22CA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA50u, 0x22D5F8u, 0x22D600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D600u;
label_22d600:
    // 0x22d600: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x22D600u;
    {
        const bool branch_taken_0x22d600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D600u;
        // 0x22d604: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d600) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D608u;
label_22d608:
    // 0x22d608: 0x94650004  lhu         $a1, 0x4($v1)
    ctx->pc = 0x22d608u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x22d60c: 0xc08b058  jal         func_22C160
    ctx->pc = 0x22D60Cu;
    SET_GPR_U32(ctx, 31, 0x22D614u);
    ctx->pc = 0x22D610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D60Cu;
    // 0x22d610: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C160u, 0x22D60Cu, 0x22D614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D614u;
label_22d614:
    // 0x22d614: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x22D614u;
    {
        const bool branch_taken_0x22d614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D614u;
        // 0x22d618: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d614) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D61Cu;
label_22d61c:
    // 0x22d61c: 0x94650004  lhu         $a1, 0x4($v1)
    ctx->pc = 0x22d61cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x22d620: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x22d620u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22d624: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x22d624u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22d628: 0xc08b298  jal         func_22CA60
    ctx->pc = 0x22D628u;
    SET_GPR_U32(ctx, 31, 0x22D630u);
    ctx->pc = 0x22D62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D628u;
    // 0x22d62c: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA60u, 0x22D628u, 0x22D630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D630u;
label_22d630:
    // 0x22d630: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x22D630u;
    {
        const bool branch_taken_0x22d630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D630u;
        // 0x22d634: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d630) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D638u;
label_22d638:
    // 0x22d638: 0xc08b2e2  jal         func_22CB88
    ctx->pc = 0x22D638u;
    SET_GPR_U32(ctx, 31, 0x22D640u);
    ctx->pc = 0x22CB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CB88u, 0x22D638u, 0x22D640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D640u;
label_22d640:
    // 0x22d640: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x22D640u;
    {
        const bool branch_taken_0x22d640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D640u;
        // 0x22d644: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d640) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D648u;
label_22d648:
    // 0x22d648: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x22d648u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22d64c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x22d64cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22d650: 0xc08b070  jal         func_22C1C0
    ctx->pc = 0x22D650u;
    SET_GPR_U32(ctx, 31, 0x22D658u);
    ctx->pc = 0x22D654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D650u;
    // 0x22d654: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C1C0u, 0x22D650u, 0x22D658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D658u;
label_22d658:
    // 0x22d658: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x22D658u;
    {
        const bool branch_taken_0x22d658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D658u;
        // 0x22d65c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d658) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D660u;
label_22d660:
    // 0x22d660: 0xc08b080  jal         func_22C200
    ctx->pc = 0x22D660u;
    SET_GPR_U32(ctx, 31, 0x22D668u);
    ctx->pc = 0x22D664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D660u;
    // 0x22d664: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C200u, 0x22D660u, 0x22D668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D668u;
label_22d668:
    // 0x22d668: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x22D668u;
    {
        const bool branch_taken_0x22d668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D668u;
        // 0x22d66c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d668) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D670u;
label_22d670:
    // 0x22d670: 0xc08b0d2  jal         func_22C348
    ctx->pc = 0x22D670u;
    SET_GPR_U32(ctx, 31, 0x22D678u);
    ctx->pc = 0x22C348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C348u, 0x22D670u, 0x22D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D678u;
label_22d678:
    // 0x22d678: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x22D678u;
    {
        const bool branch_taken_0x22d678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D678u;
        // 0x22d67c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d678) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D680u;
label_22d680:
    // 0x22d680: 0xc08b2f8  jal         func_22CBE0
    ctx->pc = 0x22D680u;
    SET_GPR_U32(ctx, 31, 0x22D688u);
    ctx->pc = 0x22CBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CBE0u, 0x22D680u, 0x22D688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D688u;
label_22d688:
    // 0x22d688: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x22D688u;
    {
        const bool branch_taken_0x22d688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D688u;
        // 0x22d68c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d688) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D690u;
label_22d690:
    // 0x22d690: 0x9782db2e  lhu         $v0, -0x24D2($gp)
    ctx->pc = 0x22d690u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957870)));
    // 0x22d694: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x22D694u;
    {
        const bool branch_taken_0x22d694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D694u;
        // 0x22d698: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d694) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D69Cu;
label_22d69c:
    // 0x22d69c: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x22d69cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22d6a0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x22d6a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22d6a4: 0xc08b2e4  jal         func_22CB90
    ctx->pc = 0x22D6A4u;
    SET_GPR_U32(ctx, 31, 0x22D6ACu);
    ctx->pc = 0x22D6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D6A4u;
    // 0x22d6a8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CB90u, 0x22D6A4u, 0x22D6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D6ACu;
label_22d6ac:
    // 0x22d6ac: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x22D6ACu;
    {
        const bool branch_taken_0x22d6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D6ACu;
        // 0x22d6b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d6ac) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D6B4u;
label_22d6b4:
    // 0x22d6b4: 0x94650004  lhu         $a1, 0x4($v1)
    ctx->pc = 0x22d6b4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x22d6b8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x22d6b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22d6bc: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x22d6bcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22d6c0: 0xc08b0e8  jal         func_22C3A0
    ctx->pc = 0x22D6C0u;
    SET_GPR_U32(ctx, 31, 0x22D6C8u);
    ctx->pc = 0x22D6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D6C0u;
    // 0x22d6c4: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C3A0u, 0x22D6C0u, 0x22D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D6C8u;
label_22d6c8:
    // 0x22d6c8: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x22D6C8u;
    {
        const bool branch_taken_0x22d6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D6C8u;
        // 0x22d6cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d6c8) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D6D0u;
label_22d6d0:
    // 0x22d6d0: 0xc08b146  jal         func_22C518
    ctx->pc = 0x22D6D0u;
    SET_GPR_U32(ctx, 31, 0x22D6D8u);
    ctx->pc = 0x22D6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D6D0u;
    // 0x22d6d4: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C518u, 0x22D6D0u, 0x22D6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D6D8u;
label_22d6d8:
    // 0x22d6d8: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x22D6D8u;
    {
        const bool branch_taken_0x22d6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D6D8u;
        // 0x22d6dc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d6d8) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D6E0u;
label_22d6e0:
    // 0x22d6e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22d6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22d6e4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x22d6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22d6e8: 0xc08b1b6  jal         func_22C6D8
    ctx->pc = 0x22D6E8u;
    SET_GPR_U32(ctx, 31, 0x22D6F0u);
    ctx->pc = 0x22D6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D6E8u;
    // 0x22d6ec: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C6D8u, 0x22D6E8u, 0x22D6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D6F0u;
label_22d6f0:
    // 0x22d6f0: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x22D6F0u;
    {
        const bool branch_taken_0x22d6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D6F0u;
        // 0x22d6f4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d6f0) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D6F8u;
label_22d6f8:
    // 0x22d6f8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x22d6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x22d6fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22d6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22d700: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x22d700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22d704: 0xc08b1d8  jal         func_22C760
    ctx->pc = 0x22D704u;
    SET_GPR_U32(ctx, 31, 0x22D70Cu);
    ctx->pc = 0x22D708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D704u;
    // 0x22d708: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C760u, 0x22D704u, 0x22D70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D70Cu;
label_22d70c:
    // 0x22d70c: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x22D70Cu;
    {
        const bool branch_taken_0x22d70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D70Cu;
        // 0x22d710: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d70c) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D714u;
label_22d714:
    // 0x22d714: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22d714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22d718: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x22d718u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22d71c: 0xc08b1f4  jal         func_22C7D0
    ctx->pc = 0x22D71Cu;
    SET_GPR_U32(ctx, 31, 0x22D724u);
    ctx->pc = 0x22D720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D71Cu;
    // 0x22d720: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C7D0u, 0x22D71Cu, 0x22D724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D724u;
label_22d724:
    // 0x22d724: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x22D724u;
    {
        const bool branch_taken_0x22d724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D724u;
        // 0x22d728: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d724) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D72Cu;
label_22d72c:
    // 0x22d72c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22D72Cu;
    {
        const bool branch_taken_0x22d72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D72Cu;
        // 0x22d730: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d72c) {
            ctx->pc = 0x22D73Cu;
            goto label_22d73c;
        }
    }
    ctx->pc = 0x22D734u;
label_22d734:
    // 0x22d734: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x22d734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x22d738: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22d738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22d73c:
    // 0x22d73c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x22d73cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22d740: 0xc08b3a0  jal         func_22CE80
    ctx->pc = 0x22D740u;
    SET_GPR_U32(ctx, 31, 0x22D748u);
    ctx->pc = 0x22D744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D740u;
    // 0x22d744: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CE80u, 0x22D740u, 0x22D748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D748u;
label_22d748:
    // 0x22d748: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x22D748u;
    {
        const bool branch_taken_0x22d748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D748u;
        // 0x22d74c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d748) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D750u;
label_22d750:
    // 0x22d750: 0xc08b480  jal         func_22D200
    ctx->pc = 0x22D750u;
    SET_GPR_U32(ctx, 31, 0x22D758u);
    ctx->pc = 0x22D754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D750u;
    // 0x22d754: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D200u, 0x22D750u, 0x22D758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D758u;
label_22d758:
    // 0x22d758: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x22D758u;
    {
        const bool branch_taken_0x22d758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D758u;
        // 0x22d75c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d758) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D760u;
label_22d760:
    // 0x22d760: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x22d760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x22d764: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22d764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22d768: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x22d768u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22d76c: 0xc08b184  jal         func_22C610
    ctx->pc = 0x22D76Cu;
    SET_GPR_U32(ctx, 31, 0x22D774u);
    ctx->pc = 0x22D770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D76Cu;
    // 0x22d770: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C610u, 0x22D76Cu, 0x22D774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D774u;
label_22d774:
    // 0x22d774: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x22D774u;
    {
        const bool branch_taken_0x22d774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D774u;
        // 0x22d778: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d774) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D77Cu;
label_22d77c:
    // 0x22d77c: 0xc08b22a  jal         func_22C8A8
    ctx->pc = 0x22D77Cu;
    SET_GPR_U32(ctx, 31, 0x22D784u);
    ctx->pc = 0x22D780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D77Cu;
    // 0x22d780: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C8A8u, 0x22D77Cu, 0x22D784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D784u;
label_22d784:
    // 0x22d784: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x22D784u;
    {
        const bool branch_taken_0x22d784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D784u;
        // 0x22d788: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d784) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D78Cu;
label_22d78c:
    // 0x22d78c: 0xc08b2fa  jal         func_22CBE8
    ctx->pc = 0x22D78Cu;
    SET_GPR_U32(ctx, 31, 0x22D794u);
    ctx->pc = 0x22D790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D78Cu;
    // 0x22d790: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CBE8u, 0x22D78Cu, 0x22D794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D794u;
label_22d794:
    // 0x22d794: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x22D794u;
    {
        const bool branch_taken_0x22d794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D794u;
        // 0x22d798: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d794) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D79Cu;
label_22d79c:
    // 0x22d79c: 0xc08b218  jal         func_22C860
    ctx->pc = 0x22D79Cu;
    SET_GPR_U32(ctx, 31, 0x22D7A4u);
    ctx->pc = 0x22D7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D79Cu;
    // 0x22d7a0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C860u, 0x22D79Cu, 0x22D7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D7A4u;
label_22d7a4:
    // 0x22d7a4: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x22D7A4u;
    {
        const bool branch_taken_0x22d7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D7A4u;
        // 0x22d7a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d7a4) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D7ACu;
label_22d7ac:
    // 0x22d7ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22d7acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22d7b0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x22d7b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22d7b4: 0xc08b168  jal         func_22C5A0
    ctx->pc = 0x22D7B4u;
    SET_GPR_U32(ctx, 31, 0x22D7BCu);
    ctx->pc = 0x22D7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D7B4u;
    // 0x22d7b8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C5A0u, 0x22D7B4u, 0x22D7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D7BCu;
label_22d7bc:
    // 0x22d7bc: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x22D7BCu;
    {
        const bool branch_taken_0x22d7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D7BCu;
        // 0x22d7c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d7bc) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D7C4u;
label_22d7c4:
    // 0x22d7c4: 0xc08b234  jal         func_22C8D0
    ctx->pc = 0x22D7C4u;
    SET_GPR_U32(ctx, 31, 0x22D7CCu);
    ctx->pc = 0x22C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C8D0u, 0x22D7C4u, 0x22D7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D7CCu;
label_22d7cc:
    // 0x22d7cc: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x22D7CCu;
    {
        const bool branch_taken_0x22d7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D7CCu;
        // 0x22d7d0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d7cc) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D7D4u;
label_22d7d4:
    // 0x22d7d4: 0xc08b314  jal         func_22CC50
    ctx->pc = 0x22D7D4u;
    SET_GPR_U32(ctx, 31, 0x22D7DCu);
    ctx->pc = 0x22D7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D7D4u;
    // 0x22d7d8: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CC50u, 0x22D7D4u, 0x22D7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D7DCu;
label_22d7dc:
    // 0x22d7dc: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x22D7DCu;
    {
        const bool branch_taken_0x22d7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D7DCu;
        // 0x22d7e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d7dc) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D7E4u;
label_22d7e4:
    // 0x22d7e4: 0xc08b372  jal         func_22CDC8
    ctx->pc = 0x22D7E4u;
    SET_GPR_U32(ctx, 31, 0x22D7ECu);
    ctx->pc = 0x22CDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CDC8u, 0x22D7E4u, 0x22D7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D7ECu;
label_22d7ec:
    // 0x22d7ec: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x22D7ECu;
    {
        const bool branch_taken_0x22d7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D7ECu;
        // 0x22d7f0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d7ec) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D7F4u;
label_22d7f4:
    // 0x22d7f4: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x22d7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x22d7f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22d7f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d7fc: 0x24844738  addiu       $a0, $a0, 0x4738
    ctx->pc = 0x22d7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18232));
    // 0x22d800: 0xc0988da  jal         func_262368
    ctx->pc = 0x22D800u;
    SET_GPR_U32(ctx, 31, 0x22D808u);
    ctx->pc = 0x22D804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D800u;
    // 0x22d804: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x22D800u, 0x22D808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D808u;
label_22d808:
    // 0x22d808: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x22D808u;
    {
        const bool branch_taken_0x22d808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D808u;
        // 0x22d80c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d808) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D810u;
label_22d810:
    // 0x22d810: 0xc08b242  jal         func_22C908
    ctx->pc = 0x22D810u;
    SET_GPR_U32(ctx, 31, 0x22D818u);
    ctx->pc = 0x22C908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C908u, 0x22D810u, 0x22D818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D818u;
label_22d818:
    // 0x22d818: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x22D818u;
    {
        const bool branch_taken_0x22d818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D818u;
        // 0x22d81c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d818) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D820u;
label_22d820:
    // 0x22d820: 0xc08b3f4  jal         func_22CFD0
    ctx->pc = 0x22D820u;
    SET_GPR_U32(ctx, 31, 0x22D828u);
    ctx->pc = 0x22D824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D820u;
    // 0x22d824: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CFD0u, 0x22D820u, 0x22D828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D828u;
label_22d828:
    // 0x22d828: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x22D828u;
    {
        const bool branch_taken_0x22d828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D828u;
        // 0x22d82c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d828) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D830u;
label_22d830:
    // 0x22d830: 0xc087536  jal         func_21D4D8
    ctx->pc = 0x22D830u;
    SET_GPR_U32(ctx, 31, 0x22D838u);
    ctx->pc = 0x22D834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D830u;
    // 0x22d834: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D4D8u, 0x22D830u, 0x22D838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D838u;
label_22d838:
    // 0x22d838: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x22D838u;
    {
        const bool branch_taken_0x22d838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D838u;
        // 0x22d83c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d838) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D840u;
label_22d840:
    // 0x22d840: 0xc08b3d6  jal         func_22CF58
    ctx->pc = 0x22D840u;
    SET_GPR_U32(ctx, 31, 0x22D848u);
    ctx->pc = 0x22D844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D840u;
    // 0x22d844: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CF58u, 0x22D840u, 0x22D848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D848u;
label_22d848:
    // 0x22d848: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x22D848u;
    {
        const bool branch_taken_0x22d848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D848u;
        // 0x22d84c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d848) {
            ctx->pc = 0x22D8B0u;
            goto label_22d8b0;
        }
    }
    ctx->pc = 0x22D850u;
label_22d850:
    // 0x22d850: 0xc087644  jal         func_21D910
    ctx->pc = 0x22D850u;
    SET_GPR_U32(ctx, 31, 0x22D858u);
    ctx->pc = 0x22D854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D850u;
    // 0x22d854: 0x8f84db30  lw          $a0, -0x24D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D910u, 0x22D850u, 0x22D858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D858u;
label_22d858:
    // 0x22d858: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x22D858u;
    {
        const bool branch_taken_0x22d858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D858u;
        // 0x22d85c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d858) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D860u;
label_22d860:
    // 0x22d860: 0xc19e0c8  jal         func_678320
    ctx->pc = 0x22D860u;
    SET_GPR_U32(ctx, 31, 0x22D868u);
    ctx->pc = 0x678320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678320u, 0x22D860u, 0x22D868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D868u;
label_22d868:
    // 0x22d868: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x22D868u;
    {
        const bool branch_taken_0x22d868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D868u;
        // 0x22d86c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d868) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D870u;
label_22d870:
    // 0x22d870: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22D870u;
    {
        const bool branch_taken_0x22d870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D870u;
        // 0x22d874: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d870) {
            ctx->pc = 0x22D880u;
            goto label_22d880;
        }
    }
    ctx->pc = 0x22D878u;
label_22d878:
    // 0x22d878: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22d878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22d87c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x22d87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_22d880:
    // 0x22d880: 0xc08b408  jal         func_22D020
    ctx->pc = 0x22D880u;
    SET_GPR_U32(ctx, 31, 0x22D888u);
    ctx->pc = 0x22D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D020u, 0x22D880u, 0x22D888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D888u;
label_22d888:
    // 0x22d888: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22D888u;
    {
        const bool branch_taken_0x22d888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D888u;
        // 0x22d88c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d888) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D890u;
label_22d890:
    // 0x22d890: 0xc08b498  jal         func_22D260
    ctx->pc = 0x22D890u;
    SET_GPR_U32(ctx, 31, 0x22D898u);
    ctx->pc = 0x22D260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D260u, 0x22D890u, 0x22D898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D898u;
label_22d898:
    // 0x22d898: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22D898u;
    {
        const bool branch_taken_0x22d898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D898u;
        // 0x22d89c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d898) {
            ctx->pc = 0x22D8ACu;
            goto label_22d8ac;
        }
    }
    ctx->pc = 0x22D8A0u;
label_22d8a0:
    // 0x22d8a0: 0xc08b44a  jal         func_22D128
    ctx->pc = 0x22D8A0u;
    SET_GPR_U32(ctx, 31, 0x22D8A8u);
    ctx->pc = 0x22D128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D128u, 0x22D8A0u, 0x22D8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D8A8u;
label_22d8a8:
    // 0x22d8a8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x22d8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_22d8ac:
    // 0x22d8ac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x22d8acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22d8b0:
    // 0x22d8b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22d8b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d8b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d8b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d8b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22d8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x22D8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D8BCu;
        // 0x22d8c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D8C4u;
    // 0x22d8c4: 0x0  nop
    ctx->pc = 0x22d8c4u;
    // NOP
}
