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

// Function: sub_003663F8
// Address: 0x3663f8 - 0x366560
void sub_003663F8_0x3663f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003663F8_0x3663f8");
#endif

    switch (ctx->pc) {
        case 0x3663f8u: goto label_3663f8;
        case 0x3663fcu: goto label_3663fc;
        case 0x366400u: goto label_366400;
        case 0x366404u: goto label_366404;
        case 0x366408u: goto label_366408;
        case 0x36640cu: goto label_36640c;
        case 0x366410u: goto label_366410;
        case 0x366414u: goto label_366414;
        case 0x366418u: goto label_366418;
        case 0x36641cu: goto label_36641c;
        case 0x366420u: goto label_366420;
        case 0x366424u: goto label_366424;
        case 0x366428u: goto label_366428;
        case 0x36642cu: goto label_36642c;
        case 0x366430u: goto label_366430;
        case 0x366434u: goto label_366434;
        case 0x366438u: goto label_366438;
        case 0x36643cu: goto label_36643c;
        case 0x366440u: goto label_366440;
        case 0x366444u: goto label_366444;
        case 0x366448u: goto label_366448;
        case 0x36644cu: goto label_36644c;
        case 0x366450u: goto label_366450;
        case 0x366454u: goto label_366454;
        case 0x366458u: goto label_366458;
        case 0x36645cu: goto label_36645c;
        case 0x366460u: goto label_366460;
        case 0x366464u: goto label_366464;
        case 0x366468u: goto label_366468;
        case 0x36646cu: goto label_36646c;
        case 0x366470u: goto label_366470;
        case 0x366474u: goto label_366474;
        case 0x366478u: goto label_366478;
        case 0x36647cu: goto label_36647c;
        case 0x366480u: goto label_366480;
        case 0x366484u: goto label_366484;
        case 0x366488u: goto label_366488;
        case 0x36648cu: goto label_36648c;
        case 0x366490u: goto label_366490;
        case 0x366494u: goto label_366494;
        case 0x366498u: goto label_366498;
        case 0x36649cu: goto label_36649c;
        case 0x3664a0u: goto label_3664a0;
        case 0x3664a4u: goto label_3664a4;
        case 0x3664a8u: goto label_3664a8;
        case 0x3664acu: goto label_3664ac;
        case 0x3664b0u: goto label_3664b0;
        case 0x3664b4u: goto label_3664b4;
        case 0x3664b8u: goto label_3664b8;
        case 0x3664bcu: goto label_3664bc;
        case 0x3664c0u: goto label_3664c0;
        case 0x3664c4u: goto label_3664c4;
        case 0x3664c8u: goto label_3664c8;
        case 0x3664ccu: goto label_3664cc;
        case 0x3664d0u: goto label_3664d0;
        case 0x3664d4u: goto label_3664d4;
        case 0x3664d8u: goto label_3664d8;
        case 0x3664dcu: goto label_3664dc;
        case 0x3664e0u: goto label_3664e0;
        case 0x3664e4u: goto label_3664e4;
        case 0x3664e8u: goto label_3664e8;
        case 0x3664ecu: goto label_3664ec;
        case 0x3664f0u: goto label_3664f0;
        case 0x3664f4u: goto label_3664f4;
        case 0x3664f8u: goto label_3664f8;
        case 0x3664fcu: goto label_3664fc;
        case 0x366500u: goto label_366500;
        case 0x366504u: goto label_366504;
        case 0x366508u: goto label_366508;
        case 0x36650cu: goto label_36650c;
        case 0x366510u: goto label_366510;
        case 0x366514u: goto label_366514;
        case 0x366518u: goto label_366518;
        case 0x36651cu: goto label_36651c;
        case 0x366520u: goto label_366520;
        case 0x366524u: goto label_366524;
        case 0x366528u: goto label_366528;
        case 0x36652cu: goto label_36652c;
        case 0x366530u: goto label_366530;
        case 0x366534u: goto label_366534;
        case 0x366538u: goto label_366538;
        case 0x36653cu: goto label_36653c;
        case 0x366540u: goto label_366540;
        case 0x366544u: goto label_366544;
        case 0x366548u: goto label_366548;
        case 0x36654cu: goto label_36654c;
        case 0x366550u: goto label_366550;
        case 0x366554u: goto label_366554;
        case 0x366558u: goto label_366558;
        case 0x36655cu: goto label_36655c;
        default: break;
    }

    ctx->pc = 0x3663f8u;

label_3663f8:
    // 0x3663f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3663f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3663fc:
    // 0x3663fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3663fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_366400:
    // 0x366400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366404:
    // 0x366404: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x366404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_366408:
    // 0x366408: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x366408u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_36640c:
    // 0x36640c: 0x10e00025  beqz        $a3, . + 4 + (0x25 << 2)
