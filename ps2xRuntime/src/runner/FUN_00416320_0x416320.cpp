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

// Function: FUN_00416320
// Address: 0x416320 - 0x416510
void FUN_00416320_0x416320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00416320_0x416320");
#endif

    switch (ctx->pc) {
        case 0x416320u: goto label_416320;
        case 0x416324u: goto label_416324;
        case 0x416328u: goto label_416328;
        case 0x41632cu: goto label_41632c;
        case 0x416330u: goto label_416330;
        case 0x416334u: goto label_416334;
        case 0x416338u: goto label_416338;
        case 0x41633cu: goto label_41633c;
        case 0x416340u: goto label_416340;
        case 0x416344u: goto label_416344;
        case 0x416348u: goto label_416348;
        case 0x41634cu: goto label_41634c;
        case 0x416350u: goto label_416350;
        case 0x416354u: goto label_416354;
        case 0x416358u: goto label_416358;
        case 0x41635cu: goto label_41635c;
        case 0x416360u: goto label_416360;
        case 0x416364u: goto label_416364;
        case 0x416368u: goto label_416368;
        case 0x41636cu: goto label_41636c;
        case 0x416370u: goto label_416370;
        case 0x416374u: goto label_416374;
        case 0x416378u: goto label_416378;
        case 0x41637cu: goto label_41637c;
        case 0x416380u: goto label_416380;
        case 0x416384u: goto label_416384;
        case 0x416388u: goto label_416388;
        case 0x41638cu: goto label_41638c;
        case 0x416390u: goto label_416390;
        case 0x416394u: goto label_416394;
        case 0x416398u: goto label_416398;
        case 0x41639cu: goto label_41639c;
        case 0x4163a0u: goto label_4163a0;
        case 0x4163a4u: goto label_4163a4;
        case 0x4163a8u: goto label_4163a8;
        case 0x4163acu: goto label_4163ac;
        case 0x4163b0u: goto label_4163b0;
        case 0x4163b4u: goto label_4163b4;
        case 0x4163b8u: goto label_4163b8;
        case 0x4163bcu: goto label_4163bc;
        case 0x4163c0u: goto label_4163c0;
        case 0x4163c4u: goto label_4163c4;
        case 0x4163c8u: goto label_4163c8;
        case 0x4163ccu: goto label_4163cc;
        case 0x4163d0u: goto label_4163d0;
        case 0x4163d4u: goto label_4163d4;
        case 0x4163d8u: goto label_4163d8;
        case 0x4163dcu: goto label_4163dc;
        case 0x4163e0u: goto label_4163e0;
        case 0x4163e4u: goto label_4163e4;
        case 0x4163e8u: goto label_4163e8;
        case 0x4163ecu: goto label_4163ec;
        case 0x4163f0u: goto label_4163f0;
        case 0x4163f4u: goto label_4163f4;
        case 0x4163f8u: goto label_4163f8;
        case 0x4163fcu: goto label_4163fc;
        case 0x416400u: goto label_416400;
        case 0x416404u: goto label_416404;
        case 0x416408u: goto label_416408;
        case 0x41640cu: goto label_41640c;
        case 0x416410u: goto label_416410;
        case 0x416414u: goto label_416414;
        case 0x416418u: goto label_416418;
        case 0x41641cu: goto label_41641c;
        case 0x416420u: goto label_416420;
        case 0x416424u: goto label_416424;
        case 0x416428u: goto label_416428;
        case 0x41642cu: goto label_41642c;
        case 0x416430u: goto label_416430;
        case 0x416434u: goto label_416434;
        case 0x416438u: goto label_416438;
        case 0x41643cu: goto label_41643c;
        case 0x416440u: goto label_416440;
        case 0x416444u: goto label_416444;
        case 0x416448u: goto label_416448;
        case 0x41644cu: goto label_41644c;
        case 0x416450u: goto label_416450;
        case 0x416454u: goto label_416454;
        case 0x416458u: goto label_416458;
        case 0x41645cu: goto label_41645c;
        case 0x416460u: goto label_416460;
        case 0x416464u: goto label_416464;
        case 0x416468u: goto label_416468;
        case 0x41646cu: goto label_41646c;
        case 0x416470u: goto label_416470;
        case 0x416474u: goto label_416474;
        case 0x416478u: goto label_416478;
        case 0x41647cu: goto label_41647c;
        case 0x416480u: goto label_416480;
        case 0x416484u: goto label_416484;
        case 0x416488u: goto label_416488;
        case 0x41648cu: goto label_41648c;
        case 0x416490u: goto label_416490;
        case 0x416494u: goto label_416494;
        case 0x416498u: goto label_416498;
        case 0x41649cu: goto label_41649c;
        case 0x4164a0u: goto label_4164a0;
        case 0x4164a4u: goto label_4164a4;
        case 0x4164a8u: goto label_4164a8;
        case 0x4164acu: goto label_4164ac;
        case 0x4164b0u: goto label_4164b0;
        case 0x4164b4u: goto label_4164b4;
        case 0x4164b8u: goto label_4164b8;
        case 0x4164bcu: goto label_4164bc;
        case 0x4164c0u: goto label_4164c0;
        case 0x4164c4u: goto label_4164c4;
        case 0x4164c8u: goto label_4164c8;
        case 0x4164ccu: goto label_4164cc;
        case 0x4164d0u: goto label_4164d0;
        case 0x4164d4u: goto label_4164d4;
        case 0x4164d8u: goto label_4164d8;
        case 0x4164dcu: goto label_4164dc;
        case 0x4164e0u: goto label_4164e0;
        case 0x4164e4u: goto label_4164e4;
        case 0x4164e8u: goto label_4164e8;
        case 0x4164ecu: goto label_4164ec;
        case 0x4164f0u: goto label_4164f0;
        case 0x4164f4u: goto label_4164f4;
        case 0x4164f8u: goto label_4164f8;
        case 0x4164fcu: goto label_4164fc;
        case 0x416500u: goto label_416500;
        case 0x416504u: goto label_416504;
        case 0x416508u: goto label_416508;
        case 0x41650cu: goto label_41650c;
        default: break;
    }

    ctx->pc = 0x416320u;

