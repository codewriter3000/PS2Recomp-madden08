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

// Function: FUN_004b8438
// Address: 0x4b8438 - 0x4b8660
void FUN_004b8438_0x4b8438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b8438_0x4b8438");
#endif

    switch (ctx->pc) {
        case 0x4b8438u: goto label_4b8438;
        case 0x4b843cu: goto label_4b843c;
        case 0x4b8440u: goto label_4b8440;
        case 0x4b8444u: goto label_4b8444;
        case 0x4b8448u: goto label_4b8448;
        case 0x4b844cu: goto label_4b844c;
        case 0x4b8450u: goto label_4b8450;
        case 0x4b8454u: goto label_4b8454;
        case 0x4b8458u: goto label_4b8458;
        case 0x4b845cu: goto label_4b845c;
        case 0x4b8460u: goto label_4b8460;
        case 0x4b8464u: goto label_4b8464;
        case 0x4b8468u: goto label_4b8468;
        case 0x4b846cu: goto label_4b846c;
        case 0x4b8470u: goto label_4b8470;
        case 0x4b8474u: goto label_4b8474;
        case 0x4b8478u: goto label_4b8478;
        case 0x4b847cu: goto label_4b847c;
        case 0x4b8480u: goto label_4b8480;
        case 0x4b8484u: goto label_4b8484;
        case 0x4b8488u: goto label_4b8488;
        case 0x4b848cu: goto label_4b848c;
        case 0x4b8490u: goto label_4b8490;
        case 0x4b8494u: goto label_4b8494;
        case 0x4b8498u: goto label_4b8498;
        case 0x4b849cu: goto label_4b849c;
        case 0x4b84a0u: goto label_4b84a0;
        case 0x4b84a4u: goto label_4b84a4;
        case 0x4b84a8u: goto label_4b84a8;
        case 0x4b84acu: goto label_4b84ac;
        case 0x4b84b0u: goto label_4b84b0;
        case 0x4b84b4u: goto label_4b84b4;
        case 0x4b84b8u: goto label_4b84b8;
        case 0x4b84bcu: goto label_4b84bc;
        case 0x4b84c0u: goto label_4b84c0;
        case 0x4b84c4u: goto label_4b84c4;
        case 0x4b84c8u: goto label_4b84c8;
        case 0x4b84ccu: goto label_4b84cc;
        case 0x4b84d0u: goto label_4b84d0;
        case 0x4b84d4u: goto label_4b84d4;
        case 0x4b84d8u: goto label_4b84d8;
        case 0x4b84dcu: goto label_4b84dc;
        case 0x4b84e0u: goto label_4b84e0;
        case 0x4b84e4u: goto label_4b84e4;
        case 0x4b84e8u: goto label_4b84e8;
        case 0x4b84ecu: goto label_4b84ec;
        case 0x4b84f0u: goto label_4b84f0;
        case 0x4b84f4u: goto label_4b84f4;
        case 0x4b84f8u: goto label_4b84f8;
        case 0x4b84fcu: goto label_4b84fc;
        case 0x4b8500u: goto label_4b8500;
        case 0x4b8504u: goto label_4b8504;
        case 0x4b8508u: goto label_4b8508;
        case 0x4b850cu: goto label_4b850c;
        case 0x4b8510u: goto label_4b8510;
        case 0x4b8514u: goto label_4b8514;
        case 0x4b8518u: goto label_4b8518;
        case 0x4b851cu: goto label_4b851c;
        case 0x4b8520u: goto label_4b8520;
        case 0x4b8524u: goto label_4b8524;
        case 0x4b8528u: goto label_4b8528;
        case 0x4b852cu: goto label_4b852c;
        case 0x4b8530u: goto label_4b8530;
        case 0x4b8534u: goto label_4b8534;
        case 0x4b8538u: goto label_4b8538;
        case 0x4b853cu: goto label_4b853c;
        case 0x4b8540u: goto label_4b8540;
        case 0x4b8544u: goto label_4b8544;
        case 0x4b8548u: goto label_4b8548;
        case 0x4b854cu: goto label_4b854c;
        case 0x4b8550u: goto label_4b8550;
        case 0x4b8554u: goto label_4b8554;
        case 0x4b8558u: goto label_4b8558;
        case 0x4b855cu: goto label_4b855c;
        case 0x4b8560u: goto label_4b8560;
        case 0x4b8564u: goto label_4b8564;
        case 0x4b8568u: goto label_4b8568;
        case 0x4b856cu: goto label_4b856c;
        case 0x4b8570u: goto label_4b8570;
        case 0x4b8574u: goto label_4b8574;
        case 0x4b8578u: goto label_4b8578;
        case 0x4b857cu: goto label_4b857c;
        case 0x4b8580u: goto label_4b8580;
        case 0x4b8584u: goto label_4b8584;
        case 0x4b8588u: goto label_4b8588;
        case 0x4b858cu: goto label_4b858c;
        case 0x4b8590u: goto label_4b8590;
        case 0x4b8594u: goto label_4b8594;
        case 0x4b8598u: goto label_4b8598;
        case 0x4b859cu: goto label_4b859c;
        case 0x4b85a0u: goto label_4b85a0;
        case 0x4b85a4u: goto label_4b85a4;
        case 0x4b85a8u: goto label_4b85a8;
        case 0x4b85acu: goto label_4b85ac;
        case 0x4b85b0u: goto label_4b85b0;
        case 0x4b85b4u: goto label_4b85b4;
        case 0x4b85b8u: goto label_4b85b8;
        case 0x4b85bcu: goto label_4b85bc;
        case 0x4b85c0u: goto label_4b85c0;
        case 0x4b85c4u: goto label_4b85c4;
        case 0x4b85c8u: goto label_4b85c8;
        case 0x4b85ccu: goto label_4b85cc;
        case 0x4b85d0u: goto label_4b85d0;
        case 0x4b85d4u: goto label_4b85d4;
        case 0x4b85d8u: goto label_4b85d8;
        case 0x4b85dcu: goto label_4b85dc;
        case 0x4b85e0u: goto label_4b85e0;
        case 0x4b85e4u: goto label_4b85e4;
        case 0x4b85e8u: goto label_4b85e8;
        case 0x4b85ecu: goto label_4b85ec;
        case 0x4b85f0u: goto label_4b85f0;
        case 0x4b85f4u: goto label_4b85f4;
        case 0x4b85f8u: goto label_4b85f8;
        case 0x4b85fcu: goto label_4b85fc;
        case 0x4b8600u: goto label_4b8600;
        case 0x4b8604u: goto label_4b8604;
        case 0x4b8608u: goto label_4b8608;
        case 0x4b860cu: goto label_4b860c;
        case 0x4b8610u: goto label_4b8610;
        case 0x4b8614u: goto label_4b8614;
        case 0x4b8618u: goto label_4b8618;
        case 0x4b861cu: goto label_4b861c;
        case 0x4b8620u: goto label_4b8620;
        case 0x4b8624u: goto label_4b8624;
        case 0x4b8628u: goto label_4b8628;
        case 0x4b862cu: goto label_4b862c;
        case 0x4b8630u: goto label_4b8630;
        case 0x4b8634u: goto label_4b8634;
        case 0x4b8638u: goto label_4b8638;
        case 0x4b863cu: goto label_4b863c;
        case 0x4b8640u: goto label_4b8640;
        case 0x4b8644u: goto label_4b8644;
        case 0x4b8648u: goto label_4b8648;
        case 0x4b864cu: goto label_4b864c;
        case 0x4b8650u: goto label_4b8650;
        case 0x4b8654u: goto label_4b8654;
        case 0x4b8658u: goto label_4b8658;
        case 0x4b865cu: goto label_4b865c;
        default: break;
    }

    ctx->pc = 0x4b8438u;

