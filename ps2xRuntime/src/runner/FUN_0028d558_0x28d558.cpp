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

// Function: FUN_0028d558
// Address: 0x28d558 - 0x28db18
void FUN_0028d558_0x28d558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028d558_0x28d558");
#endif

    switch (ctx->pc) {
        case 0x28d5a8u: goto label_28d5a8;
        case 0x28d5b8u: goto label_28d5b8;
        case 0x28d5c8u: goto label_28d5c8;
        case 0x28d5d8u: goto label_28d5d8;
        case 0x28d5e8u: goto label_28d5e8;
        case 0x28d5f8u: goto label_28d5f8;
        case 0x28d608u: goto label_28d608;
        case 0x28d620u: goto label_28d620;
        case 0x28d64cu: goto label_28d64c;
        case 0x28d65cu: goto label_28d65c;
        case 0x28d674u: goto label_28d674;
        case 0x28d684u: goto label_28d684;
        case 0x28d6b0u: goto label_28d6b0;
        case 0x28d6c0u: goto label_28d6c0;
        case 0x28d6d8u: goto label_28d6d8;
        case 0x28d6e8u: goto label_28d6e8;
        case 0x28d71cu: goto label_28d71c;
        case 0x28d734u: goto label_28d734;
        case 0x28d754u: goto label_28d754;
        case 0x28d768u: goto label_28d768;
        case 0x28d79cu: goto label_28d79c;
        case 0x28d7b4u: goto label_28d7b4;
        case 0x28d7d0u: goto label_28d7d0;
        case 0x28d7e4u: goto label_28d7e4;
        case 0x28d81cu: goto label_28d81c;
        case 0x28d838u: goto label_28d838;
        case 0x28d860u: goto label_28d860;
        case 0x28d878u: goto label_28d878;
        case 0x28d8a4u: goto label_28d8a4;
        case 0x28d8b4u: goto label_28d8b4;
        case 0x28d8ccu: goto label_28d8cc;
        case 0x28d8dcu: goto label_28d8dc;
        case 0x28d90cu: goto label_28d90c;
        case 0x28d920u: goto label_28d920;
        case 0x28d938u: goto label_28d938;
        case 0x28d948u: goto label_28d948;
        case 0x28d958u: goto label_28d958;
        case 0x28d968u: goto label_28d968;
        case 0x28d978u: goto label_28d978;
        case 0x28d990u: goto label_28d990;
        case 0x28d9b0u: goto label_28d9b0;
        case 0x28d9c0u: goto label_28d9c0;
        case 0x28d9d4u: goto label_28d9d4;
        case 0x28d9e0u: goto label_28d9e0;
        case 0x28da00u: goto label_28da00;
        case 0x28da18u: goto label_28da18;
        case 0x28da28u: goto label_28da28;
        case 0x28da38u: goto label_28da38;
        case 0x28da40u: goto label_28da40;
        case 0x28da50u: goto label_28da50;
        case 0x28da60u: goto label_28da60;
        case 0x28da70u: goto label_28da70;
        case 0x28da80u: goto label_28da80;
        case 0x28da90u: goto label_28da90;
        case 0x28daa8u: goto label_28daa8;
        case 0x28dac0u: goto label_28dac0;
        case 0x28dad0u: goto label_28dad0;
        case 0x28dae0u: goto label_28dae0;
        case 0x28daf0u: goto label_28daf0;
        default: break;
    }

    ctx->pc = 0x28d558u;

    // 0x28d558: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x28d558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x28d55c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28d55cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28d560: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x28d560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x28d564: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28d564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28d568: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28d568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28d56c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x28d56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x28d570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28d570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28d574: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x28d574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d578: 0x2c830025  sltiu       $v1, $a0, 0x25
    ctx->pc = 0x28d578u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
    // 0x28d57c: 0x1060015e  beqz        $v1, . + 4 + (0x15E << 2)
    ctx->pc = 0x28D57Cu;
    {
        const bool branch_taken_0x28d57c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D57Cu;
        // 0x28d580: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d57c) {
            ctx->pc = 0x28DAF8u;
            goto label_28daf8;
        }
    }
    ctx->pc = 0x28D584u;
    // 0x28d584: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x28d584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x28d588: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x28d588u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x28d58c: 0x24426450  addiu       $v0, $v0, 0x6450
    ctx->pc = 0x28d58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25680));
    // 0x28d590: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x28d590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28d594: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x28d594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28d598: 0x800008  jr          $a0
    ctx->pc = 0x28D598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x28D5A0u: goto label_28d5a0;
            case 0x28D5B0u: goto label_28d5b0;
            case 0x28D5C0u: goto label_28d5c0;
            case 0x28D5D0u: goto label_28d5d0;
            case 0x28D5E0u: goto label_28d5e0;
            case 0x28D5F0u: goto label_28d5f0;
            case 0x28D600u: goto label_28d600;
            case 0x28D610u: goto label_28d610;
            case 0x28D628u: goto label_28d628;
            case 0x28D68Cu: goto label_28d68c;
            case 0x28D6F0u: goto label_28d6f0;
            case 0x28D770u: goto label_28d770;
            case 0x28D7ECu: goto label_28d7ec;
            case 0x28D880u: goto label_28d880;
            case 0x28D8E4u: goto label_28d8e4;
            case 0x28D950u: goto label_28d950;
            case 0x28D960u: goto label_28d960;
            case 0x28D970u: goto label_28d970;
            case 0x28D980u: goto label_28d980;
            case 0x28D998u: goto label_28d998;
            case 0x28D9B8u: goto label_28d9b8;
            case 0x28D9C8u: goto label_28d9c8;
            case 0x28D9E8u: goto label_28d9e8;
            case 0x28DA10u: goto label_28da10;
            case 0x28DA20u: goto label_28da20;
            case 0x28DA30u: goto label_28da30;
            case 0x28DA38u: goto label_28da38;
            case 0x28DA48u: goto label_28da48;
            case 0x28DA58u: goto label_28da58;
            case 0x28DA68u: goto label_28da68;
            case 0x28DA78u: goto label_28da78;
            case 0x28DA88u: goto label_28da88;
            case 0x28DA98u: goto label_28da98;
            case 0x28DAB0u: goto label_28dab0;
            case 0x28DAC8u: goto label_28dac8;
            case 0x28DAD8u: goto label_28dad8;
            case 0x28DAE8u: goto label_28dae8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28D598u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x28D5A0u;