label_416320:
    // 0x416320: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x416320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_416324:
    // 0x416324: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x416324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_416328:
    // 0x416328: 0x8c437ca0  lw          $v1, 0x7CA0($v0)
    ctx->pc = 0x416328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31904)));
label_41632c:
    // 0x41632c: 0x24467ca0  addiu       $a2, $v0, 0x7CA0
    ctx->pc = 0x41632cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
label_416330:
    // 0x416330: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x416330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_416334:
    // 0x416334: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x416334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_416338:
    // 0x416338: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x416338u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_41633c:
    // 0x41633c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x41633cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_416340:
    // 0x416340: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x416340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_416344:
    // 0x416344: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x416344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_416348:
    // 0x416348: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x416348u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_41634c:
    // 0x41634c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41634cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_416350:
    // 0x416350: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x416350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_416354:
    // 0x416354: 0xacd00004  sw          $s0, 0x4($a2)
    ctx->pc = 0x416354u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 16));
label_416358:
    // 0x416358: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x416358u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_41635c:
    // 0x41635c: 0xa0c2008d  sb          $v0, 0x8D($a2)
    ctx->pc = 0x41635cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 141), (uint8_t)GPR_U32(ctx, 2));
label_416360:
    // 0x416360: 0xacd10008  sw          $s1, 0x8($a2)
    ctx->pc = 0x416360u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 17));
label_416364:
    // 0x416364: 0xacc00040  sw          $zero, 0x40($a2)
    ctx->pc = 0x416364u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 64), GPR_U32(ctx, 0));
label_416368:
    // 0x416368: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_41636c:
    if (ctx->pc == 0x41636Cu) {
        ctx->pc = 0x41636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416368u;
        // 0x41636c: 0xa0c00089  sb          $zero, 0x89($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 137), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416370u;
        goto label_416370;
    }
    ctx->pc = 0x416368u;
    {
        const bool branch_taken_0x416368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x41636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416368u;
        // 0x41636c: 0xa0c00089  sb          $zero, 0x89($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 137), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x416368) {
            ctx->pc = 0x41637Cu;
            goto label_41637c;
        }
    }
    ctx->pc = 0x416370u;
label_416370:
    // 0x416370: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x416370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_416374:
    // 0x416374: 0xacc20030  sw          $v0, 0x30($a2)
    ctx->pc = 0x416374u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 48), GPR_U32(ctx, 2));
label_416378:
    // 0x416378: 0xacc2001c  sw          $v0, 0x1C($a2)
    ctx->pc = 0x416378u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 2));
label_41637c:
    // 0x41637c: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x41637cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_416380:
    // 0x416380: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x416380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_416384:
    // 0x416384: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x416384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_416388:
    // 0x416388: 0xacc20038  sw          $v0, 0x38($a2)
    ctx->pc = 0x416388u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 56), GPR_U32(ctx, 2));
