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

// Function: FUN_002ea380
// Address: 0x2ea380 - 0x2ea664
void FUN_002ea380_0x2ea380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ea380_0x2ea380");
#endif

    switch (ctx->pc) {
        case 0x2ea380u: goto label_2ea380;
        case 0x2ea384u: goto label_2ea384;
        case 0x2ea388u: goto label_2ea388;
        case 0x2ea38cu: goto label_2ea38c;
        case 0x2ea390u: goto label_2ea390;
        case 0x2ea394u: goto label_2ea394;
        case 0x2ea398u: goto label_2ea398;
        case 0x2ea39cu: goto label_2ea39c;
        case 0x2ea3a0u: goto label_2ea3a0;
        case 0x2ea3a4u: goto label_2ea3a4;
        case 0x2ea3a8u: goto label_2ea3a8;
        case 0x2ea3acu: goto label_2ea3ac;
        case 0x2ea3b0u: goto label_2ea3b0;
        case 0x2ea3b4u: goto label_2ea3b4;
        case 0x2ea3b8u: goto label_2ea3b8;
        case 0x2ea3bcu: goto label_2ea3bc;
        case 0x2ea3c0u: goto label_2ea3c0;
        case 0x2ea3c4u: goto label_2ea3c4;
        case 0x2ea3c8u: goto label_2ea3c8;
        case 0x2ea3ccu: goto label_2ea3cc;
        case 0x2ea3d0u: goto label_2ea3d0;
        case 0x2ea3d4u: goto label_2ea3d4;
        case 0x2ea3d8u: goto label_2ea3d8;
        case 0x2ea3dcu: goto label_2ea3dc;
        case 0x2ea3e0u: goto label_2ea3e0;
        case 0x2ea3e4u: goto label_2ea3e4;
        case 0x2ea3e8u: goto label_2ea3e8;
        case 0x2ea3ecu: goto label_2ea3ec;
        case 0x2ea3f0u: goto label_2ea3f0;
        case 0x2ea3f4u: goto label_2ea3f4;
        case 0x2ea3f8u: goto label_2ea3f8;
        case 0x2ea3fcu: goto label_2ea3fc;
        case 0x2ea400u: goto label_2ea400;
        case 0x2ea404u: goto label_2ea404;
        case 0x2ea408u: goto label_2ea408;
        case 0x2ea40cu: goto label_2ea40c;
        case 0x2ea410u: goto label_2ea410;
        case 0x2ea414u: goto label_2ea414;
        case 0x2ea418u: goto label_2ea418;
        case 0x2ea41cu: goto label_2ea41c;
        case 0x2ea420u: goto label_2ea420;
        case 0x2ea424u: goto label_2ea424;
        case 0x2ea428u: goto label_2ea428;
        case 0x2ea42cu: goto label_2ea42c;
        case 0x2ea430u: goto label_2ea430;
        case 0x2ea434u: goto label_2ea434;
        case 0x2ea438u: goto label_2ea438;
        case 0x2ea43cu: goto label_2ea43c;
        case 0x2ea440u: goto label_2ea440;
        case 0x2ea444u: goto label_2ea444;
        case 0x2ea448u: goto label_2ea448;
        case 0x2ea44cu: goto label_2ea44c;
        case 0x2ea450u: goto label_2ea450;
        case 0x2ea454u: goto label_2ea454;
        case 0x2ea458u: goto label_2ea458;
        case 0x2ea45cu: goto label_2ea45c;
        case 0x2ea460u: goto label_2ea460;
        case 0x2ea464u: goto label_2ea464;
        case 0x2ea468u: goto label_2ea468;
        case 0x2ea46cu: goto label_2ea46c;
        case 0x2ea470u: goto label_2ea470;
        case 0x2ea474u: goto label_2ea474;
        case 0x2ea478u: goto label_2ea478;
        case 0x2ea47cu: goto label_2ea47c;
        case 0x2ea480u: goto label_2ea480;
        case 0x2ea484u: goto label_2ea484;
        case 0x2ea488u: goto label_2ea488;
        case 0x2ea48cu: goto label_2ea48c;
        case 0x2ea490u: goto label_2ea490;
        case 0x2ea494u: goto label_2ea494;
        case 0x2ea498u: goto label_2ea498;
        case 0x2ea49cu: goto label_2ea49c;
        case 0x2ea4a0u: goto label_2ea4a0;
        case 0x2ea4a4u: goto label_2ea4a4;
        case 0x2ea4a8u: goto label_2ea4a8;
        case 0x2ea4acu: goto label_2ea4ac;
        case 0x2ea4b0u: goto label_2ea4b0;
        case 0x2ea4b4u: goto label_2ea4b4;
        case 0x2ea4b8u: goto label_2ea4b8;
        case 0x2ea4bcu: goto label_2ea4bc;
        case 0x2ea4c0u: goto label_2ea4c0;
        case 0x2ea4c4u: goto label_2ea4c4;
        case 0x2ea4c8u: goto label_2ea4c8;
        case 0x2ea4ccu: goto label_2ea4cc;
        case 0x2ea4d0u: goto label_2ea4d0;
        case 0x2ea4d4u: goto label_2ea4d4;
        case 0x2ea4d8u: goto label_2ea4d8;
        case 0x2ea4dcu: goto label_2ea4dc;
        case 0x2ea4e0u: goto label_2ea4e0;
        case 0x2ea4e4u: goto label_2ea4e4;
        case 0x2ea4e8u: goto label_2ea4e8;
        case 0x2ea4ecu: goto label_2ea4ec;
        case 0x2ea4f0u: goto label_2ea4f0;
        case 0x2ea4f4u: goto label_2ea4f4;
        case 0x2ea4f8u: goto label_2ea4f8;
        case 0x2ea4fcu: goto label_2ea4fc;
        case 0x2ea500u: goto label_2ea500;
        case 0x2ea504u: goto label_2ea504;
        case 0x2ea508u: goto label_2ea508;
        case 0x2ea50cu: goto label_2ea50c;
        case 0x2ea510u: goto label_2ea510;
        case 0x2ea514u: goto label_2ea514;
        case 0x2ea518u: goto label_2ea518;
        case 0x2ea51cu: goto label_2ea51c;
        case 0x2ea520u: goto label_2ea520;
        case 0x2ea524u: goto label_2ea524;
        case 0x2ea528u: goto label_2ea528;
        case 0x2ea52cu: goto label_2ea52c;
        case 0x2ea530u: goto label_2ea530;
        case 0x2ea534u: goto label_2ea534;
        case 0x2ea538u: goto label_2ea538;
        case 0x2ea53cu: goto label_2ea53c;
        case 0x2ea540u: goto label_2ea540;
        case 0x2ea544u: goto label_2ea544;
        case 0x2ea548u: goto label_2ea548;
        case 0x2ea54cu: goto label_2ea54c;
        case 0x2ea550u: goto label_2ea550;
        case 0x2ea554u: goto label_2ea554;
        case 0x2ea558u: goto label_2ea558;
        case 0x2ea55cu: goto label_2ea55c;
        case 0x2ea560u: goto label_2ea560;
        case 0x2ea564u: goto label_2ea564;
        case 0x2ea568u: goto label_2ea568;
        case 0x2ea56cu: goto label_2ea56c;
        case 0x2ea570u: goto label_2ea570;
        case 0x2ea574u: goto label_2ea574;
        case 0x2ea578u: goto label_2ea578;
        case 0x2ea57cu: goto label_2ea57c;
        case 0x2ea580u: goto label_2ea580;
        case 0x2ea584u: goto label_2ea584;
        case 0x2ea588u: goto label_2ea588;
        case 0x2ea58cu: goto label_2ea58c;
        case 0x2ea590u: goto label_2ea590;
        case 0x2ea594u: goto label_2ea594;
        case 0x2ea598u: goto label_2ea598;
        case 0x2ea59cu: goto label_2ea59c;
        case 0x2ea5a0u: goto label_2ea5a0;
        case 0x2ea5a4u: goto label_2ea5a4;
        case 0x2ea5a8u: goto label_2ea5a8;
        case 0x2ea5acu: goto label_2ea5ac;
        case 0x2ea5b0u: goto label_2ea5b0;
        case 0x2ea5b4u: goto label_2ea5b4;
        case 0x2ea5b8u: goto label_2ea5b8;
        case 0x2ea5bcu: goto label_2ea5bc;
        case 0x2ea5c0u: goto label_2ea5c0;
        case 0x2ea5c4u: goto label_2ea5c4;
        case 0x2ea5c8u: goto label_2ea5c8;
        case 0x2ea5ccu: goto label_2ea5cc;
        case 0x2ea5d0u: goto label_2ea5d0;
        case 0x2ea5d4u: goto label_2ea5d4;
        case 0x2ea5d8u: goto label_2ea5d8;
        case 0x2ea5dcu: goto label_2ea5dc;
        case 0x2ea5e0u: goto label_2ea5e0;
        case 0x2ea5e4u: goto label_2ea5e4;
        case 0x2ea5e8u: goto label_2ea5e8;
        case 0x2ea5ecu: goto label_2ea5ec;
        case 0x2ea5f0u: goto label_2ea5f0;
        case 0x2ea5f4u: goto label_2ea5f4;
        case 0x2ea5f8u: goto label_2ea5f8;
        case 0x2ea5fcu: goto label_2ea5fc;
        case 0x2ea600u: goto label_2ea600;
        case 0x2ea604u: goto label_2ea604;
        case 0x2ea608u: goto label_2ea608;
        case 0x2ea60cu: goto label_2ea60c;
        case 0x2ea610u: goto label_2ea610;
        case 0x2ea614u: goto label_2ea614;
        case 0x2ea618u: goto label_2ea618;
        case 0x2ea61cu: goto label_2ea61c;
        case 0x2ea620u: goto label_2ea620;
        case 0x2ea624u: goto label_2ea624;
        case 0x2ea628u: goto label_2ea628;
        case 0x2ea62cu: goto label_2ea62c;
        case 0x2ea630u: goto label_2ea630;
        case 0x2ea634u: goto label_2ea634;
        case 0x2ea638u: goto label_2ea638;
        case 0x2ea63cu: goto label_2ea63c;
        case 0x2ea640u: goto label_2ea640;
        case 0x2ea644u: goto label_2ea644;
        case 0x2ea648u: goto label_2ea648;
        case 0x2ea64cu: goto label_2ea64c;
        case 0x2ea650u: goto label_2ea650;
        case 0x2ea654u: goto label_2ea654;
        case 0x2ea658u: goto label_2ea658;
        case 0x2ea65cu: goto label_2ea65c;
        case 0x2ea660u: goto label_2ea660;
        default: break;
    }

    ctx->pc = 0x2ea380u;