label_28d5a0:
    // 0x28d5a0: 0xc0a2daa  jal         func_28B6A8
    ctx->pc = 0x28D5A0u;
    SET_GPR_U32(ctx, 31, 0x28D5A8u);
    ctx->pc = 0x28B6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B6A8u, 0x28D5A0u, 0x28D5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D5A8u;
label_28d5a8:
    // 0x28d5a8: 0x10000156  b           . + 4 + (0x156 << 2)
    ctx->pc = 0x28D5A8u;
    {
        const bool branch_taken_0x28d5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D5A8u;
        // 0x28d5ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d5a8) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28D5B0u;
label_28d5b0:
    // 0x28d5b0: 0xc0a2dbc  jal         func_28B6F0
    ctx->pc = 0x28D5B0u;
    SET_GPR_U32(ctx, 31, 0x28D5B8u);
    ctx->pc = 0x28B6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B6F0u, 0x28D5B0u, 0x28D5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D5B8u;
label_28d5b8:
    // 0x28d5b8: 0x10000152  b           . + 4 + (0x152 << 2)
    ctx->pc = 0x28D5B8u;
    {
        const bool branch_taken_0x28d5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D5B8u;
        // 0x28d5bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d5b8) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28D5C0u;
label_28d5c0:
    // 0x28d5c0: 0xc0a2dd8  jal         func_28B760
    ctx->pc = 0x28D5C0u;
    SET_GPR_U32(ctx, 31, 0x28D5C8u);
    ctx->pc = 0x28B760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B760u, 0x28D5C0u, 0x28D5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D5C8u;
label_28d5c8:
    // 0x28d5c8: 0x1000014d  b           . + 4 + (0x14D << 2)
    ctx->pc = 0x28D5C8u;
    {
        const bool branch_taken_0x28d5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D5C8u;
        // 0x28d5cc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d5c8) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D5D0u;
label_28d5d0:
    // 0x28d5d0: 0xc0a2de0  jal         func_28B780
    ctx->pc = 0x28D5D0u;
    SET_GPR_U32(ctx, 31, 0x28D5D8u);
    ctx->pc = 0x28D5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D5D0u;
    // 0x28d5d4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B780u, 0x28D5D0u, 0x28D5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D5D8u;
label_28d5d8:
    // 0x28d5d8: 0x1000014a  b           . + 4 + (0x14A << 2)
    ctx->pc = 0x28D5D8u;
    {
        const bool branch_taken_0x28d5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D5D8u;
        // 0x28d5dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d5d8) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28D5E0u;
label_28d5e0:
    // 0x28d5e0: 0xc0a2de6  jal         func_28B798
    ctx->pc = 0x28D5E0u;
    SET_GPR_U32(ctx, 31, 0x28D5E8u);
    ctx->pc = 0x28B798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B798u, 0x28D5E0u, 0x28D5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D5E8u;
label_28d5e8:
    // 0x28d5e8: 0x10000145  b           . + 4 + (0x145 << 2)
    ctx->pc = 0x28D5E8u;
    {
        const bool branch_taken_0x28d5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D5E8u;
        // 0x28d5ec: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d5e8) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D5F0u;
label_28d5f0:
    // 0x28d5f0: 0xc0a2df0  jal         func_28B7C0
    ctx->pc = 0x28D5F0u;
    SET_GPR_U32(ctx, 31, 0x28D5F8u);
    ctx->pc = 0x28B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B7C0u, 0x28D5F0u, 0x28D5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D5F8u;
label_28d5f8:
    // 0x28d5f8: 0x10000141  b           . + 4 + (0x141 << 2)
    ctx->pc = 0x28D5F8u;
    {
        const bool branch_taken_0x28d5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D5F8u;
        // 0x28d5fc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d5f8) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D600u;
label_28d600:
    // 0x28d600: 0xc0a2df2  jal         func_28B7C8
    ctx->pc = 0x28D600u;
    SET_GPR_U32(ctx, 31, 0x28D608u);
    ctx->pc = 0x28B7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B7C8u, 0x28D600u, 0x28D608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D608u;
label_28d608:
    // 0x28d608: 0x1000013d  b           . + 4 + (0x13D << 2)
    ctx->pc = 0x28D608u;
    {
        const bool branch_taken_0x28d608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D608u;
        // 0x28d60c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d608) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D610u;
label_28d610:
    // 0x28d610: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x28d610u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x28d614: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x28d614u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28d618: 0xc0a2e1c  jal         func_28B870
    ctx->pc = 0x28D618u;
    SET_GPR_U32(ctx, 31, 0x28D620u);
    ctx->pc = 0x28D61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D618u;
    // 0x28d61c: 0x96050004  lhu         $a1, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B870u, 0x28D618u, 0x28D620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D620u;
label_28d620:
    // 0x28d620: 0x10000138  b           . + 4 + (0x138 << 2)
    ctx->pc = 0x28D620u;
    {
        const bool branch_taken_0x28d620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D620u;
        // 0x28d624: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d620) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28D628u;
label_28d628:
    // 0x28d628: 0x8f83f818  lw          $v1, -0x7E8($gp)
    ctx->pc = 0x28d628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965272)));
    // 0x28d62c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28D62Cu;
    {
        const bool branch_taken_0x28d62c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D62Cu;
        // 0x28d630: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d62c) {
            ctx->pc = 0x28D644u;
            goto label_28d644;
        }
    }
    ctx->pc = 0x28D634u;
    // 0x28d634: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28D634u;
    {
        const bool branch_taken_0x28d634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D634u;
        // 0x28d638: 0x9783f816  lhu         $v1, -0x7EA($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965270)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d634) {
            ctx->pc = 0x28D654u;
            goto label_28d654;
        }
    }
    ctx->pc = 0x28D63Cu;
    // 0x28d63c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x28D63Cu;
    {
        const bool branch_taken_0x28d63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D63Cu;
        // 0x28d640: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d63c) {
            ctx->pc = 0x28D664u;
            goto label_28d664;
        }
    }
    ctx->pc = 0x28D644u;
label_28d644:
    // 0x28d644: 0xc0a2e62  jal         func_28B988
    ctx->pc = 0x28D644u;
    SET_GPR_U32(ctx, 31, 0x28D64Cu);
    ctx->pc = 0x28B988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B988u, 0x28D644u, 0x28D64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D64Cu;
label_28d64c:
    // 0x28d64c: 0x1000012c  b           . + 4 + (0x12C << 2)
    ctx->pc = 0x28D64Cu;
    {
        const bool branch_taken_0x28d64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D64Cu;
        // 0x28d650: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d64c) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D654u;
label_28d654:
    // 0x28d654: 0xc0a3128  jal         func_28C4A0
    ctx->pc = 0x28D654u;
    SET_GPR_U32(ctx, 31, 0x28D65Cu);
    ctx->pc = 0x28C4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C4A0u, 0x28D654u, 0x28D65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D65Cu;
label_28d65c:
    // 0x28d65c: 0x10000128  b           . + 4 + (0x128 << 2)
    ctx->pc = 0x28D65Cu;
    {
        const bool branch_taken_0x28d65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D65Cu;
        // 0x28d660: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d65c) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D664u;
label_28d664:
    // 0x28d664: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28D664u;
    {
        const bool branch_taken_0x28d664 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28d664) {
            ctx->pc = 0x28D67Cu;
            goto label_28d67c;
        }
    }
    ctx->pc = 0x28D66Cu;
    // 0x28d66c: 0xc0a2fd0  jal         func_28BF40
    ctx->pc = 0x28D66Cu;
    SET_GPR_U32(ctx, 31, 0x28D674u);
    ctx->pc = 0x28BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28BF40u, 0x28D66Cu, 0x28D674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D674u;
label_28d674:
    // 0x28d674: 0x10000122  b           . + 4 + (0x122 << 2)
    ctx->pc = 0x28D674u;
    {
        const bool branch_taken_0x28d674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D674u;
        // 0x28d678: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d674) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D67Cu;
label_28d67c:
    // 0x28d67c: 0xc0a3082  jal         func_28C208
    ctx->pc = 0x28D67Cu;
    SET_GPR_U32(ctx, 31, 0x28D684u);
    ctx->pc = 0x28C208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C208u, 0x28D67Cu, 0x28D684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D684u;
label_28d684:
    // 0x28d684: 0x1000011e  b           . + 4 + (0x11E << 2)
    ctx->pc = 0x28D684u;
    {
        const bool branch_taken_0x28d684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D684u;
        // 0x28d688: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d684) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D68Cu;
label_28d68c:
    // 0x28d68c: 0x8f83f818  lw          $v1, -0x7E8($gp)
    ctx->pc = 0x28d68cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965272)));
    // 0x28d690: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28D690u;
    {
        const bool branch_taken_0x28d690 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D690u;
        // 0x28d694: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d690) {
            ctx->pc = 0x28D6A8u;
            goto label_28d6a8;
        }
    }
    ctx->pc = 0x28D698u;
    // 0x28d698: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28D698u;
    {
        const bool branch_taken_0x28d698 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D698u;
        // 0x28d69c: 0x9783f816  lhu         $v1, -0x7EA($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965270)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d698) {
            ctx->pc = 0x28D6B8u;
            goto label_28d6b8;
        }
    }
    ctx->pc = 0x28D6A0u;
    // 0x28d6a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x28D6A0u;
    {
        const bool branch_taken_0x28d6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D6A0u;
        // 0x28d6a4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d6a0) {
            ctx->pc = 0x28D6C8u;
            goto label_28d6c8;
        }
    }
    ctx->pc = 0x28D6A8u;
