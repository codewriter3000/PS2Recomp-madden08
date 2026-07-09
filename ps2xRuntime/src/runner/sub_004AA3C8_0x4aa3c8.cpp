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

// Function: sub_004AA3C8
// Address: 0x4aa3c8 - 0x4aaa00
void sub_004AA3C8_0x4aa3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AA3C8_0x4aa3c8");
#endif

    switch (ctx->pc) {
        case 0x4aa72cu: goto label_4aa72c;
        case 0x4aa760u: goto label_4aa760;
        case 0x4aa774u: goto label_4aa774;
        case 0x4aa7a4u: goto label_4aa7a4;
        case 0x4aa828u: goto label_4aa828;
        case 0x4aa858u: goto label_4aa858;
        case 0x4aa924u: goto label_4aa924;
        case 0x4aa95cu: goto label_4aa95c;
        case 0x4aa988u: goto label_4aa988;
        case 0x4aa9a0u: goto label_4aa9a0;
        case 0x4aa9c0u: goto label_4aa9c0;
        case 0x4aa9dcu: goto label_4aa9dc;
        default: break;
    }

    ctx->pc = 0x4aa3c8u;

    // 0x4aa3c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4aa3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4aa3cc: 0x3c024f4c  lui         $v0, 0x4F4C
    ctx->pc = 0x4aa3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20300 << 16));
    // 0x4aa3d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4aa3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4aa3d4: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4aa3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4aa3d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4aa3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4aa3dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4aa3dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aa3e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4aa3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4aa3e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4aa3e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aa3e8: 0x10a200d2  beq         $a1, $v0, . + 4 + (0xD2 << 2)
    ctx->pc = 0x4AA3E8u;
    {
        const bool branch_taken_0x4aa3e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA3E8u;
        // 0x4aa3ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa3e8) {
            ctx->pc = 0x4AA734u;
            goto label_4aa734;
        }
    }
    ctx->pc = 0x4AA3F0u;
    // 0x4aa3f0: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x4aa3f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x4aa3f4: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x4AA3F4u;
    {
        const bool branch_taken_0x4aa3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA3F4u;
        // 0x4aa3f8: 0x3c025050  lui         $v0, 0x5050 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20560 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa3f4) {
            ctx->pc = 0x4AA574u;
            goto label_4aa574;
        }
    }
    ctx->pc = 0x4AA3FCu;
    // 0x4aa3fc: 0x3c024241  lui         $v0, 0x4241
    ctx->pc = 0x4aa3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16961 << 16));
    // 0x4aa400: 0x34424c43  ori         $v0, $v0, 0x4C43
    ctx->pc = 0x4aa400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19523);
    // 0x4aa404: 0x10a200c7  beq         $a1, $v0, . + 4 + (0xC7 << 2)
    ctx->pc = 0x4AA404u;
    {
        const bool branch_taken_0x4aa404 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA404u;
        // 0x4aa408: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa404) {
            ctx->pc = 0x4AA724u;
            goto label_4aa724;
        }
    }
    ctx->pc = 0x4AA40Cu;
    // 0x4aa40c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4AA40Cu;
    {
        const bool branch_taken_0x4aa40c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA40Cu;
        // 0x4aa410: 0x3c024842  lui         $v0, 0x4842 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18498 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa40c) {
            ctx->pc = 0x4AA4ACu;
            goto label_4aa4ac;
        }
    }
    ctx->pc = 0x4AA414u;
    // 0x4aa414: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4aa414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4aa418: 0x10a2014e  beq         $a1, $v0, . + 4 + (0x14E << 2)
    ctx->pc = 0x4AA418u;
    {
        const bool branch_taken_0x4aa418 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA418u;
        // 0x4aa41c: 0x2ca20009  sltiu       $v0, $a1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa418) {
            ctx->pc = 0x4AA954u;
            goto label_4aa954;
        }
    }
    ctx->pc = 0x4AA420u;
    // 0x4aa420: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4AA420u;
    {
        const bool branch_taken_0x4aa420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA420u;
        // 0x4aa424: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa420) {
            ctx->pc = 0x4AA46Cu;
            goto label_4aa46c;
        }
    }
    ctx->pc = 0x4AA428u;
    // 0x4aa428: 0x10a20132  beq         $a1, $v0, . + 4 + (0x132 << 2)
    ctx->pc = 0x4AA428u;
    {
        const bool branch_taken_0x4aa428 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA428u;
        // 0x4aa42c: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa428) {
            ctx->pc = 0x4AA8F4u;
            goto label_4aa8f4;
        }
    }
    ctx->pc = 0x4AA430u;
    // 0x4aa430: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AA430u;
    {
        const bool branch_taken_0x4aa430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA430u;
        // 0x4aa434: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa430) {
            ctx->pc = 0x4AA450u;
            goto label_4aa450;
        }
    }
    ctx->pc = 0x4AA438u;
    // 0x4aa438: 0x10a20128  beq         $a1, $v0, . + 4 + (0x128 << 2)
    ctx->pc = 0x4AA438u;
    {
        const bool branch_taken_0x4aa438 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA438u;
        // 0x4aa43c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa438) {
            ctx->pc = 0x4AA8DCu;
            goto label_4aa8dc;
        }
    }
    ctx->pc = 0x4AA440u;
    // 0x4aa440: 0x10a20128  beq         $a1, $v0, . + 4 + (0x128 << 2)
    ctx->pc = 0x4AA440u;
    {
        const bool branch_taken_0x4aa440 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA440u;
        // 0x4aa444: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa440) {
            ctx->pc = 0x4AA8E4u;
            goto label_4aa8e4;
        }
    }
    ctx->pc = 0x4AA448u;
    // 0x4aa448: 0x10000167  b           . + 4 + (0x167 << 2)
    ctx->pc = 0x4AA448u;
    {
        const bool branch_taken_0x4aa448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA448u;
        // 0x4aa44c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa448) {
            ctx->pc = 0x4AA9E8u;
            goto label_4aa9e8;
        }
    }
    ctx->pc = 0x4AA450u;
label_4aa450:
    // 0x4aa450: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4aa450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4aa454: 0x10a2012b  beq         $a1, $v0, . + 4 + (0x12B << 2)
    ctx->pc = 0x4AA454u;
    {
        const bool branch_taken_0x4aa454 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA454u;
        // 0x4aa458: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa454) {
            ctx->pc = 0x4AA904u;
            goto label_4aa904;
        }
    }
    ctx->pc = 0x4AA45Cu;
    // 0x4aa45c: 0x10a20139  beq         $a1, $v0, . + 4 + (0x139 << 2)
    ctx->pc = 0x4AA45Cu;
    {
        const bool branch_taken_0x4aa45c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA45Cu;
        // 0x4aa460: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa45c) {
            ctx->pc = 0x4AA944u;
            goto label_4aa944;
        }
    }
    ctx->pc = 0x4AA464u;
    // 0x4aa464: 0x10000160  b           . + 4 + (0x160 << 2)
    ctx->pc = 0x4AA464u;
    {
        const bool branch_taken_0x4aa464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA464u;
        // 0x4aa468: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa464) {
            ctx->pc = 0x4AA9E8u;
            goto label_4aa9e8;
        }
    }
    ctx->pc = 0x4AA46Cu;