label_41638c:
    // 0x41638c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41638cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_416390:
    // 0x416390: 0xacc30044  sw          $v1, 0x44($a2)
    ctx->pc = 0x416390u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 68), GPR_U32(ctx, 3));
label_416394:
    // 0x416394: 0xacc5002c  sw          $a1, 0x2C($a2)
    ctx->pc = 0x416394u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 44), GPR_U32(ctx, 5));
label_416398:
    // 0x416398: 0xacc00014  sw          $zero, 0x14($a2)
    ctx->pc = 0x416398u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 0));
label_41639c:
    // 0x41639c: 0xacc00028  sw          $zero, 0x28($a2)
    ctx->pc = 0x41639cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 40), GPR_U32(ctx, 0));
label_4163a0:
    // 0x4163a0: 0xacc50018  sw          $a1, 0x18($a2)
    ctx->pc = 0x4163a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 5));
label_4163a4:
    // 0x4163a4: 0xc105a60  jal         func_416980
label_4163a8:
    if (ctx->pc == 0x4163A8u) {
        ctx->pc = 0x4163A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4163A4u;
        // 0x4163a8: 0xacc0003c  sw          $zero, 0x3C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4163ACu;
        goto label_4163ac;
    }
    ctx->pc = 0x4163A4u;
    SET_GPR_U32(ctx, 31, 0x4163ACu);
    ctx->pc = 0x4163A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4163A4u;
    // 0x4163a8: 0xacc0003c  sw          $zero, 0x3C($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416980u, 0x4163A4u, 0x4163ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4163ACu;
label_4163ac:
    // 0x4163ac: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x4163acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_4163b0:
    // 0x4163b0: 0x24447d30  addiu       $a0, $v0, 0x7D30
    ctx->pc = 0x4163b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32048));
label_4163b4:
    // 0x4163b4: 0x8c820190  lw          $v0, 0x190($a0)
    ctx->pc = 0x4163b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 400)));
label_4163b8:
    // 0x4163b8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_4163bc:
    if (ctx->pc == 0x4163BCu) {
        ctx->pc = 0x4163BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4163B8u;
        // 0x4163bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4163C0u;
        goto label_4163c0;
    }
    ctx->pc = 0x4163B8u;
    {
        const bool branch_taken_0x4163b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4163b8) {
            ctx->pc = 0x4163BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4163B8u;
            // 0x4163bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4163D4u;
            goto label_4163d4;
        }
    }
    ctx->pc = 0x4163C0u;
label_4163c0:
    // 0x4163c0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x4163c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_4163c4:
    // 0x4163c4: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x4163c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_4163c8:
    // 0x4163c8: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x4163c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_4163cc:
    // 0x4163cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x4163ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4163d0:
    // 0x4163d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4163d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4163d4:
    // 0x4163d4: 0x40f809  jalr        $v0
label_4163d8:
    if (ctx->pc == 0x4163D8u) {
        ctx->pc = 0x4163D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4163D4u;
        // 0x4163d8: 0x26507ca0  addiu       $s0, $s2, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 31904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4163DCu;
        goto label_4163dc;
    }
    ctx->pc = 0x4163D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4163DCu);
        ctx->pc = 0x4163D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4163D4u;
        // 0x4163d8: 0x26507ca0  addiu       $s0, $s2, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 31904));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4163D4u, 0x4163DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4163DCu;
label_4163dc:
    // 0x4163dc: 0x8e427ca0  lw          $v0, 0x7CA0($s2)
    ctx->pc = 0x4163dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 31904)));
label_4163e0:
    // 0x4163e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4163e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_4163e4:
    // 0x4163e4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4163e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_4163e8:
    // 0x4163e8: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_4163ec:
    if (ctx->pc == 0x4163ECu) {
        ctx->pc = 0x4163ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4163E8u;
        // 0x4163ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4163F0u;
        goto label_4163f0;
    }
    ctx->pc = 0x4163E8u;
    {
        const bool branch_taken_0x4163e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4163ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4163E8u;
        // 0x4163ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4163e8) {
            ctx->pc = 0x41645Cu;
            goto label_41645c;
        }
    }
    ctx->pc = 0x4163F0u;
label_4163f0:
    // 0x4163f0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4163f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4163f4:
    // 0x4163f4: 0x28420013  slti        $v0, $v0, 0x13
    ctx->pc = 0x4163f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)19) ? 1 : 0);
