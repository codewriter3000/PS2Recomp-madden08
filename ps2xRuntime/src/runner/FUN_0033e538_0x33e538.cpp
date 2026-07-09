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

// Function: FUN_0033e538
// Address: 0x33e538 - 0x33e6c8
void FUN_0033e538_0x33e538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033e538_0x33e538");
#endif

    switch (ctx->pc) {
        case 0x33e538u: goto label_33e538;
        case 0x33e53cu: goto label_33e53c;
        case 0x33e540u: goto label_33e540;
        case 0x33e544u: goto label_33e544;
        case 0x33e548u: goto label_33e548;
        case 0x33e54cu: goto label_33e54c;
        case 0x33e550u: goto label_33e550;
        case 0x33e554u: goto label_33e554;
        case 0x33e558u: goto label_33e558;
        case 0x33e55cu: goto label_33e55c;
        case 0x33e560u: goto label_33e560;
        case 0x33e564u: goto label_33e564;
        case 0x33e568u: goto label_33e568;
        case 0x33e56cu: goto label_33e56c;
        case 0x33e570u: goto label_33e570;
        case 0x33e574u: goto label_33e574;
        case 0x33e578u: goto label_33e578;
        case 0x33e57cu: goto label_33e57c;
        case 0x33e580u: goto label_33e580;
        case 0x33e584u: goto label_33e584;
        case 0x33e588u: goto label_33e588;
        case 0x33e58cu: goto label_33e58c;
        case 0x33e590u: goto label_33e590;
        case 0x33e594u: goto label_33e594;
        case 0x33e598u: goto label_33e598;
        case 0x33e59cu: goto label_33e59c;
        case 0x33e5a0u: goto label_33e5a0;
        case 0x33e5a4u: goto label_33e5a4;
        case 0x33e5a8u: goto label_33e5a8;
        case 0x33e5acu: goto label_33e5ac;
        case 0x33e5b0u: goto label_33e5b0;
        case 0x33e5b4u: goto label_33e5b4;
        case 0x33e5b8u: goto label_33e5b8;
        case 0x33e5bcu: goto label_33e5bc;
        case 0x33e5c0u: goto label_33e5c0;
        case 0x33e5c4u: goto label_33e5c4;
        case 0x33e5c8u: goto label_33e5c8;
        case 0x33e5ccu: goto label_33e5cc;
        case 0x33e5d0u: goto label_33e5d0;
        case 0x33e5d4u: goto label_33e5d4;
        case 0x33e5d8u: goto label_33e5d8;
        case 0x33e5dcu: goto label_33e5dc;
        case 0x33e5e0u: goto label_33e5e0;
        case 0x33e5e4u: goto label_33e5e4;
        case 0x33e5e8u: goto label_33e5e8;
        case 0x33e5ecu: goto label_33e5ec;
        case 0x33e5f0u: goto label_33e5f0;
        case 0x33e5f4u: goto label_33e5f4;
        case 0x33e5f8u: goto label_33e5f8;
        case 0x33e5fcu: goto label_33e5fc;
        case 0x33e600u: goto label_33e600;
        case 0x33e604u: goto label_33e604;
        case 0x33e608u: goto label_33e608;
        case 0x33e60cu: goto label_33e60c;
        case 0x33e610u: goto label_33e610;
        case 0x33e614u: goto label_33e614;
        case 0x33e618u: goto label_33e618;
        case 0x33e61cu: goto label_33e61c;
        case 0x33e620u: goto label_33e620;
        case 0x33e624u: goto label_33e624;
        case 0x33e628u: goto label_33e628;
        case 0x33e62cu: goto label_33e62c;
        case 0x33e630u: goto label_33e630;
        case 0x33e634u: goto label_33e634;
        case 0x33e638u: goto label_33e638;
        case 0x33e63cu: goto label_33e63c;
        case 0x33e640u: goto label_33e640;
        case 0x33e644u: goto label_33e644;
        case 0x33e648u: goto label_33e648;
        case 0x33e64cu: goto label_33e64c;
        case 0x33e650u: goto label_33e650;
        case 0x33e654u: goto label_33e654;
        case 0x33e658u: goto label_33e658;
        case 0x33e65cu: goto label_33e65c;
        case 0x33e660u: goto label_33e660;
        case 0x33e664u: goto label_33e664;
        case 0x33e668u: goto label_33e668;
        case 0x33e66cu: goto label_33e66c;
        case 0x33e670u: goto label_33e670;
        case 0x33e674u: goto label_33e674;
        case 0x33e678u: goto label_33e678;
        case 0x33e67cu: goto label_33e67c;
        case 0x33e680u: goto label_33e680;
        case 0x33e684u: goto label_33e684;
        case 0x33e688u: goto label_33e688;
        case 0x33e68cu: goto label_33e68c;
        case 0x33e690u: goto label_33e690;
        case 0x33e694u: goto label_33e694;
        case 0x33e698u: goto label_33e698;
        case 0x33e69cu: goto label_33e69c;
        case 0x33e6a0u: goto label_33e6a0;
        case 0x33e6a4u: goto label_33e6a4;
        case 0x33e6a8u: goto label_33e6a8;
        case 0x33e6acu: goto label_33e6ac;
        case 0x33e6b0u: goto label_33e6b0;
        case 0x33e6b4u: goto label_33e6b4;
        case 0x33e6b8u: goto label_33e6b8;
        case 0x33e6bcu: goto label_33e6bc;
        case 0x33e6c0u: goto label_33e6c0;
        case 0x33e6c4u: goto label_33e6c4;
        default: break;
    }

    ctx->pc = 0x33e538u;

