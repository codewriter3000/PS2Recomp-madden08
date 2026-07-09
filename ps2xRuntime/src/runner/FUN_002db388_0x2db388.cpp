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

// Function: FUN_002db388
// Address: 0x2db388 - 0x2db5b8
void FUN_002db388_0x2db388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002db388_0x2db388");
#endif

    switch (ctx->pc) {
        case 0x2db388u: goto label_2db388;
        case 0x2db38cu: goto label_2db38c;
        case 0x2db390u: goto label_2db390;
        case 0x2db394u: goto label_2db394;
        case 0x2db398u: goto label_2db398;
        case 0x2db39cu: goto label_2db39c;
        case 0x2db3a0u: goto label_2db3a0;
        case 0x2db3a4u: goto label_2db3a4;
        case 0x2db3a8u: goto label_2db3a8;
        case 0x2db3acu: goto label_2db3ac;
        case 0x2db3b0u: goto label_2db3b0;
        case 0x2db3b4u: goto label_2db3b4;
        case 0x2db3b8u: goto label_2db3b8;
        case 0x2db3bcu: goto label_2db3bc;
        case 0x2db3c0u: goto label_2db3c0;
        case 0x2db3c4u: goto label_2db3c4;
        case 0x2db3c8u: goto label_2db3c8;
        case 0x2db3ccu: goto label_2db3cc;
        case 0x2db3d0u: goto label_2db3d0;
        case 0x2db3d4u: goto label_2db3d4;
        case 0x2db3d8u: goto label_2db3d8;
        case 0x2db3dcu: goto label_2db3dc;
        case 0x2db3e0u: goto label_2db3e0;
        case 0x2db3e4u: goto label_2db3e4;
        case 0x2db3e8u: goto label_2db3e8;
        case 0x2db3ecu: goto label_2db3ec;
        case 0x2db3f0u: goto label_2db3f0;
        case 0x2db3f4u: goto label_2db3f4;
        case 0x2db3f8u: goto label_2db3f8;
        case 0x2db3fcu: goto label_2db3fc;
        case 0x2db400u: goto label_2db400;
        case 0x2db404u: goto label_2db404;
        case 0x2db408u: goto label_2db408;
        case 0x2db40cu: goto label_2db40c;
        case 0x2db410u: goto label_2db410;
        case 0x2db414u: goto label_2db414;
        case 0x2db418u: goto label_2db418;
        case 0x2db41cu: goto label_2db41c;
        case 0x2db420u: goto label_2db420;
        case 0x2db424u: goto label_2db424;
        case 0x2db428u: goto label_2db428;
        case 0x2db42cu: goto label_2db42c;
        case 0x2db430u: goto label_2db430;
        case 0x2db434u: goto label_2db434;
        case 0x2db438u: goto label_2db438;
        case 0x2db43cu: goto label_2db43c;
        case 0x2db440u: goto label_2db440;
        case 0x2db444u: goto label_2db444;
        case 0x2db448u: goto label_2db448;
        case 0x2db44cu: goto label_2db44c;
        case 0x2db450u: goto label_2db450;
        case 0x2db454u: goto label_2db454;
        case 0x2db458u: goto label_2db458;
        case 0x2db45cu: goto label_2db45c;
        case 0x2db460u: goto label_2db460;
        case 0x2db464u: goto label_2db464;
        case 0x2db468u: goto label_2db468;
        case 0x2db46cu: goto label_2db46c;
        case 0x2db470u: goto label_2db470;
        case 0x2db474u: goto label_2db474;
        case 0x2db478u: goto label_2db478;
        case 0x2db47cu: goto label_2db47c;
        case 0x2db480u: goto label_2db480;
        case 0x2db484u: goto label_2db484;
        case 0x2db488u: goto label_2db488;
        case 0x2db48cu: goto label_2db48c;
        case 0x2db490u: goto label_2db490;
        case 0x2db494u: goto label_2db494;
        case 0x2db498u: goto label_2db498;
        case 0x2db49cu: goto label_2db49c;
        case 0x2db4a0u: goto label_2db4a0;
        case 0x2db4a4u: goto label_2db4a4;
        case 0x2db4a8u: goto label_2db4a8;
        case 0x2db4acu: goto label_2db4ac;
        case 0x2db4b0u: goto label_2db4b0;
        case 0x2db4b4u: goto label_2db4b4;
        case 0x2db4b8u: goto label_2db4b8;
        case 0x2db4bcu: goto label_2db4bc;
        case 0x2db4c0u: goto label_2db4c0;
        case 0x2db4c4u: goto label_2db4c4;
        case 0x2db4c8u: goto label_2db4c8;
        case 0x2db4ccu: goto label_2db4cc;
        case 0x2db4d0u: goto label_2db4d0;
        case 0x2db4d4u: goto label_2db4d4;
        case 0x2db4d8u: goto label_2db4d8;
        case 0x2db4dcu: goto label_2db4dc;
        case 0x2db4e0u: goto label_2db4e0;
        case 0x2db4e4u: goto label_2db4e4;
        case 0x2db4e8u: goto label_2db4e8;
        case 0x2db4ecu: goto label_2db4ec;
        case 0x2db4f0u: goto label_2db4f0;
        case 0x2db4f4u: goto label_2db4f4;
        case 0x2db4f8u: goto label_2db4f8;
        case 0x2db4fcu: goto label_2db4fc;
        case 0x2db500u: goto label_2db500;
        case 0x2db504u: goto label_2db504;
        case 0x2db508u: goto label_2db508;
        case 0x2db50cu: goto label_2db50c;
        case 0x2db510u: goto label_2db510;
        case 0x2db514u: goto label_2db514;
        case 0x2db518u: goto label_2db518;
        case 0x2db51cu: goto label_2db51c;
        case 0x2db520u: goto label_2db520;
        case 0x2db524u: goto label_2db524;
        case 0x2db528u: goto label_2db528;
        case 0x2db52cu: goto label_2db52c;
        case 0x2db530u: goto label_2db530;
        case 0x2db534u: goto label_2db534;
        case 0x2db538u: goto label_2db538;
        case 0x2db53cu: goto label_2db53c;
        case 0x2db540u: goto label_2db540;
        case 0x2db544u: goto label_2db544;
        case 0x2db548u: goto label_2db548;
        case 0x2db54cu: goto label_2db54c;
        case 0x2db550u: goto label_2db550;
        case 0x2db554u: goto label_2db554;
        case 0x2db558u: goto label_2db558;
        case 0x2db55cu: goto label_2db55c;
        case 0x2db560u: goto label_2db560;
        case 0x2db564u: goto label_2db564;
        case 0x2db568u: goto label_2db568;
        case 0x2db56cu: goto label_2db56c;
        case 0x2db570u: goto label_2db570;
        case 0x2db574u: goto label_2db574;
        case 0x2db578u: goto label_2db578;
        case 0x2db57cu: goto label_2db57c;
        case 0x2db580u: goto label_2db580;
        case 0x2db584u: goto label_2db584;
        case 0x2db588u: goto label_2db588;
        case 0x2db58cu: goto label_2db58c;
        case 0x2db590u: goto label_2db590;
        case 0x2db594u: goto label_2db594;
        case 0x2db598u: goto label_2db598;
        case 0x2db59cu: goto label_2db59c;
        case 0x2db5a0u: goto label_2db5a0;
        case 0x2db5a4u: goto label_2db5a4;
        case 0x2db5a8u: goto label_2db5a8;
        case 0x2db5acu: goto label_2db5ac;
        case 0x2db5b0u: goto label_2db5b0;
        case 0x2db5b4u: goto label_2db5b4;
        default: break;
    }

    ctx->pc = 0x2db388u;

