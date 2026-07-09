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

// Function: sub_003CF4B8
// Address: 0x3cf4b8 - 0x3cf670
void sub_003CF4B8_0x3cf4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CF4B8_0x3cf4b8");
#endif

    switch (ctx->pc) {
        case 0x3cf4b8u: goto label_3cf4b8;
        case 0x3cf4bcu: goto label_3cf4bc;
        case 0x3cf4c0u: goto label_3cf4c0;
        case 0x3cf4c4u: goto label_3cf4c4;
        case 0x3cf4c8u: goto label_3cf4c8;
        case 0x3cf4ccu: goto label_3cf4cc;
        case 0x3cf4d0u: goto label_3cf4d0;
        case 0x3cf4d4u: goto label_3cf4d4;
        case 0x3cf4d8u: goto label_3cf4d8;
        case 0x3cf4dcu: goto label_3cf4dc;
        case 0x3cf4e0u: goto label_3cf4e0;
        case 0x3cf4e4u: goto label_3cf4e4;
        case 0x3cf4e8u: goto label_3cf4e8;
        case 0x3cf4ecu: goto label_3cf4ec;
        case 0x3cf4f0u: goto label_3cf4f0;
        case 0x3cf4f4u: goto label_3cf4f4;
        case 0x3cf4f8u: goto label_3cf4f8;
        case 0x3cf4fcu: goto label_3cf4fc;
        case 0x3cf500u: goto label_3cf500;
        case 0x3cf504u: goto label_3cf504;
        case 0x3cf508u: goto label_3cf508;
        case 0x3cf50cu: goto label_3cf50c;
        case 0x3cf510u: goto label_3cf510;
        case 0x3cf514u: goto label_3cf514;
        case 0x3cf518u: goto label_3cf518;
        case 0x3cf51cu: goto label_3cf51c;
        case 0x3cf520u: goto label_3cf520;
        case 0x3cf524u: goto label_3cf524;
        case 0x3cf528u: goto label_3cf528;
        case 0x3cf52cu: goto label_3cf52c;
        case 0x3cf530u: goto label_3cf530;
        case 0x3cf534u: goto label_3cf534;
        case 0x3cf538u: goto label_3cf538;
        case 0x3cf53cu: goto label_3cf53c;
        case 0x3cf540u: goto label_3cf540;
        case 0x3cf544u: goto label_3cf544;
        case 0x3cf548u: goto label_3cf548;
        case 0x3cf54cu: goto label_3cf54c;
        case 0x3cf550u: goto label_3cf550;
        case 0x3cf554u: goto label_3cf554;
        case 0x3cf558u: goto label_3cf558;
        case 0x3cf55cu: goto label_3cf55c;
        case 0x3cf560u: goto label_3cf560;
        case 0x3cf564u: goto label_3cf564;
        case 0x3cf568u: goto label_3cf568;
        case 0x3cf56cu: goto label_3cf56c;
        case 0x3cf570u: goto label_3cf570;
        case 0x3cf574u: goto label_3cf574;
        case 0x3cf578u: goto label_3cf578;
        case 0x3cf57cu: goto label_3cf57c;
        case 0x3cf580u: goto label_3cf580;
        case 0x3cf584u: goto label_3cf584;
        case 0x3cf588u: goto label_3cf588;
        case 0x3cf58cu: goto label_3cf58c;
        case 0x3cf590u: goto label_3cf590;
        case 0x3cf594u: goto label_3cf594;
        case 0x3cf598u: goto label_3cf598;
        case 0x3cf59cu: goto label_3cf59c;
        case 0x3cf5a0u: goto label_3cf5a0;
        case 0x3cf5a4u: goto label_3cf5a4;
        case 0x3cf5a8u: goto label_3cf5a8;
        case 0x3cf5acu: goto label_3cf5ac;
        case 0x3cf5b0u: goto label_3cf5b0;
        case 0x3cf5b4u: goto label_3cf5b4;
        case 0x3cf5b8u: goto label_3cf5b8;
        case 0x3cf5bcu: goto label_3cf5bc;
        case 0x3cf5c0u: goto label_3cf5c0;
        case 0x3cf5c4u: goto label_3cf5c4;
        case 0x3cf5c8u: goto label_3cf5c8;
        case 0x3cf5ccu: goto label_3cf5cc;
        case 0x3cf5d0u: goto label_3cf5d0;
        case 0x3cf5d4u: goto label_3cf5d4;
        case 0x3cf5d8u: goto label_3cf5d8;
        case 0x3cf5dcu: goto label_3cf5dc;
        case 0x3cf5e0u: goto label_3cf5e0;
        case 0x3cf5e4u: goto label_3cf5e4;
        case 0x3cf5e8u: goto label_3cf5e8;
        case 0x3cf5ecu: goto label_3cf5ec;
        case 0x3cf5f0u: goto label_3cf5f0;
        case 0x3cf5f4u: goto label_3cf5f4;
        case 0x3cf5f8u: goto label_3cf5f8;
        case 0x3cf5fcu: goto label_3cf5fc;
        case 0x3cf600u: goto label_3cf600;
        case 0x3cf604u: goto label_3cf604;
        case 0x3cf608u: goto label_3cf608;
        case 0x3cf60cu: goto label_3cf60c;
        case 0x3cf610u: goto label_3cf610;
        case 0x3cf614u: goto label_3cf614;
        case 0x3cf618u: goto label_3cf618;
        case 0x3cf61cu: goto label_3cf61c;
        case 0x3cf620u: goto label_3cf620;
        case 0x3cf624u: goto label_3cf624;
        case 0x3cf628u: goto label_3cf628;
        case 0x3cf62cu: goto label_3cf62c;
        case 0x3cf630u: goto label_3cf630;
        case 0x3cf634u: goto label_3cf634;
        case 0x3cf638u: goto label_3cf638;
        case 0x3cf63cu: goto label_3cf63c;
        case 0x3cf640u: goto label_3cf640;
        case 0x3cf644u: goto label_3cf644;
        case 0x3cf648u: goto label_3cf648;
        case 0x3cf64cu: goto label_3cf64c;
        case 0x3cf650u: goto label_3cf650;
        case 0x3cf654u: goto label_3cf654;
        case 0x3cf658u: goto label_3cf658;
        case 0x3cf65cu: goto label_3cf65c;
        case 0x3cf660u: goto label_3cf660;
        case 0x3cf664u: goto label_3cf664;
        case 0x3cf668u: goto label_3cf668;
        case 0x3cf66cu: goto label_3cf66c;
        default: break;
    }

    ctx->pc = 0x3cf4b8u;

