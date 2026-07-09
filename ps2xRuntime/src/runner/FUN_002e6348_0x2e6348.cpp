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

// Function: FUN_002e6348
// Address: 0x2e6348 - 0x2e6564
void FUN_002e6348_0x2e6348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e6348_0x2e6348");
#endif

    switch (ctx->pc) {
        case 0x2e6348u: goto label_2e6348;
        case 0x2e634cu: goto label_2e634c;
        case 0x2e6350u: goto label_2e6350;
        case 0x2e6354u: goto label_2e6354;
        case 0x2e6358u: goto label_2e6358;
        case 0x2e635cu: goto label_2e635c;
        case 0x2e6360u: goto label_2e6360;
        case 0x2e6364u: goto label_2e6364;
        case 0x2e6368u: goto label_2e6368;
        case 0x2e636cu: goto label_2e636c;
        case 0x2e6370u: goto label_2e6370;
        case 0x2e6374u: goto label_2e6374;
        case 0x2e6378u: goto label_2e6378;
        case 0x2e637cu: goto label_2e637c;
        case 0x2e6380u: goto label_2e6380;
        case 0x2e6384u: goto label_2e6384;
        case 0x2e6388u: goto label_2e6388;
        case 0x2e638cu: goto label_2e638c;
        case 0x2e6390u: goto label_2e6390;
        case 0x2e6394u: goto label_2e6394;
        case 0x2e6398u: goto label_2e6398;
        case 0x2e639cu: goto label_2e639c;
        case 0x2e63a0u: goto label_2e63a0;
        case 0x2e63a4u: goto label_2e63a4;
        case 0x2e63a8u: goto label_2e63a8;
        case 0x2e63acu: goto label_2e63ac;
        case 0x2e63b0u: goto label_2e63b0;
        case 0x2e63b4u: goto label_2e63b4;
        case 0x2e63b8u: goto label_2e63b8;
        case 0x2e63bcu: goto label_2e63bc;
        case 0x2e63c0u: goto label_2e63c0;
        case 0x2e63c4u: goto label_2e63c4;
        case 0x2e63c8u: goto label_2e63c8;
        case 0x2e63ccu: goto label_2e63cc;
        case 0x2e63d0u: goto label_2e63d0;
        case 0x2e63d4u: goto label_2e63d4;
        case 0x2e63d8u: goto label_2e63d8;
        case 0x2e63dcu: goto label_2e63dc;
        case 0x2e63e0u: goto label_2e63e0;
        case 0x2e63e4u: goto label_2e63e4;
        case 0x2e63e8u: goto label_2e63e8;
        case 0x2e63ecu: goto label_2e63ec;
        case 0x2e63f0u: goto label_2e63f0;
        case 0x2e63f4u: goto label_2e63f4;
        case 0x2e63f8u: goto label_2e63f8;
        case 0x2e63fcu: goto label_2e63fc;
        case 0x2e6400u: goto label_2e6400;
        case 0x2e6404u: goto label_2e6404;
        case 0x2e6408u: goto label_2e6408;
        case 0x2e640cu: goto label_2e640c;
        case 0x2e6410u: goto label_2e6410;
        case 0x2e6414u: goto label_2e6414;
        case 0x2e6418u: goto label_2e6418;
        case 0x2e641cu: goto label_2e641c;
        case 0x2e6420u: goto label_2e6420;
        case 0x2e6424u: goto label_2e6424;
        case 0x2e6428u: goto label_2e6428;
        case 0x2e642cu: goto label_2e642c;
        case 0x2e6430u: goto label_2e6430;
        case 0x2e6434u: goto label_2e6434;
        case 0x2e6438u: goto label_2e6438;
        case 0x2e643cu: goto label_2e643c;
        case 0x2e6440u: goto label_2e6440;
        case 0x2e6444u: goto label_2e6444;
        case 0x2e6448u: goto label_2e6448;
        case 0x2e644cu: goto label_2e644c;
        case 0x2e6450u: goto label_2e6450;
        case 0x2e6454u: goto label_2e6454;
        case 0x2e6458u: goto label_2e6458;
        case 0x2e645cu: goto label_2e645c;
        case 0x2e6460u: goto label_2e6460;
        case 0x2e6464u: goto label_2e6464;
        case 0x2e6468u: goto label_2e6468;
        case 0x2e646cu: goto label_2e646c;
        case 0x2e6470u: goto label_2e6470;
        case 0x2e6474u: goto label_2e6474;
        case 0x2e6478u: goto label_2e6478;
        case 0x2e647cu: goto label_2e647c;
        case 0x2e6480u: goto label_2e6480;
        case 0x2e6484u: goto label_2e6484;
        case 0x2e6488u: goto label_2e6488;
        case 0x2e648cu: goto label_2e648c;
        case 0x2e6490u: goto label_2e6490;
        case 0x2e6494u: goto label_2e6494;
        case 0x2e6498u: goto label_2e6498;
        case 0x2e649cu: goto label_2e649c;
        case 0x2e64a0u: goto label_2e64a0;
        case 0x2e64a4u: goto label_2e64a4;
        case 0x2e64a8u: goto label_2e64a8;
        case 0x2e64acu: goto label_2e64ac;
        case 0x2e64b0u: goto label_2e64b0;
        case 0x2e64b4u: goto label_2e64b4;
        case 0x2e64b8u: goto label_2e64b8;
        case 0x2e64bcu: goto label_2e64bc;
        case 0x2e64c0u: goto label_2e64c0;
        case 0x2e64c4u: goto label_2e64c4;
        case 0x2e64c8u: goto label_2e64c8;
        case 0x2e64ccu: goto label_2e64cc;
        case 0x2e64d0u: goto label_2e64d0;
        case 0x2e64d4u: goto label_2e64d4;
        case 0x2e64d8u: goto label_2e64d8;
        case 0x2e64dcu: goto label_2e64dc;
        case 0x2e64e0u: goto label_2e64e0;
        case 0x2e64e4u: goto label_2e64e4;
        case 0x2e64e8u: goto label_2e64e8;
        case 0x2e64ecu: goto label_2e64ec;
        case 0x2e64f0u: goto label_2e64f0;
        case 0x2e64f4u: goto label_2e64f4;
        case 0x2e64f8u: goto label_2e64f8;
        case 0x2e64fcu: goto label_2e64fc;
        case 0x2e6500u: goto label_2e6500;
        case 0x2e6504u: goto label_2e6504;
        case 0x2e6508u: goto label_2e6508;
        case 0x2e650cu: goto label_2e650c;
        case 0x2e6510u: goto label_2e6510;
        case 0x2e6514u: goto label_2e6514;
        case 0x2e6518u: goto label_2e6518;
        case 0x2e651cu: goto label_2e651c;
        case 0x2e6520u: goto label_2e6520;
        case 0x2e6524u: goto label_2e6524;
        case 0x2e6528u: goto label_2e6528;
        case 0x2e652cu: goto label_2e652c;
        case 0x2e6530u: goto label_2e6530;
        case 0x2e6534u: goto label_2e6534;
        case 0x2e6538u: goto label_2e6538;
        case 0x2e653cu: goto label_2e653c;
        case 0x2e6540u: goto label_2e6540;
        case 0x2e6544u: goto label_2e6544;
        case 0x2e6548u: goto label_2e6548;
        case 0x2e654cu: goto label_2e654c;
        case 0x2e6550u: goto label_2e6550;
        case 0x2e6554u: goto label_2e6554;
        case 0x2e6558u: goto label_2e6558;
        case 0x2e655cu: goto label_2e655c;
        case 0x2e6560u: goto label_2e6560;
        default: break;
    }

    ctx->pc = 0x2e6348u;

