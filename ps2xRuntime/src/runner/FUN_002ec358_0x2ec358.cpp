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

// Function: FUN_002ec358
// Address: 0x2ec358 - 0x2ec49c
void FUN_002ec358_0x2ec358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ec358_0x2ec358");
#endif

    switch (ctx->pc) {
        case 0x2ec358u: goto label_2ec358;
        case 0x2ec35cu: goto label_2ec35c;
        case 0x2ec360u: goto label_2ec360;
        case 0x2ec364u: goto label_2ec364;
        case 0x2ec368u: goto label_2ec368;
        case 0x2ec36cu: goto label_2ec36c;
        case 0x2ec370u: goto label_2ec370;
        case 0x2ec374u: goto label_2ec374;
        case 0x2ec378u: goto label_2ec378;
        case 0x2ec37cu: goto label_2ec37c;
        case 0x2ec380u: goto label_2ec380;
        case 0x2ec384u: goto label_2ec384;
        case 0x2ec388u: goto label_2ec388;
        case 0x2ec38cu: goto label_2ec38c;
        case 0x2ec390u: goto label_2ec390;
        case 0x2ec394u: goto label_2ec394;
        case 0x2ec398u: goto label_2ec398;
        case 0x2ec39cu: goto label_2ec39c;
        case 0x2ec3a0u: goto label_2ec3a0;
        case 0x2ec3a4u: goto label_2ec3a4;
        case 0x2ec3a8u: goto label_2ec3a8;
        case 0x2ec3acu: goto label_2ec3ac;
        case 0x2ec3b0u: goto label_2ec3b0;
        case 0x2ec3b4u: goto label_2ec3b4;
        case 0x2ec3b8u: goto label_2ec3b8;
        case 0x2ec3bcu: goto label_2ec3bc;
        case 0x2ec3c0u: goto label_2ec3c0;
        case 0x2ec3c4u: goto label_2ec3c4;
        case 0x2ec3c8u: goto label_2ec3c8;
        case 0x2ec3ccu: goto label_2ec3cc;
        case 0x2ec3d0u: goto label_2ec3d0;
        case 0x2ec3d4u: goto label_2ec3d4;
        case 0x2ec3d8u: goto label_2ec3d8;
        case 0x2ec3dcu: goto label_2ec3dc;
        case 0x2ec3e0u: goto label_2ec3e0;
        case 0x2ec3e4u: goto label_2ec3e4;
        case 0x2ec3e8u: goto label_2ec3e8;
        case 0x2ec3ecu: goto label_2ec3ec;
        case 0x2ec3f0u: goto label_2ec3f0;
        case 0x2ec3f4u: goto label_2ec3f4;
        case 0x2ec3f8u: goto label_2ec3f8;
        case 0x2ec3fcu: goto label_2ec3fc;
        case 0x2ec400u: goto label_2ec400;
        case 0x2ec404u: goto label_2ec404;
        case 0x2ec408u: goto label_2ec408;
        case 0x2ec40cu: goto label_2ec40c;
        case 0x2ec410u: goto label_2ec410;
        case 0x2ec414u: goto label_2ec414;
        case 0x2ec418u: goto label_2ec418;
        case 0x2ec41cu: goto label_2ec41c;
        case 0x2ec420u: goto label_2ec420;
        case 0x2ec424u: goto label_2ec424;
        case 0x2ec428u: goto label_2ec428;
        case 0x2ec42cu: goto label_2ec42c;
        case 0x2ec430u: goto label_2ec430;
        case 0x2ec434u: goto label_2ec434;
        case 0x2ec438u: goto label_2ec438;
        case 0x2ec43cu: goto label_2ec43c;
        case 0x2ec440u: goto label_2ec440;
        case 0x2ec444u: goto label_2ec444;
        case 0x2ec448u: goto label_2ec448;
        case 0x2ec44cu: goto label_2ec44c;
        case 0x2ec450u: goto label_2ec450;
        case 0x2ec454u: goto label_2ec454;
        case 0x2ec458u: goto label_2ec458;
        case 0x2ec45cu: goto label_2ec45c;
        case 0x2ec460u: goto label_2ec460;
        case 0x2ec464u: goto label_2ec464;
        case 0x2ec468u: goto label_2ec468;
        case 0x2ec46cu: goto label_2ec46c;
        case 0x2ec470u: goto label_2ec470;
        case 0x2ec474u: goto label_2ec474;
        case 0x2ec478u: goto label_2ec478;
        case 0x2ec47cu: goto label_2ec47c;
        case 0x2ec480u: goto label_2ec480;
        case 0x2ec484u: goto label_2ec484;
        case 0x2ec488u: goto label_2ec488;
        case 0x2ec48cu: goto label_2ec48c;
        case 0x2ec490u: goto label_2ec490;
        case 0x2ec494u: goto label_2ec494;
        case 0x2ec498u: goto label_2ec498;
        default: break;
    }

    ctx->pc = 0x2ec358u;