label_2db388:
    // 0x2db388: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2db388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2db38c:
    // 0x2db38c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2db38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2db390:
    // 0x2db390: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2db390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2db394:
    // 0x2db394: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2db394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2db398:
    // 0x2db398: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2db398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2db39c:
    // 0x2db39c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2db39cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2db3a0:
    // 0x2db3a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2db3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2db3a4:
    // 0x2db3a4: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
label_2db3a8:
    if (ctx->pc == 0x2DB3A8u) {
        ctx->pc = 0x2DB3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB3A4u;
        // 0x2db3a8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB3ACu;
        goto label_2db3ac;
    }
    ctx->pc = 0x2DB3A4u;
    {
        const bool branch_taken_0x2db3a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB3A4u;
        // 0x2db3a8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db3a4) {
            ctx->pc = 0x2DB3B8u;
            goto label_2db3b8;
        }
    }
    ctx->pc = 0x2DB3ACu;
label_2db3ac:
    // 0x2db3ac: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x2db3acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_2db3b0:
    // 0x2db3b0: 0x10000003  b           . + 4 + (0x3 << 2)
label_2db3b4:
    if (ctx->pc == 0x2DB3B4u) {
        ctx->pc = 0x2DB3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB3B0u;
        // 0x2db3b4: 0x245080c0  addiu       $s0, $v0, -0x7F40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934720));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB3B8u;
        goto label_2db3b8;
    }
    ctx->pc = 0x2DB3B0u;
    {
        const bool branch_taken_0x2db3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB3B0u;
        // 0x2db3b4: 0x245080c0  addiu       $s0, $v0, -0x7F40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db3b0) {
            ctx->pc = 0x2DB3C0u;
            goto label_2db3c0;
        }
    }
    ctx->pc = 0x2DB3B8u;