label_2e6348:
    // 0x2e6348: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e6348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e634c:
    // 0x2e634c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e634cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e6350:
    // 0x2e6350: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2e6350u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e6354:
    // 0x2e6354: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e6354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e6358:
    // 0x2e6358: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e6358u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e635c:
    // 0x2e635c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e635cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e6360:
    // 0x2e6360: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e6360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e6364:
    // 0x2e6364: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e6364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e6368:
    // 0x2e6368: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e6368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e636c:
    // 0x2e636c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e636cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e6370:
    // 0x2e6370: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e6370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e6374:
    // 0x2e6374: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x2e6374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e6378:
    // 0x2e6378: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2e6378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2e637c:
    // 0x2e637c: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x2e637cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2e6380:
    // 0x2e6380: 0x10660004  beq         $v1, $a2, . + 4 + (0x4 << 2)
label_2e6384:
    if (ctx->pc == 0x2E6384u) {
        ctx->pc = 0x2E6384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6380u;
        // 0x2e6384: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6388u;
        goto label_2e6388;
    }
    ctx->pc = 0x2E6380u;
    {
        const bool branch_taken_0x2e6380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x2E6384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6380u;
        // 0x2e6384: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6380) {
            ctx->pc = 0x2E6394u;
            goto label_2e6394;
        }
    }
    ctx->pc = 0x2E6388u;