label_366410:
    if (ctx->pc == 0x366410u) {
        ctx->pc = 0x366410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36640Cu;
        // 0x366410: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366414u;
        goto label_366414;
    }
    ctx->pc = 0x36640Cu;
    {
        const bool branch_taken_0x36640c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x366410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36640Cu;
        // 0x366410: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36640c) {
            ctx->pc = 0x3664A4u;
            goto label_3664a4;
        }
    }
    ctx->pc = 0x366414u;
label_366414:
    // 0x366414: 0x10c20013  beq         $a2, $v0, . + 4 + (0x13 << 2)
label_366418:
    if (ctx->pc == 0x366418u) {
        ctx->pc = 0x366418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366414u;
        // 0x366418: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x36641Cu;
        goto label_36641c;
    }
    ctx->pc = 0x366414u;
    {
        const bool branch_taken_0x366414 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x366418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366414u;
        // 0x366418: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x366414) {
            ctx->pc = 0x366464u;
            goto label_366464;
        }
    }
    ctx->pc = 0x36641Cu;
label_36641c:
    // 0x36641c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_366420:
    if (ctx->pc == 0x366420u) {
        ctx->pc = 0x366420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36641Cu;
        // 0x366420: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366424u;
        goto label_366424;
    }
    ctx->pc = 0x36641Cu;
    {
        const bool branch_taken_0x36641c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x366420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36641Cu;
        // 0x366420: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36641c) {
            ctx->pc = 0x366434u;
            goto label_366434;
        }
    }
    ctx->pc = 0x366424u;
label_366424:
    // 0x366424: 0x50c2000d  beql        $a2, $v0, . + 4 + (0xD << 2)
label_366428:
    if (ctx->pc == 0x366428u) {
        ctx->pc = 0x366428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366424u;
        // 0x366428: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36642Cu;
        goto label_36642c;
    }
    ctx->pc = 0x366424u;
    {
        const bool branch_taken_0x366424 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x366424) {
            ctx->pc = 0x366428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x366424u;
            // 0x366428: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36645Cu;
            goto label_36645c;
        }
    }
    ctx->pc = 0x36642Cu;
label_36642c:
    // 0x36642c: 0x10000017  b           . + 4 + (0x17 << 2)
label_366430:
    if (ctx->pc == 0x366430u) {
        ctx->pc = 0x366430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36642Cu;
        // 0x366430: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366434u;
        goto label_366434;
    }
    ctx->pc = 0x36642Cu;
    {
        const bool branch_taken_0x36642c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x366430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36642Cu;
        // 0x366430: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36642c) {
            ctx->pc = 0x36648Cu;
            goto label_36648c;
        }
    }
    ctx->pc = 0x366434u;
label_366434:
    // 0x366434: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_366438:
    if (ctx->pc == 0x366438u) {
        ctx->pc = 0x366438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366434u;
        // 0x366438: 0x3c026272  lui         $v0, 0x6272 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25202 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36643Cu;
        goto label_36643c;
    }
    ctx->pc = 0x366434u;
    {
        const bool branch_taken_0x366434 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x366438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366434u;
        // 0x366438: 0x3c026272  lui         $v0, 0x6272 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25202 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366434) {
            ctx->pc = 0x366450u;
            goto label_366450;
        }
    }
    ctx->pc = 0x36643Cu;
label_36643c:
    // 0x36643c: 0x34426465  ori         $v0, $v0, 0x6465
    ctx->pc = 0x36643cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25701);
label_366440:
    // 0x366440: 0x50c2000b  beql        $a2, $v0, . + 4 + (0xB << 2)
label_366444:
    if (ctx->pc == 0x366444u) {
        ctx->pc = 0x366444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366440u;
        // 0x366444: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366448u;
        goto label_366448;
    }
    ctx->pc = 0x366440u;
    {
        const bool branch_taken_0x366440 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x366440) {
            ctx->pc = 0x366444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x366440u;
            // 0x366444: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x366470u;
            goto label_366470;
        }
    }
    ctx->pc = 0x366448u;
label_366448:
    // 0x366448: 0x10000010  b           . + 4 + (0x10 << 2)
label_36644c:
    if (ctx->pc == 0x36644Cu) {
        ctx->pc = 0x36644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366448u;
        // 0x36644c: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366450u;
        goto label_366450;
    }
    ctx->pc = 0x366448u;
    {
        const bool branch_taken_0x366448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366448u;
        // 0x36644c: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366448) {
            ctx->pc = 0x36648Cu;
            goto label_36648c;
        }
    }
    ctx->pc = 0x366450u;
label_366450:
    // 0x366450: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x366450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_366454:
    // 0x366454: 0x10000007  b           . + 4 + (0x7 << 2)