label_4163f8:
    // 0x4163f8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_4163fc:
    if (ctx->pc == 0x4163FCu) {
        ctx->pc = 0x4163FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4163F8u;
        // 0x4163fc: 0x8e427ca0  lw          $v0, 0x7CA0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 31904)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416400u;
        goto label_416400;
    }
    ctx->pc = 0x4163F8u;
    {
        const bool branch_taken_0x4163f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4163FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4163F8u;
        // 0x4163fc: 0x8e427ca0  lw          $v0, 0x7CA0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 31904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4163f8) {
            ctx->pc = 0x416430u;
            goto label_416430;
        }
    }
    ctx->pc = 0x416400u;
label_416400:
    // 0x416400: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x416400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_416404:
    // 0x416404: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x416404u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_416408:
    // 0x416408: 0x8e080020  lw          $t0, 0x20($s0)
    ctx->pc = 0x416408u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_41640c:
    // 0x41640c: 0xc18eabe  jal         func_63AAF8
label_416410:
    if (ctx->pc == 0x416410u) {
        ctx->pc = 0x416410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41640Cu;
        // 0x416410: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416414u;
        goto label_416414;
    }
    ctx->pc = 0x41640Cu;
    SET_GPR_U32(ctx, 31, 0x416414u);
    ctx->pc = 0x416410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41640Cu;
    // 0x416410: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x41640Cu, 0x416414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416414u;
label_416414:
    // 0x416414: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x416414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_416418:
    // 0x416418: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x416418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_41641c:
    // 0x41641c: 0x8e080020  lw          $t0, 0x20($s0)
    ctx->pc = 0x41641cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_416420:
    // 0x416420: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x416420u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_416424:
    // 0x416424: 0xc18eabe  jal         func_63AAF8
label_416428:
    if (ctx->pc == 0x416428u) {
        ctx->pc = 0x416428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416424u;
        // 0x416428: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41642Cu;
        goto label_41642c;
    }
    ctx->pc = 0x416424u;
    SET_GPR_U32(ctx, 31, 0x41642Cu);
    ctx->pc = 0x416428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416424u;
    // 0x416428: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x416424u, 0x41642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41642Cu;
label_41642c:
    // 0x41642c: 0x8e427ca0  lw          $v0, 0x7CA0($s2)
    ctx->pc = 0x41642cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 31904)));
label_416430:
    // 0x416430: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x416430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_416434:
    // 0x416434: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x416434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_416438:
    // 0x416438: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_41643c:
    if (ctx->pc == 0x41643Cu) {
        ctx->pc = 0x41643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416438u;
        // 0x41643c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416440u;
        goto label_416440;
    }
    ctx->pc = 0x416438u;
    {
        const bool branch_taken_0x416438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416438u;
        // 0x41643c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x416438) {
            ctx->pc = 0x41645Cu;
            goto label_41645c;
        }
    }
    ctx->pc = 0x416440u;
label_416440:
    // 0x416440: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x416440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_416444:
    // 0x416444: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x416444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_416448:
    // 0x416448: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_41644c:
    if (ctx->pc == 0x41644Cu) {
        ctx->pc = 0x416450u;
        goto label_416450;
    }
    ctx->pc = 0x416448u;
    {
        const bool branch_taken_0x416448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x416448) {
            ctx->pc = 0x41645Cu;
            goto label_41645c;
        }
    }
    ctx->pc = 0x416450u;
label_416450:
    // 0x416450: 0xc097e4e  jal         func_25F938
label_416454:
    if (ctx->pc == 0x416454u) {
        ctx->pc = 0x416458u;
        goto label_416458;
    }
    ctx->pc = 0x416450u;
    SET_GPR_U32(ctx, 31, 0x416458u);
    ctx->pc = 0x25F938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F938u, 0x416450u, 0x416458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416458u;
label_416458:
    // 0x416458: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x416458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_41645c:
    // 0x41645c: 0xc1935fc  jal         func_64D7F0
label_416460:
    if (ctx->pc == 0x416460u) {
        ctx->pc = 0x416460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41645Cu;
        // 0x416460: 0x26507ca0  addiu       $s0, $s2, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 31904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416464u;
        goto label_416464;
    }
    ctx->pc = 0x41645Cu;
    SET_GPR_U32(ctx, 31, 0x416464u);
    ctx->pc = 0x416460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41645Cu;
    // 0x416460: 0x26507ca0  addiu       $s0, $s2, 0x7CA0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 31904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D7F0u, 0x41645Cu, 0x416464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416464u;