label_4aa46c:
    // 0x4aa46c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x4aa46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x4aa470: 0x10a20128  beq         $a1, $v0, . + 4 + (0x128 << 2)
    ctx->pc = 0x4AA470u;
    {
        const bool branch_taken_0x4aa470 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA470u;
        // 0x4aa474: 0x2ca20012  sltiu       $v0, $a1, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa470) {
            ctx->pc = 0x4AA914u;
            goto label_4aa914;
        }
    }
    ctx->pc = 0x4AA478u;
    // 0x4aa478: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AA478u;
    {
        const bool branch_taken_0x4aa478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA478u;
        // 0x4aa47c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa478) {
            ctx->pc = 0x4AA498u;
            goto label_4aa498;
        }
    }
    ctx->pc = 0x4AA480u;
    // 0x4aa480: 0x10a2013d  beq         $a1, $v0, . + 4 + (0x13D << 2)
    ctx->pc = 0x4AA480u;
    {
        const bool branch_taken_0x4aa480 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA480u;
        // 0x4aa484: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa480) {
            ctx->pc = 0x4AA978u;
            goto label_4aa978;
        }
    }
    ctx->pc = 0x4AA488u;
    // 0x4aa488: 0x10a20148  beq         $a1, $v0, . + 4 + (0x148 << 2)
    ctx->pc = 0x4AA488u;
    {
        const bool branch_taken_0x4aa488 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA488u;
        // 0x4aa48c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa488) {
            ctx->pc = 0x4AA9ACu;
            goto label_4aa9ac;
        }
    }
    ctx->pc = 0x4AA490u;
    // 0x4aa490: 0x10000155  b           . + 4 + (0x155 << 2)
    ctx->pc = 0x4AA490u;
    {
        const bool branch_taken_0x4aa490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA490u;
        // 0x4aa494: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa490) {
            ctx->pc = 0x4AA9E8u;
            goto label_4aa9e8;
        }
    }
    ctx->pc = 0x4AA498u;
label_4aa498:
    // 0x4aa498: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x4aa498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4aa49c: 0x10a2014b  beq         $a1, $v0, . + 4 + (0x14B << 2)
    ctx->pc = 0x4AA49Cu;
    {
        const bool branch_taken_0x4aa49c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA49Cu;
        // 0x4aa4a0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa49c) {
            ctx->pc = 0x4AA9CCu;
            goto label_4aa9cc;
        }
    }
    ctx->pc = 0x4AA4A4u;
    // 0x4aa4a4: 0x10000150  b           . + 4 + (0x150 << 2)
    ctx->pc = 0x4AA4A4u;
    {
        const bool branch_taken_0x4aa4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA4A4u;
        // 0x4aa4a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa4a4) {
            ctx->pc = 0x4AA9E8u;
            goto label_4aa9e8;
        }
    }
    ctx->pc = 0x4AA4ACu;
label_4aa4ac:
    // 0x4aa4ac: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4aa4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4aa4b0: 0x10a200a0  beq         $a1, $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x4AA4B0u;
    {
        const bool branch_taken_0x4aa4b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA4B0u;
        // 0x4aa4b4: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa4b0) {
            ctx->pc = 0x4AA734u;
            goto label_4aa734;
        }
    }
    ctx->pc = 0x4AA4B8u;
    // 0x4aa4b8: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4AA4B8u;
    {
        const bool branch_taken_0x4aa4b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA4B8u;
        // 0x4aa4bc: 0x3c024952  lui         $v0, 0x4952 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18770 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa4b8) {
            ctx->pc = 0x4AA520u;
            goto label_4aa520;
        }
    }
    ctx->pc = 0x4AA4C0u;
    // 0x4aa4c0: 0x3c02444c  lui         $v0, 0x444C
    ctx->pc = 0x4aa4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17484 << 16));
    // 0x4aa4c4: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4aa4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4aa4c8: 0x10a2009a  beq         $a1, $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x4AA4C8u;
    {
        const bool branch_taken_0x4aa4c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA4C8u;
        // 0x4aa4cc: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa4c8) {
            ctx->pc = 0x4AA734u;
            goto label_4aa734;
        }
    }
    ctx->pc = 0x4AA4D0u;
    // 0x4aa4d0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AA4D0u;
    {
        const bool branch_taken_0x4aa4d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA4D0u;
        // 0x4aa4d4: 0x3c024652  lui         $v0, 0x4652 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa4d0) {
            ctx->pc = 0x4AA4F0u;
            goto label_4aa4f0;
        }
    }
    ctx->pc = 0x4AA4D8u;
    // 0x4aa4d8: 0x3c024341  lui         $v0, 0x4341
    ctx->pc = 0x4aa4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17217 << 16));
    // 0x4aa4dc: 0x34425443  ori         $v0, $v0, 0x5443
    ctx->pc = 0x4aa4dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21571);
    // 0x4aa4e0: 0x10a200bd  beq         $a1, $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x4AA4E0u;
    {
        const bool branch_taken_0x4aa4e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA4E0u;
        // 0x4aa4e4: 0x3c024442  lui         $v0, 0x4442 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17474 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa4e0) {
            ctx->pc = 0x4AA7D8u;
            goto label_4aa7d8;
        }
    }
    ctx->pc = 0x4AA4E8u;
    // 0x4aa4e8: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x4AA4E8u;
    {
        const bool branch_taken_0x4aa4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA4E8u;
        // 0x4aa4ec: 0x34425f5f  ori         $v0, $v0, 0x5F5F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa4e8) {
            ctx->pc = 0x4AA714u;
            goto label_4aa714;
        }
    }
    ctx->pc = 0x4AA4F0u;
label_4aa4f0:
    // 0x4aa4f0: 0x34424543  ori         $v0, $v0, 0x4543
    ctx->pc = 0x4aa4f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17731);
    // 0x4aa4f4: 0x10a2008b  beq         $a1, $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x4AA4F4u;
    {
        const bool branch_taken_0x4aa4f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA4F4u;
        // 0x4aa4f8: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa4f4) {
            ctx->pc = 0x4AA724u;
            goto label_4aa724;
        }
    }
    ctx->pc = 0x4AA4FCu;
    // 0x4aa4fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AA4FCu;
    {
        const bool branch_taken_0x4aa4fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA4FCu;
        // 0x4aa500: 0x3c024655  lui         $v0, 0x4655 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18005 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa4fc) {
            ctx->pc = 0x4AA50Cu;
            goto label_4aa50c;
        }
    }
    ctx->pc = 0x4AA504u;
    // 0x4aa504: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x4AA504u;
    {
        const bool branch_taken_0x4aa504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA504u;
        // 0x4aa508: 0x3c024642  lui         $v0, 0x4642 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17986 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa504) {
            ctx->pc = 0x4AA710u;
            goto label_4aa710;
        }
    }
    ctx->pc = 0x4AA50Cu;
label_4aa50c:
    // 0x4aa50c: 0x34424d42  ori         $v0, $v0, 0x4D42
    ctx->pc = 0x4aa50cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19778);
    // 0x4aa510: 0x10a200bd  beq         $a1, $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x4AA510u;
    {
        const bool branch_taken_0x4aa510 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA510u;
        // 0x4aa514: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa510) {
            ctx->pc = 0x4AA808u;
            goto label_4aa808;
        }
    }
    ctx->pc = 0x4AA518u;
    // 0x4aa518: 0x10000133  b           . + 4 + (0x133 << 2)
    ctx->pc = 0x4AA518u;
    {
        const bool branch_taken_0x4aa518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA518u;
        // 0x4aa51c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa518) {
            ctx->pc = 0x4AA9E8u;
            goto label_4aa9e8;
        }
    }
    ctx->pc = 0x4AA520u;