label_3cf4b8:
    // 0x3cf4b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cf4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3cf4bc:
    // 0x3cf4bc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cf4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3cf4c0:
    // 0x3cf4c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3cf4c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cf4c4:
    // 0x3cf4c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cf4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3cf4c8:
    // 0x3cf4c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cf4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3cf4cc:
    // 0x3cf4cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cf4ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cf4d0:
    // 0x3cf4d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf4d4:
    // 0x3cf4d4: 0xc115cd0  jal         func_457340
label_3cf4d8:
    if (ctx->pc == 0x3CF4D8u) {
        ctx->pc = 0x3CF4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF4D4u;
        // 0x3cf4d8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF4DCu;
        goto label_3cf4dc;
    }
    ctx->pc = 0x3CF4D4u;
    SET_GPR_U32(ctx, 31, 0x3CF4DCu);
    ctx->pc = 0x3CF4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF4D4u;
    // 0x3cf4d8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CF4D4u, 0x3CF4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF4DCu;
label_3cf4dc:
    // 0x3cf4dc: 0xc1197a4  jal         func_465E90
label_3cf4e0:
    if (ctx->pc == 0x3CF4E0u) {
        ctx->pc = 0x3CF4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF4DCu;
        // 0x3cf4e0: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF4E4u;
        goto label_3cf4e4;
    }
    ctx->pc = 0x3CF4DCu;
    SET_GPR_U32(ctx, 31, 0x3CF4E4u);
    ctx->pc = 0x3CF4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF4DCu;
    // 0x3cf4e0: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3CF4DCu, 0x3CF4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF4E4u;
label_3cf4e4:
    // 0x3cf4e4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cf4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cf4e8:
    // 0x3cf4e8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cf4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3cf4ec:
    // 0x3cf4ec: 0x246341e0  addiu       $v1, $v1, 0x41E0
    ctx->pc = 0x3cf4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16864));
label_3cf4f0:
    // 0x3cf4f0: 0x24424210  addiu       $v0, $v0, 0x4210
    ctx->pc = 0x3cf4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16912));
