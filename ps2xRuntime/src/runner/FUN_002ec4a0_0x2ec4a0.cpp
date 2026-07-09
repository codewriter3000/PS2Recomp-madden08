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

// Function: FUN_002ec4a0
// Address: 0x2ec4a0 - 0x2ec580
void FUN_002ec4a0_0x2ec4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ec4a0_0x2ec4a0");
#endif

    switch (ctx->pc) {
        case 0x2ec4a0u: goto label_2ec4a0;
        case 0x2ec4a4u: goto label_2ec4a4;
        case 0x2ec4a8u: goto label_2ec4a8;
        case 0x2ec4acu: goto label_2ec4ac;
        case 0x2ec4b0u: goto label_2ec4b0;
        case 0x2ec4b4u: goto label_2ec4b4;
        case 0x2ec4b8u: goto label_2ec4b8;
        case 0x2ec4bcu: goto label_2ec4bc;
        case 0x2ec4c0u: goto label_2ec4c0;
        case 0x2ec4c4u: goto label_2ec4c4;
        case 0x2ec4c8u: goto label_2ec4c8;
        case 0x2ec4ccu: goto label_2ec4cc;
        case 0x2ec4d0u: goto label_2ec4d0;
        case 0x2ec4d4u: goto label_2ec4d4;
        case 0x2ec4d8u: goto label_2ec4d8;
        case 0x2ec4dcu: goto label_2ec4dc;
        case 0x2ec4e0u: goto label_2ec4e0;
        case 0x2ec4e4u: goto label_2ec4e4;
        case 0x2ec4e8u: goto label_2ec4e8;
        case 0x2ec4ecu: goto label_2ec4ec;
        case 0x2ec4f0u: goto label_2ec4f0;
        case 0x2ec4f4u: goto label_2ec4f4;
        case 0x2ec4f8u: goto label_2ec4f8;
        case 0x2ec4fcu: goto label_2ec4fc;
        case 0x2ec500u: goto label_2ec500;
        case 0x2ec504u: goto label_2ec504;
        case 0x2ec508u: goto label_2ec508;
        case 0x2ec50cu: goto label_2ec50c;
        case 0x2ec510u: goto label_2ec510;
        case 0x2ec514u: goto label_2ec514;
        case 0x2ec518u: goto label_2ec518;
        case 0x2ec51cu: goto label_2ec51c;
        case 0x2ec520u: goto label_2ec520;
        case 0x2ec524u: goto label_2ec524;
        case 0x2ec528u: goto label_2ec528;
        case 0x2ec52cu: goto label_2ec52c;
        case 0x2ec530u: goto label_2ec530;
        case 0x2ec534u: goto label_2ec534;
        case 0x2ec538u: goto label_2ec538;
        case 0x2ec53cu: goto label_2ec53c;
        case 0x2ec540u: goto label_2ec540;
        case 0x2ec544u: goto label_2ec544;
        case 0x2ec548u: goto label_2ec548;
        case 0x2ec54cu: goto label_2ec54c;
        case 0x2ec550u: goto label_2ec550;
        case 0x2ec554u: goto label_2ec554;
        case 0x2ec558u: goto label_2ec558;
        case 0x2ec55cu: goto label_2ec55c;
        case 0x2ec560u: goto label_2ec560;
        case 0x2ec564u: goto label_2ec564;
        case 0x2ec568u: goto label_2ec568;
        case 0x2ec56cu: goto label_2ec56c;
        case 0x2ec570u: goto label_2ec570;
        case 0x2ec574u: goto label_2ec574;
        case 0x2ec578u: goto label_2ec578;
        case 0x2ec57cu: goto label_2ec57c;
        default: break;
    }

    ctx->pc = 0x2ec4a0u;

label_2ec4a0:
    // 0x2ec4a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ec4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2ec4a4:
    // 0x2ec4a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2ec4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2ec4a8:
    // 0x2ec4a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2ec4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2ec4ac:
    // 0x2ec4ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ec4acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ec4b0:
    // 0x2ec4b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2ec4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2ec4b4:
    // 0x2ec4b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2ec4b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ec4b8:
    // 0x2ec4b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ec4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ec4bc:
    // 0x2ec4bc: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x2ec4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_2ec4c0:
    // 0x2ec4c0: 0x34a5fffc  ori         $a1, $a1, 0xFFFC
    ctx->pc = 0x2ec4c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65532);
label_2ec4c4:
    // 0x2ec4c4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ec4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ec4c8:
    // 0x2ec4c8: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x2ec4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_2ec4cc:
    // 0x2ec4cc: 0x459024  and         $s2, $v0, $a1
    ctx->pc = 0x2ec4ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
label_2ec4d0:
    // 0x2ec4d0: 0x26430004  addiu       $v1, $s2, 0x4
    ctx->pc = 0x2ec4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_2ec4d4:
    // 0x2ec4d4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2ec4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2ec4d8:
    // 0x2ec4d8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ec4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ec4dc:
    // 0x2ec4dc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ec4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ec4e0:
    // 0x2ec4e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ec4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ec4e4:
    // 0x2ec4e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ec4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ec4e8:
    // 0x2ec4e8: 0xc0c5bf0  jal         func_316FC0