label_4b8438:
    // 0x4b8438: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4b8438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_4b843c:
    // 0x4b843c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x4b843cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_4b8440:
    // 0x4b8440: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4b8440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_4b8444:
    // 0x4b8444: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4b8444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_4b8448:
    // 0x4b8448: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b8448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4b844c:
    // 0x4b844c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4b844cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_4b8450:
    // 0x4b8450: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4b8450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4b8454:
    // 0x4b8454: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4b8454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_4b8458:
    // 0x4b8458: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4b8458u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4b845c:
    // 0x4b845c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4b845cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_4b8460:
    // 0x4b8460: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4b8460u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b8464:
    // 0x4b8464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b8464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4b8468:
    // 0x4b8468: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4b8468u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b846c:
    // 0x4b846c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4b846cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_4b8470:
    // 0x4b8470: 0x10e00035  beqz        $a3, . + 4 + (0x35 << 2)
label_4b8474:
    if (ctx->pc == 0x4B8474u) {
        ctx->pc = 0x4B8474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8470u;
        // 0x4b8474: 0x92540000  lbu         $s4, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8478u;
        goto label_4b8478;
    }
    ctx->pc = 0x4B8470u;
    {
        const bool branch_taken_0x4b8470 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8470u;
        // 0x4b8474: 0x92540000  lbu         $s4, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8470) {
            ctx->pc = 0x4B8548u;
            goto label_4b8548;
        }
    }
    ctx->pc = 0x4B8478u;