label_2ea380:
    // 0x2ea380: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2ea380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2ea384:
    // 0x2ea384: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x2ea384u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ea388:
    // 0x2ea388: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2ea388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_2ea38c:
    // 0x2ea38c: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x2ea38cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_2ea390:
    // 0x2ea390: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2ea390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_2ea394:
    // 0x2ea394: 0x34a5fffc  ori         $a1, $a1, 0xFFFC
    ctx->pc = 0x2ea394u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65532);
label_2ea398:
    // 0x2ea398: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2ea398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_2ea39c:
    // 0x2ea39c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2ea39cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ea3a0:
    // 0x2ea3a0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2ea3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_2ea3a4:
    // 0x2ea3a4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2ea3a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ea3a8:
    // 0x2ea3a8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2ea3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_2ea3ac:
    // 0x2ea3ac: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2ea3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_2ea3b0:
    // 0x2ea3b0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2ea3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_2ea3b4:
    // 0x2ea3b4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2ea3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2ea3b8:
    // 0x2ea3b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ea3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2ea3bc:
    // 0x2ea3bc: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x2ea3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_2ea3c0:
    // 0x2ea3c0: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x2ea3c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_2ea3c4:
    // 0x2ea3c4: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x2ea3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_2ea3c8:
    // 0x2ea3c8: 0x45b824  and         $s7, $v0, $a1
    ctx->pc = 0x2ea3c8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