label_4aa520:
    // 0x4aa520: 0x34424543  ori         $v0, $v0, 0x4543
    ctx->pc = 0x4aa520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17731);
    // 0x4aa524: 0x10a200c6  beq         $a1, $v0, . + 4 + (0xC6 << 2)
    ctx->pc = 0x4AA524u;
    {
        const bool branch_taken_0x4aa524 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA524u;
        // 0x4aa528: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa524) {
            ctx->pc = 0x4AA840u;
            goto label_4aa840;
        }
    }
    ctx->pc = 0x4AA52Cu;
    // 0x4aa52c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4AA52Cu;
    {
        const bool branch_taken_0x4aa52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA52Cu;
        // 0x4aa530: 0x3c024b5f  lui         $v0, 0x4B5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19295 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa52c) {
            ctx->pc = 0x4AA558u;
            goto label_4aa558;
        }
    }
    ctx->pc = 0x4AA534u;
    // 0x4aa534: 0x3c02494e  lui         $v0, 0x494E
    ctx->pc = 0x4aa534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18766 << 16));
    // 0x4aa538: 0x34424a5f  ori         $v0, $v0, 0x4A5F
    ctx->pc = 0x4aa538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19039);
    // 0x4aa53c: 0x10a200c4  beq         $a1, $v0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x4AA53Cu;
    {
        const bool branch_taken_0x4aa53c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA53Cu;
        // 0x4aa540: 0x3c02494e  lui         $v0, 0x494E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18766 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa53c) {
            ctx->pc = 0x4AA850u;
            goto label_4aa850;
        }
    }
    ctx->pc = 0x4AA544u;
    // 0x4aa544: 0x3442545f  ori         $v0, $v0, 0x545F
    ctx->pc = 0x4aa544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21599);
    // 0x4aa548: 0x10a200a7  beq         $a1, $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x4AA548u;
    {
        const bool branch_taken_0x4aa548 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA548u;
        // 0x4aa54c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa548) {
            ctx->pc = 0x4AA7E8u;
            goto label_4aa7e8;
        }
    }
    ctx->pc = 0x4AA550u;
    // 0x4aa550: 0x10000125  b           . + 4 + (0x125 << 2)
    ctx->pc = 0x4AA550u;
    {
        const bool branch_taken_0x4aa550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA550u;
        // 0x4aa554: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa550) {
            ctx->pc = 0x4AA9E8u;
            goto label_4aa9e8;
        }
    }
    ctx->pc = 0x4AA558u;
label_4aa558:
    // 0x4aa558: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4aa558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4aa55c: 0x10a20075  beq         $a1, $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x4AA55Cu;
    {
        const bool branch_taken_0x4aa55c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA55Cu;
        // 0x4aa560: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa55c) {
            ctx->pc = 0x4AA734u;
            goto label_4aa734;
        }
    }
    ctx->pc = 0x4AA564u;
    // 0x4aa564: 0x1040011e  beqz        $v0, . + 4 + (0x11E << 2)
    ctx->pc = 0x4AA564u;
    {
        const bool branch_taken_0x4aa564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA564u;
        // 0x4aa568: 0x3c024c42  lui         $v0, 0x4C42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19522 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa564) {
            ctx->pc = 0x4AA9E0u;
            goto label_4aa9e0;
        }
    }
    ctx->pc = 0x4AA56Cu;
    // 0x4aa56c: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x4AA56Cu;
    {
        const bool branch_taken_0x4aa56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA56Cu;
        // 0x4aa570: 0x34425f5f  ori         $v0, $v0, 0x5F5F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa56c) {
            ctx->pc = 0x4AA714u;
            goto label_4aa714;
        }
    }
    ctx->pc = 0x4AA574u;
label_4aa574:
    // 0x4aa574: 0x34423131  ori         $v0, $v0, 0x3131
    ctx->pc = 0x4aa574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12593);
    // 0x4aa578: 0x10a200d5  beq         $a1, $v0, . + 4 + (0xD5 << 2)
    ctx->pc = 0x4AA578u;
    {
        const bool branch_taken_0x4aa578 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA578u;
        // 0x4aa57c: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa578) {
            ctx->pc = 0x4AA8D0u;
            goto label_4aa8d0;
        }
    }
    ctx->pc = 0x4AA580u;
    // 0x4aa580: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x4AA580u;
    {
        const bool branch_taken_0x4aa580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA580u;
        // 0x4aa584: 0x3c02544d  lui         $v0, 0x544D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21581 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa580) {
            ctx->pc = 0x4AA668u;
            goto label_4aa668;
        }
    }
    ctx->pc = 0x4AA588u;
    // 0x4aa588: 0x3c025050  lui         $v0, 0x5050
    ctx->pc = 0x4aa588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20560 << 16));
    // 0x4aa58c: 0x34423034  ori         $v0, $v0, 0x3034
    ctx->pc = 0x4aa58cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12340);
    // 0x4aa590: 0x10a200bb  beq         $a1, $v0, . + 4 + (0xBB << 2)
    ctx->pc = 0x4AA590u;
    {
        const bool branch_taken_0x4aa590 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA590u;
        // 0x4aa594: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa590) {
            ctx->pc = 0x4AA880u;
            goto label_4aa880;
        }
    }
    ctx->pc = 0x4AA598u;
    // 0x4aa598: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4AA598u;
    {
        const bool branch_taken_0x4aa598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA598u;
        // 0x4aa59c: 0x3c025050  lui         $v0, 0x5050 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20560 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa598) {
            ctx->pc = 0x4AA608u;
            goto label_4aa608;
        }
    }
    ctx->pc = 0x4AA5A0u;
    // 0x4aa5a0: 0x3c025045  lui         $v0, 0x5045
    ctx->pc = 0x4aa5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20549 << 16));
    // 0x4aa5a4: 0x34424e43  ori         $v0, $v0, 0x4E43
    ctx->pc = 0x4aa5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20035);
    // 0x4aa5a8: 0x10a2006b  beq         $a1, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x4AA5A8u;
    {
        const bool branch_taken_0x4aa5a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA5A8u;
        // 0x4aa5ac: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa5a8) {
            ctx->pc = 0x4AA758u;
            goto label_4aa758;
        }
    }
    ctx->pc = 0x4AA5B0u;
    // 0x4aa5b0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4AA5B0u;
    {
        const bool branch_taken_0x4aa5b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA5B0u;
        // 0x4aa5b4: 0x3c025050  lui         $v0, 0x5050 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20560 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa5b0) {
            ctx->pc = 0x4AA5DCu;
            goto label_4aa5dc;
        }
    }
    ctx->pc = 0x4AA5B8u;
    // 0x4aa5b8: 0x3c025041  lui         $v0, 0x5041
    ctx->pc = 0x4aa5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20545 << 16));
    // 0x4aa5bc: 0x34425353  ori         $v0, $v0, 0x5353
    ctx->pc = 0x4aa5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21331);
    // 0x4aa5c0: 0x10a2008d  beq         $a1, $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x4AA5C0u;
    {
        const bool branch_taken_0x4aa5c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA5C0u;
        // 0x4aa5c4: 0x3c025044  lui         $v0, 0x5044 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20548 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa5c0) {
            ctx->pc = 0x4AA7F8u;
            goto label_4aa7f8;
        }
    }
    ctx->pc = 0x4AA5C8u;
    // 0x4aa5c8: 0x34424546  ori         $v0, $v0, 0x4546
    ctx->pc = 0x4aa5c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17734);
    // 0x4aa5cc: 0x10a20092  beq         $a1, $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x4AA5CCu;
    {
        const bool branch_taken_0x4aa5cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA5CCu;
        // 0x4aa5d0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa5cc) {
            ctx->pc = 0x4AA818u;
            goto label_4aa818;
        }
    }
    ctx->pc = 0x4AA5D4u;
    // 0x4aa5d4: 0x10000104  b           . + 4 + (0x104 << 2)
    ctx->pc = 0x4AA5D4u;
    {
        const bool branch_taken_0x4aa5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA5D4u;
        // 0x4aa5d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa5d4) {
            ctx->pc = 0x4AA9E8u;
            goto label_4aa9e8;
        }
    }
    ctx->pc = 0x4AA5DCu;
