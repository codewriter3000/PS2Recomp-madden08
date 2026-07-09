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

// Function: FUN_0031d500
// Address: 0x31d500 - 0x31d5fc
void FUN_0031d500_0x31d500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031d500_0x31d500");
#endif

    switch (ctx->pc) {
        case 0x31d500u: goto label_31d500;
        case 0x31d504u: goto label_31d504;
        case 0x31d508u: goto label_31d508;
        case 0x31d50cu: goto label_31d50c;
        case 0x31d510u: goto label_31d510;
        case 0x31d514u: goto label_31d514;
        case 0x31d518u: goto label_31d518;
        case 0x31d51cu: goto label_31d51c;
        case 0x31d520u: goto label_31d520;
        case 0x31d524u: goto label_31d524;
        case 0x31d528u: goto label_31d528;
        case 0x31d52cu: goto label_31d52c;
        case 0x31d530u: goto label_31d530;
        case 0x31d534u: goto label_31d534;
        case 0x31d538u: goto label_31d538;
        case 0x31d53cu: goto label_31d53c;
        case 0x31d540u: goto label_31d540;
        case 0x31d544u: goto label_31d544;
        case 0x31d548u: goto label_31d548;
        case 0x31d54cu: goto label_31d54c;
        case 0x31d550u: goto label_31d550;
        case 0x31d554u: goto label_31d554;
        case 0x31d558u: goto label_31d558;
        case 0x31d55cu: goto label_31d55c;
        case 0x31d560u: goto label_31d560;
        case 0x31d564u: goto label_31d564;
        case 0x31d568u: goto label_31d568;
        case 0x31d56cu: goto label_31d56c;
        case 0x31d570u: goto label_31d570;
        case 0x31d574u: goto label_31d574;
        case 0x31d578u: goto label_31d578;
        case 0x31d57cu: goto label_31d57c;
        case 0x31d580u: goto label_31d580;
        case 0x31d584u: goto label_31d584;
        case 0x31d588u: goto label_31d588;
        case 0x31d58cu: goto label_31d58c;
        case 0x31d590u: goto label_31d590;
        case 0x31d594u: goto label_31d594;
        case 0x31d598u: goto label_31d598;
        case 0x31d59cu: goto label_31d59c;
        case 0x31d5a0u: goto label_31d5a0;
        case 0x31d5a4u: goto label_31d5a4;
        case 0x31d5a8u: goto label_31d5a8;
        case 0x31d5acu: goto label_31d5ac;
        case 0x31d5b0u: goto label_31d5b0;
        case 0x31d5b4u: goto label_31d5b4;
        case 0x31d5b8u: goto label_31d5b8;
        case 0x31d5bcu: goto label_31d5bc;
        case 0x31d5c0u: goto label_31d5c0;
        case 0x31d5c4u: goto label_31d5c4;
        case 0x31d5c8u: goto label_31d5c8;
        case 0x31d5ccu: goto label_31d5cc;
        case 0x31d5d0u: goto label_31d5d0;
        case 0x31d5d4u: goto label_31d5d4;
        case 0x31d5d8u: goto label_31d5d8;
        case 0x31d5dcu: goto label_31d5dc;
        case 0x31d5e0u: goto label_31d5e0;
        case 0x31d5e4u: goto label_31d5e4;
        case 0x31d5e8u: goto label_31d5e8;
        case 0x31d5ecu: goto label_31d5ec;
        case 0x31d5f0u: goto label_31d5f0;
        case 0x31d5f4u: goto label_31d5f4;
        case 0x31d5f8u: goto label_31d5f8;
        default: break;
    }

    ctx->pc = 0x31d500u;

label_31d500:
    // 0x31d500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31d500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31d504:
    // 0x31d504: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31d504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31d508:
    // 0x31d508: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31d508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31d50c:
    // 0x31d50c: 0x18a00035  blez        $a1, . + 4 + (0x35 << 2)