label_2ea3cc:
    // 0x2ea3cc: 0x26e30004  addiu       $v1, $s7, 0x4
    ctx->pc = 0x2ea3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
label_2ea3d0:
    // 0x2ea3d0: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x2ea3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
label_2ea3d4:
    // 0x2ea3d4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2ea3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2ea3d8:
    // 0x2ea3d8: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2ea3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2ea3dc:
    // 0x2ea3dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ea3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ea3e0:
    // 0x2ea3e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ea3e4:
    // 0x2ea3e4: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
label_2ea3e8:
    if (ctx->pc == 0x2EA3E8u) {
        ctx->pc = 0x2EA3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA3E4u;
        // 0x2ea3e8: 0x8c47fffc  lw          $a3, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA3ECu;
        goto label_2ea3ec;
    }
    ctx->pc = 0x2EA3E4u;
    {
        const bool branch_taken_0x2ea3e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA3E4u;
        // 0x2ea3e8: 0x8c47fffc  lw          $a3, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea3e4) {
            ctx->pc = 0x2EA41Cu;
            goto label_2ea41c;
        }
    }
    ctx->pc = 0x2EA3ECu;
label_2ea3ec:
    // 0x2ea3ec: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2ea3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ea3f0:
    // 0x2ea3f0: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2ea3f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2ea3f4:
    // 0x2ea3f4: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2ea3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2ea3f8:
    // 0x2ea3f8: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2ea3f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2ea3fc:
    // 0x2ea3fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2ea400:
    if (ctx->pc == 0x2EA400u) {
        ctx->pc = 0x2EA400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA3FCu;
        // 0x2ea400: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA404u;
        goto label_2ea404;
    }
    ctx->pc = 0x2EA3FCu;
    {
        const bool branch_taken_0x2ea3fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA3FCu;
        // 0x2ea400: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea3fc) {
            ctx->pc = 0x2EA40Cu;
            goto label_2ea40c;
        }
    }
    ctx->pc = 0x2EA404u;