label_366458:
    if (ctx->pc == 0x366458u) {
        ctx->pc = 0x366458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366454u;
        // 0x366458: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36645Cu;
        goto label_36645c;
    }
    ctx->pc = 0x366454u;
    {
        const bool branch_taken_0x366454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x366458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366454u;
        // 0x366458: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366454) {
            ctx->pc = 0x366474u;
            goto label_366474;
        }
    }
    ctx->pc = 0x36645Cu;
label_36645c:
    // 0x36645c: 0x10000005  b           . + 4 + (0x5 << 2)
label_366460:
    if (ctx->pc == 0x366460u) {
        ctx->pc = 0x366460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36645Cu;
        // 0x366460: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366464u;
        goto label_366464;
    }
    ctx->pc = 0x36645Cu;
    {
        const bool branch_taken_0x36645c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x366460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36645Cu;
        // 0x366460: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36645c) {
            ctx->pc = 0x366474u;
            goto label_366474;
        }
    }
    ctx->pc = 0x366464u;
label_366464:
    // 0x366464: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x366464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_366468:
    // 0x366468: 0x10000002  b           . + 4 + (0x2 << 2)
label_36646c:
    if (ctx->pc == 0x36646Cu) {
        ctx->pc = 0x36646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366468u;
        // 0x36646c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366470u;
        goto label_366470;
    }
    ctx->pc = 0x366468u;
    {
        const bool branch_taken_0x366468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366468u;
        // 0x36646c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366468) {
            ctx->pc = 0x366474u;
            goto label_366474;
        }
    }
    ctx->pc = 0x366470u;
label_366470:
    // 0x366470: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x366470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_366474:
    // 0x366474: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x366474u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_366478:
    // 0x366478: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x366478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36647c:
    // 0x36647c: 0x60f809  jalr        $v1
label_366480:
    if (ctx->pc == 0x366480u) {
        ctx->pc = 0x366480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36647Cu;
        // 0x366480: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366484u;
        goto label_366484;
    }
    ctx->pc = 0x36647Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x366484u);
        ctx->pc = 0x366480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36647Cu;
        // 0x366480: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36647Cu, 0x366484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366484u;
label_366484:
    // 0x366484: 0x10000008  b           . + 4 + (0x8 << 2)
label_366488:
    if (ctx->pc == 0x366488u) {
        ctx->pc = 0x366488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366484u;
        // 0x366488: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36648Cu;
        goto label_36648c;
    }
    ctx->pc = 0x366484u;
    {
        const bool branch_taken_0x366484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x366488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366484u;
        // 0x366488: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366484) {
            ctx->pc = 0x3664A8u;
            goto label_3664a8;
        }
    }
    ctx->pc = 0x36648Cu;
label_36648c:
    // 0x36648c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36648cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_366490:
    // 0x366490: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x366490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_366494:
    // 0x366494: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x366494u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_366498:
    // 0x366498: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x366498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36649c:
    // 0x36649c: 0x60f809  jalr        $v1
label_3664a0:
    if (ctx->pc == 0x3664A0u) {
        ctx->pc = 0x3664A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36649Cu;
        // 0x3664a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3664A4u;
        goto label_3664a4;
    }
    ctx->pc = 0x36649Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3664A4u);
        ctx->pc = 0x3664A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36649Cu;
        // 0x3664a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36649Cu, 0x3664A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3664A4u;
label_3664a4:
    // 0x3664a4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3664a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3664a8:
    // 0x3664a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3664a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3664ac:
    // 0x3664ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3664acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3664b0:
    // 0x3664b0: 0x3e00008  jr          $ra
label_3664b4:
    if (ctx->pc == 0x3664B4u) {
        ctx->pc = 0x3664B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3664B0u;
        // 0x3664b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3664B8u;
        goto label_3664b8;
    }
    ctx->pc = 0x3664B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3664B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3664B0u;
        // 0x3664b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3664B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3664B8u;
label_3664b8:
    // 0x3664b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3664b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3664bc:
    // 0x3664bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3664bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3664c0:
    // 0x3664c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3664c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3664c4:
    // 0x3664c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3664c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3664c8:
    // 0x3664c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3664c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3664cc:
    // 0x3664cc: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x3664ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3664d0:
    // 0x3664d0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3664d4:
    if (ctx->pc == 0x3664D4u) {
        ctx->pc = 0x3664D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3664D0u;
        // 0x3664d4: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3664D8u;
        goto label_3664d8;
    }
    ctx->pc = 0x3664D0u;
    {
        const bool branch_taken_0x3664d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3664D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3664D0u;
        // 0x3664d4: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3664d0) {
            ctx->pc = 0x3664F0u;
            goto label_3664f0;
        }
    }
    ctx->pc = 0x3664D8u;