label_2ec358:
    // 0x2ec358: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ec358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2ec35c:
    // 0x2ec35c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ec35cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ec360:
    // 0x2ec360: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2ec360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2ec364:
    // 0x2ec364: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2ec364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2ec368:
    // 0x2ec368: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ec368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2ec36c:
    // 0x2ec36c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ec36cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ec370:
    // 0x2ec370: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ec370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2ec374:
    // 0x2ec374: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2ec374u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2ec378:
    // 0x2ec378: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2ec378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2ec37c:
    // 0x2ec37c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2ec37cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2ec380:
    // 0x2ec380: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ec380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ec384:
    // 0x2ec384: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x2ec384u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_2ec388:
    // 0x2ec388: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x2ec388u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2ec38c:
    // 0x2ec38c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ec38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ec390:
    // 0x2ec390: 0xa3a40001  sb          $a0, 0x1($sp)
    ctx->pc = 0x2ec390u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 4));
label_2ec394:
    // 0x2ec394: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2ec394u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2ec398:
    // 0x2ec398: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ec398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ec39c:
    // 0x2ec39c: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x2ec39cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
label_2ec3a0:
    // 0x2ec3a0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x2ec3a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2ec3a4:
    // 0x2ec3a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ec3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ec3a8:
    // 0x2ec3a8: 0xa3a40003  sb          $a0, 0x3($sp)
    ctx->pc = 0x2ec3a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 4));
label_2ec3ac:
    // 0x2ec3ac: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2ec3acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_2ec3b0:
    // 0x2ec3b0: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x2ec3b0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2ec3b4:
    // 0x2ec3b4: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2ec3b8:
    if (ctx->pc == 0x2EC3B8u) {
        ctx->pc = 0x2EC3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC3B4u;
        // 0x2ec3b8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC3BCu;
        goto label_2ec3bc;
    }
    ctx->pc = 0x2EC3B4u;
    {
        const bool branch_taken_0x2ec3b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC3B4u;
        // 0x2ec3b8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec3b4) {
            ctx->pc = 0x2EC420u;
            goto label_2ec420;
        }
    }
    ctx->pc = 0x2EC3BCu;
label_2ec3bc:
    // 0x2ec3bc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ec3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ec3c0:
    // 0x2ec3c0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ec3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ec3c4:
    // 0x2ec3c4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ec3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ec3c8:
    // 0x2ec3c8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ec3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ec3cc:
    // 0x2ec3cc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ec3ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ec3d0:
    // 0x2ec3d0: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2ec3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2ec3d4:
    // 0x2ec3d4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ec3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ec3d8:
    // 0x2ec3d8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ec3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ec3dc:
    // 0x2ec3dc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ec3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ec3e0:
    // 0x2ec3e0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ec3e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ec3e4:
    // 0x2ec3e4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ec3e8:
    if (ctx->pc == 0x2EC3E8u) {
        ctx->pc = 0x2EC3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC3E4u;
        // 0x2ec3e8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC3ECu;
        goto label_2ec3ec;
    }
    ctx->pc = 0x2EC3E4u;
    {
        const bool branch_taken_0x2ec3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ec3e4) {
            ctx->pc = 0x2EC3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC3E4u;
            // 0x2ec3e8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC400u;
            goto label_2ec400;
        }
    }
    ctx->pc = 0x2EC3ECu;
label_2ec3ec:
    // 0x2ec3ec: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ec3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ec3f0:
    // 0x2ec3f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ec3f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ec3f4:
    // 0x2ec3f4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ec3f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ec3f8:
    // 0x2ec3f8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ec3fc:
    if (ctx->pc == 0x2EC3FCu) {
        ctx->pc = 0x2EC3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC3F8u;
        // 0x2ec3fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC400u;
        goto label_2ec400;
    }
    ctx->pc = 0x2EC3F8u;
    {
        const bool branch_taken_0x2ec3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC3F8u;
        // 0x2ec3fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec3f8) {
            ctx->pc = 0x2EC414u;
            goto label_2ec414;
        }
    }
    ctx->pc = 0x2EC400u;