label_2ea404:
    // 0x2ea404: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2ea404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2ea408:
    // 0x2ea408: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2ea408u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2ea40c:
    // 0x2ea40c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_2ea410:
    if (ctx->pc == 0x2EA410u) {
        ctx->pc = 0x2EA410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA40Cu;
        // 0x2ea410: 0x8d040004  lw          $a0, 0x4($t0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA414u;
        goto label_2ea414;
    }
    ctx->pc = 0x2EA40Cu;
    {
        const bool branch_taken_0x2ea40c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ea40c) {
            ctx->pc = 0x2EA410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA40Cu;
            // 0x2ea410: 0x8d040004  lw          $a0, 0x4($t0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA420u;
            goto label_2ea420;
        }
    }
    ctx->pc = 0x2EA414u;
label_2ea414:
    // 0x2ea414: 0x1000000b  b           . + 4 + (0xB << 2)
label_2ea418:
    if (ctx->pc == 0x2EA418u) {
        ctx->pc = 0x2EA418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA414u;
        // 0x2ea418: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA41Cu;
        goto label_2ea41c;
    }
    ctx->pc = 0x2EA414u;
    {
        const bool branch_taken_0x2ea414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA414u;
        // 0x2ea418: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea414) {
            ctx->pc = 0x2EA444u;
            goto label_2ea444;
        }
    }
    ctx->pc = 0x2EA41Cu;
label_2ea41c:
    // 0x2ea41c: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x2ea41cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_2ea420:
    // 0x2ea420: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2ea420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2ea424:
    // 0x2ea424: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2ea424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2ea428:
    // 0x2ea428: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2ea428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2ea42c:
    // 0x2ea42c: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2ea42cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2ea430:
    // 0x2ea430: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2ea434:
    if (ctx->pc == 0x2EA434u) {
        ctx->pc = 0x2EA434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA430u;
        // 0x2ea434: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA438u;
        goto label_2ea438;
    }
    ctx->pc = 0x2EA430u;
    {
        const bool branch_taken_0x2ea430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA430u;
        // 0x2ea434: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea430) {
            ctx->pc = 0x2EA440u;
            goto label_2ea440;
        }
    }
    ctx->pc = 0x2EA438u;
label_2ea438:
    // 0x2ea438: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2ea438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2ea43c:
    // 0x2ea43c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2ea43cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2ea440:
    // 0x2ea440: 0x85b00b  movn        $s6, $a0, $a1
    ctx->pc = 0x2ea440u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 4));
label_2ea444:
    // 0x2ea444: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2ea444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2ea448:
    // 0x2ea448: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x2ea448u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2ea44c:
    // 0x2ea44c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ea44cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ea450:
    // 0x2ea450: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ea450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea454:
    // 0x2ea454: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x2ea454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2ea458:
    // 0x2ea458: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_2ea45c:
    if (ctx->pc == 0x2EA45Cu) {
        ctx->pc = 0x2EA45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA458u;
        // 0x2ea45c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA460u;
        goto label_2ea460;
    }
    ctx->pc = 0x2EA458u;
    {
        const bool branch_taken_0x2ea458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x2EA45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA458u;
        // 0x2ea45c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea458) {
            ctx->pc = 0x2EA46Cu;
            goto label_2ea46c;
        }
    }
    ctx->pc = 0x2EA460u;
label_2ea460:
    // 0x2ea460: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2ea460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2ea464:
    // 0x2ea464: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2ea468:
    if (ctx->pc == 0x2EA468u) {
        ctx->pc = 0x2EA46Cu;
        goto label_2ea46c;
    }
    ctx->pc = 0x2EA464u;
    {
        const bool branch_taken_0x2ea464 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ea464) {
            ctx->pc = 0x2EA478u;
            goto label_2ea478;
        }
    }
    ctx->pc = 0x2EA46Cu;
label_2ea46c:
    // 0x2ea46c: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2ea46cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2ea470:
    // 0x2ea470: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ea470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ea474:
    // 0x2ea474: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x2ea474u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_2ea478:
    // 0x2ea478: 0x10c00047  beqz        $a2, . + 4 + (0x47 << 2)
label_2ea47c:
    if (ctx->pc == 0x2EA47Cu) {
        ctx->pc = 0x2EA47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA478u;
        // 0x2ea47c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA480u;
        goto label_2ea480;
    }
    ctx->pc = 0x2EA478u;
    {
        const bool branch_taken_0x2ea478 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA478u;
        // 0x2ea47c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea478) {
            ctx->pc = 0x2EA598u;
            goto label_2ea598;
        }
    }
    ctx->pc = 0x2EA480u;