label_416464:
    // 0x416464: 0xc19361c  jal         func_64D870
label_416468:
    if (ctx->pc == 0x416468u) {
        ctx->pc = 0x416468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416464u;
        // 0x416468: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41646Cu;
        goto label_41646c;
    }
    ctx->pc = 0x416464u;
    SET_GPR_U32(ctx, 31, 0x41646Cu);
    ctx->pc = 0x416468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416464u;
    // 0x416468: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D870u, 0x416464u, 0x41646Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41646Cu;
label_41646c:
    // 0x41646c: 0x3c045254  lui         $a0, 0x5254
    ctx->pc = 0x41646cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21076 << 16));
label_416470:
    // 0x416470: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x416470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_416474:
    // 0x416474: 0xc19368e  jal         func_64DA38
label_416478:
    if (ctx->pc == 0x416478u) {
        ctx->pc = 0x416478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416474u;
        // 0x416478: 0x34845147  ori         $a0, $a0, 0x5147 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20807);
        ctx->in_delay_slot = false;
        ctx->pc = 0x41647Cu;
        goto label_41647c;
    }
    ctx->pc = 0x416474u;
    SET_GPR_U32(ctx, 31, 0x41647Cu);
    ctx->pc = 0x416478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416474u;
    // 0x416478: 0x34845147  ori         $a0, $a0, 0x5147 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20807);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x416474u, 0x41647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41647Cu;
label_41647c:
    // 0x41647c: 0x3c044d49  lui         $a0, 0x4D49
    ctx->pc = 0x41647cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19785 << 16));
label_416480:
    // 0x416480: 0x24050258  addiu       $a1, $zero, 0x258
    ctx->pc = 0x416480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
label_416484:
    // 0x416484: 0xc19368e  jal         func_64DA38
label_416488:
    if (ctx->pc == 0x416488u) {
        ctx->pc = 0x416488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416484u;
        // 0x416488: 0x34845447  ori         $a0, $a0, 0x5447 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21575);
        ctx->in_delay_slot = false;
        ctx->pc = 0x41648Cu;
        goto label_41648c;
    }
    ctx->pc = 0x416484u;
    SET_GPR_U32(ctx, 31, 0x41648Cu);
    ctx->pc = 0x416488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416484u;
    // 0x416488: 0x34845447  ori         $a0, $a0, 0x5447 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21575);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x416484u, 0x41648Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41648Cu;
label_41648c:
    // 0x41648c: 0x8e050038  lw          $a1, 0x38($s0)
    ctx->pc = 0x41648cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_416490:
    // 0x416490: 0x3c044754  lui         $a0, 0x4754
    ctx->pc = 0x416490u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
label_416494:
    // 0x416494: 0xc19368e  jal         func_64DA38
label_416498:
    if (ctx->pc == 0x416498u) {
        ctx->pc = 0x416498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416494u;
        // 0x416498: 0x34845047  ori         $a0, $a0, 0x5047 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20551);
        ctx->in_delay_slot = false;
        ctx->pc = 0x41649Cu;
        goto label_41649c;
    }
    ctx->pc = 0x416494u;
    SET_GPR_U32(ctx, 31, 0x41649Cu);
    ctx->pc = 0x416498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416494u;
    // 0x416498: 0x34845047  ori         $a0, $a0, 0x5047 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20551);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x416494u, 0x41649Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41649Cu;
label_41649c:
    // 0x41649c: 0x3c04574f  lui         $a0, 0x574F
    ctx->pc = 0x41649cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22351 << 16));
label_4164a0:
    // 0x4164a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4164a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4164a4:
    // 0x4164a4: 0xc19368e  jal         func_64DA38
label_4164a8:
    if (ctx->pc == 0x4164A8u) {
        ctx->pc = 0x4164A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4164A4u;
        // 0x4164a8: 0x34844447  ori         $a0, $a0, 0x4447 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17479);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4164ACu;
        goto label_4164ac;
    }
    ctx->pc = 0x4164A4u;
    SET_GPR_U32(ctx, 31, 0x4164ACu);
    ctx->pc = 0x4164A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4164A4u;
    // 0x4164a8: 0x34844447  ori         $a0, $a0, 0x4447 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17479);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x4164A4u, 0x4164ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4164ACu;