label_2db3b8:
    // 0x2db3b8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x2db3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_2db3bc:
    // 0x2db3bc: 0x245080c8  addiu       $s0, $v0, -0x7F38
    ctx->pc = 0x2db3bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934728));
label_2db3c0:
    // 0x2db3c0: 0x8e330044  lw          $s3, 0x44($s1)
    ctx->pc = 0x2db3c0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2db3c4:
    // 0x2db3c4: 0x16600028  bnez        $s3, . + 4 + (0x28 << 2)
label_2db3c8:
    if (ctx->pc == 0x2DB3C8u) {
        ctx->pc = 0x2DB3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB3C4u;
        // 0x2db3c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB3CCu;
        goto label_2db3cc;
    }
    ctx->pc = 0x2DB3C4u;
    {
        const bool branch_taken_0x2db3c4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB3C4u;
        // 0x2db3c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db3c4) {
            ctx->pc = 0x2DB468u;
            goto label_2db468;
        }
    }
    ctx->pc = 0x2DB3CCu;
label_2db3cc:
    // 0x2db3cc: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
label_2db3d0:
    if (ctx->pc == 0x2DB3D0u) {
        ctx->pc = 0x2DB3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB3CCu;
        // 0x2db3d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB3D4u;
        goto label_2db3d4;
    }
    ctx->pc = 0x2DB3CCu;
    {
        const bool branch_taken_0x2db3cc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB3CCu;
        // 0x2db3d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db3cc) {
            ctx->pc = 0x2DB3F0u;
            goto label_2db3f0;
        }
    }
    ctx->pc = 0x2DB3D4u;
label_2db3d4:
    // 0x2db3d4: 0x8e230054  lw          $v1, 0x54($s1)
    ctx->pc = 0x2db3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_2db3d8:
    // 0x2db3d8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2db3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2db3dc:
    // 0x2db3dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2db3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2db3e0:
    // 0x2db3e0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2db3e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2db3e4:
    // 0x2db3e4: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
label_2db3e8:
    if (ctx->pc == 0x2DB3E8u) {
        ctx->pc = 0x2DB3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB3E4u;
        // 0x2db3e8: 0x8e260054  lw          $a2, 0x54($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB3ECu;
        goto label_2db3ec;
    }
    ctx->pc = 0x2DB3E4u;
    {
        const bool branch_taken_0x2db3e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2db3e4) {
            ctx->pc = 0x2DB3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB3E4u;
            // 0x2db3e8: 0x8e260054  lw          $a2, 0x54($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB3FCu;
            goto label_2db3fc;
        }
    }
    ctx->pc = 0x2DB3ECu;
label_2db3ec:
    // 0x2db3ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2db3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2db3f0:
    // 0x2db3f0: 0x54c2006b  bnel        $a2, $v0, . + 4 + (0x6B << 2)