label_2e6388:
    // 0x2e6388: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e6388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e638c:
    // 0x2e638c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2e6390:
    if (ctx->pc == 0x2E6390u) {
        ctx->pc = 0x2E6394u;
        goto label_2e6394;
    }
    ctx->pc = 0x2E638Cu;
    {
        const bool branch_taken_0x2e638c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e638c) {
            ctx->pc = 0x2E63A0u;
            goto label_2e63a0;
        }
    }
    ctx->pc = 0x2E6394u;
label_2e6394:
    // 0x2e6394: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e6394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e6398:
    // 0x2e6398: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2e6398u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e639c:
    // 0x2e639c: 0xc2380b  movn        $a3, $a2, $v0
    ctx->pc = 0x2e639cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
label_2e63a0:
    // 0x2e63a0: 0x14e0006b  bnez        $a3, . + 4 + (0x6B << 2)
label_2e63a4:
    if (ctx->pc == 0x2E63A4u) {
        ctx->pc = 0x2E63A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E63A0u;
        // 0x2e63a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E63A8u;
        goto label_2e63a8;
    }
    ctx->pc = 0x2E63A0u;
    {
        const bool branch_taken_0x2e63a0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E63A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E63A0u;
        // 0x2e63a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e63a0) {
            ctx->pc = 0x2E6550u;
            goto label_2e6550;
        }
    }
    ctx->pc = 0x2E63A8u;
label_2e63a8:
    // 0x2e63a8: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2e63a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2e63ac:
    // 0x2e63ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e63acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e63b0:
    // 0x2e63b0: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2e63b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e63b4:
    // 0x2e63b4: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2e63b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e63b8:
    // 0x2e63b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e63b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e63bc:
    // 0x2e63bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e63bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e63c0:
    // 0x2e63c0: 0xc0c5c68  jal         func_3171A0
label_2e63c4:
    if (ctx->pc == 0x2E63C4u) {
        ctx->pc = 0x2E63C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E63C0u;
        // 0x2e63c4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E63C8u;
        goto label_2e63c8;
    }
    ctx->pc = 0x2E63C0u;
    SET_GPR_U32(ctx, 31, 0x2E63C8u);
    ctx->pc = 0x2E63C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E63C0u;
    // 0x2e63c4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E63C0u, 0x2E63C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E63C8u;
label_2e63c8:
    // 0x2e63c8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e63c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e63cc:
    // 0x2e63cc: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e63d0:
    if (ctx->pc == 0x2E63D0u) {
        ctx->pc = 0x2E63D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E63CCu;
        // 0x2e63d0: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E63D4u;
        goto label_2e63d4;
    }
    ctx->pc = 0x2E63CCu;
    {
        const bool branch_taken_0x2e63cc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E63D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E63CCu;
        // 0x2e63d0: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e63cc) {
            ctx->pc = 0x2E6400u;
            goto label_2e6400;
        }
    }
    ctx->pc = 0x2E63D4u;