label_2ec400:
    // 0x2ec400: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ec400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ec404:
    // 0x2ec404: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ec404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ec408:
    // 0x2ec408: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ec408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ec40c:
    // 0x2ec40c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ec40cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ec410:
    // 0x2ec410: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ec410u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ec414:
    // 0x2ec414: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2ec414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2ec418:
    // 0x2ec418: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ec41c:
    if (ctx->pc == 0x2EC41Cu) {
        ctx->pc = 0x2EC41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC418u;
        // 0x2ec41c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC420u;
        goto label_2ec420;
    }
    ctx->pc = 0x2EC418u;
    {
        const bool branch_taken_0x2ec418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC418u;
        // 0x2ec41c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec418) {
            ctx->pc = 0x2EC454u;
            goto label_2ec454;
        }
    }
    ctx->pc = 0x2EC420u;
label_2ec420:
    // 0x2ec420: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ec420u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ec424:
    // 0x2ec424: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ec424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ec428:
    // 0x2ec428: 0x40f809  jalr        $v0
label_2ec42c:
    if (ctx->pc == 0x2EC42Cu) {
        ctx->pc = 0x2EC42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC428u;
        // 0x2ec42c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC430u;
        goto label_2ec430;
    }
    ctx->pc = 0x2EC428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC430u);
        ctx->pc = 0x2EC42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC428u;
        // 0x2ec42c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC428u, 0x2EC430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC430u;
label_2ec430:
    // 0x2ec430: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ec430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ec434:
    // 0x2ec434: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ec434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ec438:
    // 0x2ec438: 0xc0ca318  jal         func_328C60
label_2ec43c:
    if (ctx->pc == 0x2EC43Cu) {
        ctx->pc = 0x2EC43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC438u;
        // 0x2ec43c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC440u;
        goto label_2ec440;
    }
    ctx->pc = 0x2EC438u;
    SET_GPR_U32(ctx, 31, 0x2EC440u);
    ctx->pc = 0x2EC43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC438u;
    // 0x2ec43c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2EC438u, 0x2EC440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC440u;
label_2ec440:
    // 0x2ec440: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ec440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ec444:
    // 0x2ec444: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2ec444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2ec448:
    // 0x2ec448: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ec448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ec44c:
    // 0x2ec44c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ec44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ec450:
    // 0x2ec450: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ec450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ec454:
    // 0x2ec454: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2ec454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ec458:
    // 0x2ec458: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2ec458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ec45c:
    // 0x2ec45c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2ec45cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ec460:
    // 0x2ec460: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ec460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ec464:
    // 0x2ec464: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ec464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ec468:
    // 0x2ec468: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2ec468u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2ec46c:
    // 0x2ec46c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2ec46cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2ec470:
    // 0x2ec470: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ec470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ec474:
    // 0x2ec474: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ec474u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ec478:
    // 0x2ec478: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ec478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ec47c:
    // 0x2ec47c: 0x60f809  jalr        $v1
label_2ec480:
    if (ctx->pc == 0x2EC480u) {
        ctx->pc = 0x2EC480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC47Cu;
        // 0x2ec480: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC484u;
        goto label_2ec484;
    }
    ctx->pc = 0x2EC47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EC484u);
        ctx->pc = 0x2EC480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC47Cu;
        // 0x2ec480: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC47Cu, 0x2EC484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC484u;
label_2ec484:
    // 0x2ec484: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2ec484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ec488:
    // 0x2ec488: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2ec488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ec48c:
    // 0x2ec48c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ec48cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ec490:
    // 0x2ec490: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ec490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2ec494:
    // 0x2ec494: 0x3e00008  jr          $ra
label_2ec498:
    if (ctx->pc == 0x2EC498u) {
        ctx->pc = 0x2EC498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC494u;
        // 0x2ec498: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC49Cu;
        goto label_fallthrough_0x2ec494;
    }
    ctx->pc = 0x2EC494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC494u;
        // 0x2ec498: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ec494:
    ctx->pc = 0x2EC49Cu;
}