label_33e538:
    // 0x33e538: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x33e538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_33e53c:
    // 0x33e53c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x33e53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_33e540:
    // 0x33e540: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x33e540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_33e544:
    // 0x33e544: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x33e544u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33e548:
    // 0x33e548: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x33e548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_33e54c:
    // 0x33e54c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x33e54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_33e550:
    // 0x33e550: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x33e550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_33e554:
    // 0x33e554: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x33e554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33e558:
    // 0x33e558: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x33e558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_33e55c:
    // 0x33e55c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_33e560:
    if (ctx->pc == 0x33E560u) {
        ctx->pc = 0x33E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E55Cu;
        // 0x33e560: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E564u;
        goto label_33e564;
    }
    ctx->pc = 0x33E55Cu;
    {
        const bool branch_taken_0x33e55c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E55Cu;
        // 0x33e560: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e55c) {
            ctx->pc = 0x33E574u;
            goto label_33e574;
        }
    }
    ctx->pc = 0x33E564u;
label_33e564:
    // 0x33e564: 0x10620039  beq         $v1, $v0, . + 4 + (0x39 << 2)
label_33e568:
    if (ctx->pc == 0x33E568u) {
        ctx->pc = 0x33E568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E564u;
        // 0x33e568: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E56Cu;
        goto label_33e56c;
    }
    ctx->pc = 0x33E564u;
    {
        const bool branch_taken_0x33e564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33E568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E564u;
        // 0x33e568: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e564) {
            ctx->pc = 0x33E64Cu;
            goto label_33e64c;
        }
    }
    ctx->pc = 0x33E56Cu;
label_33e56c:
    // 0x33e56c: 0x10000051  b           . + 4 + (0x51 << 2)
label_33e570:
    if (ctx->pc == 0x33E570u) {
        ctx->pc = 0x33E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E56Cu;
        // 0x33e570: 0x7bb100b0  lq          $s1, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E574u;
        goto label_33e574;
    }
    ctx->pc = 0x33E56Cu;
    {
        const bool branch_taken_0x33e56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E56Cu;
        // 0x33e570: 0x7bb100b0  lq          $s1, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e56c) {
            ctx->pc = 0x33E6B4u;
            goto label_33e6b4;
        }
    }
    ctx->pc = 0x33E574u;
label_33e574:
    // 0x33e574: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x33e574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33e578:
    // 0x33e578: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33e57c:
    // 0x33e57c: 0xc1eb53a  jal         func_7AD4E8
label_33e580:
    if (ctx->pc == 0x33E580u) {
        ctx->pc = 0x33E580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E57Cu;
        // 0x33e580: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E584u;
        goto label_33e584;
    }
    ctx->pc = 0x33E57Cu;
    SET_GPR_U32(ctx, 31, 0x33E584u);
    ctx->pc = 0x33E580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E57Cu;
    // 0x33e580: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33E57Cu, 0x33E584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E584u;