label_4aa5dc:
    // 0x4aa5dc: 0x34423032  ori         $v0, $v0, 0x3032
    ctx->pc = 0x4aa5dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12338);
    // 0x4aa5e0: 0x10a200a2  beq         $a1, $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x4AA5E0u;
    {
        const bool branch_taken_0x4aa5e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA5E0u;
        // 0x4aa5e4: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa5e0) {
            ctx->pc = 0x4AA86Cu;
            goto label_4aa86c;
        }
    }
    ctx->pc = 0x4AA5E8u;
    // 0x4aa5e8: 0x144000a3  bnez        $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x4AA5E8u;
    {
        const bool branch_taken_0x4aa5e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA5E8u;
        // 0x4aa5ec: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa5e8) {
            ctx->pc = 0x4AA878u;
            goto label_4aa878;
        }
    }
    ctx->pc = 0x4AA5F0u;
    // 0x4aa5f0: 0x3c025050  lui         $v0, 0x5050
    ctx->pc = 0x4aa5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20560 << 16));
    // 0x4aa5f4: 0x34423031  ori         $v0, $v0, 0x3031
    ctx->pc = 0x4aa5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12337);
    // 0x4aa5f8: 0x10a20099  beq         $a1, $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x4AA5F8u;
    {
        const bool branch_taken_0x4aa5f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA5F8u;
        // 0x4aa5fc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa5f8) {
            ctx->pc = 0x4AA860u;
            goto label_4aa860;
        }
    }
    ctx->pc = 0x4AA600u;
    // 0x4aa600: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x4AA600u;
    {
        const bool branch_taken_0x4aa600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA600u;
        // 0x4aa604: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa600) {
            ctx->pc = 0x4AA9E8u;
            goto label_4aa9e8;
        }
    }
    ctx->pc = 0x4AA608u;
label_4aa608:
    // 0x4aa608: 0x34423037  ori         $v0, $v0, 0x3037
    ctx->pc = 0x4aa608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12343);
    // 0x4aa60c: 0x10a200a5  beq         $a1, $v0, . + 4 + (0xA5 << 2)
    ctx->pc = 0x4AA60Cu;
    {
        const bool branch_taken_0x4aa60c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA60Cu;
        // 0x4aa610: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa60c) {
            ctx->pc = 0x4AA8A4u;
            goto label_4aa8a4;
        }
    }
    ctx->pc = 0x4AA614u;
    // 0x4aa614: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4AA614u;
    {
        const bool branch_taken_0x4aa614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA614u;
        // 0x4aa618: 0x3c025050  lui         $v0, 0x5050 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20560 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa614) {
            ctx->pc = 0x4AA63Cu;
            goto label_4aa63c;
        }
    }
    ctx->pc = 0x4AA61Cu;
    // 0x4aa61c: 0x34423035  ori         $v0, $v0, 0x3035
    ctx->pc = 0x4aa61cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12341);
    // 0x4aa620: 0x10a2009a  beq         $a1, $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x4AA620u;
    {
        const bool branch_taken_0x4aa620 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA620u;
        // 0x4aa624: 0x3c025050  lui         $v0, 0x5050 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20560 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa620) {
            ctx->pc = 0x4AA88Cu;
            goto label_4aa88c;
        }
    }
    ctx->pc = 0x4AA628u;
    // 0x4aa628: 0x34423036  ori         $v0, $v0, 0x3036
    ctx->pc = 0x4aa628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12342);
    // 0x4aa62c: 0x10a2009a  beq         $a1, $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x4AA62Cu;
    {
        const bool branch_taken_0x4aa62c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA62Cu;
        // 0x4aa630: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa62c) {
            ctx->pc = 0x4AA898u;
            goto label_4aa898;
        }
    }
    ctx->pc = 0x4AA634u;
    // 0x4aa634: 0x100000ec  b           . + 4 + (0xEC << 2)
    ctx->pc = 0x4AA634u;
    {
        const bool branch_taken_0x4aa634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA634u;
        // 0x4aa638: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa634) {
            ctx->pc = 0x4AA9E8u;
            goto label_4aa9e8;
        }
    }
    ctx->pc = 0x4AA63Cu;
label_4aa63c:
    // 0x4aa63c: 0x34423039  ori         $v0, $v0, 0x3039
    ctx->pc = 0x4aa63cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12345);
    // 0x4aa640: 0x10a2009d  beq         $a1, $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x4AA640u;
    {
        const bool branch_taken_0x4aa640 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA640u;
        // 0x4aa644: 0xa2102b  sltu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa640) {
            ctx->pc = 0x4AA8B8u;
            goto label_4aa8b8;
        }
    }
    ctx->pc = 0x4AA648u;
    // 0x4aa648: 0x14400099  bnez        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x4AA648u;
    {
        const bool branch_taken_0x4aa648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA648u;
        // 0x4aa64c: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa648) {
            ctx->pc = 0x4AA8B0u;
            goto label_4aa8b0;
        }
    }
    ctx->pc = 0x4AA650u;
    // 0x4aa650: 0x3c025050  lui         $v0, 0x5050
    ctx->pc = 0x4aa650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20560 << 16));
    // 0x4aa654: 0x34423130  ori         $v0, $v0, 0x3130
    ctx->pc = 0x4aa654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12592);
    // 0x4aa658: 0x10a2009a  beq         $a1, $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x4AA658u;
    {
        const bool branch_taken_0x4aa658 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA658u;
        // 0x4aa65c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa658) {
            ctx->pc = 0x4AA8C4u;
            goto label_4aa8c4;
        }
    }
    ctx->pc = 0x4AA660u;
    // 0x4aa660: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x4AA660u;
    {
        const bool branch_taken_0x4aa660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA660u;
        // 0x4aa664: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa660) {
            ctx->pc = 0x4AA9E8u;
            goto label_4aa9e8;
        }
    }
    ctx->pc = 0x4AA668u;