label_2db3f4:
    if (ctx->pc == 0x2DB3F4u) {
        ctx->pc = 0x2DB3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB3F0u;
        // 0x2db3f4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB3F8u;
        goto label_2db3f8;
    }
    ctx->pc = 0x2DB3F0u;
    {
        const bool branch_taken_0x2db3f0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x2db3f0) {
            ctx->pc = 0x2DB3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB3F0u;
            // 0x2db3f4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB5A0u;
            goto label_2db5a0;
        }
    }
    ctx->pc = 0x2DB3F8u;
label_2db3f8:
    // 0x2db3f8: 0x8e260054  lw          $a2, 0x54($s1)
    ctx->pc = 0x2db3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_2db3fc:
    // 0x2db3fc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2db3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2db400:
    // 0x2db400: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2db400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2db404:
    // 0x2db404: 0x24a580d0  addiu       $a1, $a1, -0x7F30
    ctx->pc = 0x2db404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934736));
label_2db408:
    // 0x2db408: 0x633c0  sll         $a2, $a2, 15
    ctx->pc = 0x2db408u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 15));
label_2db40c:
    // 0x2db40c: 0xc1eb8be  jal         func_7AE2F8
label_2db410:
    if (ctx->pc == 0x2DB410u) {
        ctx->pc = 0x2DB410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB40Cu;
        // 0x2db410: 0x633c3  sra         $a2, $a2, 15 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB414u;
        goto label_2db414;
    }
    ctx->pc = 0x2DB40Cu;
    SET_GPR_U32(ctx, 31, 0x2DB414u);
    ctx->pc = 0x2DB410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB40Cu;
    // 0x2db410: 0x633c3  sra         $a2, $a2, 15 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2DB40Cu, 0x2DB414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB414u;
label_2db414:
    // 0x2db414: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2db414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2db418:
    // 0x2db418: 0xc0c81fc  jal         func_3207F0
label_2db41c:
    if (ctx->pc == 0x2DB41Cu) {
        ctx->pc = 0x2DB41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB418u;
        // 0x2db41c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB420u;
        goto label_2db420;
    }
    ctx->pc = 0x2DB418u;
    SET_GPR_U32(ctx, 31, 0x2DB420u);
    ctx->pc = 0x2DB41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB418u;
    // 0x2db41c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2DB418u, 0x2DB420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB420u;
label_2db420:
    // 0x2db420: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2db420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2db424:
    // 0x2db424: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2db424u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2db428:
    // 0x2db428: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2db428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2db42c:
    // 0x2db42c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2db42cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2db430:
    // 0x2db430: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2db430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2db434:
    // 0x2db434: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2db434u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2db438:
    // 0x2db438: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2db438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2db43c:
    // 0x2db43c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2db43cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2db440:
    // 0x2db440: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2db444:
    if (ctx->pc == 0x2DB444u) {
        ctx->pc = 0x2DB444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB440u;
        // 0x2db444: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB448u;
        goto label_2db448;
    }
    ctx->pc = 0x2DB440u;
    {
        const bool branch_taken_0x2db440 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB440u;
        // 0x2db444: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db440) {
            ctx->pc = 0x2DB45Cu;
            goto label_2db45c;
        }
    }
    ctx->pc = 0x2DB448u;
label_2db448:
    // 0x2db448: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db44c:
    // 0x2db44c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2db44cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2db450:
    // 0x2db450: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2db450u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2db454:
    // 0x2db454: 0xa0f809  jalr        $a1
label_2db458:
    if (ctx->pc == 0x2DB458u) {
        ctx->pc = 0x2DB45Cu;
        goto label_2db45c;
    }
    ctx->pc = 0x2DB454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DB45Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB454u, 0x2DB45Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB45Cu;
label_2db45c:
    // 0x2db45c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2db45cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2db460:
    // 0x2db460: 0x1000000f  b           . + 4 + (0xF << 2)