label_28d6a8:
    // 0x28d6a8: 0xc0a2e78  jal         func_28B9E0
    ctx->pc = 0x28D6A8u;
    SET_GPR_U32(ctx, 31, 0x28D6B0u);
    ctx->pc = 0x28B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B9E0u, 0x28D6A8u, 0x28D6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D6B0u;
label_28d6b0:
    // 0x28d6b0: 0x10000113  b           . + 4 + (0x113 << 2)
    ctx->pc = 0x28D6B0u;
    {
        const bool branch_taken_0x28d6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D6B0u;
        // 0x28d6b4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d6b0) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D6B8u;
label_28d6b8:
    // 0x28d6b8: 0xc0a3132  jal         func_28C4C8
    ctx->pc = 0x28D6B8u;
    SET_GPR_U32(ctx, 31, 0x28D6C0u);
    ctx->pc = 0x28C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C4C8u, 0x28D6B8u, 0x28D6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D6C0u;
label_28d6c0:
    // 0x28d6c0: 0x1000010f  b           . + 4 + (0x10F << 2)
    ctx->pc = 0x28D6C0u;
    {
        const bool branch_taken_0x28d6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D6C0u;
        // 0x28d6c4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d6c0) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D6C8u;
label_28d6c8:
    // 0x28d6c8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28D6C8u;
    {
        const bool branch_taken_0x28d6c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28d6c8) {
            ctx->pc = 0x28D6E0u;
            goto label_28d6e0;
        }
    }
    ctx->pc = 0x28D6D0u;
    // 0x28d6d0: 0xc0a2fda  jal         func_28BF68
    ctx->pc = 0x28D6D0u;
    SET_GPR_U32(ctx, 31, 0x28D6D8u);
    ctx->pc = 0x28BF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28BF68u, 0x28D6D0u, 0x28D6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D6D8u;
label_28d6d8:
    // 0x28d6d8: 0x10000109  b           . + 4 + (0x109 << 2)
    ctx->pc = 0x28D6D8u;
    {
        const bool branch_taken_0x28d6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D6D8u;
        // 0x28d6dc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d6d8) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D6E0u;
label_28d6e0:
    // 0x28d6e0: 0xc0a308c  jal         func_28C230
    ctx->pc = 0x28D6E0u;
    SET_GPR_U32(ctx, 31, 0x28D6E8u);
    ctx->pc = 0x28C230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C230u, 0x28D6E0u, 0x28D6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D6E8u;
label_28d6e8:
    // 0x28d6e8: 0x10000105  b           . + 4 + (0x105 << 2)
    ctx->pc = 0x28D6E8u;
    {
        const bool branch_taken_0x28d6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D6E8u;
        // 0x28d6ec: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d6e8) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D6F0u;
label_28d6f0:
    // 0x28d6f0: 0x8f83f818  lw          $v1, -0x7E8($gp)
    ctx->pc = 0x28d6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965272)));
    // 0x28d6f4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28D6F4u;
    {
        const bool branch_taken_0x28d6f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D6F4u;
        // 0x28d6f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d6f4) {
            ctx->pc = 0x28D70Cu;
            goto label_28d70c;
        }
    }
    ctx->pc = 0x28D6FCu;
    // 0x28d6fc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28D6FCu;
    {
        const bool branch_taken_0x28d6fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D6FCu;
        // 0x28d700: 0x9783f816  lhu         $v1, -0x7EA($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965270)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d6fc) {
            ctx->pc = 0x28D724u;
            goto label_28d724;
        }
    }
    ctx->pc = 0x28D704u;
    // 0x28d704: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x28D704u;
    {
        const bool branch_taken_0x28d704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D704u;
        // 0x28d708: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d704) {
            ctx->pc = 0x28D73Cu;
            goto label_28d73c;
        }
    }
    ctx->pc = 0x28D70Cu;