label_2ea480:
    // 0x2ea480: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2ea480u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2ea484:
    // 0x2ea484: 0x94832cc8  lhu         $v1, 0x2CC8($a0)
    ctx->pc = 0x2ea484u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_2ea488:
    // 0x2ea488: 0x24822cc8  addiu       $v0, $a0, 0x2CC8
    ctx->pc = 0x2ea488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_2ea48c:
    // 0x2ea48c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2ea48cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2ea490:
    // 0x2ea490: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ea490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ea494:
    // 0x2ea494: 0xa4832cc8  sh          $v1, 0x2CC8($a0)
    ctx->pc = 0x2ea494u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2ea498:
    // 0x2ea498: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2ea498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2ea49c:
    // 0x2ea49c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2ea49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2ea4a0:
    // 0x2ea4a0: 0x10520002  beq         $v0, $s2, . + 4 + (0x2 << 2)
label_2ea4a4:
    if (ctx->pc == 0x2EA4A4u) {
        ctx->pc = 0x2EA4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA4A0u;
        // 0x2ea4a4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA4A8u;
        goto label_2ea4a8;
    }
    ctx->pc = 0x2EA4A0u;
    {
        const bool branch_taken_0x2ea4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x2EA4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA4A0u;
        // 0x2ea4a4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea4a0) {
            ctx->pc = 0x2EA4ACu;
            goto label_2ea4ac;
        }
    }
    ctx->pc = 0x2EA4A8u;
label_2ea4a8:
    // 0x2ea4a8: 0x8ce6001c  lw          $a2, 0x1C($a3)
    ctx->pc = 0x2ea4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_2ea4ac:
    // 0x2ea4ac: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x2ea4acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_2ea4b0:
    // 0x2ea4b0: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x2ea4b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
label_2ea4b4:
    // 0x2ea4b4: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x2ea4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_2ea4b8:
    // 0x2ea4b8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2ea4b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2ea4bc:
    // 0x2ea4bc: 0xc0b653a  jal         func_2D94E8
label_2ea4c0:
    if (ctx->pc == 0x2EA4C0u) {
        ctx->pc = 0x2EA4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA4BCu;
        // 0x2ea4c0: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA4C4u;
        goto label_2ea4c4;
    }
    ctx->pc = 0x2EA4BCu;
    SET_GPR_U32(ctx, 31, 0x2EA4C4u);
    ctx->pc = 0x2EA4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA4BCu;
    // 0x2ea4c0: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D94E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D94E8u, 0x2EA4BCu, 0x2EA4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA4C4u;
label_2ea4c4:
    // 0x2ea4c4: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x2ea4c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2ea4c8:
    // 0x2ea4c8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ea4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ea4cc:
    // 0x2ea4cc: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2ea4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2ea4d0:
    // 0x2ea4d0: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2ea4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2ea4d4:
    // 0x2ea4d4: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2ea4d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2ea4d8:
    // 0x2ea4d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2ea4dc:
    if (ctx->pc == 0x2EA4DCu) {
        ctx->pc = 0x2EA4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA4D8u;
        // 0x2ea4dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA4E0u;
        goto label_2ea4e0;
    }
    ctx->pc = 0x2EA4D8u;
    {
        const bool branch_taken_0x2ea4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA4D8u;
        // 0x2ea4dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea4d8) {
            ctx->pc = 0x2EA4E8u;
            goto label_2ea4e8;
        }
    }
    ctx->pc = 0x2EA4E0u;
label_2ea4e0:
    // 0x2ea4e0: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2ea4e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2ea4e4:
    // 0x2ea4e4: 0x242200b  movn        $a0, $s2, $v0
    ctx->pc = 0x2ea4e4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 18));
label_2ea4e8:
    // 0x2ea4e8: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
label_2ea4ec:
    if (ctx->pc == 0x2EA4ECu) {
        ctx->pc = 0x2EA4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA4E8u;
        // 0x2ea4ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA4F0u;
        goto label_2ea4f0;
    }
    ctx->pc = 0x2EA4E8u;
    {
        const bool branch_taken_0x2ea4e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA4E8u;
        // 0x2ea4ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea4e8) {
            ctx->pc = 0x2EA564u;
            goto label_2ea564;
        }
    }
    ctx->pc = 0x2EA4F0u;
label_2ea4f0:
    // 0x2ea4f0: 0xc0ca38c  jal         func_328E30
label_2ea4f4:
    if (ctx->pc == 0x2EA4F4u) {
        ctx->pc = 0x2EA4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA4F0u;
        // 0x2ea4f4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA4F8u;
        goto label_2ea4f8;
    }
    ctx->pc = 0x2EA4F0u;
    SET_GPR_U32(ctx, 31, 0x2EA4F8u);
    ctx->pc = 0x2EA4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA4F0u;
    // 0x2ea4f4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2EA4F0u, 0x2EA4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA4F8u;