label_3cf4f4:
    // 0x3cf4f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3cf4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cf4f8:
    // 0x3cf4f8: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x3cf4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_3cf4fc:
    // 0x3cf4fc: 0xae510010  sw          $s1, 0x10($s2)
    ctx->pc = 0x3cf4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 17));
label_3cf500:
    // 0x3cf500: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cf500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cf504:
    // 0x3cf504: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x3cf504u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_3cf508:
    // 0x3cf508: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3cf508u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_3cf50c:
    // 0x3cf50c: 0xc115d28  jal         func_4574A0
label_3cf510:
    if (ctx->pc == 0x3CF510u) {
        ctx->pc = 0x3CF510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF50Cu;
        // 0x3cf510: 0xae450014  sw          $a1, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF514u;
        goto label_3cf514;
    }
    ctx->pc = 0x3CF50Cu;
    SET_GPR_U32(ctx, 31, 0x3CF514u);
    ctx->pc = 0x3CF510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF50Cu;
    // 0x3cf510: 0xae450014  sw          $a1, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3CF50Cu, 0x3CF514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF514u;
label_3cf514:
    // 0x3cf514: 0x3c05003d  lui         $a1, 0x3D
    ctx->pc = 0x3cf514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61 << 16));
label_3cf518:
    // 0x3cf518: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x3cf518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3cf51c:
    // 0x3cf51c: 0x24a5f608  addiu       $a1, $a1, -0x9F8
    ctx->pc = 0x3cf51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964744));
label_3cf520:
    // 0x3cf520: 0xc0f99c4  jal         func_3E6710
label_3cf524:
    if (ctx->pc == 0x3CF524u) {
        ctx->pc = 0x3CF524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF520u;
        // 0x3cf524: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF528u;
        goto label_3cf528;
    }
    ctx->pc = 0x3CF520u;
    SET_GPR_U32(ctx, 31, 0x3CF528u);
    ctx->pc = 0x3CF524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF520u;
    // 0x3cf524: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6710u, 0x3CF520u, 0x3CF528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF528u;
label_3cf528:
    // 0x3cf528: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3cf52c:
    if (ctx->pc == 0x3CF52Cu) {
        ctx->pc = 0x3CF52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF528u;
        // 0x3cf52c: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF530u;
        goto label_3cf530;
    }
    ctx->pc = 0x3CF528u;
    {
        const bool branch_taken_0x3cf528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF528u;
        // 0x3cf52c: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf528) {
            ctx->pc = 0x3CF534u;
            goto label_3cf534;
        }
    }
    ctx->pc = 0x3CF530u;
label_3cf530:
    // 0x3cf530: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x3cf530u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
label_3cf534:
    // 0x3cf534: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3cf534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cf538:
    // 0x3cf538: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cf538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cf53c:
    // 0x3cf53c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cf53cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cf540:
    // 0x3cf540: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cf540u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf544:
    // 0x3cf544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf548:
    // 0x3cf548: 0x3e00008  jr          $ra
label_3cf54c:
    if (ctx->pc == 0x3CF54Cu) {
        ctx->pc = 0x3CF54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF548u;
        // 0x3cf54c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF550u;
        goto label_3cf550;
    }
    ctx->pc = 0x3CF548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF548u;
        // 0x3cf54c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF550u;
label_3cf550:
    // 0x3cf550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cf550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cf554:
    // 0x3cf554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf558:
    // 0x3cf558: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cf558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cf55c:
    // 0x3cf55c: 0x8c900014  lw          $s0, 0x14($a0)
    ctx->pc = 0x3cf55cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_3cf560:
    // 0x3cf560: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_3cf564:
    if (ctx->pc == 0x3CF564u) {
        ctx->pc = 0x3CF564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF560u;
        // 0x3cf564: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF568u;
        goto label_3cf568;
    }
    ctx->pc = 0x3CF560u;
    {
        const bool branch_taken_0x3cf560 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CF564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF560u;
        // 0x3cf564: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf560) {
            ctx->pc = 0x3CF574u;
            goto label_3cf574;
        }
    }
    ctx->pc = 0x3CF568u;
label_3cf568:
    // 0x3cf568: 0xc115d3c  jal         func_4574F0