label_28d70c:
    // 0x28d70c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x28d70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x28d710: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x28d710u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28d714: 0xc0a2e7a  jal         func_28B9E8
    ctx->pc = 0x28D714u;
    SET_GPR_U32(ctx, 31, 0x28D71Cu);
    ctx->pc = 0x28D718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D714u;
    // 0x28d718: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B9E8u, 0x28D714u, 0x28D71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D71Cu;
label_28d71c:
    // 0x28d71c: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x28D71Cu;
    {
        const bool branch_taken_0x28d71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D71Cu;
        // 0x28d720: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d71c) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28D724u;
label_28d724:
    // 0x28d724: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x28d724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x28d728: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x28d728u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28d72c: 0xc0a3134  jal         func_28C4D0
    ctx->pc = 0x28D72Cu;
    SET_GPR_U32(ctx, 31, 0x28D734u);
    ctx->pc = 0x28D730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D72Cu;
    // 0x28d730: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C4D0u, 0x28D72Cu, 0x28D734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D734u;
label_28d734:
    // 0x28d734: 0x100000f3  b           . + 4 + (0xF3 << 2)
    ctx->pc = 0x28D734u;
    {
        const bool branch_taken_0x28d734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D734u;
        // 0x28d738: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d734) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28D73Cu;
label_28d73c:
    // 0x28d73c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28D73Cu;
    {
        const bool branch_taken_0x28d73c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28D740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D73Cu;
        // 0x28d740: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d73c) {
            ctx->pc = 0x28D75Cu;
            goto label_28d75c;
        }
    }
    ctx->pc = 0x28D744u;
    // 0x28d744: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x28d744u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28d748: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x28d748u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28d74c: 0xc0a2fdc  jal         func_28BF70
    ctx->pc = 0x28D74Cu;
    SET_GPR_U32(ctx, 31, 0x28D754u);
    ctx->pc = 0x28D750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D74Cu;
    // 0x28d750: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28BF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28BF70u, 0x28D74Cu, 0x28D754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D754u;
label_28d754:
    // 0x28d754: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x28D754u;
    {
        const bool branch_taken_0x28d754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D754u;
        // 0x28d758: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d754) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28D75Cu;
label_28d75c:
    // 0x28d75c: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x28d75cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28d760: 0xc0a308e  jal         func_28C238
    ctx->pc = 0x28D760u;
    SET_GPR_U32(ctx, 31, 0x28D768u);
    ctx->pc = 0x28D764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D760u;
    // 0x28d764: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C238u, 0x28D760u, 0x28D768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D768u;
label_28d768:
    // 0x28d768: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x28D768u;
    {
        const bool branch_taken_0x28d768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D768u;
        // 0x28d76c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d768) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28D770u;
label_28d770:
    // 0x28d770: 0x8f83f818  lw          $v1, -0x7E8($gp)
    ctx->pc = 0x28d770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965272)));
    // 0x28d774: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28D774u;
    {
        const bool branch_taken_0x28d774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D774u;
        // 0x28d778: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d774) {
            ctx->pc = 0x28D78Cu;
            goto label_28d78c;
        }
    }
    ctx->pc = 0x28D77Cu;
    // 0x28d77c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28D77Cu;
    {
        const bool branch_taken_0x28d77c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28D780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D77Cu;
        // 0x28d780: 0x9783f816  lhu         $v1, -0x7EA($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965270)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d77c) {
            ctx->pc = 0x28D7A4u;
            goto label_28d7a4;
        }
    }
    ctx->pc = 0x28D784u;
    // 0x28d784: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x28D784u;
    {
        const bool branch_taken_0x28d784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D784u;
        // 0x28d788: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d784) {
            ctx->pc = 0x28D7BCu;
            goto label_28d7bc;
        }
    }
    ctx->pc = 0x28D78Cu;
label_28d78c:
    // 0x28d78c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x28d78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x28d790: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x28d790u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28d794: 0xc0a2f0e  jal         func_28BC38
    ctx->pc = 0x28D794u;
    SET_GPR_U32(ctx, 31, 0x28D79Cu);
    ctx->pc = 0x28D798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D794u;
    // 0x28d798: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28BC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28BC38u, 0x28D794u, 0x28D79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D79Cu;