label_2db464:
    if (ctx->pc == 0x2DB464u) {
        ctx->pc = 0x2DB464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB460u;
        // 0x2db464: 0xae440000  sw          $a0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB468u;
        goto label_2db468;
    }
    ctx->pc = 0x2DB460u;
    {
        const bool branch_taken_0x2db460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB460u;
        // 0x2db464: 0xae440000  sw          $a0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db460) {
            ctx->pc = 0x2DB4A0u;
            goto label_2db4a0;
        }
    }
    ctx->pc = 0x2DB468u;
label_2db468:
    // 0x2db468: 0xc0b6ce2  jal         func_2DB388
label_2db46c:
    if (ctx->pc == 0x2DB46Cu) {
        ctx->pc = 0x2DB46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB468u;
        // 0x2db46c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB470u;
        goto label_2db470;
    }
    ctx->pc = 0x2DB468u;
    SET_GPR_U32(ctx, 31, 0x2DB470u);
    ctx->pc = 0x2DB46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB468u;
    // 0x2db46c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB388u;
    goto label_2db388;
    ctx->pc = 0x2DB470u;
label_2db470:
    // 0x2db470: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2db470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2db474:
    // 0x2db474: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2db474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2db478:
    // 0x2db478: 0x24672cc8  addiu       $a3, $v1, 0x2CC8
    ctx->pc = 0x2db478u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 11464));
label_2db47c:
    // 0x2db47c: 0x10470014  beq         $v0, $a3, . + 4 + (0x14 << 2)
label_2db480:
    if (ctx->pc == 0x2DB480u) {
        ctx->pc = 0x2DB480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB47Cu;
        // 0x2db480: 0x26260008  addiu       $a2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB484u;
        goto label_2db484;
    }
    ctx->pc = 0x2DB47Cu;
    {
        const bool branch_taken_0x2db47c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x2DB480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB47Cu;
        // 0x2db480: 0x26260008  addiu       $a2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db47c) {
            ctx->pc = 0x2DB4D0u;
            goto label_2db4d0;
        }
    }
    ctx->pc = 0x2DB484u;
label_2db484:
    // 0x2db484: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2db484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2db488:
    // 0x2db488: 0xc0c7c1e  jal         func_31F078
label_2db48c:
    if (ctx->pc == 0x2DB48Cu) {
        ctx->pc = 0x2DB48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB488u;
        // 0x2db48c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB490u;
        goto label_2db490;
    }
    ctx->pc = 0x2DB488u;
    SET_GPR_U32(ctx, 31, 0x2DB490u);
    ctx->pc = 0x2DB48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB488u;
    // 0x2db48c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F078u, 0x2DB488u, 0x2DB490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB490u;
label_2db490:
    // 0x2db490: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2db490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2db494:
    // 0x2db494: 0xc0c7ba0  jal         func_31EE80
label_2db498:
    if (ctx->pc == 0x2DB498u) {
        ctx->pc = 0x2DB498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB494u;
        // 0x2db498: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB49Cu;
        goto label_2db49c;
    }
    ctx->pc = 0x2DB494u;
    SET_GPR_U32(ctx, 31, 0x2DB49Cu);
    ctx->pc = 0x2DB498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB494u;
    // 0x2db498: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x2DB494u, 0x2DB49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB49Cu;
label_2db49c:
    // 0x2db49c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2db49cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2db4a0:
    // 0x2db4a0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2db4a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2db4a4:
    // 0x2db4a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2db4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2db4a8:
    // 0x2db4a8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2db4a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2db4ac:
    // 0x2db4ac: 0x1460003b  bnez        $v1, . + 4 + (0x3B << 2)
label_2db4b0:
    if (ctx->pc == 0x2DB4B0u) {
        ctx->pc = 0x2DB4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB4ACu;
        // 0x2db4b0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB4B4u;
        goto label_2db4b4;
    }
    ctx->pc = 0x2DB4ACu;
    {
        const bool branch_taken_0x2db4ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB4ACu;
        // 0x2db4b0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db4ac) {
            ctx->pc = 0x2DB59Cu;
            goto label_2db59c;
        }
    }
    ctx->pc = 0x2DB4B4u;
label_2db4b4:
    // 0x2db4b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db4b8:
    // 0x2db4b8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2db4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2db4bc:
    // 0x2db4bc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2db4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2db4c0:
    // 0x2db4c0: 0xa0f809  jalr        $a1