label_3cf56c:
    if (ctx->pc == 0x3CF56Cu) {
        ctx->pc = 0x3CF570u;
        goto label_3cf570;
    }
    ctx->pc = 0x3CF568u;
    SET_GPR_U32(ctx, 31, 0x3CF570u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CF568u, 0x3CF570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF570u;
label_3cf570:
    // 0x3cf570: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3cf570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cf574:
    // 0x3cf574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf578:
    // 0x3cf578: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf57c:
    // 0x3cf57c: 0x3e00008  jr          $ra
label_3cf580:
    if (ctx->pc == 0x3CF580u) {
        ctx->pc = 0x3CF580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF57Cu;
        // 0x3cf580: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF584u;
        goto label_3cf584;
    }
    ctx->pc = 0x3CF57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF57Cu;
        // 0x3cf580: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF584u;
label_3cf584:
    // 0x3cf584: 0x0  nop
    ctx->pc = 0x3cf584u;
    // NOP
label_3cf588:
    // 0x3cf588: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cf588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cf58c:
    // 0x3cf58c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cf58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cf590:
    // 0x3cf590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf594:
    // 0x3cf594: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cf594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cf598:
    // 0x3cf598: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3cf598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf59c:
    // 0x3cf59c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3cf5a0:
    if (ctx->pc == 0x3CF5A0u) {
        ctx->pc = 0x3CF5A4u;
        goto label_3cf5a4;
    }
    ctx->pc = 0x3CF59Cu;
    {
        const bool branch_taken_0x3cf59c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cf59c) {
            ctx->pc = 0x3CF5ACu;
            goto label_3cf5ac;
        }
    }
    ctx->pc = 0x3CF5A4u;
label_3cf5a4:
    // 0x3cf5a4: 0xc0f9a56  jal         func_3E6958
label_3cf5a8:
    if (ctx->pc == 0x3CF5A8u) {
        ctx->pc = 0x3CF5ACu;
        goto label_3cf5ac;
    }
    ctx->pc = 0x3CF5A4u;
    SET_GPR_U32(ctx, 31, 0x3CF5ACu);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CF5A4u, 0x3CF5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF5ACu;
label_3cf5ac:
    // 0x3cf5ac: 0xc115d3c  jal         func_4574F0
label_3cf5b0:
    if (ctx->pc == 0x3CF5B0u) {
        ctx->pc = 0x3CF5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF5ACu;
        // 0x3cf5b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF5B4u;
        goto label_3cf5b4;
    }
    ctx->pc = 0x3CF5ACu;
    SET_GPR_U32(ctx, 31, 0x3CF5B4u);
    ctx->pc = 0x3CF5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF5ACu;
    // 0x3cf5b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CF5ACu, 0x3CF5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF5B4u;
label_3cf5b4:
    // 0x3cf5b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf5b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf5b8:
    // 0x3cf5b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf5bc:
    // 0x3cf5bc: 0x3e00008  jr          $ra
label_3cf5c0:
    if (ctx->pc == 0x3CF5C0u) {
        ctx->pc = 0x3CF5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF5BCu;
        // 0x3cf5c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF5C4u;
        goto label_3cf5c4;
    }
    ctx->pc = 0x3CF5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF5BCu;
        // 0x3cf5c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF5C4u;
label_3cf5c4:
    // 0x3cf5c4: 0x0  nop
    ctx->pc = 0x3cf5c4u;
    // NOP
label_3cf5c8:
    // 0x3cf5c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cf5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cf5cc:
    // 0x3cf5cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cf5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cf5d0:
    // 0x3cf5d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf5d4:
    // 0x3cf5d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cf5d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cf5d8:
    // 0x3cf5d8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3cf5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf5dc:
    // 0x3cf5dc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3cf5e0:
    if (ctx->pc == 0x3CF5E0u) {
        ctx->pc = 0x3CF5E4u;
        goto label_3cf5e4;
    }
    ctx->pc = 0x3CF5DCu;
    {
        const bool branch_taken_0x3cf5dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cf5dc) {
            ctx->pc = 0x3CF5ECu;
            goto label_3cf5ec;
        }
    }
    ctx->pc = 0x3CF5E4u;
label_3cf5e4:
    // 0x3cf5e4: 0xc0f9a56  jal         func_3E6958
label_3cf5e8:
    if (ctx->pc == 0x3CF5E8u) {
        ctx->pc = 0x3CF5ECu;
        goto label_3cf5ec;
    }
    ctx->pc = 0x3CF5E4u;
    SET_GPR_U32(ctx, 31, 0x3CF5ECu);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CF5E4u, 0x3CF5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF5ECu;
label_3cf5ec:
    // 0x3cf5ec: 0xc115d3c  jal         func_4574F0