label_4164ac:
    // 0x4164ac: 0xc600003c  lwc1        $f0, 0x3C($s0)
    ctx->pc = 0x4164acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4164b0:
    // 0x4164b0: 0x3c044754  lui         $a0, 0x4754
    ctx->pc = 0x4164b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
label_4164b4:
    // 0x4164b4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4164b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_4164b8:
    // 0x4164b8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4164b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4164bc:
    // 0x4164bc: 0x34845947  ori         $a0, $a0, 0x5947
    ctx->pc = 0x4164bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22855);
label_4164c0:
    // 0x4164c0: 0xc1936ac  jal         func_64DAB0
label_4164c4:
    if (ctx->pc == 0x4164C4u) {
        ctx->pc = 0x4164C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4164C0u;
        // 0x4164c4: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4164C8u;
        goto label_4164c8;
    }
    ctx->pc = 0x4164C0u;
    SET_GPR_U32(ctx, 31, 0x4164C8u);
    ctx->pc = 0x4164C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4164C0u;
    // 0x4164c4: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DAB0u, 0x4164C0u, 0x4164C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4164C8u;
label_4164c8:
    // 0x4164c8: 0xc60c003c  lwc1        $f12, 0x3C($s0)
    ctx->pc = 0x4164c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4164cc:
    // 0x4164cc: 0x3c045243  lui         $a0, 0x5243
    ctx->pc = 0x4164ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21059 << 16));
label_4164d0:
    // 0x4164d0: 0xc1936ac  jal         func_64DAB0
label_4164d4:
    if (ctx->pc == 0x4164D4u) {
        ctx->pc = 0x4164D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4164D0u;
        // 0x4164d4: 0x34845347  ori         $a0, $a0, 0x5347 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21319);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4164D8u;
        goto label_4164d8;
    }
    ctx->pc = 0x4164D0u;
    SET_GPR_U32(ctx, 31, 0x4164D8u);
    ctx->pc = 0x4164D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4164D0u;
    // 0x4164d4: 0x34845347  ori         $a0, $a0, 0x5347 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21319);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DAB0u, 0x4164D0u, 0x4164D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4164D8u;
label_4164d8:
    // 0x4164d8: 0x3c044f54  lui         $a0, 0x4F54
    ctx->pc = 0x4164d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20308 << 16));
label_4164dc:
    // 0x4164dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4164dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4164e0:
    // 0x4164e0: 0xc19368e  jal         func_64DA38
label_4164e4:
    if (ctx->pc == 0x4164E4u) {
        ctx->pc = 0x4164E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4164E0u;
        // 0x4164e4: 0x34844847  ori         $a0, $a0, 0x4847 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18503);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4164E8u;
        goto label_4164e8;
    }
    ctx->pc = 0x4164E0u;
    SET_GPR_U32(ctx, 31, 0x4164E8u);
    ctx->pc = 0x4164E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4164E0u;
    // 0x4164e4: 0x34844847  ori         $a0, $a0, 0x4847 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18503);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x4164E0u, 0x4164E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4164E8u;
label_4164e8:
    // 0x4164e8: 0x3c044f54  lui         $a0, 0x4F54
    ctx->pc = 0x4164e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20308 << 16));
label_4164ec:
    // 0x4164ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4164ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4164f0:
    // 0x4164f0: 0xc19368e  jal         func_64DA38
label_4164f4:
    if (ctx->pc == 0x4164F4u) {
        ctx->pc = 0x4164F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4164F0u;
        // 0x4164f4: 0x34844147  ori         $a0, $a0, 0x4147 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16711);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4164F8u;
        goto label_4164f8;
    }
    ctx->pc = 0x4164F0u;
    SET_GPR_U32(ctx, 31, 0x4164F8u);
    ctx->pc = 0x4164F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4164F0u;
    // 0x4164f4: 0x34844147  ori         $a0, $a0, 0x4147 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16711);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x4164F0u, 0x4164F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4164F8u;
label_4164f8:
    // 0x4164f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4164f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4164fc:
    // 0x4164fc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4164fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_416500:
    // 0x416500: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x416500u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_416504:
    // 0x416504: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x416504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_416508:
    // 0x416508: 0x3e00008  jr          $ra
label_41650c:
    if (ctx->pc == 0x41650Cu) {
        ctx->pc = 0x41650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416508u;
        // 0x41650c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416510u;
        goto label_fallthrough_0x416508;
    }
    ctx->pc = 0x416508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416508u;
        // 0x41650c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x416508:
    ctx->pc = 0x416510u;
}