label_2e63d4:
    // 0x2e63d4: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e63d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e63d8:
    // 0x2e63d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e63d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e63dc:
    // 0x2e63dc: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e63dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e63e0:
    // 0x2e63e0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e63e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e63e4:
    // 0x2e63e4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e63e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e63e8:
    // 0x2e63e8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e63e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e63ec:
    // 0x2e63ec: 0xa0f809  jalr        $a1
label_2e63f0:
    if (ctx->pc == 0x2E63F0u) {
        ctx->pc = 0x2E63F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E63ECu;
        // 0x2e63f0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E63F4u;
        goto label_2e63f4;
    }
    ctx->pc = 0x2E63ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E63F4u);
        ctx->pc = 0x2E63F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E63ECu;
        // 0x2e63f0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E63ECu, 0x2E63F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E63F4u;
label_2e63f4:
    // 0x2e63f4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e63f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e63f8:
    // 0x2e63f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e63f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e63fc:
    // 0x2e63fc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e63fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e6400:
    // 0x2e6400: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e6400u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e6404:
    // 0x2e6404: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2e6404u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2e6408:
    // 0x2e6408: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_2e640c:
    if (ctx->pc == 0x2E640Cu) {
        ctx->pc = 0x2E640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6408u;
        // 0x2e640c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6410u;
        goto label_2e6410;
    }
    ctx->pc = 0x2E6408u;
    {
        const bool branch_taken_0x2e6408 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6408u;
        // 0x2e640c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6408) {
            ctx->pc = 0x2E6490u;
            goto label_2e6490;
        }
    }
    ctx->pc = 0x2E6410u;
label_2e6410:
    // 0x2e6410: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e6410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e6414:
    // 0x2e6414: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2e6414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2e6418:
    // 0x2e6418: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e6418u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e641c:
    // 0x2e641c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e641cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e6420:
    // 0x2e6420: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e6420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e6424:
    // 0x2e6424: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2e6424u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2e6428:
    // 0x2e6428: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e6428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e642c:
    // 0x2e642c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e642cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e6430:
    // 0x2e6430: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e6430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e6434:
    // 0x2e6434: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e6434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e6438:
    // 0x2e6438: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e643c:
    if (ctx->pc == 0x2E643Cu) {
        ctx->pc = 0x2E643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6438u;
        // 0x2e643c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6440u;
        goto label_2e6440;
    }
    ctx->pc = 0x2E6438u;
    {
        const bool branch_taken_0x2e6438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6438) {
            ctx->pc = 0x2E643Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6438u;
            // 0x2e643c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6454u;
            goto label_2e6454;
        }
    }
    ctx->pc = 0x2E6440u;
label_2e6440:
    // 0x2e6440: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e6440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e6444:
    // 0x2e6444: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e6444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e6448:
    // 0x2e6448: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e6448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e644c:
    // 0x2e644c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e6450:
    if (ctx->pc == 0x2E6450u) {
        ctx->pc = 0x2E6450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E644Cu;
        // 0x2e6450: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6454u;
        goto label_2e6454;
    }
    ctx->pc = 0x2E644Cu;
    {
        const bool branch_taken_0x2e644c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E644Cu;
        // 0x2e6450: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e644c) {
            ctx->pc = 0x2E6468u;
            goto label_2e6468;
        }
    }
    ctx->pc = 0x2E6454u;
label_2e6454:
    // 0x2e6454: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e6454u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e6458:
    // 0x2e6458: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e6458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e645c:
    // 0x2e645c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e645cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e6460:
    // 0x2e6460: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e6460u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e6464:
    // 0x2e6464: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e6464u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e6468:
    // 0x2e6468: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2e6468u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2e646c:
    // 0x2e646c: 0xc0c9d22  jal         func_327488