label_31d510:
    if (ctx->pc == 0x31D510u) {
        ctx->pc = 0x31D510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D50Cu;
        // 0x31d510: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D514u;
        goto label_31d514;
    }
    ctx->pc = 0x31D50Cu;
    {
        const bool branch_taken_0x31d50c = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x31D510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D50Cu;
        // 0x31d510: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d50c) {
            ctx->pc = 0x31D5E4u;
            goto label_31d5e4;
        }
    }
    ctx->pc = 0x31D514u;
label_31d514:
    // 0x31d514: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x31d514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31d518:
    // 0x31d518: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x31d518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31d51c:
    // 0x31d51c: 0x38420021  xori        $v0, $v0, 0x21
    ctx->pc = 0x31d51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)33);
label_31d520:
    // 0x31d520: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
label_31d524:
    if (ctx->pc == 0x31D524u) {
        ctx->pc = 0x31D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D520u;
        // 0x31d524: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D528u;
        goto label_31d528;
    }
    ctx->pc = 0x31D520u;
    {
        const bool branch_taken_0x31d520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D520u;
        // 0x31d524: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d520) {
            ctx->pc = 0x31D5E8u;
            goto label_31d5e8;
        }
    }
    ctx->pc = 0x31D528u;
label_31d528:
    // 0x31d528: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31d528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31d52c:
    // 0x31d52c: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x31d52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_31d530:
    // 0x31d530: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31d530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31d534:
    // 0x31d534: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x31d534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_31d538:
    // 0x31d538: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x31d538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_31d53c:
    // 0x31d53c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31d53cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_31d540:
    // 0x31d540: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31d540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_31d544:
    // 0x31d544: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x31d544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_31d548:
    // 0x31d548: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x31d548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_31d54c:
    // 0x31d54c: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x31d54cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_31d550:
    // 0x31d550: 0x10660004  beq         $v1, $a2, . + 4 + (0x4 << 2)
label_31d554:
    if (ctx->pc == 0x31D554u) {
        ctx->pc = 0x31D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D550u;
        // 0x31d554: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D558u;
        goto label_31d558;
    }
    ctx->pc = 0x31D550u;
    {
        const bool branch_taken_0x31d550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x31D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D550u;
        // 0x31d554: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d550) {
            ctx->pc = 0x31D564u;
            goto label_31d564;
        }
    }
    ctx->pc = 0x31D558u;
label_31d558:
    // 0x31d558: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x31d558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_31d55c:
    // 0x31d55c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_31d560:
    if (ctx->pc == 0x31D560u) {
        ctx->pc = 0x31D564u;
        goto label_31d564;
    }
    ctx->pc = 0x31D55Cu;
    {
        const bool branch_taken_0x31d55c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31d55c) {
            ctx->pc = 0x31D570u;
            goto label_31d570;
        }
    }
    ctx->pc = 0x31D564u;
label_31d564:
    // 0x31d564: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x31d564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_31d568:
    // 0x31d568: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x31d568u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31d56c:
    // 0x31d56c: 0xc2380b  movn        $a3, $a2, $v0
    ctx->pc = 0x31d56cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
label_31d570:
    // 0x31d570: 0x10e0001c  beqz        $a3, . + 4 + (0x1C << 2)
label_31d574:
    if (ctx->pc == 0x31D574u) {
        ctx->pc = 0x31D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D570u;
        // 0x31d574: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D578u;
        goto label_31d578;
    }
    ctx->pc = 0x31D570u;
    {
        const bool branch_taken_0x31d570 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D570u;
        // 0x31d574: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d570) {
            ctx->pc = 0x31D5E4u;
            goto label_31d5e4;
        }
    }
    ctx->pc = 0x31D578u;
label_31d578:
    // 0x31d578: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31d578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31d57c:
    // 0x31d57c: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x31d57cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_31d580:
    // 0x31d580: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x31d580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_31d584:
    // 0x31d584: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x31d584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_31d588:
    // 0x31d588: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x31d588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_31d58c:
    // 0x31d58c: 0xc0c5c68  jal         func_3171A0