label_33e584:
    // 0x33e584: 0x8e6309b8  lw          $v1, 0x9B8($s3)
    ctx->pc = 0x33e584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2488)));
label_33e588:
    // 0x33e588: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x33e588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_33e58c:
    // 0x33e58c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_33e590:
    if (ctx->pc == 0x33E590u) {
        ctx->pc = 0x33E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E58Cu;
        // 0x33e590: 0x97a20014  lhu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E594u;
        goto label_33e594;
    }
    ctx->pc = 0x33E58Cu;
    {
        const bool branch_taken_0x33e58c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E58Cu;
        // 0x33e590: 0x97a20014  lhu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e58c) {
            ctx->pc = 0x33E59Cu;
            goto label_33e59c;
        }
    }
    ctx->pc = 0x33E594u;
label_33e594:
    // 0x33e594: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x33e594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_33e598:
    // 0x33e598: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x33e598u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
label_33e59c:
    // 0x33e59c: 0x8e6209b8  lw          $v0, 0x9B8($s3)
    ctx->pc = 0x33e59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2488)));
label_33e5a0:
    // 0x33e5a0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x33e5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_33e5a4:
    // 0x33e5a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_33e5a8:
    if (ctx->pc == 0x33E5A8u) {
        ctx->pc = 0x33E5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E5A4u;
        // 0x33e5a8: 0x97a20014  lhu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E5ACu;
        goto label_33e5ac;
    }
    ctx->pc = 0x33E5A4u;
    {
        const bool branch_taken_0x33e5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E5A4u;
        // 0x33e5a8: 0x97a20014  lhu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e5a4) {
            ctx->pc = 0x33E5B4u;
            goto label_33e5b4;
        }
    }
    ctx->pc = 0x33E5ACu;
label_33e5ac:
    // 0x33e5ac: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x33e5acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_33e5b0:
    // 0x33e5b0: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x33e5b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
label_33e5b4:
    // 0x33e5b4: 0x8e6209b8  lw          $v0, 0x9B8($s3)
    ctx->pc = 0x33e5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2488)));
label_33e5b8:
    // 0x33e5b8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x33e5b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_33e5bc:
    // 0x33e5bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_33e5c0:
    if (ctx->pc == 0x33E5C0u) {
        ctx->pc = 0x33E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E5BCu;
        // 0x33e5c0: 0x97a20014  lhu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E5C4u;
        goto label_33e5c4;
    }
    ctx->pc = 0x33E5BCu;
    {
        const bool branch_taken_0x33e5bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E5BCu;
        // 0x33e5c0: 0x97a20014  lhu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e5bc) {
            ctx->pc = 0x33E5CCu;
            goto label_33e5cc;
        }
    }
    ctx->pc = 0x33E5C4u;
label_33e5c4:
    // 0x33e5c4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x33e5c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_33e5c8:
    // 0x33e5c8: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x33e5c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
label_33e5cc:
    // 0x33e5cc: 0x8e6209b8  lw          $v0, 0x9B8($s3)
    ctx->pc = 0x33e5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2488)));
label_33e5d0:
    // 0x33e5d0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x33e5d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_33e5d4:
    // 0x33e5d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_33e5d8:
    if (ctx->pc == 0x33E5D8u) {
        ctx->pc = 0x33E5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E5D4u;
        // 0x33e5d8: 0x97a20014  lhu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E5DCu;
        goto label_33e5dc;
    }
    ctx->pc = 0x33E5D4u;
    {
        const bool branch_taken_0x33e5d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E5D4u;
        // 0x33e5d8: 0x97a20014  lhu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e5d4) {
            ctx->pc = 0x33E5E4u;
            goto label_33e5e4;
        }
    }
    ctx->pc = 0x33E5DCu;
label_33e5dc:
    // 0x33e5dc: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x33e5dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_33e5e0:
    // 0x33e5e0: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x33e5e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