label_2db4c4:
    if (ctx->pc == 0x2DB4C4u) {
        ctx->pc = 0x2DB4C8u;
        goto label_2db4c8;
    }
    ctx->pc = 0x2DB4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DB4C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB4C0u, 0x2DB4C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB4C8u;
label_2db4c8:
    // 0x2db4c8: 0x10000035  b           . + 4 + (0x35 << 2)
label_2db4cc:
    if (ctx->pc == 0x2DB4CCu) {
        ctx->pc = 0x2DB4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB4C8u;
        // 0x2db4cc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB4D0u;
        goto label_2db4d0;
    }
    ctx->pc = 0x2DB4C8u;
    {
        const bool branch_taken_0x2db4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB4C8u;
        // 0x2db4cc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db4c8) {
            ctx->pc = 0x2DB5A0u;
            goto label_2db5a0;
        }
    }
    ctx->pc = 0x2DB4D0u;
label_2db4d0:
    // 0x2db4d0: 0x94622cc8  lhu         $v0, 0x2CC8($v1)
    ctx->pc = 0x2db4d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 11464)));
label_2db4d4:
    // 0x2db4d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2db4d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2db4d8:
    // 0x2db4d8: 0x8e300054  lw          $s0, 0x54($s1)
    ctx->pc = 0x2db4d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_2db4dc:
    // 0x2db4dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2db4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2db4e0:
    // 0x2db4e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2db4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2db4e4:
    // 0x2db4e4: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x2db4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
label_2db4e8:
    // 0x2db4e8: 0xa4622cc8  sh          $v0, 0x2CC8($v1)
    ctx->pc = 0x2db4e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2db4ec:
    // 0x2db4ec: 0xc0c7bda  jal         func_31EF68
label_2db4f0:
    if (ctx->pc == 0x2DB4F0u) {
        ctx->pc = 0x2DB4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB4ECu;
        // 0x2db4f0: 0x1083c0  sll         $s0, $s0, 15 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB4F4u;
        goto label_2db4f4;
    }
    ctx->pc = 0x2DB4ECu;
    SET_GPR_U32(ctx, 31, 0x2DB4F4u);
    ctx->pc = 0x2DB4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB4ECu;
    // 0x2db4f0: 0x1083c0  sll         $s0, $s0, 15 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EF68u, 0x2DB4ECu, 0x2DB4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB4F4u;
label_2db4f4:
    // 0x2db4f4: 0x1083c3  sra         $s0, $s0, 15
    ctx->pc = 0x2db4f4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 15));
label_2db4f8:
    // 0x2db4f8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2db4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2db4fc:
    // 0x2db4fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2db4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2db500:
    // 0x2db500: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2db500u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2db504:
    // 0x2db504: 0xc0c7cd2  jal         func_31F348
label_2db508:
    if (ctx->pc == 0x2DB508u) {
        ctx->pc = 0x2DB508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB504u;
        // 0x2db508: 0x24a580e0  addiu       $a1, $a1, -0x7F20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB50Cu;
        goto label_2db50c;
    }
    ctx->pc = 0x2DB504u;
    SET_GPR_U32(ctx, 31, 0x2DB50Cu);
    ctx->pc = 0x2DB508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB504u;
    // 0x2db508: 0x24a580e0  addiu       $a1, $a1, -0x7F20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F348u, 0x2DB504u, 0x2DB50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB50Cu;
label_2db50c:
    // 0x2db50c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2db50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2db510:
    // 0x2db510: 0xc0c7ba0  jal         func_31EE80
label_2db514:
    if (ctx->pc == 0x2DB514u) {
        ctx->pc = 0x2DB514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB510u;
        // 0x2db514: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB518u;
        goto label_2db518;
    }
    ctx->pc = 0x2DB510u;
    SET_GPR_U32(ctx, 31, 0x2DB518u);
    ctx->pc = 0x2DB514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB510u;
    // 0x2db514: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x2DB510u, 0x2DB518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB518u;