label_31d590:
    if (ctx->pc == 0x31D590u) {
        ctx->pc = 0x31D590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D58Cu;
        // 0x31d590: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D594u;
        goto label_31d594;
    }
    ctx->pc = 0x31D58Cu;
    SET_GPR_U32(ctx, 31, 0x31D594u);
    ctx->pc = 0x31D590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D58Cu;
    // 0x31d590: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x31D58Cu, 0x31D594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D594u;
label_31d594:
    // 0x31d594: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x31d594u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31d598:
    // 0x31d598: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_31d59c:
    if (ctx->pc == 0x31D59Cu) {
        ctx->pc = 0x31D59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D598u;
        // 0x31d59c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D5A0u;
        goto label_31d5a0;
    }
    ctx->pc = 0x31D598u;
    {
        const bool branch_taken_0x31d598 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D598u;
        // 0x31d59c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d598) {
            ctx->pc = 0x31D5B8u;
            goto label_31d5b8;
        }
    }
    ctx->pc = 0x31D5A0u;
label_31d5a0:
    // 0x31d5a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31d5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31d5a4:
    // 0x31d5a4: 0x84440108  lh          $a0, 0x108($v0)
    ctx->pc = 0x31d5a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 264)));
label_31d5a8:
    // 0x31d5a8: 0x8c43010c  lw          $v1, 0x10C($v0)
    ctx->pc = 0x31d5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 268)));
label_31d5ac:
    // 0x31d5ac: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x31d5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_31d5b0:
    // 0x31d5b0: 0x60f809  jalr        $v1
label_31d5b4:
    if (ctx->pc == 0x31D5B4u) {
        ctx->pc = 0x31D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D5B0u;
        // 0x31d5b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D5B8u;
        goto label_31d5b8;
    }
    ctx->pc = 0x31D5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31D5B8u);
        ctx->pc = 0x31D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D5B0u;
        // 0x31d5b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D5B0u, 0x31D5B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D5B8u;
label_31d5b8:
    // 0x31d5b8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31d5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31d5bc:
    // 0x31d5bc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31d5bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31d5c0:
    // 0x31d5c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31d5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31d5c4:
    // 0x31d5c4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31d5c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31d5c8:
    // 0x31d5c8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31d5cc:
    if (ctx->pc == 0x31D5CCu) {
        ctx->pc = 0x31D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D5C8u;
        // 0x31d5cc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D5D0u;
        goto label_31d5d0;
    }
    ctx->pc = 0x31D5C8u;
    {
        const bool branch_taken_0x31d5c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D5C8u;
        // 0x31d5cc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d5c8) {
            ctx->pc = 0x31D5E4u;
            goto label_31d5e4;
        }
    }
    ctx->pc = 0x31D5D0u;
label_31d5d0:
    // 0x31d5d0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31d5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31d5d4:
    // 0x31d5d4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31d5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31d5d8:
    // 0x31d5d8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31d5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31d5dc:
    // 0x31d5dc: 0xa0f809  jalr        $a1
label_31d5e0:
    if (ctx->pc == 0x31D5E0u) {
        ctx->pc = 0x31D5E4u;
        goto label_31d5e4;
    }
    ctx->pc = 0x31D5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31D5E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D5DCu, 0x31D5E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D5E4u;
label_31d5e4:
    // 0x31d5e4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31d5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31d5e8:
    // 0x31d5e8: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x31d5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_31d5ec:
    // 0x31d5ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31d5ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31d5f0:
    // 0x31d5f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31d5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31d5f4:
    // 0x31d5f4: 0x3e00008  jr          $ra
label_31d5f8:
    if (ctx->pc == 0x31D5F8u) {
        ctx->pc = 0x31D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D5F4u;
        // 0x31d5f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D5FCu;
        goto label_fallthrough_0x31d5f4;
    }
    ctx->pc = 0x31D5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D5F4u;
        // 0x31d5f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31d5f4:
    ctx->pc = 0x31D5FCu;
}
