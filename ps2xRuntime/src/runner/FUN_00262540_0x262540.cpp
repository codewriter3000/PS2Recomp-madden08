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

// Function: FUN_00262540
// Address: 0x262540 - 0x2626f0
void FUN_00262540_0x262540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00262540_0x262540");
#endif

    switch (ctx->pc) {
        case 0x2625a0u: goto label_2625a0;
        case 0x2625a8u: goto label_2625a8;
        case 0x2625b0u: goto label_2625b0;
        case 0x2625c4u: goto label_2625c4;
        case 0x2625ccu: goto label_2625cc;
        case 0x2625d8u: goto label_2625d8;
        case 0x2625f8u: goto label_2625f8;
        case 0x262600u: goto label_262600;
        case 0x262608u: goto label_262608;
        case 0x262634u: goto label_262634;
        case 0x26265cu: goto label_26265c;
        case 0x26267cu: goto label_26267c;
        case 0x2626a4u: goto label_2626a4;
        case 0x2626c4u: goto label_2626c4;
        default: break;
    }

    ctx->pc = 0x262540u;

    // 0x262540: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x262540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x262544: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x262544u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x262548: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x262548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x26254c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x26254cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x262550: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x262550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x262554: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x262554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x262558: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x262558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x26255c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26255cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262560: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x262560u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x262564: 0x1060005a  beqz        $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x262564u;
    {
        const bool branch_taken_0x262564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x262568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262564u;
        // 0x262568: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262564) {
            ctx->pc = 0x2626D0u;
            goto label_2626d0;
        }
    }
    ctx->pc = 0x26256Cu;
    // 0x26256c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26256cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x262570: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x262570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x262574: 0x24428ed0  addiu       $v0, $v0, -0x7130
    ctx->pc = 0x262574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938320));
    // 0x262578: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x262578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26257c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x26257cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x262580: 0x800008  jr          $a0
    ctx->pc = 0x262580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x262588u: goto label_262588;
            case 0x2625E0u: goto label_2625e0;
            case 0x262610u: goto label_262610;
            case 0x262620u: goto label_262620;
            case 0x262644u: goto label_262644;
            case 0x262684u: goto label_262684;
            case 0x2626ACu: goto label_2626ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262580u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262588u;
label_262588:
    // 0x262588: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x262588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x26258c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x26258cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x262590: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x262590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x262594: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x262594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262598: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x262598u;
    SET_GPR_U32(ctx, 31, 0x2625A0u);
    ctx->pc = 0x26259Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262598u;
    // 0x26259c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x262598u, 0x2625A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2625A0u;
label_2625a0:
    // 0x2625a0: 0xc1b8430  jal         func_6E10C0
    ctx->pc = 0x2625A0u;
    SET_GPR_U32(ctx, 31, 0x2625A8u);
    ctx->pc = 0x2625A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2625A0u;
    // 0x2625a4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C0u, 0x2625A0u, 0x2625A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2625A8u;
label_2625a8:
    // 0x2625a8: 0xc098214  jal         func_260850
    ctx->pc = 0x2625A8u;
    SET_GPR_U32(ctx, 31, 0x2625B0u);
    ctx->pc = 0x260850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260850u, 0x2625A8u, 0x2625B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2625B0u;
label_2625b0:
    // 0x2625b0: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2625b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2625b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2625b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2625b8: 0x24845290  addiu       $a0, $a0, 0x5290
    ctx->pc = 0x2625b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21136));
    // 0x2625bc: 0xc0988da  jal         func_262368
    ctx->pc = 0x2625BCu;
    SET_GPR_U32(ctx, 31, 0x2625C4u);
    ctx->pc = 0x2625C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2625BCu;
    // 0x2625c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x2625BCu, 0x2625C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2625C4u;
label_2625c4:
    // 0x2625c4: 0xc098246  jal         func_260918
    ctx->pc = 0x2625C4u;
    SET_GPR_U32(ctx, 31, 0x2625CCu);
    ctx->pc = 0x260918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260918u, 0x2625C4u, 0x2625CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2625CCu;
label_2625cc:
    // 0x2625cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2625ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2625d0: 0xc098802  jal         func_262008
    ctx->pc = 0x2625D0u;
    SET_GPR_U32(ctx, 31, 0x2625D8u);
    ctx->pc = 0x2625D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2625D0u;
    // 0x2625d4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262008u, 0x2625D0u, 0x2625D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2625D8u;
label_2625d8:
    // 0x2625d8: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2625D8u;
    {
        const bool branch_taken_0x2625d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2625DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2625D8u;
        // 0x2625dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2625d8) {
            ctx->pc = 0x2626DCu;
            goto label_2626dc;
        }
    }
    ctx->pc = 0x2625E0u;
label_2625e0:
    // 0x2625e0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2625e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2625e4: 0x8c625290  lw          $v0, 0x5290($v1)
    ctx->pc = 0x2625e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885290u));
    // 0x2625e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2625E8u;
    {
        const bool branch_taken_0x2625e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2625ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2625E8u;
        // 0x2625ec: 0x24645290  addiu       $a0, $v1, 0x5290 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 21136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2625e8) {
            ctx->pc = 0x2625F8u;
            goto label_2625f8;
        }
    }
    ctx->pc = 0x2625F0u;
    // 0x2625f0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2625F0u;
    SET_GPR_U32(ctx, 31, 0x2625F8u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2625F0u, 0x2625F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2625F8u;
label_2625f8:
    // 0x2625f8: 0xc098230  jal         func_2608C0
    ctx->pc = 0x2625F8u;
    SET_GPR_U32(ctx, 31, 0x262600u);
    ctx->pc = 0x2608C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2608C0u, 0x2625F8u, 0x262600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262600u;
label_262600:
    // 0x262600: 0xc09825a  jal         func_260968
    ctx->pc = 0x262600u;
    SET_GPR_U32(ctx, 31, 0x262608u);
    ctx->pc = 0x260968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260968u, 0x262600u, 0x262608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262608u;
label_262608:
    // 0x262608: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x262608u;
    {
        const bool branch_taken_0x262608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262608u;
        // 0x26260c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262608) {
            ctx->pc = 0x2626DCu;
            goto label_2626dc;
        }
    }
    ctx->pc = 0x262610u;