label_33e5e4:
    // 0x33e5e4: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x33e5e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_33e5e8:
    // 0x33e5e8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33e5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33e5ec:
    // 0x33e5ec: 0x24a5dc30  addiu       $a1, $a1, -0x23D0
    ctx->pc = 0x33e5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958128));
label_33e5f0:
    // 0x33e5f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33e5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33e5f4:
    // 0x33e5f4: 0x26660970  addiu       $a2, $s3, 0x970
    ctx->pc = 0x33e5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2416));
label_33e5f8:
    // 0x33e5f8: 0xc1eb8be  jal         func_7AE2F8
label_33e5fc:
    if (ctx->pc == 0x33E5FCu) {
        ctx->pc = 0x33E5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E5F8u;
        // 0x33e5fc: 0x26670994  addiu       $a3, $s3, 0x994 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 2452));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E600u;
        goto label_33e600;
    }
    ctx->pc = 0x33E5F8u;
    SET_GPR_U32(ctx, 31, 0x33E600u);
    ctx->pc = 0x33E5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E5F8u;
    // 0x33e5fc: 0x26670994  addiu       $a3, $s3, 0x994 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 2452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x33E5F8u, 0x33E600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E600u;
label_33e600:
    // 0x33e600: 0x96640960  lhu         $a0, 0x960($s3)
    ctx->pc = 0x33e600u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2400)));
label_33e604:
    // 0x33e604: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x33e604u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33e608:
    // 0x33e608: 0x96650962  lhu         $a1, 0x962($s3)
    ctx->pc = 0x33e608u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2402)));
label_33e60c:
    // 0x33e60c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x33e60cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33e610:
    // 0x33e610: 0xc209f0c  jal         func_827C30
label_33e614:
    if (ctx->pc == 0x33E614u) {
        ctx->pc = 0x33E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E610u;
        // 0x33e614: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E618u;
        goto label_33e618;
    }
    ctx->pc = 0x33E610u;
    SET_GPR_U32(ctx, 31, 0x33E618u);
    ctx->pc = 0x33E614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E610u;
    // 0x33e614: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827C30u, 0x33E610u, 0x33E618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E618u;
label_33e618:
    // 0x33e618: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33e618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33e61c:
    // 0x33e61c: 0xc0ce8fc  jal         func_33A3F0
label_33e620:
    if (ctx->pc == 0x33E620u) {
        ctx->pc = 0x33E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E61Cu;
        // 0x33e620: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E624u;
        goto label_33e624;
    }
    ctx->pc = 0x33E61Cu;
    SET_GPR_U32(ctx, 31, 0x33E624u);
    ctx->pc = 0x33E620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E61Cu;
    // 0x33e620: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33E61Cu, 0x33E624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E624u;
label_33e624:
    // 0x33e624: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33e624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33e628:
    // 0x33e628: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x33e628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33e62c:
    // 0x33e62c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33e62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33e630:
    // 0x33e630: 0xae600964  sw          $zero, 0x964($s3)
    ctx->pc = 0x33e630u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2404), GPR_U32(ctx, 0));
label_33e634:
    // 0x33e634: 0xae620968  sw          $v0, 0x968($s3)
    ctx->pc = 0x33e634u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2408), GPR_U32(ctx, 2));
label_33e638:
    // 0x33e638: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x33e638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33e63c:
    // 0x33e63c: 0xae620f3c  sw          $v0, 0xF3C($s3)
    ctx->pc = 0x33e63cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3900), GPR_U32(ctx, 2));
label_33e640:
    // 0x33e640: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x33e640u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_33e644:
    // 0x33e644: 0x10000019  b           . + 4 + (0x19 << 2)
label_33e648:
    if (ctx->pc == 0x33E648u) {
        ctx->pc = 0x33E648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E644u;
        // 0x33e648: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E64Cu;
        goto label_33e64c;
    }
    ctx->pc = 0x33E644u;
    {
        const bool branch_taken_0x33e644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E644u;
        // 0x33e648: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e644) {
            ctx->pc = 0x33E6ACu;
            goto label_33e6ac;
        }
    }
    ctx->pc = 0x33E64Cu;
label_33e64c:
    // 0x33e64c: 0x8e620f3c  lw          $v0, 0xF3C($s3)
    ctx->pc = 0x33e64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3900)));