label_4b8478:
    // 0x4b8478: 0x5600000b  bnel        $s0, $zero, . + 4 + (0xB << 2)
label_4b847c:
    if (ctx->pc == 0x4B847Cu) {
        ctx->pc = 0x4B847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8478u;
        // 0x4b847c: 0xa3804fbc  sb          $zero, 0x4FBC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 20412), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8480u;
        goto label_4b8480;
    }
    ctx->pc = 0x4B8478u;
    {
        const bool branch_taken_0x4b8478 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b8478) {
            ctx->pc = 0x4B847Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B8478u;
            // 0x4b847c: 0xa3804fbc  sb          $zero, 0x4FBC($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 20412), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B84A8u;
            goto label_4b84a8;
        }
    }
    ctx->pc = 0x4B8480u;
label_4b8480:
    // 0x4b8480: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4b8480u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_4b8484:
    // 0x4b8484: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x4b8484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_4b8488:
    // 0x4b8488: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4b8488u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_4b848c:
    // 0x4b848c: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4b848cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
label_4b8490:
    // 0x4b8490: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x4b8490u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_4b8494:
    // 0x4b8494: 0x24638f98  addiu       $v1, $v1, -0x7068
    ctx->pc = 0x4b8494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938520));
label_4b8498:
    // 0x4b8498: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x4b8498u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b849c:
    // 0x4b849c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4b849cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_4b84a0:
    // 0x4b84a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b84a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_4b84a4:
    // 0x4b84a4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x4b84a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_4b84a8:
    // 0x4b84a8: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b84a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b84ac:
    // 0x4b84ac: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x4b84acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_4b84b0:
    // 0x4b84b0: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x4b84b0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_4b84b4:
    // 0x4b84b4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4b84b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4b84b8:
    // 0x4b84b8: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x4b84b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_4b84bc:
    // 0x4b84bc: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x4b84bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_4b84c0:
    // 0x4b84c0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4b84c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4b84c4:
    // 0x4b84c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4b84c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4b84c8:
    // 0x4b84c8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x4b84c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_4b84cc:
    // 0x4b84cc: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x4b84ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_4b84d0:
    // 0x4b84d0: 0x40f809  jalr        $v0