label_2e6470:
    if (ctx->pc == 0x2E6470u) {
        ctx->pc = 0x2E6470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E646Cu;
        // 0x2e6470: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6474u;
        goto label_2e6474;
    }
    ctx->pc = 0x2E646Cu;
    SET_GPR_U32(ctx, 31, 0x2E6474u);
    ctx->pc = 0x2E6470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E646Cu;
    // 0x2e6470: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2E646Cu, 0x2E6474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6474u;
label_2e6474:
    // 0x2e6474: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_2e6478:
    if (ctx->pc == 0x2E6478u) {
        ctx->pc = 0x2E6478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6474u;
        // 0x2e6478: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E647Cu;
        goto label_2e647c;
    }
    ctx->pc = 0x2E6474u;
    {
        const bool branch_taken_0x2e6474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6474u;
        // 0x2e6478: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6474) {
            ctx->pc = 0x2E64B0u;
            goto label_2e64b0;
        }
    }
    ctx->pc = 0x2E647Cu;
label_2e647c:
    // 0x2e647c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e647cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e6480:
    // 0x2e6480: 0xc0c7c90  jal         func_31F240
label_2e6484:
    if (ctx->pc == 0x2E6484u) {
        ctx->pc = 0x2E6484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6480u;
        // 0x2e6484: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6488u;
        goto label_2e6488;
    }
    ctx->pc = 0x2E6480u;
    SET_GPR_U32(ctx, 31, 0x2E6488u);
    ctx->pc = 0x2E6484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6480u;
    // 0x2e6484: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2E6480u, 0x2E6488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6488u;
label_2e6488:
    // 0x2e6488: 0x10000009  b           . + 4 + (0x9 << 2)
label_2e648c:
    if (ctx->pc == 0x2E648Cu) {
        ctx->pc = 0x2E648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6488u;
        // 0x2e648c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6490u;
        goto label_2e6490;
    }
    ctx->pc = 0x2E6488u;
    {
        const bool branch_taken_0x2e6488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6488u;
        // 0x2e648c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6488) {
            ctx->pc = 0x2E64B0u;
            goto label_2e64b0;
        }
    }
    ctx->pc = 0x2E6490u;
label_2e6490:
    // 0x2e6490: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e6490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e6494:
    // 0x2e6494: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e6494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e6498:
    // 0x2e6498: 0x40f809  jalr        $v0
label_2e649c:
    if (ctx->pc == 0x2E649Cu) {
        ctx->pc = 0x2E649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6498u;
        // 0x2e649c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E64A0u;
        goto label_2e64a0;
    }
    ctx->pc = 0x2E6498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E64A0u);
        ctx->pc = 0x2E649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6498u;
        // 0x2e649c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6498u, 0x2E64A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E64A0u;
label_2e64a0:
    // 0x2e64a0: 0xc0c4dba  jal         func_3136E8
label_2e64a4:
    if (ctx->pc == 0x2E64A4u) {
        ctx->pc = 0x2E64A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E64A0u;
        // 0x2e64a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E64A8u;
        goto label_2e64a8;
    }
    ctx->pc = 0x2E64A0u;
    SET_GPR_U32(ctx, 31, 0x2E64A8u);
    ctx->pc = 0x2E64A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E64A0u;
    // 0x2e64a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2E64A0u, 0x2E64A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E64A8u;
label_2e64a8:
    // 0x2e64a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e64a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e64ac:
    // 0x2e64ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2e64acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e64b0:
    // 0x2e64b0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2e64b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2e64b4:
    // 0x2e64b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e64b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e64b8:
    // 0x2e64b8: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2e64b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2e64bc:
    // 0x2e64bc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2e64bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e64c0:
    // 0x2e64c0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e64c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e64c4:
    // 0x2e64c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e64c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e64c8:
    // 0x2e64c8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e64c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e64cc:
    // 0x2e64cc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e64d0:
    if (ctx->pc == 0x2E64D0u) {
        ctx->pc = 0x2E64D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E64CCu;
        // 0x2e64d0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E64D4u;
        goto label_2e64d4;
    }
    ctx->pc = 0x2E64CCu;
    {
        const bool branch_taken_0x2e64cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E64D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E64CCu;
        // 0x2e64d0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e64cc) {
            ctx->pc = 0x2E64E8u;
            goto label_2e64e8;
        }
    }
    ctx->pc = 0x2E64D4u;