label_4aa668:
    // 0x4aa668: 0x34424b39  ori         $v0, $v0, 0x4B39
    ctx->pc = 0x4aa668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19257);
    // 0x4aa66c: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x4aa66cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x4aa670: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4AA670u;
    {
        const bool branch_taken_0x4aa670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA670u;
        // 0x4aa674: 0x3c02544d  lui         $v0, 0x544D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21581 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa670) {
            ctx->pc = 0x4AA6D0u;
            goto label_4aa6d0;
        }
    }
    ctx->pc = 0x4AA678u;
    // 0x4aa678: 0x34424b30  ori         $v0, $v0, 0x4B30
    ctx->pc = 0x4aa678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19248);
    // 0x4aa67c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x4aa67cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4aa680: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x4AA680u;
    {
        const bool branch_taken_0x4aa680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA680u;
        // 0x4aa684: 0x3c025341  lui         $v0, 0x5341 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21313 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa680) {
            ctx->pc = 0x4AA73Cu;
            goto label_4aa73c;
        }
    }
    ctx->pc = 0x4AA688u;
    // 0x4aa688: 0x3442434b  ori         $v0, $v0, 0x434B
    ctx->pc = 0x4aa688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17227);
    // 0x4aa68c: 0x10a2004e  beq         $a1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x4AA68Cu;
    {
        const bool branch_taken_0x4aa68c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA68Cu;
        // 0x4aa690: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa68c) {
            ctx->pc = 0x4AA7C8u;
            goto label_4aa7c8;
        }
    }
    ctx->pc = 0x4AA694u;
    // 0x4aa694: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AA694u;
    {
        const bool branch_taken_0x4aa694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA694u;
        // 0x4aa698: 0x3c025441  lui         $v0, 0x5441 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21569 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa694) {
            ctx->pc = 0x4AA6B4u;
            goto label_4aa6b4;
        }
    }
    ctx->pc = 0x4AA69Cu;
    // 0x4aa69c: 0x3c02505f  lui         $v0, 0x505F
    ctx->pc = 0x4aa69cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20575 << 16));
    // 0x4aa6a0: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4aa6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4aa6a4: 0x10a20023  beq         $a1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4AA6A4u;
    {
        const bool branch_taken_0x4aa6a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA6A4u;
        // 0x4aa6a8: 0x3c025142  lui         $v0, 0x5142 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20802 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa6a4) {
            ctx->pc = 0x4AA734u;
            goto label_4aa734;
        }
    }
    ctx->pc = 0x4AA6ACu;
    // 0x4aa6ac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4AA6ACu;
    {
        const bool branch_taken_0x4aa6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA6ACu;
        // 0x4aa6b0: 0x34425f5f  ori         $v0, $v0, 0x5F5F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa6ac) {
            ctx->pc = 0x4AA714u;
            goto label_4aa714;
        }
    }
    ctx->pc = 0x4AA6B4u;
label_4aa6b4:
    // 0x4aa6b4: 0x3442434b  ori         $v0, $v0, 0x434B
    ctx->pc = 0x4aa6b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17227);
    // 0x4aa6b8: 0x10a2003f  beq         $a1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x4AA6B8u;
    {
        const bool branch_taken_0x4aa6b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA6B8u;
        // 0x4aa6bc: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa6b8) {
            ctx->pc = 0x4AA7B8u;
            goto label_4aa7b8;
        }
    }
    ctx->pc = 0x4AA6C0u;
    // 0x4aa6c0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4AA6C0u;
    {
        const bool branch_taken_0x4aa6c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA6C0u;
        // 0x4aa6c4: 0x3c025445  lui         $v0, 0x5445 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21573 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa6c0) {
            ctx->pc = 0x4AA710u;
            goto label_4aa710;
        }
    }
    ctx->pc = 0x4AA6C8u;
    // 0x4aa6c8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4AA6C8u;
    {
        const bool branch_taken_0x4aa6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA6C8u;
        // 0x4aa6cc: 0x3c025353  lui         $v0, 0x5353 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21331 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa6c8) {
            ctx->pc = 0x4AA710u;
            goto label_4aa710;
        }
    }
    ctx->pc = 0x4AA6D0u;
label_4aa6d0:
    // 0x4aa6d0: 0x34424f39  ori         $v0, $v0, 0x4F39
    ctx->pc = 0x4aa6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20281);
    // 0x4aa6d4: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x4aa6d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x4aa6d8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4AA6D8u;
    {
        const bool branch_taken_0x4aa6d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA6D8u;
        // 0x4aa6dc: 0x3c02544d  lui         $v0, 0x544D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21581 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa6d8) {
            ctx->pc = 0x4AA704u;
            goto label_4aa704;
        }
    }
    ctx->pc = 0x4AA6E0u;
    // 0x4aa6e0: 0x34424f30  ori         $v0, $v0, 0x4F30
    ctx->pc = 0x4aa6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20272);
    // 0x4aa6e4: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x4aa6e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4aa6e8: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4AA6E8u;
    {
        const bool branch_taken_0x4aa6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA6E8u;
        // 0x4aa6ec: 0x3c02544d  lui         $v0, 0x544D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21581 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa6e8) {
            ctx->pc = 0x4AA77Cu;
            goto label_4aa77c;
        }
    }
    ctx->pc = 0x4AA6F0u;
    // 0x4aa6f0: 0x34424b53  ori         $v0, $v0, 0x4B53
    ctx->pc = 0x4aa6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19283);
    // 0x4aa6f4: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4AA6F4u;
    {
        const bool branch_taken_0x4aa6f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA6F4u;
        // 0x4aa6f8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa6f4) {
            ctx->pc = 0x4AA73Cu;
            goto label_4aa73c;
        }
    }
    ctx->pc = 0x4AA6FCu;
    // 0x4aa6fc: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x4AA6FCu;
    {
        const bool branch_taken_0x4aa6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA6FCu;
        // 0x4aa700: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa6fc) {
            ctx->pc = 0x4AA9E8u;
            goto label_4aa9e8;
        }
    }
    ctx->pc = 0x4AA704u;
label_4aa704:
    // 0x4aa704: 0x34424f53  ori         $v0, $v0, 0x4F53
    ctx->pc = 0x4aa704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20307);
    // 0x4aa708: 0x10a2001c  beq         $a1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4AA708u;
    {
        const bool branch_taken_0x4aa708 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA708u;
        // 0x4aa70c: 0x3c025752  lui         $v0, 0x5752 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22354 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa708) {
            ctx->pc = 0x4AA77Cu;
            goto label_4aa77c;
        }
    }
    ctx->pc = 0x4AA710u;
label_4aa710:
    // 0x4aa710: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4aa710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
label_4aa714:
    // 0x4aa714: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AA714u;
    {
        const bool branch_taken_0x4aa714 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA714u;
        // 0x4aa718: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa714) {
            ctx->pc = 0x4AA734u;
            goto label_4aa734;
        }
    }
    ctx->pc = 0x4AA71Cu;
    // 0x4aa71c: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x4AA71Cu;
    {
        const bool branch_taken_0x4aa71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA71Cu;
        // 0x4aa720: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa71c) {
            ctx->pc = 0x4AA9E8u;
            goto label_4aa9e8;
        }
    }
    ctx->pc = 0x4AA724u;