label_33e650:
    // 0x33e650: 0x2665094c  addiu       $a1, $s3, 0x94C
    ctx->pc = 0x33e650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2380));
label_33e654:
    // 0x33e654: 0x8e66094c  lw          $a2, 0x94C($s3)
    ctx->pc = 0x33e654u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2380)));
label_33e658:
    // 0x33e658: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x33e658u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_33e65c:
    // 0x33e65c: 0xae620968  sw          $v0, 0x968($s3)
    ctx->pc = 0x33e65cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2408), GPR_U32(ctx, 2));
label_33e660:
    // 0x33e660: 0xae630964  sw          $v1, 0x964($s3)
    ctx->pc = 0x33e660u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2404), GPR_U32(ctx, 3));
label_33e664:
    // 0x33e664: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33e664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33e668:
    // 0x33e668: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33e668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33e66c:
    // 0x33e66c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33e66cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33e670:
    // 0x33e670: 0x60f809  jalr        $v1
label_33e674:
    if (ctx->pc == 0x33E674u) {
        ctx->pc = 0x33E674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E670u;
        // 0x33e674: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E678u;
        goto label_33e678;
    }
    ctx->pc = 0x33E670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33E678u);
        ctx->pc = 0x33E674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E670u;
        // 0x33e674: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E670u, 0x33E678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33E678u;
label_33e678:
    // 0x33e678: 0x8e62096c  lw          $v0, 0x96C($s3)
    ctx->pc = 0x33e678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2412)));
label_33e67c:
    // 0x33e67c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_33e680:
    if (ctx->pc == 0x33E680u) {
        ctx->pc = 0x33E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E67Cu;
        // 0x33e680: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E684u;
        goto label_33e684;
    }
    ctx->pc = 0x33E67Cu;
    {
        const bool branch_taken_0x33e67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E67Cu;
        // 0x33e680: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e67c) {
            ctx->pc = 0x33E6ACu;
            goto label_33e6ac;
        }
    }
    ctx->pc = 0x33E684u;
label_33e684:
    // 0x33e684: 0x8e720964  lw          $s2, 0x964($s3)
    ctx->pc = 0x33e684u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2404)));
label_33e688:
    // 0x33e688: 0x8e710968  lw          $s1, 0x968($s3)
    ctx->pc = 0x33e688u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2408)));
label_33e68c:
    // 0x33e68c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33e68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33e690:
    // 0x33e690: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33e694:
    // 0x33e694: 0xc1eb53a  jal         func_7AD4E8
label_33e698:
    if (ctx->pc == 0x33E698u) {
        ctx->pc = 0x33E698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E694u;
        // 0x33e698: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E69Cu;
        goto label_33e69c;
    }
    ctx->pc = 0x33E694u;
    SET_GPR_U32(ctx, 31, 0x33E69Cu);
    ctx->pc = 0x33E698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E694u;
    // 0x33e698: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33E694u, 0x33E69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E69Cu;
label_33e69c:
    // 0x33e69c: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x33e69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_33e6a0:
    // 0x33e6a0: 0xae630df4  sw          $v1, 0xDF4($s3)
    ctx->pc = 0x33e6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3572), GPR_U32(ctx, 3));
label_33e6a4:
    // 0x33e6a4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x33e6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_33e6a8:
    // 0x33e6a8: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x33e6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_33e6ac:
    // 0x33e6ac: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x33e6acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_33e6b0:
    // 0x33e6b0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x33e6b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_33e6b4:
    // 0x33e6b4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x33e6b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_33e6b8:
    // 0x33e6b8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x33e6b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_33e6bc:
    // 0x33e6bc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x33e6bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_33e6c0:
    // 0x33e6c0: 0x3e00008  jr          $ra
label_33e6c4:
    if (ctx->pc == 0x33E6C4u) {
        ctx->pc = 0x33E6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E6C0u;
        // 0x33e6c4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E6C8u;
        goto label_fallthrough_0x33e6c0;
    }
    ctx->pc = 0x33E6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33E6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E6C0u;
        // 0x33e6c4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E6C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33e6c0:
    ctx->pc = 0x33E6C8u;
}