label_2ea4f8:
    // 0x2ea4f8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2ea4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2ea4fc:
    // 0x2ea4fc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2ea500:
    if (ctx->pc == 0x2EA500u) {
        ctx->pc = 0x2EA500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA4FCu;
        // 0x2ea500: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA504u;
        goto label_2ea504;
    }
    ctx->pc = 0x2EA4FCu;
    {
        const bool branch_taken_0x2ea4fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2EA500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA4FCu;
        // 0x2ea500: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea4fc) {
            ctx->pc = 0x2EA510u;
            goto label_2ea510;
        }
    }
    ctx->pc = 0x2EA504u;
label_2ea504:
    // 0x2ea504: 0xc0ca3f4  jal         func_328FD0
label_2ea508:
    if (ctx->pc == 0x2EA508u) {
        ctx->pc = 0x2EA508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA504u;
        // 0x2ea508: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA50Cu;
        goto label_2ea50c;
    }
    ctx->pc = 0x2EA504u;
    SET_GPR_U32(ctx, 31, 0x2EA50Cu);
    ctx->pc = 0x2EA508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA504u;
    // 0x2ea508: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2EA504u, 0x2EA50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA50Cu;
label_2ea50c:
    // 0x2ea50c: 0x242880a  movz        $s1, $s2, $v0
    ctx->pc = 0x2ea50cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
label_2ea510:
    // 0x2ea510: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
label_2ea514:
    if (ctx->pc == 0x2EA514u) {
        ctx->pc = 0x2EA514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA510u;
        // 0x2ea514: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA518u;
        goto label_2ea518;
    }
    ctx->pc = 0x2EA510u;
    {
        const bool branch_taken_0x2ea510 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ea510) {
            ctx->pc = 0x2EA514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA510u;
            // 0x2ea514: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA544u;
            goto label_2ea544;
        }
    }
    ctx->pc = 0x2EA518u;
label_2ea518:
    // 0x2ea518: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ea518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ea51c:
    // 0x2ea51c: 0xc0ca38c  jal         func_328E30
label_2ea520:
    if (ctx->pc == 0x2EA520u) {
        ctx->pc = 0x2EA520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA51Cu;
        // 0x2ea520: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA524u;
        goto label_2ea524;
    }
    ctx->pc = 0x2EA51Cu;
    SET_GPR_U32(ctx, 31, 0x2EA524u);
    ctx->pc = 0x2EA520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA51Cu;
    // 0x2ea520: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2EA51Cu, 0x2EA524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA524u;
label_2ea524:
    // 0x2ea524: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2ea524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2ea528:
    // 0x2ea528: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2ea52c:
    if (ctx->pc == 0x2EA52Cu) {
        ctx->pc = 0x2EA530u;
        goto label_2ea530;
    }
    ctx->pc = 0x2EA528u;
    {
        const bool branch_taken_0x2ea528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ea528) {
            ctx->pc = 0x2EA53Cu;
            goto label_2ea53c;
        }
    }
    ctx->pc = 0x2EA530u;
label_2ea530:
    // 0x2ea530: 0xc0ca3f4  jal         func_328FD0
label_2ea534:
    if (ctx->pc == 0x2EA534u) {
        ctx->pc = 0x2EA534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA530u;
        // 0x2ea534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA538u;
        goto label_2ea538;
    }
    ctx->pc = 0x2EA530u;
    SET_GPR_U32(ctx, 31, 0x2EA538u);
    ctx->pc = 0x2EA534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA530u;
    // 0x2ea534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2EA530u, 0x2EA538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA538u;
label_2ea538:
    // 0x2ea538: 0x242880a  movz        $s1, $s2, $v0
    ctx->pc = 0x2ea538u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
label_2ea53c:
    // 0x2ea53c: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_2ea540:
    if (ctx->pc == 0x2EA540u) {
        ctx->pc = 0x2EA540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA53Cu;
        // 0x2ea540: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA544u;
        goto label_2ea544;
    }
    ctx->pc = 0x2EA53Cu;
    {
        const bool branch_taken_0x2ea53c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ea53c) {
            ctx->pc = 0x2EA540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA53Cu;
            // 0x2ea540: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA544u;
            goto label_2ea544;
        }
    }
    ctx->pc = 0x2EA544u;
label_2ea544:
    // 0x2ea544: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
label_2ea548:
    if (ctx->pc == 0x2EA548u) {
        ctx->pc = 0x2EA548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA544u;
        // 0x2ea548: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA54Cu;
        goto label_2ea54c;
    }
    ctx->pc = 0x2EA544u;
    {
        const bool branch_taken_0x2ea544 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA544u;
        // 0x2ea548: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea544) {
            ctx->pc = 0x2EA564u;
            goto label_2ea564;
        }
    }
    ctx->pc = 0x2EA54Cu;
label_2ea54c:
    // 0x2ea54c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2ea54cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2ea550:
    // 0x2ea550: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x2ea550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_2ea554:
    // 0x2ea554: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2ea554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2ea558:
    // 0x2ea558: 0xc0c446c  jal         func_3111B0