label_4aa724:
    // 0x4aa724: 0xc147480  jal         func_51D200
    ctx->pc = 0x4AA724u;
    SET_GPR_U32(ctx, 31, 0x4AA72Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4AA724u, 0x4AA72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA72Cu;
label_4aa72c:
    // 0x4aa72c: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x4AA72Cu;
    {
        const bool branch_taken_0x4aa72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA72Cu;
        // 0x4aa730: 0x2221026  xor         $v0, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa72c) {
            ctx->pc = 0x4AA9C4u;
            goto label_4aa9c4;
        }
    }
    ctx->pc = 0x4AA734u;
label_4aa734:
    // 0x4aa734: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x4AA734u;
    {
        const bool branch_taken_0x4aa734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA734u;
        // 0x4aa738: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa734) {
            ctx->pc = 0x4AA9D4u;
            goto label_4aa9d4;
        }
    }
    ctx->pc = 0x4AA73Cu;
label_4aa73c:
    // 0x4aa73c: 0x10c000a9  beqz        $a2, . + 4 + (0xA9 << 2)
    ctx->pc = 0x4AA73Cu;
    {
        const bool branch_taken_0x4aa73c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA73Cu;
        // 0x4aa740: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa73c) {
            ctx->pc = 0x4AA9E4u;
            goto label_4aa9e4;
        }
    }
    ctx->pc = 0x4AA744u;
    // 0x4aa744: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x4aa744u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x4aa748: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x4aa748u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4aa74c: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x4aa74cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x4aa750: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4AA750u;
    {
        const bool branch_taken_0x4aa750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA750u;
        // 0x4aa754: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa750) {
            ctx->pc = 0x4AA794u;
            goto label_4aa794;
        }
    }
    ctx->pc = 0x4AA758u;
label_4aa758:
    // 0x4aa758: 0xc176c18  jal         func_5DB060
    ctx->pc = 0x4AA758u;
    SET_GPR_U32(ctx, 31, 0x4AA760u);
    ctx->pc = 0x5DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB060u, 0x4AA758u, 0x4AA760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA760u;
label_4aa760:
    // 0x4aa760: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4aa760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4aa764: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x4AA764u;
    {
        const bool branch_taken_0x4aa764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA764u;
        // 0x4aa768: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa764) {
            ctx->pc = 0x4AA9E4u;
            goto label_4aa9e4;
        }
    }
    ctx->pc = 0x4AA76Cu;
    // 0x4aa76c: 0xc176c28  jal         func_5DB0A0
    ctx->pc = 0x4AA76Cu;
    SET_GPR_U32(ctx, 31, 0x4AA774u);
    ctx->pc = 0x4AA770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AA76Cu;
    // 0x4aa770: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0A0u, 0x4AA76Cu, 0x4AA774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA774u;
label_4aa774:
    // 0x4aa774: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x4AA774u;
    {
        const bool branch_taken_0x4aa774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA774u;
        // 0x4aa778: 0x2221026  xor         $v0, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa774) {
            ctx->pc = 0x4AA9C4u;
            goto label_4aa9c4;
        }
    }
    ctx->pc = 0x4AA77Cu;
label_4aa77c:
    // 0x4aa77c: 0x10c00099  beqz        $a2, . + 4 + (0x99 << 2)
    ctx->pc = 0x4AA77Cu;
    {
        const bool branch_taken_0x4aa77c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA77Cu;
        // 0x4aa780: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa77c) {
            ctx->pc = 0x4AA9E4u;
            goto label_4aa9e4;
        }
    }
    ctx->pc = 0x4AA784u;
    // 0x4aa784: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x4aa784u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x4aa788: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x4aa788u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4aa78c: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x4aa78cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x4aa790: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x4aa790u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4aa794:
    // 0x4aa794: 0x12400093  beqz        $s2, . + 4 + (0x93 << 2)
    ctx->pc = 0x4AA794u;
    {
        const bool branch_taken_0x4aa794 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA794u;
        // 0x4aa798: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa794) {
            ctx->pc = 0x4AA9E4u;
            goto label_4aa9e4;
        }
    }
    ctx->pc = 0x4AA79Cu;
    // 0x4aa79c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4AA79Cu;
    SET_GPR_U32(ctx, 31, 0x4AA7A4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4AA79Cu, 0x4AA7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA7A4u;
label_4aa7a4:
    // 0x4aa7a4: 0x1602008f  bne         $s0, $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x4AA7A4u;
    {
        const bool branch_taken_0x4aa7a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4AA7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA7A4u;
        // 0x4aa7a8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa7a4) {
            ctx->pc = 0x4AA9E4u;
            goto label_4aa9e4;
        }
    }
    ctx->pc = 0x4AA7ACu;
    // 0x4aa7ac: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4aa7acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4aa7b0: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x4AA7B0u;
    {
        const bool branch_taken_0x4aa7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA7B0u;
        // 0x4aa7b4: 0x2900a  movz        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa7b0) {
            ctx->pc = 0x4AA9E0u;
            goto label_4aa9e0;
        }
    }
    ctx->pc = 0x4AA7B8u;
label_4aa7b8:
    // 0x4aa7b8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4aa7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4aa7bc: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4aa7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4aa7c0: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x4AA7C0u;
    {
        const bool branch_taken_0x4aa7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA7C0u;
        // 0x4aa7c4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa7c0) {
            ctx->pc = 0x4AA9B8u;
            goto label_4aa9b8;
        }
    }
    ctx->pc = 0x4AA7C8u;
label_4aa7c8:
    // 0x4aa7c8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4aa7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4aa7cc: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4aa7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4aa7d0: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x4AA7D0u;
    {
        const bool branch_taken_0x4aa7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA7D0u;
        // 0x4aa7d4: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa7d0) {
            ctx->pc = 0x4AA9B8u;
            goto label_4aa9b8;
        }
    }
    ctx->pc = 0x4AA7D8u;
label_4aa7d8:
    // 0x4aa7d8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4aa7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4aa7dc: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4aa7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4aa7e0: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x4AA7E0u;
    {
        const bool branch_taken_0x4aa7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA7E0u;
        // 0x4aa7e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa7e0) {
            ctx->pc = 0x4AA9B8u;
            goto label_4aa9b8;
        }
    }
    ctx->pc = 0x4AA7E8u;
label_4aa7e8:
    // 0x4aa7e8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4aa7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4aa7ec: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4aa7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4aa7f0: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x4AA7F0u;
    {
        const bool branch_taken_0x4aa7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA7F0u;
        // 0x4aa7f4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa7f0) {
            ctx->pc = 0x4AA9B8u;
            goto label_4aa9b8;
        }
    }
    ctx->pc = 0x4AA7F8u;
label_4aa7f8:
    // 0x4aa7f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4aa7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4aa7fc: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4aa7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4aa800: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x4AA800u;
    {
        const bool branch_taken_0x4aa800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA800u;
        // 0x4aa804: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa800) {
            ctx->pc = 0x4AA9B8u;
            goto label_4aa9b8;
        }
    }
    ctx->pc = 0x4AA808u;
label_4aa808:
    // 0x4aa808: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4aa808u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4aa80c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4aa80cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4aa810: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x4AA810u;
    {
        const bool branch_taken_0x4aa810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA810u;
        // 0x4aa814: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa810) {
            ctx->pc = 0x4AA9B8u;
            goto label_4aa9b8;
        }
    }
    ctx->pc = 0x4AA818u;