label_2e64d4:
    // 0x2e64d4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e64d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e64d8:
    // 0x2e64d8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e64d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e64dc:
    // 0x2e64dc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e64dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e64e0:
    // 0x2e64e0: 0xa0f809  jalr        $a1
label_2e64e4:
    if (ctx->pc == 0x2E64E4u) {
        ctx->pc = 0x2E64E8u;
        goto label_2e64e8;
    }
    ctx->pc = 0x2E64E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E64E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E64E0u, 0x2E64E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E64E8u;
label_2e64e8:
    // 0x2e64e8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2e64e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e64ec:
    // 0x2e64ec: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2e64ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2e64f0:
    // 0x2e64f0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e64f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e64f4:
    // 0x2e64f4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2e64f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e64f8:
    // 0x2e64f8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e64f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e64fc:
    // 0x2e64fc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e64fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e6500:
    // 0x2e6500: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e6500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e6504:
    // 0x2e6504: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2e6504u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2e6508:
    // 0x2e6508: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2e6508u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2e650c:
    // 0x2e650c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2e650cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e6510:
    // 0x2e6510: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e6510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e6514:
    // 0x2e6514: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e6514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e6518:
    // 0x2e6518: 0x60f809  jalr        $v1
label_2e651c:
    if (ctx->pc == 0x2E651Cu) {
        ctx->pc = 0x2E651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6518u;
        // 0x2e651c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6520u;
        goto label_2e6520;
    }
    ctx->pc = 0x2E6518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E6520u);
        ctx->pc = 0x2E651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6518u;
        // 0x2e651c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6518u, 0x2E6520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6520u;
label_2e6520:
    // 0x2e6520: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e6520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e6524:
    // 0x2e6524: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e6524u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e6528:
    // 0x2e6528: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e6528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e652c:
    // 0x2e652c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e652cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e6530:
    // 0x2e6530: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e6534:
    if (ctx->pc == 0x2E6534u) {
        ctx->pc = 0x2E6534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6530u;
        // 0x2e6534: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6538u;
        goto label_2e6538;
    }
    ctx->pc = 0x2E6530u;
    {
        const bool branch_taken_0x2e6530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6530u;
        // 0x2e6534: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6530) {
            ctx->pc = 0x2E654Cu;
            goto label_2e654c;
        }
    }
    ctx->pc = 0x2E6538u;
label_2e6538:
    // 0x2e6538: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e6538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e653c:
    // 0x2e653c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e653cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e6540:
    // 0x2e6540: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e6540u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e6544:
    // 0x2e6544: 0xa0f809  jalr        $a1
label_2e6548:
    if (ctx->pc == 0x2E6548u) {
        ctx->pc = 0x2E654Cu;
        goto label_2e654c;
    }
    ctx->pc = 0x2E6544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E654Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6544u, 0x2E654Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E654Cu;
label_2e654c:
    // 0x2e654c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e654cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e6550:
    // 0x2e6550: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e6550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e6554:
    // 0x2e6554: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e6554u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e6558:
    // 0x2e6558: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e6558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e655c:
    // 0x2e655c: 0x3e00008  jr          $ra
label_2e6560:
    if (ctx->pc == 0x2E6560u) {
        ctx->pc = 0x2E6560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E655Cu;
        // 0x2e6560: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6564u;
        goto label_fallthrough_0x2e655c;
    }
    ctx->pc = 0x2E655Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E6560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E655Cu;
        // 0x2e6560: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E655Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e655c:
    ctx->pc = 0x2E6564u;
}