label_3cf5f0:
    if (ctx->pc == 0x3CF5F0u) {
        ctx->pc = 0x3CF5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF5ECu;
        // 0x3cf5f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF5F4u;
        goto label_3cf5f4;
    }
    ctx->pc = 0x3CF5ECu;
    SET_GPR_U32(ctx, 31, 0x3CF5F4u);
    ctx->pc = 0x3CF5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF5ECu;
    // 0x3cf5f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CF5ECu, 0x3CF5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF5F4u;
label_3cf5f4:
    // 0x3cf5f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf5f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf5f8:
    // 0x3cf5f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf5f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf5fc:
    // 0x3cf5fc: 0x3e00008  jr          $ra
label_3cf600:
    if (ctx->pc == 0x3CF600u) {
        ctx->pc = 0x3CF600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF5FCu;
        // 0x3cf600: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF604u;
        goto label_3cf604;
    }
    ctx->pc = 0x3CF5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF5FCu;
        // 0x3cf600: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF604u;
label_3cf604:
    // 0x3cf604: 0x0  nop
    ctx->pc = 0x3cf604u;
    // NOP
label_3cf608:
    // 0x3cf608: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cf608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cf60c:
    // 0x3cf60c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cf60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cf610:
    // 0x3cf610: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf614:
    // 0x3cf614: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
label_3cf618:
    if (ctx->pc == 0x3CF618u) {
        ctx->pc = 0x3CF618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF614u;
        // 0x3cf618: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF61Cu;
        goto label_3cf61c;
    }
    ctx->pc = 0x3CF614u;
    {
        const bool branch_taken_0x3cf614 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CF618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF614u;
        // 0x3cf618: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf614) {
            ctx->pc = 0x3CF640u;
            goto label_3cf640;
        }
    }
    ctx->pc = 0x3CF61Cu;
label_3cf61c:
    // 0x3cf61c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cf61cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cf620:
    // 0x3cf620: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3cf620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cf624:
    // 0x3cf624: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cf624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cf628:
    // 0x3cf628: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cf628u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cf62c:
    // 0x3cf62c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cf62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cf630:
    // 0x3cf630: 0x60f809  jalr        $v1
label_3cf634:
    if (ctx->pc == 0x3CF634u) {
        ctx->pc = 0x3CF634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF630u;
        // 0x3cf634: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF638u;
        goto label_3cf638;
    }
    ctx->pc = 0x3CF630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CF638u);
        ctx->pc = 0x3CF634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF630u;
        // 0x3cf634: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF630u, 0x3CF638u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CF638u;
label_3cf638:
    // 0x3cf638: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cf63c:
    if (ctx->pc == 0x3CF63Cu) {
        ctx->pc = 0x3CF63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF638u;
        // 0x3cf63c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF640u;
        goto label_3cf640;
    }
    ctx->pc = 0x3CF638u;
    {
        const bool branch_taken_0x3cf638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF638u;
        // 0x3cf63c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf638) {
            ctx->pc = 0x3CF660u;
            goto label_3cf660;
        }
    }
    ctx->pc = 0x3CF640u;
label_3cf640:
    // 0x3cf640: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cf640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cf644:
    // 0x3cf644: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cf644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cf648:
    // 0x3cf648: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cf648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cf64c:
    // 0x3cf64c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cf64cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cf650:
    // 0x3cf650: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cf650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cf654:
    // 0x3cf654: 0x60f809  jalr        $v1
label_3cf658:
    if (ctx->pc == 0x3CF658u) {
        ctx->pc = 0x3CF658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF654u;
        // 0x3cf658: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF65Cu;
        goto label_3cf65c;
    }
    ctx->pc = 0x3CF654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CF65Cu);
        ctx->pc = 0x3CF658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF654u;
        // 0x3cf658: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF654u, 0x3CF65Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CF65Cu;
label_3cf65c:
    // 0x3cf65c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3cf65cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3cf660:
    // 0x3cf660: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf664:
    // 0x3cf664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf668:
    // 0x3cf668: 0x3e00008  jr          $ra
label_3cf66c:
    if (ctx->pc == 0x3CF66Cu) {
        ctx->pc = 0x3CF66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF668u;
        // 0x3cf66c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF670u;
        goto label_fallthrough_0x3cf668;
    }
    ctx->pc = 0x3CF668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF668u;
        // 0x3cf66c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cf668:
    ctx->pc = 0x3CF670u;
}