label_4aa818:
    // 0x4aa818: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4aa818u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4aa81c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4aa81cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4aa820: 0xc120778  jal         func_481DE0
    ctx->pc = 0x4AA820u;
    SET_GPR_U32(ctx, 31, 0x4AA828u);
    ctx->pc = 0x4AA824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AA820u;
    // 0x4aa824: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x4AA820u, 0x4AA828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA828u;
label_4aa828:
    // 0x4aa828: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AA828u;
    {
        const bool branch_taken_0x4aa828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA828u;
        // 0x4aa82c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa828) {
            ctx->pc = 0x4AA838u;
            goto label_4aa838;
        }
    }
    ctx->pc = 0x4AA830u;
    // 0x4aa830: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x4AA830u;
    {
        const bool branch_taken_0x4aa830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA830u;
        // 0x4aa834: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa830) {
            ctx->pc = 0x4AA9B8u;
            goto label_4aa9b8;
        }
    }
    ctx->pc = 0x4AA838u;
label_4aa838:
    // 0x4aa838: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x4AA838u;
    {
        const bool branch_taken_0x4aa838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA838u;
        // 0x4aa83c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa838) {
            ctx->pc = 0x4AA9E0u;
            goto label_4aa9e0;
        }
    }
    ctx->pc = 0x4AA840u;
label_4aa840:
    // 0x4aa840: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4aa840u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4aa844: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4aa844u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4aa848: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x4AA848u;
    {
        const bool branch_taken_0x4aa848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA848u;
        // 0x4aa84c: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa848) {
            ctx->pc = 0x4AA9B8u;
            goto label_4aa9b8;
        }
    }
    ctx->pc = 0x4AA850u;
label_4aa850:
    // 0x4aa850: 0xc1702ce  jal         func_5C0B38
    ctx->pc = 0x4AA850u;
    SET_GPR_U32(ctx, 31, 0x4AA858u);
    ctx->pc = 0x5C0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0B38u, 0x4AA850u, 0x4AA858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA858u;
label_4aa858:
    // 0x4aa858: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x4AA858u;
    {
        const bool branch_taken_0x4aa858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA858u;
        // 0x4aa85c: 0x2221026  xor         $v0, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa858) {
            ctx->pc = 0x4AA9C4u;
            goto label_4aa9c4;
        }
    }
    ctx->pc = 0x4AA860u;
label_4aa860:
    // 0x4aa860: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4aa860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4aa864: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x4AA864u;
    {
        const bool branch_taken_0x4aa864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA864u;
        // 0x4aa868: 0x8c628598  lw          $v0, -0x7A68($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294935960)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa864) {
            ctx->pc = 0x4AA9C0u;
            goto label_4aa9c0;
        }
    }
    ctx->pc = 0x4AA86Cu;
label_4aa86c:
    // 0x4aa86c: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4aa86cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4aa870: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x4AA870u;
    {
        const bool branch_taken_0x4aa870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA870u;
        // 0x4aa874: 0x8c62859c  lw          $v0, -0x7A64($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294935964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa870) {
            ctx->pc = 0x4AA9C0u;
            goto label_4aa9c0;
        }
    }
    ctx->pc = 0x4AA878u;
label_4aa878:
    // 0x4aa878: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x4AA878u;
    {
        const bool branch_taken_0x4aa878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA878u;
        // 0x4aa87c: 0x8c6285a0  lw          $v0, -0x7A60($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294935968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa878) {
            ctx->pc = 0x4AA9C0u;
            goto label_4aa9c0;
        }
    }
    ctx->pc = 0x4AA880u;
label_4aa880:
    // 0x4aa880: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4aa880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4aa884: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x4AA884u;
    {
        const bool branch_taken_0x4aa884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA884u;
        // 0x4aa888: 0x8c6285a4  lw          $v0, -0x7A5C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294935972)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa884) {
            ctx->pc = 0x4AA9C0u;
            goto label_4aa9c0;
        }
    }
    ctx->pc = 0x4AA88Cu;
label_4aa88c:
    // 0x4aa88c: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4aa88cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4aa890: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x4AA890u;
    {
        const bool branch_taken_0x4aa890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA890u;
        // 0x4aa894: 0x8c6285a8  lw          $v0, -0x7A58($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294935976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa890) {
            ctx->pc = 0x4AA9C0u;
            goto label_4aa9c0;
        }
    }
    ctx->pc = 0x4AA898u;
label_4aa898:
    // 0x4aa898: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4aa898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4aa89c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x4AA89Cu;
    {
        const bool branch_taken_0x4aa89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA89Cu;
        // 0x4aa8a0: 0x8c6285ac  lw          $v0, -0x7A54($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294935980)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa89c) {
            ctx->pc = 0x4AA9C0u;
            goto label_4aa9c0;
        }
    }
    ctx->pc = 0x4AA8A4u;
label_4aa8a4:
    // 0x4aa8a4: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4aa8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4aa8a8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x4AA8A8u;
    {
        const bool branch_taken_0x4aa8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA8A8u;
        // 0x4aa8ac: 0x8c6285b0  lw          $v0, -0x7A50($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294935984)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa8a8) {
            ctx->pc = 0x4AA9C0u;
            goto label_4aa9c0;
        }
    }
    ctx->pc = 0x4AA8B0u;
label_4aa8b0:
    // 0x4aa8b0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x4AA8B0u;
    {
        const bool branch_taken_0x4aa8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA8B0u;
        // 0x4aa8b4: 0x8c6285b4  lw          $v0, -0x7A4C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294935988)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa8b0) {
            ctx->pc = 0x4AA9C0u;
            goto label_4aa9c0;
        }
    }
    ctx->pc = 0x4AA8B8u;
label_4aa8b8:
    // 0x4aa8b8: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4aa8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4aa8bc: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4AA8BCu;
    {
        const bool branch_taken_0x4aa8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA8BCu;
        // 0x4aa8c0: 0x8c6285b8  lw          $v0, -0x7A48($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294935992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa8bc) {
            ctx->pc = 0x4AA9C0u;
            goto label_4aa9c0;
        }
    }
    ctx->pc = 0x4AA8C4u;
label_4aa8c4:
    // 0x4aa8c4: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4aa8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4aa8c8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x4AA8C8u;
    {
        const bool branch_taken_0x4aa8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA8C8u;
        // 0x4aa8cc: 0x8c6285bc  lw          $v0, -0x7A44($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294935996)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa8c8) {
            ctx->pc = 0x4AA9C0u;
            goto label_4aa9c0;
        }
    }
    ctx->pc = 0x4AA8D0u;
label_4aa8d0:
    // 0x4aa8d0: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4aa8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4aa8d4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x4AA8D4u;
    {
        const bool branch_taken_0x4aa8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA8D4u;
        // 0x4aa8d8: 0x8c6285c0  lw          $v0, -0x7A40($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294936000)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa8d4) {
            ctx->pc = 0x4AA9C0u;
            goto label_4aa9c0;
        }
    }
    ctx->pc = 0x4AA8DCu;