label_4b84d4:
    if (ctx->pc == 0x4B84D4u) {
        ctx->pc = 0x4B84D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B84D0u;
        // 0x4b84d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B84D8u;
        goto label_4b84d8;
    }
    ctx->pc = 0x4B84D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4B84D8u);
        ctx->pc = 0x4B84D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B84D0u;
        // 0x4b84d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B84D0u, 0x4B84D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4B84D8u;
label_4b84d8:
    // 0x4b84d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b84d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b84dc:
    // 0x4b84dc: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
label_4b84e0:
    if (ctx->pc == 0x4B84E0u) {
        ctx->pc = 0x4B84E4u;
        goto label_4b84e4;
    }
    ctx->pc = 0x4B84DCu;
    {
        const bool branch_taken_0x4b84dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4b84dc) {
            ctx->pc = 0x4B8548u;
            goto label_4b8548;
        }
    }
    ctx->pc = 0x4B84E4u;
label_4b84e4:
    // 0x4b84e4: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
label_4b84e8:
    if (ctx->pc == 0x4B84E8u) {
        ctx->pc = 0x4B84E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B84E4u;
        // 0x4b84e8: 0x93824fbc  lbu         $v0, 0x4FBC($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 20412)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B84ECu;
        goto label_4b84ec;
    }
    ctx->pc = 0x4B84E4u;
    {
        const bool branch_taken_0x4b84e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b84e4) {
            ctx->pc = 0x4B84E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B84E4u;
            // 0x4b84e8: 0x93824fbc  lbu         $v0, 0x4FBC($gp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 20412)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B8510u;
            goto label_4b8510;
        }
    }
    ctx->pc = 0x4B84ECu;
label_4b84ec:
    // 0x4b84ec: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4b84ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_4b84f0:
    // 0x4b84f0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x4b84f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_4b84f4:
    // 0x4b84f4: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x4b84f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_4b84f8:
    // 0x4b84f8: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4b84f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
label_4b84fc:
    // 0x4b84fc: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x4b84fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_4b8500:
    // 0x4b8500: 0x24638f98  addiu       $v1, $v1, -0x7068
    ctx->pc = 0x4b8500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938520));
label_4b8504:
    // 0x4b8504: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4b8504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_4b8508:
    // 0x4b8508: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b8508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_4b850c:
    // 0x4b850c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x4b850cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_4b8510:
    // 0x4b8510: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_4b8514:
    if (ctx->pc == 0x4B8514u) {
        ctx->pc = 0x4B8514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8510u;
        // 0x4b8514: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8518u;
        goto label_4b8518;
    }
    ctx->pc = 0x4B8510u;
    {
        const bool branch_taken_0x4b8510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B8514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8510u;
        // 0x4b8514: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8510) {
            ctx->pc = 0x4B853Cu;
            goto label_4b853c;
        }
    }
    ctx->pc = 0x4B8518u;
label_4b8518:
    // 0x4b8518: 0xc12dff2  jal         func_4B7FC8
label_4b851c:
    if (ctx->pc == 0x4B851Cu) {
        ctx->pc = 0x4B851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8518u;
        // 0x4b851c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8520u;
        goto label_4b8520;
    }
    ctx->pc = 0x4B8518u;
    SET_GPR_U32(ctx, 31, 0x4B8520u);
    ctx->pc = 0x4B851Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8518u;
    // 0x4b851c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B7FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B7FC8u, 0x4B8518u, 0x4B8520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8520u;
label_4b8520:
    // 0x4b8520: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4b8520u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b8524:
    // 0x4b8524: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b8524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4b8528:
    // 0x4b8528: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b8528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4b852c:
    // 0x4b852c: 0xc12e00e  jal         func_4B8038
label_4b8530:
    if (ctx->pc == 0x4B8530u) {
        ctx->pc = 0x4B8530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B852Cu;
        // 0x4b8530: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8534u;
        goto label_4b8534;
    }
    ctx->pc = 0x4B852Cu;
    SET_GPR_U32(ctx, 31, 0x4B8534u);
    ctx->pc = 0x4B8530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B852Cu;
    // 0x4b8530: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8038u, 0x4B852Cu, 0x4B8534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8534u;