label_2db518:
    // 0x2db518: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2db518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2db51c:
    // 0x2db51c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2db51cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2db520:
    // 0x2db520: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2db520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2db524:
    // 0x2db524: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2db524u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2db528:
    // 0x2db528: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2db528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2db52c:
    // 0x2db52c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2db52cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2db530:
    // 0x2db530: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2db530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2db534:
    // 0x2db534: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2db534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2db538:
    // 0x2db538: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2db53c:
    if (ctx->pc == 0x2DB53Cu) {
        ctx->pc = 0x2DB53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB538u;
        // 0x2db53c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB540u;
        goto label_2db540;
    }
    ctx->pc = 0x2DB538u;
    {
        const bool branch_taken_0x2db538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB538u;
        // 0x2db53c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db538) {
            ctx->pc = 0x2DB554u;
            goto label_2db554;
        }
    }
    ctx->pc = 0x2DB540u;
label_2db540:
    // 0x2db540: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db544:
    // 0x2db544: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2db544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2db548:
    // 0x2db548: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2db548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2db54c:
    // 0x2db54c: 0xa0f809  jalr        $a1
label_2db550:
    if (ctx->pc == 0x2DB550u) {
        ctx->pc = 0x2DB554u;
        goto label_2db554;
    }
    ctx->pc = 0x2DB54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DB554u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB54Cu, 0x2DB554u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB554u;
label_2db554:
    // 0x2db554: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2db554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2db558:
    // 0x2db558: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2db558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2db55c:
    // 0x2db55c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2db55cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2db560:
    // 0x2db560: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x2db560u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_2db564:
    // 0x2db564: 0x8e620048  lw          $v0, 0x48($s3)
    ctx->pc = 0x2db564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
label_2db568:
    // 0x2db568: 0xc0c450e  jal         func_311438
label_2db56c:
    if (ctx->pc == 0x2DB56Cu) {
        ctx->pc = 0x2DB56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB568u;
        // 0x2db56c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB570u;
        goto label_2db570;
    }
    ctx->pc = 0x2DB568u;
    SET_GPR_U32(ctx, 31, 0x2DB570u);
    ctx->pc = 0x2DB56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB568u;
    // 0x2db56c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2DB568u, 0x2DB570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB570u;
label_2db570:
    // 0x2db570: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2db570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2db574:
    // 0x2db574: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2db574u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2db578:
    // 0x2db578: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2db578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2db57c:
    // 0x2db57c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2db57cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2db580:
    // 0x2db580: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2db584:
    if (ctx->pc == 0x2DB584u) {
        ctx->pc = 0x2DB584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB580u;
        // 0x2db584: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB588u;
        goto label_2db588;
    }
    ctx->pc = 0x2DB580u;
    {
        const bool branch_taken_0x2db580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB580u;
        // 0x2db584: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db580) {
            ctx->pc = 0x2DB59Cu;
            goto label_2db59c;
        }
    }
    ctx->pc = 0x2DB588u;
label_2db588:
    // 0x2db588: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db58c:
    // 0x2db58c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2db58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2db590:
    // 0x2db590: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2db590u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2db594:
    // 0x2db594: 0xa0f809  jalr        $a1
label_2db598:
    if (ctx->pc == 0x2DB598u) {
        ctx->pc = 0x2DB59Cu;
        goto label_2db59c;
    }
    ctx->pc = 0x2DB594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DB59Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB594u, 0x2DB59Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB59Cu;
label_2db59c:
    // 0x2db59c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2db59cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2db5a0:
    // 0x2db5a0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2db5a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2db5a4:
    // 0x2db5a4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2db5a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2db5a8:
    // 0x2db5a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2db5a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2db5ac:
    // 0x2db5ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2db5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2db5b0:
    // 0x2db5b0: 0x3e00008  jr          $ra
label_2db5b4:
    if (ctx->pc == 0x2DB5B4u) {
        ctx->pc = 0x2DB5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB5B0u;
        // 0x2db5b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB5B8u;
        goto label_fallthrough_0x2db5b0;
    }
    ctx->pc = 0x2DB5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DB5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB5B0u;
        // 0x2db5b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2db5b0:
    ctx->pc = 0x2DB5B8u;
}