label_4aa8dc:
    // 0x4aa8dc: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4AA8DCu;
    {
        const bool branch_taken_0x4aa8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA8DCu;
        // 0x4aa8e0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa8dc) {
            ctx->pc = 0x4AA9E0u;
            goto label_4aa9e0;
        }
    }
    ctx->pc = 0x4AA8E4u;
label_4aa8e4:
    // 0x4aa8e4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4aa8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4aa8e8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4aa8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4aa8ec: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x4AA8ECu;
    {
        const bool branch_taken_0x4aa8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA8ECu;
        // 0x4aa8f0: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa8ec) {
            ctx->pc = 0x4AA9B8u;
            goto label_4aa9b8;
        }
    }
    ctx->pc = 0x4AA8F4u;
label_4aa8f4:
    // 0x4aa8f4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4aa8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4aa8f8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4aa8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4aa8fc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4AA8FCu;
    {
        const bool branch_taken_0x4aa8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA8FCu;
        // 0x4aa900: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa8fc) {
            ctx->pc = 0x4AA9B8u;
            goto label_4aa9b8;
        }
    }
    ctx->pc = 0x4AA904u;
label_4aa904:
    // 0x4aa904: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4aa904u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4aa908: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4aa908u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4aa90c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x4AA90Cu;
    {
        const bool branch_taken_0x4aa90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA90Cu;
        // 0x4aa910: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa90c) {
            ctx->pc = 0x4AA9B8u;
            goto label_4aa9b8;
        }
    }
    ctx->pc = 0x4AA914u;
label_4aa914:
    // 0x4aa914: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4aa914u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4aa918: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4aa918u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4aa91c: 0xc120756  jal         func_481D58
    ctx->pc = 0x4AA91Cu;
    SET_GPR_U32(ctx, 31, 0x4AA924u);
    ctx->pc = 0x4AA920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AA91Cu;
    // 0x4aa920: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481D58u, 0x4AA91Cu, 0x4AA924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA924u;
label_4aa924:
    // 0x4aa924: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x4aa924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x4aa928: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x4aa928u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4aa92c: 0x1640002d  bnez        $s2, . + 4 + (0x2D << 2)
    ctx->pc = 0x4AA92Cu;
    {
        const bool branch_taken_0x4aa92c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA92Cu;
        // 0x4aa930: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa92c) {
            ctx->pc = 0x4AA9E4u;
            goto label_4aa9e4;
        }
    }
    ctx->pc = 0x4AA934u;
    // 0x4aa934: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4aa934u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4aa938: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4aa938u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4aa93c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4AA93Cu;
    {
        const bool branch_taken_0x4aa93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA93Cu;
        // 0x4aa940: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa93c) {
            ctx->pc = 0x4AA9B8u;
            goto label_4aa9b8;
        }
    }
    ctx->pc = 0x4AA944u;
label_4aa944:
    // 0x4aa944: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4aa944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4aa948: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4aa948u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4aa94c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4AA94Cu;
    {
        const bool branch_taken_0x4aa94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA94Cu;
        // 0x4aa950: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa94c) {
            ctx->pc = 0x4AA9B8u;
            goto label_4aa9b8;
        }
    }
    ctx->pc = 0x4AA954u;
label_4aa954:
    // 0x4aa954: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4AA954u;
    SET_GPR_U32(ctx, 31, 0x4AA95Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4AA954u, 0x4AA95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA95Cu;
label_4aa95c:
    // 0x4aa95c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4aa95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4aa960: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x4AA960u;
    {
        const bool branch_taken_0x4aa960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4AA964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA960u;
        // 0x4aa964: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa960) {
            ctx->pc = 0x4AA9E4u;
            goto label_4aa9e4;
        }
    }
    ctx->pc = 0x4AA968u;
    // 0x4aa968: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4aa968u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4aa96c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4aa96cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4aa970: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x4AA970u;
    {
        const bool branch_taken_0x4aa970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA970u;
        // 0x4aa974: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa970) {
            ctx->pc = 0x4AA9E0u;
            goto label_4aa9e0;
        }
    }
    ctx->pc = 0x4AA978u;
label_4aa978:
    // 0x4aa978: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4aa978u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4aa97c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4aa97cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4aa980: 0xc120756  jal         func_481D58
    ctx->pc = 0x4AA980u;
    SET_GPR_U32(ctx, 31, 0x4AA988u);
    ctx->pc = 0x4AA984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AA980u;
    // 0x4aa984: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481D58u, 0x4AA980u, 0x4AA988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA988u;
label_4aa988:
    // 0x4aa988: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x4aa988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x4aa98c: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x4aa98cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4aa990: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x4AA990u;
    {
        const bool branch_taken_0x4aa990 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA990u;
        // 0x4aa994: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa990) {
            ctx->pc = 0x4AA9E4u;
            goto label_4aa9e4;
        }
    }
    ctx->pc = 0x4AA998u;
    // 0x4aa998: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4AA998u;
    SET_GPR_U32(ctx, 31, 0x4AA9A0u);
    ctx->pc = 0x4AA99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AA998u;
    // 0x4aa99c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4AA998u, 0x4AA9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA9A0u;
label_4aa9a0:
    // 0x4aa9a0: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x4aa9a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x4aa9a4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4AA9A4u;
    {
        const bool branch_taken_0x4aa9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA9A4u;
        // 0x4aa9a8: 0x10900b  movn        $s2, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa9a4) {
            ctx->pc = 0x4AA9E0u;
            goto label_4aa9e0;
        }
    }
    ctx->pc = 0x4AA9ACu;
label_4aa9ac:
    // 0x4aa9ac: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4aa9acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4aa9b0: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4aa9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4aa9b4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x4aa9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4aa9b8:
    // 0x4aa9b8: 0xc120756  jal         func_481D58
    ctx->pc = 0x4AA9B8u;
    SET_GPR_U32(ctx, 31, 0x4AA9C0u);
    ctx->pc = 0x481D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481D58u, 0x4AA9B8u, 0x4AA9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA9C0u;
label_4aa9c0:
    // 0x4aa9c0: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x4aa9c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
label_4aa9c4:
    // 0x4aa9c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4AA9C4u;
    {
        const bool branch_taken_0x4aa9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA9C4u;
        // 0x4aa9c8: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa9c4) {
            ctx->pc = 0x4AA9E0u;
            goto label_4aa9e0;
        }
    }
    ctx->pc = 0x4AA9CCu;
label_4aa9cc:
    // 0x4aa9cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4aa9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aa9d0: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x4aa9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_4aa9d4:
    // 0x4aa9d4: 0xc12a588  jal         func_4A9620
    ctx->pc = 0x4AA9D4u;
    SET_GPR_U32(ctx, 31, 0x4AA9DCu);
    ctx->pc = 0x4A9620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9620u, 0x4AA9D4u, 0x4AA9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA9DCu;
label_4aa9dc:
    // 0x4aa9dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4aa9dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4aa9e0:
    // 0x4aa9e0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4aa9e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4aa9e4:
    // 0x4aa9e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4aa9e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4aa9e8:
    // 0x4aa9e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4aa9e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4aa9ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4aa9ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4aa9f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4aa9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4aa9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4AA9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AA9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA9F4u;
        // 0x4aa9f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AA9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AA9FCu;
    // 0x4aa9fc: 0x0  nop
    ctx->pc = 0x4aa9fcu;
    // NOP
}