label_3664d8:
    // 0x3664d8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x3664d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3664dc:
    // 0x3664dc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3664dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3664e0:
    // 0x3664e0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3664e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3664e4:
    // 0x3664e4: 0x8c680030  lw          $t0, 0x30($v1)
    ctx->pc = 0x3664e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_3664e8:
    // 0x3664e8: 0xc0d98fe  jal         func_3663F8
label_3664ec:
    if (ctx->pc == 0x3664ECu) {
        ctx->pc = 0x3664ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3664E8u;
        // 0x3664ec: 0x8d0400ac  lw          $a0, 0xAC($t0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3664F0u;
        goto label_3664f0;
    }
    ctx->pc = 0x3664E8u;
    SET_GPR_U32(ctx, 31, 0x3664F0u);
    ctx->pc = 0x3664ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3664E8u;
    // 0x3664ec: 0x8d0400ac  lw          $a0, 0xAC($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3663F8u;
    goto label_3663f8;
    ctx->pc = 0x3664F0u;
label_3664f0:
    // 0x3664f0: 0x8e110010  lw          $s1, 0x10($s0)
    ctx->pc = 0x3664f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3664f4:
    // 0x3664f4: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3664f8:
    if (ctx->pc == 0x3664F8u) {
        ctx->pc = 0x3664F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3664F4u;
        // 0x3664f8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3664FCu;
        goto label_3664fc;
    }
    ctx->pc = 0x3664F4u;
    {
        const bool branch_taken_0x3664f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3664F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3664F4u;
        // 0x3664f8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3664f4) {
            ctx->pc = 0x366508u;
            goto label_366508;
        }
    }
    ctx->pc = 0x3664FCu;
label_3664fc:
    // 0x3664fc: 0xc115d3c  jal         func_4574F0
label_366500:
    if (ctx->pc == 0x366500u) {
        ctx->pc = 0x366500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3664FCu;
        // 0x366500: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366504u;
        goto label_366504;
    }
    ctx->pc = 0x3664FCu;
    SET_GPR_U32(ctx, 31, 0x366504u);
    ctx->pc = 0x366500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3664FCu;
    // 0x366500: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3664FCu, 0x366504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366504u;
label_366504:
    // 0x366504: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x366504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_366508:
    // 0x366508: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x366508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36650c:
    // 0x36650c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36650cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_366510:
    // 0x366510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_366514:
    // 0x366514: 0x3e00008  jr          $ra
label_366518:
    if (ctx->pc == 0x366518u) {
        ctx->pc = 0x366518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366514u;
        // 0x366518: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36651Cu;
        goto label_36651c;
    }
    ctx->pc = 0x366514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366514u;
        // 0x366518: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36651Cu;
label_36651c:
    // 0x36651c: 0x0  nop
    ctx->pc = 0x36651cu;
    // NOP
label_366520:
    // 0x366520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x366520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_366524:
    // 0x366524: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x366524u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_366528:
    // 0x366528: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x366528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36652c:
    // 0x36652c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36652cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366530:
    // 0x366530: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_366534:
    // 0x366534: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x366534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_366538:
    // 0x366538: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x366538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_36653c:
    // 0x36653c: 0xc0fa544  jal         func_3E9510
label_366540:
    if (ctx->pc == 0x366540u) {
        ctx->pc = 0x366540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36653Cu;
        // 0x366540: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366544u;
        goto label_366544;
    }
    ctx->pc = 0x36653Cu;
    SET_GPR_U32(ctx, 31, 0x366544u);
    ctx->pc = 0x366540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36653Cu;
    // 0x366540: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x36653Cu, 0x366544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366544u;
label_366544:
    // 0x366544: 0xc115d3c  jal         func_4574F0
label_366548:
    if (ctx->pc == 0x366548u) {
        ctx->pc = 0x366548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366544u;
        // 0x366548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36654Cu;
        goto label_36654c;
    }
    ctx->pc = 0x366544u;
    SET_GPR_U32(ctx, 31, 0x36654Cu);
    ctx->pc = 0x366548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366544u;
    // 0x366548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x366544u, 0x36654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36654Cu;
label_36654c:
    // 0x36654c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36654cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_366550:
    // 0x366550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_366554:
    // 0x366554: 0x3e00008  jr          $ra
label_366558:
    if (ctx->pc == 0x366558u) {
        ctx->pc = 0x366558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366554u;
        // 0x366558: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36655Cu;
        goto label_36655c;
    }
    ctx->pc = 0x366554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366554u;
        // 0x366558: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36655Cu;
label_36655c:
    // 0x36655c: 0x0  nop
    ctx->pc = 0x36655cu;
    // NOP
}