label_28d79c:
    // 0x28d79c: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x28D79Cu;
    {
        const bool branch_taken_0x28d79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D79Cu;
        // 0x28d7a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d79c) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28D7A4u;
label_28d7a4:
    // 0x28d7a4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x28d7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x28d7a8: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x28d7a8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28d7ac: 0xc0a3148  jal         func_28C520
    ctx->pc = 0x28D7ACu;
    SET_GPR_U32(ctx, 31, 0x28D7B4u);
    ctx->pc = 0x28D7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D7ACu;
    // 0x28d7b0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C520u, 0x28D7ACu, 0x28D7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D7B4u;
label_28d7b4:
    // 0x28d7b4: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x28D7B4u;
    {
        const bool branch_taken_0x28d7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D7B4u;
        // 0x28d7b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d7b4) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28D7BCu;
label_28d7bc:
    // 0x28d7bc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28D7BCu;
    {
        const bool branch_taken_0x28d7bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28D7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D7BCu;
        // 0x28d7c0: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d7bc) {
            ctx->pc = 0x28D7D8u;
            goto label_28d7d8;
        }
    }
    ctx->pc = 0x28D7C4u;
    // 0x28d7c4: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x28d7c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28d7c8: 0xc0a2ffa  jal         func_28BFE8
    ctx->pc = 0x28D7C8u;
    SET_GPR_U32(ctx, 31, 0x28D7D0u);
    ctx->pc = 0x28D7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D7C8u;
    // 0x28d7cc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28BFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28BFE8u, 0x28D7C8u, 0x28D7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D7D0u;
label_28d7d0:
    // 0x28d7d0: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x28D7D0u;
    {
        const bool branch_taken_0x28d7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D7D0u;
        // 0x28d7d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d7d0) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28D7D8u;
label_28d7d8:
    // 0x28d7d8: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x28d7d8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28d7dc: 0xc0a30a2  jal         func_28C288
    ctx->pc = 0x28D7DCu;
    SET_GPR_U32(ctx, 31, 0x28D7E4u);
    ctx->pc = 0x28D7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D7DCu;
    // 0x28d7e0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C288u, 0x28D7DCu, 0x28D7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D7E4u;
label_28d7e4:
    // 0x28d7e4: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x28D7E4u;
    {
        const bool branch_taken_0x28d7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D7E4u;
        // 0x28d7e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d7e4) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28D7ECu;
label_28d7ec:
    // 0x28d7ec: 0x8f83f818  lw          $v1, -0x7E8($gp)
    ctx->pc = 0x28d7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965272)));
    // 0x28d7f0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28D7F0u;
    {
        const bool branch_taken_0x28d7f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D7F0u;
        // 0x28d7f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d7f0) {
            ctx->pc = 0x28D808u;
            goto label_28d808;
        }
    }
    ctx->pc = 0x28D7F8u;
    // 0x28d7f8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x28D7F8u;
    {
        const bool branch_taken_0x28d7f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28D7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D7F8u;
        // 0x28d7fc: 0x9783f816  lhu         $v1, -0x7EA($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965270)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d7f8) {
            ctx->pc = 0x28D824u;
            goto label_28d824;
        }
    }
    ctx->pc = 0x28D800u;
    // 0x28d800: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x28D800u;
    {
        const bool branch_taken_0x28d800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D800u;
        // 0x28d804: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d800) {
            ctx->pc = 0x28D840u;
            goto label_28d840;
        }
    }
    ctx->pc = 0x28D808u;
label_28d808:
    // 0x28d808: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x28d808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x28d80c: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x28d80cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x28d810: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x28d810u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x28d814: 0xc0a2f1a  jal         func_28BC68
    ctx->pc = 0x28D814u;
    SET_GPR_U32(ctx, 31, 0x28D81Cu);
    ctx->pc = 0x28D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D814u;
    // 0x28d818: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28BC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28BC68u, 0x28D814u, 0x28D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D81Cu;
label_28d81c:
    // 0x28d81c: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x28D81Cu;
    {
        const bool branch_taken_0x28d81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D81Cu;
        // 0x28d820: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d81c) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D824u;
label_28d824:
    // 0x28d824: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x28d824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x28d828: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x28d828u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x28d82c: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x28d82cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x28d830: 0xc0a3154  jal         func_28C550
    ctx->pc = 0x28D830u;
    SET_GPR_U32(ctx, 31, 0x28D838u);
    ctx->pc = 0x28D834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D830u;
    // 0x28d834: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C550u, 0x28D830u, 0x28D838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D838u;
label_28d838:
    // 0x28d838: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x28D838u;
    {
        const bool branch_taken_0x28d838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D838u;
        // 0x28d83c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d838) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D840u;
label_28d840:
    // 0x28d840: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28D840u;
    {
        const bool branch_taken_0x28d840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D840u;
        // 0x28d844: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d840) {
            ctx->pc = 0x28D868u;
            goto label_28d868;
        }
    }
    ctx->pc = 0x28D848u;
    // 0x28d848: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x28d848u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x28d84c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x28d84cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28d850: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x28d850u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x28d854: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x28d854u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28d858: 0xc0a3008  jal         func_28C020
    ctx->pc = 0x28D858u;
    SET_GPR_U32(ctx, 31, 0x28D860u);
    ctx->pc = 0x28D85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D858u;
    // 0x28d85c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C020u, 0x28D858u, 0x28D860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D860u;
label_28d860:
    // 0x28d860: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x28D860u;
    {
        const bool branch_taken_0x28d860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D860u;
        // 0x28d864: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d860) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D868u;
label_28d868:
    // 0x28d868: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x28d868u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x28d86c: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x28d86cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x28d870: 0xc0a30b0  jal         func_28C2C0
    ctx->pc = 0x28D870u;
    SET_GPR_U32(ctx, 31, 0x28D878u);
    ctx->pc = 0x28D874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D870u;
    // 0x28d874: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C2C0u, 0x28D870u, 0x28D878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D878u;
label_28d878:
    // 0x28d878: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x28D878u;
    {
        const bool branch_taken_0x28d878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D878u;
        // 0x28d87c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d878) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D880u;
label_28d880:
    // 0x28d880: 0x8f83f818  lw          $v1, -0x7E8($gp)
    ctx->pc = 0x28d880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965272)));
    // 0x28d884: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28D884u;
    {
        const bool branch_taken_0x28d884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D884u;
        // 0x28d888: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d884) {
            ctx->pc = 0x28D89Cu;
            goto label_28d89c;
        }
    }
    ctx->pc = 0x28D88Cu;
    // 0x28d88c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28D88Cu;
    {
        const bool branch_taken_0x28d88c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D88Cu;
        // 0x28d890: 0x9783f816  lhu         $v1, -0x7EA($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965270)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d88c) {
            ctx->pc = 0x28D8ACu;
            goto label_28d8ac;
        }
    }
    ctx->pc = 0x28D894u;
    // 0x28d894: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x28D894u;
    {
        const bool branch_taken_0x28d894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D894u;
        // 0x28d898: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d894) {
            ctx->pc = 0x28D8BCu;
            goto label_28d8bc;
        }
    }
    ctx->pc = 0x28D89Cu;
label_28d89c:
    // 0x28d89c: 0xc0a2fb4  jal         func_28BED0
    ctx->pc = 0x28D89Cu;
    SET_GPR_U32(ctx, 31, 0x28D8A4u);
    ctx->pc = 0x28BED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28BED0u, 0x28D89Cu, 0x28D8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D8A4u;