label_4b8534:
    // 0x4b8534: 0x10000004  b           . + 4 + (0x4 << 2)
label_4b8538:
    if (ctx->pc == 0x4B8538u) {
        ctx->pc = 0x4B853Cu;
        goto label_4b853c;
    }
    ctx->pc = 0x4B8534u;
    {
        const bool branch_taken_0x4b8534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b8534) {
            ctx->pc = 0x4B8548u;
            goto label_4b8548;
        }
    }
    ctx->pc = 0x4B853Cu;
label_4b853c:
    // 0x4b853c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b853cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4b8540:
    // 0x4b8540: 0xc12e2aa  jal         func_4B8AA8
label_4b8544:
    if (ctx->pc == 0x4B8544u) {
        ctx->pc = 0x4B8544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8540u;
        // 0x4b8544: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8548u;
        goto label_4b8548;
    }
    ctx->pc = 0x4B8540u;
    SET_GPR_U32(ctx, 31, 0x4B8548u);
    ctx->pc = 0x4B8544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8540u;
    // 0x4b8544: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x4B8540u, 0x4B8548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8548u;
label_4b8548:
    // 0x4b8548: 0x56a0003d  bnel        $s5, $zero, . + 4 + (0x3D << 2)
label_4b854c:
    if (ctx->pc == 0x4B854Cu) {
        ctx->pc = 0x4B854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8548u;
        // 0x4b854c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8550u;
        goto label_4b8550;
    }
    ctx->pc = 0x4B8548u;
    {
        const bool branch_taken_0x4b8548 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b8548) {
            ctx->pc = 0x4B854Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B8548u;
            // 0x4b854c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B8640u;
            goto label_4b8640;
        }
    }
    ctx->pc = 0x4B8550u;
label_4b8550:
    // 0x4b8550: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4b8550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_4b8554:
    // 0x4b8554: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4b8554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294942708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4b8558:
    // 0x4b8558: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4b8558u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4b855c:
    // 0x4b855c: 0x0  nop
    ctx->pc = 0x4b855cu;
    // NOP
label_4b8560:
    // 0x4b8560: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4b8560u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4b8564:
    // 0x4b8564: 0x0  nop
    ctx->pc = 0x4b8564u;
    // NOP
label_4b8568:
    // 0x4b8568: 0x45030035  bc1tl       . + 4 + (0x35 << 2)
label_4b856c:
    if (ctx->pc == 0x4B856Cu) {
        ctx->pc = 0x4B856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8568u;
        // 0x4b856c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8570u;
        goto label_4b8570;
    }
    ctx->pc = 0x4B8568u;
    {
        const bool branch_taken_0x4b8568 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b8568) {
            ctx->pc = 0x4B856Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B8568u;
            // 0x4b856c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B8640u;
            goto label_4b8640;
        }
    }
    ctx->pc = 0x4B8570u;
label_4b8570:
    // 0x4b8570: 0x5600000b  bnel        $s0, $zero, . + 4 + (0xB << 2)
label_4b8574:
    if (ctx->pc == 0x4B8574u) {
        ctx->pc = 0x4B8574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8570u;
        // 0x4b8574: 0xa3804fbc  sb          $zero, 0x4FBC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 20412), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8578u;
        goto label_4b8578;
    }
    ctx->pc = 0x4B8570u;
    {
        const bool branch_taken_0x4b8570 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b8570) {
            ctx->pc = 0x4B8574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B8570u;
            // 0x4b8574: 0xa3804fbc  sb          $zero, 0x4FBC($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 20412), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B85A0u;
            goto label_4b85a0;
        }
    }
    ctx->pc = 0x4B8578u;