label_2ea55c:
    if (ctx->pc == 0x2EA55Cu) {
        ctx->pc = 0x2EA55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA558u;
        // 0x2ea55c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA560u;
        goto label_2ea560;
    }
    ctx->pc = 0x2EA558u;
    SET_GPR_U32(ctx, 31, 0x2EA560u);
    ctx->pc = 0x2EA55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA558u;
    // 0x2ea55c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111B0u, 0x2EA558u, 0x2EA560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA560u;
label_2ea560:
    // 0x2ea560: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2ea560u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ea564:
    // 0x2ea564: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ea564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2ea568:
    // 0x2ea568: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2ea568u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2ea56c:
    // 0x2ea56c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ea56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ea570:
    // 0x2ea570: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ea570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ea574:
    // 0x2ea574: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_2ea578:
    if (ctx->pc == 0x2EA578u) {
        ctx->pc = 0x2EA578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA574u;
        // 0x2ea578: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA57Cu;
        goto label_2ea57c;
    }
    ctx->pc = 0x2EA574u;
    {
        const bool branch_taken_0x2ea574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EA578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA574u;
        // 0x2ea578: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea574) {
            ctx->pc = 0x2EA5C4u;
            goto label_2ea5c4;
        }
    }
    ctx->pc = 0x2EA57Cu;
label_2ea57c:
    // 0x2ea57c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ea57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ea580:
    // 0x2ea580: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2ea580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2ea584:
    // 0x2ea584: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2ea584u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ea588:
    // 0x2ea588: 0xa0f809  jalr        $a1
label_2ea58c:
    if (ctx->pc == 0x2EA58Cu) {
        ctx->pc = 0x2EA590u;
        goto label_2ea590;
    }
    ctx->pc = 0x2EA588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EA590u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA588u, 0x2EA590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EA590u;
label_2ea590:
    // 0x2ea590: 0x1000000d  b           . + 4 + (0xD << 2)
label_2ea594:
    if (ctx->pc == 0x2EA594u) {
        ctx->pc = 0x2EA594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA590u;
        // 0x2ea594: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA598u;
        goto label_2ea598;
    }
    ctx->pc = 0x2EA590u;
    {
        const bool branch_taken_0x2ea590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA590u;
        // 0x2ea594: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea590) {
            ctx->pc = 0x2EA5C8u;
            goto label_2ea5c8;
        }
    }
    ctx->pc = 0x2EA598u;
label_2ea598:
    // 0x2ea598: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x2ea598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2ea59c:
    // 0x2ea59c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2ea59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ea5a0:
    // 0x2ea5a0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2ea5a4:
    if (ctx->pc == 0x2EA5A4u) {
        ctx->pc = 0x2EA5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA5A0u;
        // 0x2ea5a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA5A8u;
        goto label_2ea5a8;
    }
    ctx->pc = 0x2EA5A0u;
    {
        const bool branch_taken_0x2ea5a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2EA5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA5A0u;
        // 0x2ea5a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea5a0) {
            ctx->pc = 0x2EA5B0u;
            goto label_2ea5b0;
        }
    }
    ctx->pc = 0x2EA5A8u;
label_2ea5a8:
    // 0x2ea5a8: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2ea5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2ea5ac:
    // 0x2ea5ac: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2ea5acu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2ea5b0:
    // 0x2ea5b0: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_2ea5b4:
    if (ctx->pc == 0x2EA5B4u) {
        ctx->pc = 0x2EA5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA5B0u;
        // 0x2ea5b4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA5B8u;
        goto label_2ea5b8;
    }
    ctx->pc = 0x2EA5B0u;
    {
        const bool branch_taken_0x2ea5b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA5B0u;
        // 0x2ea5b4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea5b0) {
            ctx->pc = 0x2EA5C8u;
            goto label_2ea5c8;
        }
    }
    ctx->pc = 0x2EA5B8u;
label_2ea5b8:
    // 0x2ea5b8: 0xc0c5b7a  jal         func_316DE8
label_2ea5bc:
    if (ctx->pc == 0x2EA5BCu) {
        ctx->pc = 0x2EA5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA5B8u;
        // 0x2ea5bc: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA5C0u;
        goto label_2ea5c0;
    }
    ctx->pc = 0x2EA5B8u;
    SET_GPR_U32(ctx, 31, 0x2EA5C0u);
    ctx->pc = 0x2EA5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA5B8u;
    // 0x2ea5bc: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2EA5B8u, 0x2EA5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA5C0u;
label_2ea5c0:
    // 0x2ea5c0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2ea5c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ea5c4:
    // 0x2ea5c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2ea5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2ea5c8:
    // 0x2ea5c8: 0x12a2000d  beq         $s5, $v0, . + 4 + (0xD << 2)