label_28d8a4:
    // 0x28d8a4: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x28D8A4u;
    {
        const bool branch_taken_0x28d8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D8A4u;
        // 0x28d8a8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d8a4) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D8ACu;
label_28d8ac:
    // 0x28d8ac: 0xc0a31dc  jal         func_28C770
    ctx->pc = 0x28D8ACu;
    SET_GPR_U32(ctx, 31, 0x28D8B4u);
    ctx->pc = 0x28C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C770u, 0x28D8ACu, 0x28D8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D8B4u;
label_28d8b4:
    // 0x28d8b4: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x28D8B4u;
    {
        const bool branch_taken_0x28d8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D8B4u;
        // 0x28d8b8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d8b4) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D8BCu;
label_28d8bc:
    // 0x28d8bc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28D8BCu;
    {
        const bool branch_taken_0x28d8bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28d8bc) {
            ctx->pc = 0x28D8D4u;
            goto label_28d8d4;
        }
    }
    ctx->pc = 0x28D8C4u;
    // 0x28d8c4: 0xc0a3058  jal         func_28C160
    ctx->pc = 0x28D8C4u;
    SET_GPR_U32(ctx, 31, 0x28D8CCu);
    ctx->pc = 0x28C160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C160u, 0x28D8C4u, 0x28D8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D8CCu;
label_28d8cc:
    // 0x28d8cc: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x28D8CCu;
    {
        const bool branch_taken_0x28d8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D8CCu;
        // 0x28d8d0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d8cc) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D8D4u;
label_28d8d4:
    // 0x28d8d4: 0xc0a3100  jal         func_28C400
    ctx->pc = 0x28D8D4u;
    SET_GPR_U32(ctx, 31, 0x28D8DCu);
    ctx->pc = 0x28C400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C400u, 0x28D8D4u, 0x28D8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D8DCu;
label_28d8dc:
    // 0x28d8dc: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x28D8DCu;
    {
        const bool branch_taken_0x28d8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D8DCu;
        // 0x28d8e0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d8dc) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D8E4u;
label_28d8e4:
    // 0x28d8e4: 0x8f83f818  lw          $v1, -0x7E8($gp)
    ctx->pc = 0x28d8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965272)));
    // 0x28d8e8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28D8E8u;
    {
        const bool branch_taken_0x28d8e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D8E8u;
        // 0x28d8ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d8e8) {
            ctx->pc = 0x28D900u;
            goto label_28d900;
        }
    }
    ctx->pc = 0x28D8F0u;
    // 0x28d8f0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28D8F0u;
    {
        const bool branch_taken_0x28d8f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28D8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D8F0u;
        // 0x28d8f4: 0x9783f816  lhu         $v1, -0x7EA($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965270)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d8f0) {
            ctx->pc = 0x28D914u;
            goto label_28d914;
        }
    }
    ctx->pc = 0x28D8F8u;
    // 0x28d8f8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x28D8F8u;
    {
        const bool branch_taken_0x28d8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D8F8u;
        // 0x28d8fc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d8f8) {
            ctx->pc = 0x28D928u;
            goto label_28d928;
        }
    }
    ctx->pc = 0x28D900u;
label_28d900:
    // 0x28d900: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x28d900u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x28d904: 0xc0a2fb6  jal         func_28BED8
    ctx->pc = 0x28D904u;
    SET_GPR_U32(ctx, 31, 0x28D90Cu);
    ctx->pc = 0x28D908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D904u;
    // 0x28d908: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28BED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28BED8u, 0x28D904u, 0x28D90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D90Cu;