label_4b8578:
    // 0x4b8578: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4b8578u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_4b857c:
    // 0x4b857c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x4b857cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_4b8580:
    // 0x4b8580: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4b8580u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_4b8584:
    // 0x4b8584: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4b8584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
label_4b8588:
    // 0x4b8588: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x4b8588u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_4b858c:
    // 0x4b858c: 0x24638f98  addiu       $v1, $v1, -0x7068
    ctx->pc = 0x4b858cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938520));
label_4b8590:
    // 0x4b8590: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x4b8590u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b8594:
    // 0x4b8594: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4b8594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_4b8598:
    // 0x4b8598: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b8598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_4b859c:
    // 0x4b859c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x4b859cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_4b85a0:
    // 0x4b85a0: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b85a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b85a4:
    // 0x4b85a4: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x4b85a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_4b85a8:
    // 0x4b85a8: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x4b85a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_4b85ac:
    // 0x4b85ac: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4b85acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4b85b0:
    // 0x4b85b0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x4b85b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_4b85b4:
    // 0x4b85b4: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x4b85b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_4b85b8:
    // 0x4b85b8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4b85b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4b85bc:
    // 0x4b85bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4b85bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4b85c0:
    // 0x4b85c0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x4b85c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_4b85c4:
    // 0x4b85c4: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x4b85c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_4b85c8:
    // 0x4b85c8: 0x40f809  jalr        $v0
label_4b85cc:
    if (ctx->pc == 0x4B85CCu) {
        ctx->pc = 0x4B85CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B85C8u;
        // 0x4b85cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B85D0u;
        goto label_4b85d0;
    }
    ctx->pc = 0x4B85C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4B85D0u);
        ctx->pc = 0x4B85CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B85C8u;
        // 0x4b85cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B85C8u, 0x4B85D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4B85D0u;
label_4b85d0:
    // 0x4b85d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b85d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b85d4:
    // 0x4b85d4: 0x5443001a  bnel        $v0, $v1, . + 4 + (0x1A << 2)
label_4b85d8:
    if (ctx->pc == 0x4B85D8u) {
        ctx->pc = 0x4B85D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B85D4u;
        // 0x4b85d8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B85DCu;
        goto label_4b85dc;
    }
    ctx->pc = 0x4B85D4u;
    {
        const bool branch_taken_0x4b85d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4b85d4) {
            ctx->pc = 0x4B85D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B85D4u;
            // 0x4b85d8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B8640u;
            goto label_4b8640;
        }
    }
    ctx->pc = 0x4B85DCu;
label_4b85dc:
    // 0x4b85dc: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
label_4b85e0:
    if (ctx->pc == 0x4B85E0u) {
        ctx->pc = 0x4B85E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B85DCu;
        // 0x4b85e0: 0x93824fbc  lbu         $v0, 0x4FBC($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 20412)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B85E4u;
        goto label_4b85e4;
    }
    ctx->pc = 0x4B85DCu;
    {
        const bool branch_taken_0x4b85dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b85dc) {
            ctx->pc = 0x4B85E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B85DCu;
            // 0x4b85e0: 0x93824fbc  lbu         $v0, 0x4FBC($gp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 20412)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B8608u;
            goto label_4b8608;
        }
    }
    ctx->pc = 0x4B85E4u;
label_4b85e4:
    // 0x4b85e4: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4b85e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_4b85e8:
    // 0x4b85e8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x4b85e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_4b85ec:
    // 0x4b85ec: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x4b85ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_4b85f0:
    // 0x4b85f0: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4b85f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
label_4b85f4:
    // 0x4b85f4: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x4b85f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_4b85f8:
    // 0x4b85f8: 0x24638f98  addiu       $v1, $v1, -0x7068
    ctx->pc = 0x4b85f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938520));