label_262610:
    // 0x262610: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x262610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x262614: 0xaf82eba8  sw          $v0, -0x1458($gp)
    ctx->pc = 0x262614u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962088), GPR_U32(ctx, 2));
    // 0x262618: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x262618u;
    {
        const bool branch_taken_0x262618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26261Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262618u;
        // 0x26261c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262618) {
            ctx->pc = 0x2626D8u;
            goto label_2626d8;
        }
    }
    ctx->pc = 0x262620u;
label_262620:
    // 0x262620: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x262620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x262624: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x262624u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x262628: 0x8c4452a0  lw          $a0, 0x52A0($v0)
    ctx->pc = 0x262628u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8852A0u));
    // 0x26262c: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x26262Cu;
    SET_GPR_U32(ctx, 31, 0x262634u);
    ctx->pc = 0x262630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26262Cu;
    // 0x262630: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x26262Cu, 0x262634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262634u;
label_262634:
    // 0x262634: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x262634u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262638: 0xaf83eba4  sw          $v1, -0x145C($gp)
    ctx->pc = 0x262638u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962084), GPR_U32(ctx, 3));
    // 0x26263c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x26263Cu;
    {
        const bool branch_taken_0x26263c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26263Cu;
        // 0x262640: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26263c) {
            ctx->pc = 0x2626D8u;
            goto label_2626d8;
        }
    }
    ctx->pc = 0x262644u;
label_262644:
    // 0x262644: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x262644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x262648: 0x27a40024  addiu       $a0, $sp, 0x24
    ctx->pc = 0x262648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x26264c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26264cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262650: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x262650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262654: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x262654u;
    SET_GPR_U32(ctx, 31, 0x26265Cu);
    ctx->pc = 0x262658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262654u;
    // 0x262658: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x262654u, 0x26265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26265Cu;
label_26265c:
    // 0x26265c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x26265cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x262660: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x262660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262664: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x262664u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x262668: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x262668u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x26266c: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x26266cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x262670: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x262670u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x262674: 0xc0982e6  jal         func_260B98
    ctx->pc = 0x262674u;
    SET_GPR_U32(ctx, 31, 0x26267Cu);
    ctx->pc = 0x262678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262674u;
    // 0x262678: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260B98u, 0x262674u, 0x26267Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26267Cu;
label_26267c:
    // 0x26267c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x26267Cu;
    {
        const bool branch_taken_0x26267c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26267Cu;
        // 0x262680: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26267c) {
            ctx->pc = 0x2626DCu;
            goto label_2626dc;
        }
    }
    ctx->pc = 0x262684u;
label_262684:
    // 0x262684: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x262684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x262688: 0x86050004  lh          $a1, 0x4($s0)
    ctx->pc = 0x262688u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x26268c: 0x94470004  lhu         $a3, 0x4($v0)
    ctx->pc = 0x26268cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x262690: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x262690u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x262694: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x262694u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x262698: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x262698u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26269c: 0xc098706  jal         func_261C18
    ctx->pc = 0x26269Cu;
    SET_GPR_U32(ctx, 31, 0x2626A4u);
    ctx->pc = 0x2626A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26269Cu;
    // 0x2626a0: 0x30e7ffff  andi        $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C18u, 0x26269Cu, 0x2626A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2626A4u;
label_2626a4:
    // 0x2626a4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2626A4u;
    {
        const bool branch_taken_0x2626a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2626A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626A4u;
        // 0x2626a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2626a4) {
            ctx->pc = 0x2626DCu;
            goto label_2626dc;
        }
    }
    ctx->pc = 0x2626ACu;
label_2626ac:
    // 0x2626ac: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2626acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2626b0: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x2626b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x2626b4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x2626b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x2626b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2626b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2626bc: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x2626BCu;
    SET_GPR_U32(ctx, 31, 0x2626C4u);
    ctx->pc = 0x2626C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2626BCu;
    // 0x2626c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x2626BCu, 0x2626C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2626C4u;
label_2626c4:
    // 0x2626c4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x2626c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2626c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2626C8u;
    {
        const bool branch_taken_0x2626c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2626CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626C8u;
        // 0x2626cc: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2626c8) {
            ctx->pc = 0x2626D8u;
            goto label_2626d8;
        }
    }
    ctx->pc = 0x2626D0u;
label_2626d0:
    // 0x2626d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2626D0u;
    {
        const bool branch_taken_0x2626d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2626D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626D0u;
        // 0x2626d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2626d0) {
            ctx->pc = 0x2626DCu;
            goto label_2626dc;
        }
    }
    ctx->pc = 0x2626D8u;
label_2626d8:
    // 0x2626d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2626d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2626dc:
    // 0x2626dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2626dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2626e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2626e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2626e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2626e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2626e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2626E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2626ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626E8u;
        // 0x2626ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2626E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2626F0u;
}