label_28d90c:
    // 0x28d90c: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x28D90Cu;
    {
        const bool branch_taken_0x28d90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D90Cu;
        // 0x28d910: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d90c) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D914u;
label_28d914:
    // 0x28d914: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x28d914u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x28d918: 0xc0a31de  jal         func_28C778
    ctx->pc = 0x28D918u;
    SET_GPR_U32(ctx, 31, 0x28D920u);
    ctx->pc = 0x28D91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D918u;
    // 0x28d91c: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C778u, 0x28D918u, 0x28D920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D920u;
label_28d920:
    // 0x28d920: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x28D920u;
    {
        const bool branch_taken_0x28d920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D920u;
        // 0x28d924: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d920) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D928u;
label_28d928:
    // 0x28d928: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28D928u;
    {
        const bool branch_taken_0x28d928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D928u;
        // 0x28d92c: 0x92050004  lbu         $a1, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d928) {
            ctx->pc = 0x28D940u;
            goto label_28d940;
        }
    }
    ctx->pc = 0x28D930u;
    // 0x28d930: 0xc0a305a  jal         func_28C168
    ctx->pc = 0x28D930u;
    SET_GPR_U32(ctx, 31, 0x28D938u);
    ctx->pc = 0x28D934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D930u;
    // 0x28d934: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C168u, 0x28D930u, 0x28D938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D938u;
label_28d938:
    // 0x28d938: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x28D938u;
    {
        const bool branch_taken_0x28d938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D938u;
        // 0x28d93c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d938) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D940u;
label_28d940:
    // 0x28d940: 0xc0a3102  jal         func_28C408
    ctx->pc = 0x28D940u;
    SET_GPR_U32(ctx, 31, 0x28D948u);
    ctx->pc = 0x28D944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D940u;
    // 0x28d944: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C408u, 0x28D940u, 0x28D948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D948u;
label_28d948:
    // 0x28d948: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x28D948u;
    {
        const bool branch_taken_0x28d948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D948u;
        // 0x28d94c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d948) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D950u;
label_28d950:
    // 0x28d950: 0xc0a31f8  jal         func_28C7E0
    ctx->pc = 0x28D950u;
    SET_GPR_U32(ctx, 31, 0x28D958u);
    ctx->pc = 0x28D954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D950u;
    // 0x28d954: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C7E0u, 0x28D950u, 0x28D958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D958u;
label_28d958:
    // 0x28d958: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x28D958u;
    {
        const bool branch_taken_0x28d958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D958u;
        // 0x28d95c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d958) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28D960u;
label_28d960:
    // 0x28d960: 0xc0a3214  jal         func_28C850
    ctx->pc = 0x28D960u;
    SET_GPR_U32(ctx, 31, 0x28D968u);
    ctx->pc = 0x28C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C850u, 0x28D960u, 0x28D968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D968u;
label_28d968:
    // 0x28d968: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x28D968u;
    {
        const bool branch_taken_0x28d968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D968u;
        // 0x28d96c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d968) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D970u;
label_28d970:
    // 0x28d970: 0xc0a321e  jal         func_28C878
    ctx->pc = 0x28D970u;
    SET_GPR_U32(ctx, 31, 0x28D978u);
    ctx->pc = 0x28D974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D970u;
    // 0x28d974: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C878u, 0x28D970u, 0x28D978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D978u;
label_28d978:
    // 0x28d978: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x28D978u;
    {
        const bool branch_taken_0x28d978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D978u;
        // 0x28d97c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d978) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D980u;
label_28d980:
    // 0x28d980: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x28d980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x28d984: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x28d984u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28d988: 0xc0a322c  jal         func_28C8B0
    ctx->pc = 0x28D988u;
    SET_GPR_U32(ctx, 31, 0x28D990u);
    ctx->pc = 0x28D98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D988u;
    // 0x28d98c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C8B0u, 0x28D988u, 0x28D990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D990u;
label_28d990:
    // 0x28d990: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x28D990u;
    {
        const bool branch_taken_0x28d990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D990u;
        // 0x28d994: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d990) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28D998u;
label_28d998:
    // 0x28d998: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x28d998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x28d99c: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x28d99cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28d9a0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x28d9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28d9a4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x28d9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x28d9a8: 0xc0a3242  jal         func_28C908
    ctx->pc = 0x28D9A8u;
    SET_GPR_U32(ctx, 31, 0x28D9B0u);
    ctx->pc = 0x28D9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D9A8u;
    // 0x28d9ac: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C908u, 0x28D9A8u, 0x28D9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D9B0u;
label_28d9b0:
    // 0x28d9b0: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x28D9B0u;
    {
        const bool branch_taken_0x28d9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D9B0u;
        // 0x28d9b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d9b0) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28D9B8u;
label_28d9b8:
    // 0x28d9b8: 0xc0a3272  jal         func_28C9C8
    ctx->pc = 0x28D9B8u;
    SET_GPR_U32(ctx, 31, 0x28D9C0u);
    ctx->pc = 0x28D9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D9B8u;
    // 0x28d9bc: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C9C8u, 0x28D9B8u, 0x28D9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D9C0u;
label_28d9c0:
    // 0x28d9c0: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x28D9C0u;
    {
        const bool branch_taken_0x28d9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D9C0u;
        // 0x28d9c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d9c0) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28D9C8u;
label_28d9c8:
    // 0x28d9c8: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x28d9c8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28d9cc: 0xc0a3276  jal         func_28C9D8
    ctx->pc = 0x28D9CCu;
    SET_GPR_U32(ctx, 31, 0x28D9D4u);
    ctx->pc = 0x28D9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D9CCu;
    // 0x28d9d0: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C9D8u, 0x28D9CCu, 0x28D9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D9D4u;
label_28d9d4:
    // 0x28d9d4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x28d9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x28d9d8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x28D9D8u;
    SET_GPR_U32(ctx, 31, 0x28D9E0u);
    ctx->pc = 0x28D9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D9D8u;
    // 0x28d9dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x28D9D8u, 0x28D9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D9E0u;
label_28d9e0:
    // 0x28d9e0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x28D9E0u;
    {
        const bool branch_taken_0x28d9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D9E0u;
        // 0x28d9e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d9e0) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28D9E8u;
label_28d9e8:
    // 0x28d9e8: 0x9783f816  lhu         $v1, -0x7EA($gp)
    ctx->pc = 0x28d9e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965270)));
    // 0x28d9ec: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x28d9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x28d9f0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28D9F0u;
    {
        const bool branch_taken_0x28d9f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D9F0u;
        // 0x28d9f4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d9f0) {
            ctx->pc = 0x28DA08u;
            goto label_28da08;
        }
    }
    ctx->pc = 0x28D9F8u;
    // 0x28d9f8: 0xc0a34de  jal         func_28D378
    ctx->pc = 0x28D9F8u;
    SET_GPR_U32(ctx, 31, 0x28DA00u);
    ctx->pc = 0x28D9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D9F8u;
    // 0x28d9fc: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D378u, 0x28D9F8u, 0x28DA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DA00u;
label_28da00:
    // 0x28da00: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x28DA00u;
    {
        const bool branch_taken_0x28da00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DA00u;
        // 0x28da04: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28da00) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28DA08u;
label_28da08:
    // 0x28da08: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x28DA08u;
    {
        const bool branch_taken_0x28da08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DA08u;
        // 0x28da0c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28da08) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28DA10u;
label_28da10:
    // 0x28da10: 0xc0a32ec  jal         func_28CBB0
    ctx->pc = 0x28DA10u;
    SET_GPR_U32(ctx, 31, 0x28DA18u);
    ctx->pc = 0x28CBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CBB0u, 0x28DA10u, 0x28DA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DA18u;
label_28da18:
    // 0x28da18: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x28DA18u;
    {
        const bool branch_taken_0x28da18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DA18u;
        // 0x28da1c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28da18) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28DA20u;
label_28da20:
    // 0x28da20: 0xc0a32fe  jal         func_28CBF8
    ctx->pc = 0x28DA20u;
    SET_GPR_U32(ctx, 31, 0x28DA28u);
    ctx->pc = 0x28CBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CBF8u, 0x28DA20u, 0x28DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DA28u;
label_28da28:
    // 0x28da28: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x28DA28u;
    {
        const bool branch_taken_0x28da28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DA28u;
        // 0x28da2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28da28) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28DA30u;
label_28da30:
    // 0x28da30: 0xc0a332a  jal         func_28CCA8
    ctx->pc = 0x28DA30u;
    SET_GPR_U32(ctx, 31, 0x28DA38u);
    ctx->pc = 0x28DA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DA30u;
    // 0x28da34: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28CCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CCA8u, 0x28DA30u, 0x28DA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DA38u;
label_28da38:
    // 0x28da38: 0xc0a3306  jal         func_28CC18
    ctx->pc = 0x28DA38u;
    SET_GPR_U32(ctx, 31, 0x28DA40u);
    ctx->pc = 0x28DA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DA38u;
    // 0x28da3c: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28CC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CC18u, 0x28DA38u, 0x28DA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DA40u;
label_28da40:
    // 0x28da40: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x28DA40u;
    {
        const bool branch_taken_0x28da40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DA40u;
        // 0x28da44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28da40) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28DA48u;
label_28da48:
    // 0x28da48: 0xc0a3352  jal         func_28CD48
    ctx->pc = 0x28DA48u;
    SET_GPR_U32(ctx, 31, 0x28DA50u);
    ctx->pc = 0x28DA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DA48u;
    // 0x28da4c: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28CD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CD48u, 0x28DA48u, 0x28DA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DA50u;
label_28da50:
    // 0x28da50: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x28DA50u;
    {
        const bool branch_taken_0x28da50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DA50u;
        // 0x28da54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28da50) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28DA58u;
label_28da58:
    // 0x28da58: 0xc0a3364  jal         func_28CD90
    ctx->pc = 0x28DA58u;
    SET_GPR_U32(ctx, 31, 0x28DA60u);
    ctx->pc = 0x28CD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CD90u, 0x28DA58u, 0x28DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DA60u;
label_28da60:
    // 0x28da60: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x28DA60u;
    {
        const bool branch_taken_0x28da60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DA60u;
        // 0x28da64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28da60) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28DA68u;
label_28da68:
    // 0x28da68: 0xc0a335c  jal         func_28CD70
    ctx->pc = 0x28DA68u;
    SET_GPR_U32(ctx, 31, 0x28DA70u);
    ctx->pc = 0x28CD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CD70u, 0x28DA68u, 0x28DA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DA70u;
label_28da70:
    // 0x28da70: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x28DA70u;
    {
        const bool branch_taken_0x28da70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DA70u;
        // 0x28da74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28da70) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28DA78u;
label_28da78:
    // 0x28da78: 0xc0a337a  jal         func_28CDE8
    ctx->pc = 0x28DA78u;
    SET_GPR_U32(ctx, 31, 0x28DA80u);
    ctx->pc = 0x28DA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DA78u;
    // 0x28da7c: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28CDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CDE8u, 0x28DA78u, 0x28DA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DA80u;
label_28da80:
    // 0x28da80: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x28DA80u;
    {
        const bool branch_taken_0x28da80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DA80u;
        // 0x28da84: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28da80) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28DA88u;
label_28da88:
    // 0x28da88: 0xc0a3420  jal         func_28D080
    ctx->pc = 0x28DA88u;
    SET_GPR_U32(ctx, 31, 0x28DA90u);
    ctx->pc = 0x28D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D080u, 0x28DA88u, 0x28DA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DA90u;
label_28da90:
    // 0x28da90: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x28DA90u;
    {
        const bool branch_taken_0x28da90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DA90u;
        // 0x28da94: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28da90) {
            ctx->pc = 0x28DB00u;
            goto label_28db00;
        }
    }
    ctx->pc = 0x28DA98u;
label_28da98:
    // 0x28da98: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x28da98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x28da9c: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x28da9cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28daa0: 0xc0a3428  jal         func_28D0A0
    ctx->pc = 0x28DAA0u;
    SET_GPR_U32(ctx, 31, 0x28DAA8u);
    ctx->pc = 0x28DAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DAA0u;
    // 0x28daa4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D0A0u, 0x28DAA0u, 0x28DAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DAA8u;
label_28daa8:
    // 0x28daa8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x28DAA8u;
    {
        const bool branch_taken_0x28daa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DAA8u;
        // 0x28daac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28daa8) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28DAB0u;
label_28dab0:
    // 0x28dab0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x28dab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x28dab4: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x28dab4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28dab8: 0xc0a3486  jal         func_28D218
    ctx->pc = 0x28DAB8u;
    SET_GPR_U32(ctx, 31, 0x28DAC0u);
    ctx->pc = 0x28DABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DAB8u;
    // 0x28dabc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D218u, 0x28DAB8u, 0x28DAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DAC0u;
label_28dac0:
    // 0x28dac0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x28DAC0u;
    {
        const bool branch_taken_0x28dac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DAC0u;
        // 0x28dac4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28dac0) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28DAC8u;
label_28dac8:
    // 0x28dac8: 0xc0a350c  jal         func_28D430
    ctx->pc = 0x28DAC8u;
    SET_GPR_U32(ctx, 31, 0x28DAD0u);
    ctx->pc = 0x28DACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DAC8u;
    // 0x28dacc: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D430u, 0x28DAC8u, 0x28DAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DAD0u;
label_28dad0:
    // 0x28dad0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x28DAD0u;
    {
        const bool branch_taken_0x28dad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DAD0u;
        // 0x28dad4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28dad0) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28DAD8u;
label_28dad8:
    // 0x28dad8: 0xc0a32a0  jal         func_28CA80
    ctx->pc = 0x28DAD8u;
    SET_GPR_U32(ctx, 31, 0x28DAE0u);
    ctx->pc = 0x28DADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DAD8u;
    // 0x28dadc: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CA80u, 0x28DAD8u, 0x28DAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DAE0u;
label_28dae0:
    // 0x28dae0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x28DAE0u;
    {
        const bool branch_taken_0x28dae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DAE0u;
        // 0x28dae4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28dae0) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28DAE8u;
label_28dae8:
    // 0x28dae8: 0xc0a351a  jal         func_28D468
    ctx->pc = 0x28DAE8u;
    SET_GPR_U32(ctx, 31, 0x28DAF0u);
    ctx->pc = 0x28D468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D468u, 0x28DAE8u, 0x28DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DAF0u;
label_28daf0:
    // 0x28daf0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x28DAF0u;
    {
        const bool branch_taken_0x28daf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DAF0u;
        // 0x28daf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28daf0) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28DAF8u;
label_28daf8:
    // 0x28daf8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28DAF8u;
    {
        const bool branch_taken_0x28daf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DAF8u;
        // 0x28dafc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28daf8) {
            ctx->pc = 0x28DB04u;
            goto label_28db04;
        }
    }
    ctx->pc = 0x28DB00u;
label_28db00:
    // 0x28db00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28db00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28db04:
    // 0x28db04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28db04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28db08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28db08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28db0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28db0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28db10: 0x3e00008  jr          $ra
    ctx->pc = 0x28DB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28DB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DB10u;
        // 0x28db14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28DB10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28DB18u;
}