label_2ec4ec:
    if (ctx->pc == 0x2EC4ECu) {
        ctx->pc = 0x2EC4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC4E8u;
        // 0x2ec4ec: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC4F0u;
        goto label_2ec4f0;
    }
    ctx->pc = 0x2EC4E8u;
    SET_GPR_U32(ctx, 31, 0x2EC4F0u);
    ctx->pc = 0x2EC4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC4E8u;
    // 0x2ec4ec: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FC0u, 0x2EC4E8u, 0x2EC4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC4F0u;
label_2ec4f0:
    // 0x2ec4f0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ec4f4:
    if (ctx->pc == 0x2EC4F4u) {
        ctx->pc = 0x2EC4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC4F0u;
        // 0x2ec4f4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC4F8u;
        goto label_2ec4f8;
    }
    ctx->pc = 0x2EC4F0u;
    {
        const bool branch_taken_0x2ec4f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ec4f0) {
            ctx->pc = 0x2EC4F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC4F0u;
            // 0x2ec4f4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC50Cu;
            goto label_2ec50c;
        }
    }
    ctx->pc = 0x2EC4F8u;
label_2ec4f8:
    // 0x2ec4f8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2ec4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ec4fc:
    // 0x2ec4fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ec4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ec500:
    // 0x2ec500: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ec500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ec504:
    // 0x2ec504: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2ec504u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2ec508:
    // 0x2ec508: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ec508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ec50c:
    // 0x2ec50c: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2ec510:
    if (ctx->pc == 0x2EC510u) {
        ctx->pc = 0x2EC510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC50Cu;
        // 0x2ec510: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC514u;
        goto label_2ec514;
    }
    ctx->pc = 0x2EC50Cu;
    {
        const bool branch_taken_0x2ec50c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EC510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC50Cu;
        // 0x2ec510: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec50c) {
            ctx->pc = 0x2EC540u;
            goto label_2ec540;
        }
    }
    ctx->pc = 0x2EC514u;
label_2ec514:
    // 0x2ec514: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ec514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ec518:
    // 0x2ec518: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ec518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ec51c:
    // 0x2ec51c: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2ec51cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ec520:
    // 0x2ec520: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ec520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ec524:
    // 0x2ec524: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ec524u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ec528:
    // 0x2ec528: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ec528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ec52c:
    // 0x2ec52c: 0xa0f809  jalr        $a1
label_2ec530:
    if (ctx->pc == 0x2EC530u) {
        ctx->pc = 0x2EC530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC52Cu;
        // 0x2ec530: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC534u;
        goto label_2ec534;
    }
    ctx->pc = 0x2EC52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EC534u);
        ctx->pc = 0x2EC530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC52Cu;
        // 0x2ec530: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC52Cu, 0x2EC534u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC534u;
label_2ec534:
    // 0x2ec534: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ec534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ec538:
    // 0x2ec538: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ec538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ec53c:
    // 0x2ec53c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2ec53cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2ec540:
    // 0x2ec540: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ec540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ec544:
    // 0x2ec544: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x2ec544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ec548:
    // 0x2ec548: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2ec548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2ec54c:
    // 0x2ec54c: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
label_2ec550:
    if (ctx->pc == 0x2EC550u) {
        ctx->pc = 0x2EC550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC54Cu;
        // 0x2ec550: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC554u;
        goto label_2ec554;
    }
    ctx->pc = 0x2EC54Cu;
    {
        const bool branch_taken_0x2ec54c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ec54c) {
            ctx->pc = 0x2EC550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC54Cu;
            // 0x2ec550: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC56Cu;
            goto label_2ec56c;
        }
    }
    ctx->pc = 0x2EC554u;
label_2ec554:
    // 0x2ec554: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ec554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ec558:
    // 0x2ec558: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_2ec55c:
    if (ctx->pc == 0x2EC55Cu) {
        ctx->pc = 0x2EC55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC558u;
        // 0x2ec55c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC560u;
        goto label_2ec560;
    }
    ctx->pc = 0x2EC558u;
    {
        const bool branch_taken_0x2ec558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EC55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC558u;
        // 0x2ec55c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec558) {
            ctx->pc = 0x2EC56Cu;
            goto label_2ec56c;
        }
    }
    ctx->pc = 0x2EC560u;
label_2ec560:
    // 0x2ec560: 0xc0c7b1e  jal         func_31EC78
label_2ec564:
    if (ctx->pc == 0x2EC564u) {
        ctx->pc = 0x2EC568u;
        goto label_2ec568;
    }
    ctx->pc = 0x2EC560u;
    SET_GPR_U32(ctx, 31, 0x2EC568u);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2EC560u, 0x2EC568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC568u;
label_2ec568:
    // 0x2ec568: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2ec568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ec56c:
    // 0x2ec56c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2ec56cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ec570:
    // 0x2ec570: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2ec570u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ec574:
    // 0x2ec574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ec574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ec578:
    // 0x2ec578: 0x3e00008  jr          $ra
label_2ec57c:
    if (ctx->pc == 0x2EC57Cu) {
        ctx->pc = 0x2EC57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC578u;
        // 0x2ec57c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC580u;
        goto label_fallthrough_0x2ec578;
    }
    ctx->pc = 0x2EC578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC578u;
        // 0x2ec57c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ec578:
    ctx->pc = 0x2EC580u;
}