label_2ea5cc:
    if (ctx->pc == 0x2EA5CCu) {
        ctx->pc = 0x2EA5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA5C8u;
        // 0x2ea5cc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA5D0u;
        goto label_2ea5d0;
    }
    ctx->pc = 0x2EA5C8u;
    {
        const bool branch_taken_0x2ea5c8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x2EA5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA5C8u;
        // 0x2ea5cc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea5c8) {
            ctx->pc = 0x2EA600u;
            goto label_2ea600;
        }
    }
    ctx->pc = 0x2EA5D0u;
label_2ea5d0:
    // 0x2ea5d0: 0xc0bf4b4  jal         func_2FD2D0
label_2ea5d4:
    if (ctx->pc == 0x2EA5D4u) {
        ctx->pc = 0x2EA5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA5D0u;
        // 0x2ea5d4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA5D8u;
        goto label_2ea5d8;
    }
    ctx->pc = 0x2EA5D0u;
    SET_GPR_U32(ctx, 31, 0x2EA5D8u);
    ctx->pc = 0x2EA5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA5D0u;
    // 0x2ea5d4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD2D0u, 0x2EA5D0u, 0x2EA5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA5D8u;
label_2ea5d8:
    // 0x2ea5d8: 0x8ec50048  lw          $a1, 0x48($s6)
    ctx->pc = 0x2ea5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
label_2ea5dc:
    // 0x2ea5dc: 0x3c04fdff  lui         $a0, 0xFDFF
    ctx->pc = 0x2ea5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65023 << 16));
label_2ea5e0:
    // 0x2ea5e0: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x2ea5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_2ea5e4:
    // 0x2ea5e4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2ea5e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_2ea5e8:
    // 0x2ea5e8: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x2ea5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
label_2ea5ec:
    // 0x2ea5ec: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x2ea5ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_2ea5f0:
    // 0x2ea5f0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x2ea5f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_2ea5f4:
    // 0x2ea5f4: 0x31e40  sll         $v1, $v1, 25
    ctx->pc = 0x2ea5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 25));
label_2ea5f8:
    // 0x2ea5f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2ea5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_2ea5fc:
    // 0x2ea5fc: 0xaca2001c  sw          $v0, 0x1C($a1)
    ctx->pc = 0x2ea5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 2));
label_2ea600:
    // 0x2ea600: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2ea600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2ea604:
    // 0x2ea604: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2ea608:
    if (ctx->pc == 0x2EA608u) {
        ctx->pc = 0x2EA608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA604u;
        // 0x2ea608: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA60Cu;
        goto label_2ea60c;
    }
    ctx->pc = 0x2EA604u;
    {
        const bool branch_taken_0x2ea604 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EA608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA604u;
        // 0x2ea608: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea604) {
            ctx->pc = 0x2EA638u;
            goto label_2ea638;
        }
    }
    ctx->pc = 0x2EA60Cu;
label_2ea60c:
    // 0x2ea60c: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2ea60cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2ea610:
    // 0x2ea610: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ea614:
    // 0x2ea614: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2ea614u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ea618:
    // 0x2ea618: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ea618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ea61c:
    // 0x2ea61c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ea61cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ea620:
    // 0x2ea620: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ea620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ea624:
    // 0x2ea624: 0xa0f809  jalr        $a1
label_2ea628:
    if (ctx->pc == 0x2EA628u) {
        ctx->pc = 0x2EA628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA624u;
        // 0x2ea628: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA62Cu;
        goto label_2ea62c;
    }
    ctx->pc = 0x2EA624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EA62Cu);
        ctx->pc = 0x2EA628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA624u;
        // 0x2ea628: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA624u, 0x2EA62Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EA62Cu;
label_2ea62c:
    // 0x2ea62c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2ea62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2ea630:
    // 0x2ea630: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ea630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ea634:
    // 0x2ea634: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2ea634u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2ea638:
    // 0x2ea638: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2ea638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2ea63c:
    // 0x2ea63c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2ea63cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2ea640:
    // 0x2ea640: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2ea640u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2ea644:
    // 0x2ea644: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2ea644u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2ea648:
    // 0x2ea648: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2ea648u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2ea64c:
    // 0x2ea64c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2ea64cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2ea650:
    // 0x2ea650: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2ea650u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ea654:
    // 0x2ea654: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2ea654u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ea658:
    // 0x2ea658: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ea658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2ea65c:
    // 0x2ea65c: 0x3e00008  jr          $ra
label_2ea660:
    if (ctx->pc == 0x2EA660u) {
        ctx->pc = 0x2EA660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA65Cu;
        // 0x2ea660: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA664u;
        goto label_fallthrough_0x2ea65c;
    }
    ctx->pc = 0x2EA65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA65Cu;
        // 0x2ea660: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ea65c:
    ctx->pc = 0x2EA664u;
}