label_4b85fc:
    // 0x4b85fc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4b85fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_4b8600:
    // 0x4b8600: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b8600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_4b8604:
    // 0x4b8604: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x4b8604u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_4b8608:
    // 0x4b8608: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_4b860c:
    if (ctx->pc == 0x4B860Cu) {
        ctx->pc = 0x4B860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8608u;
        // 0x4b860c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8610u;
        goto label_4b8610;
    }
    ctx->pc = 0x4B8608u;
    {
        const bool branch_taken_0x4b8608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8608u;
        // 0x4b860c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8608) {
            ctx->pc = 0x4B8630u;
            goto label_4b8630;
        }
    }
    ctx->pc = 0x4B8610u;
label_4b8610:
    // 0x4b8610: 0xc12dff2  jal         func_4B7FC8
label_4b8614:
    if (ctx->pc == 0x4B8614u) {
        ctx->pc = 0x4B8614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8610u;
        // 0x4b8614: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8618u;
        goto label_4b8618;
    }
    ctx->pc = 0x4B8610u;
    SET_GPR_U32(ctx, 31, 0x4B8618u);
    ctx->pc = 0x4B8614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8610u;
    // 0x4b8614: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B7FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B7FC8u, 0x4B8610u, 0x4B8618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8618u;
label_4b8618:
    // 0x4b8618: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b8618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4b861c:
    // 0x4b861c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b861cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4b8620:
    // 0x4b8620: 0xc12e00e  jal         func_4B8038
label_4b8624:
    if (ctx->pc == 0x4B8624u) {
        ctx->pc = 0x4B8624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8620u;
        // 0x4b8624: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8628u;
        goto label_4b8628;
    }
    ctx->pc = 0x4B8620u;
    SET_GPR_U32(ctx, 31, 0x4B8628u);
    ctx->pc = 0x4B8624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8620u;
    // 0x4b8624: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8038u, 0x4B8620u, 0x4B8628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8628u;
label_4b8628:
    // 0x4b8628: 0x10000005  b           . + 4 + (0x5 << 2)
label_4b862c:
    if (ctx->pc == 0x4B862Cu) {
        ctx->pc = 0x4B862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8628u;
        // 0x4b862c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8630u;
        goto label_4b8630;
    }
    ctx->pc = 0x4B8628u;
    {
        const bool branch_taken_0x4b8628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8628u;
        // 0x4b862c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8628) {
            ctx->pc = 0x4B8640u;
            goto label_4b8640;
        }
    }
    ctx->pc = 0x4B8630u;
label_4b8630:
    // 0x4b8630: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b8630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4b8634:
    // 0x4b8634: 0xc12e2aa  jal         func_4B8AA8
label_4b8638:
    if (ctx->pc == 0x4B8638u) {
        ctx->pc = 0x4B8638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8634u;
        // 0x4b8638: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B863Cu;
        goto label_4b863c;
    }
    ctx->pc = 0x4B8634u;
    SET_GPR_U32(ctx, 31, 0x4B863Cu);
    ctx->pc = 0x4B8638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8634u;
    // 0x4b8638: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x4B8634u, 0x4B863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B863Cu;
label_4b863c:
    // 0x4b863c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4b863cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4b8640:
    // 0x4b8640: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4b8640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4b8644:
    // 0x4b8644: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4b8644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4b8648:
    // 0x4b8648: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4b8648u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4b864c:
    // 0x4b864c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4b864cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4b8650:
    // 0x4b8650: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4b8650u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4b8654:
    // 0x4b8654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b8654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4b8658:
    // 0x4b8658: 0x3e00008  jr          $ra
label_4b865c:
    if (ctx->pc == 0x4B865Cu) {
        ctx->pc = 0x4B865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8658u;
        // 0x4b865c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8660u;
        goto label_fallthrough_0x4b8658;
    }
    ctx->pc = 0x4B8658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8658u;
        // 0x4b865c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4b8658:
    ctx->pc = 0x4B8660u;
}
