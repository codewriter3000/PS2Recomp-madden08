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

// Function: sub_00482380
// Address: 0x482380 - 0x4826d0
void sub_00482380_0x482380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00482380_0x482380");
#endif

    switch (ctx->pc) {
        case 0x482390u: goto label_482390;
        case 0x482398u: goto label_482398;
        case 0x4823a0u: goto label_4823a0;
        case 0x4823a8u: goto label_4823a8;
        case 0x4823c0u: goto label_4823c0;
        case 0x4823c8u: goto label_4823c8;
        case 0x4823d4u: goto label_4823d4;
        case 0x4823e4u: goto label_4823e4;
        case 0x4823f4u: goto label_4823f4;
        case 0x4823fcu: goto label_4823fc;
        case 0x482414u: goto label_482414;
        case 0x4824d8u: goto label_4824d8;
        case 0x4824e4u: goto label_4824e4;
        case 0x4824f4u: goto label_4824f4;
        case 0x482500u: goto label_482500;
        case 0x482530u: goto label_482530;
        case 0x482538u: goto label_482538;
        case 0x482548u: goto label_482548;
        case 0x482558u: goto label_482558;
        case 0x482568u: goto label_482568;
        case 0x482578u: goto label_482578;
        case 0x482580u: goto label_482580;
        case 0x482598u: goto label_482598;
        case 0x4825a0u: goto label_4825a0;
        case 0x4825a8u: goto label_4825a8;
        case 0x4825b8u: goto label_4825b8;
        case 0x4825c8u: goto label_4825c8;
        case 0x4825e4u: goto label_4825e4;
        case 0x4825ecu: goto label_4825ec;
        case 0x4825f4u: goto label_4825f4;
        case 0x4825fcu: goto label_4825fc;
        case 0x48260cu: goto label_48260c;
        case 0x48261cu: goto label_48261c;
        case 0x48262cu: goto label_48262c;
        case 0x482638u: goto label_482638;
        case 0x482664u: goto label_482664;
        case 0x48266cu: goto label_48266c;
        case 0x482680u: goto label_482680;
        case 0x48268cu: goto label_48268c;
        case 0x482694u: goto label_482694;
        case 0x48269cu: goto label_48269c;
        case 0x4826acu: goto label_4826ac;
        case 0x4826bcu: goto label_4826bc;
        default: break;
    }

    ctx->pc = 0x482380u;

label_482380:
    // 0x482380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482388: 0xc1208be  jal         func_4822F8
    ctx->pc = 0x482388u;
    SET_GPR_U32(ctx, 31, 0x482390u);
    ctx->pc = 0x4822F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4822F8u, 0x482388u, 0x482390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482390u;
label_482390:
    // 0x482390: 0xc1b7372  jal         func_6DCDC8
    ctx->pc = 0x482390u;
    SET_GPR_U32(ctx, 31, 0x482398u);
    ctx->pc = 0x6DCDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCDC8u, 0x482390u, 0x482398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482398u;
label_482398:
    // 0x482398: 0xc097d4a  jal         func_25F528
    ctx->pc = 0x482398u;
    SET_GPR_U32(ctx, 31, 0x4823A0u);
    ctx->pc = 0x25F528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F528u, 0x482398u, 0x4823A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4823A0u;
label_4823a0:
    // 0x4823a0: 0xc1b67d0  jal         func_6D9F40
    ctx->pc = 0x4823A0u;
    SET_GPR_U32(ctx, 31, 0x4823A8u);
    ctx->pc = 0x6D9F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9F40u, 0x4823A0u, 0x4823A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4823A8u;
label_4823a8:
    // 0x4823a8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4823a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4823ac: 0x8c42a500  lw          $v0, -0x5B00($v0)
    ctx->pc = 0x4823acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A500u));
    // 0x4823b0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4823B0u;
    {
        const bool branch_taken_0x4823b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4823b0) {
            ctx->pc = 0x4823DCu;
            goto label_4823dc;
        }
    }
    ctx->pc = 0x4823B8u;
    // 0x4823b8: 0xc1efd4e  jal         func_7BF538
    ctx->pc = 0x4823B8u;
    SET_GPR_U32(ctx, 31, 0x4823C0u);
    ctx->pc = 0x7BF538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF538u, 0x4823B8u, 0x4823C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4823C0u;
label_4823c0:
    // 0x4823c0: 0xc1efd56  jal         func_7BF558
    ctx->pc = 0x4823C0u;
    SET_GPR_U32(ctx, 31, 0x4823C8u);
    ctx->pc = 0x7BF558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF558u, 0x4823C0u, 0x4823C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4823C8u;
label_4823c8:
    // 0x4823c8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x4823c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x4823cc: 0xc1effb6  jal         func_7BFED8
    ctx->pc = 0x4823CCu;
    SET_GPR_U32(ctx, 31, 0x4823D4u);
    ctx->pc = 0x4823D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4823CCu;
    // 0x4823d0: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFED8u, 0x4823CCu, 0x4823D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4823D4u;
label_4823d4:
    // 0x4823d4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4823D4u;
    {
        const bool branch_taken_0x4823d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4823D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4823D4u;
        // 0x4823d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4823d4) {
            ctx->pc = 0x482418u;
            goto label_482418;
        }
    }
    ctx->pc = 0x4823DCu;
label_4823dc:
    // 0x4823dc: 0xc11b7e4  jal         func_46DF90
    ctx->pc = 0x4823DCu;
    SET_GPR_U32(ctx, 31, 0x4823E4u);
    ctx->pc = 0x46DF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF90u, 0x4823DCu, 0x4823E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4823E4u;
label_4823e4:
    // 0x4823e4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4823E4u;
    {
        const bool branch_taken_0x4823e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4823E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4823E4u;
        // 0x4823e8: 0x8f82cd90  lw          $v0, -0x3270($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4823e4) {
            ctx->pc = 0x482404u;
            goto label_482404;
        }
    }
    ctx->pc = 0x4823ECu;
    // 0x4823ec: 0xc1efd4e  jal         func_7BF538
    ctx->pc = 0x4823ECu;
    SET_GPR_U32(ctx, 31, 0x4823F4u);
    ctx->pc = 0x7BF538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF538u, 0x4823ECu, 0x4823F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4823F4u;
label_4823f4:
    // 0x4823f4: 0xc1efd56  jal         func_7BF558
    ctx->pc = 0x4823F4u;
    SET_GPR_U32(ctx, 31, 0x4823FCu);
    ctx->pc = 0x7BF558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF558u, 0x4823F4u, 0x4823FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4823FCu;
label_4823fc:
    // 0x4823fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4823FCu;
    {
        const bool branch_taken_0x4823fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4823FCu;
        // 0x482400: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4823fc) {
            ctx->pc = 0x482418u;
            goto label_482418;
        }
    }
    ctx->pc = 0x482404u;
label_482404:
    // 0x482404: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x482404u;
    {
        const bool branch_taken_0x482404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x482408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482404u;
        // 0x482408: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482404) {
            ctx->pc = 0x482418u;
            goto label_482418;
        }
    }
    ctx->pc = 0x48240Cu;
    // 0x48240c: 0xc1d2642  jal         func_749908
    ctx->pc = 0x48240Cu;
    SET_GPR_U32(ctx, 31, 0x482414u);
    ctx->pc = 0x749908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749908u, 0x48240Cu, 0x482414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482414u;
label_482414:
    // 0x482414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_482418:
    // 0x482418: 0x3e00008  jr          $ra
    ctx->pc = 0x482418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482418u;
        // 0x48241c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482420u;
    // 0x482420: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x482420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x482424: 0x3e00008  jr          $ra
    ctx->pc = 0x482424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482424u;
        // 0x482428: 0x24428a90  addiu       $v0, $v0, -0x7570 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937232));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48242Cu;
    // 0x48242c: 0x0  nop
    ctx->pc = 0x48242cu;
    // NOP
    // 0x482430: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x482430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x482434: 0x3e00008  jr          $ra
    ctx->pc = 0x482434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482434u;
        // 0x482438: 0x24428c48  addiu       $v0, $v0, -0x73B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48243Cu;
    // 0x48243c: 0x0  nop
    ctx->pc = 0x48243cu;
    // NOP
    // 0x482440: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x482440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x482444: 0x3e00008  jr          $ra
    ctx->pc = 0x482444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482444u;
        // 0x482448: 0x24428c90  addiu       $v0, $v0, -0x7370 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937744));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48244Cu;
    // 0x48244c: 0x0  nop
    ctx->pc = 0x48244cu;
    // NOP
    // 0x482450: 0x24a3fff9  addiu       $v1, $a1, -0x7
    ctx->pc = 0x482450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967289));
    // 0x482454: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x482454u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x482458: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x482458u;
    {
        const bool branch_taken_0x482458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482458u;
        // 0x48245c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482458) {
            ctx->pc = 0x4824C0u;
            goto label_4824c0;
        }
    }
    ctx->pc = 0x482460u;
    // 0x482460: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x482460u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x482464: 0x24428aa0  addiu       $v0, $v0, -0x7560
    ctx->pc = 0x482464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937248));
    // 0x482468: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x482468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48246c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x48246cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x482470: 0x800008  jr          $a0
    ctx->pc = 0x482470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x482478u: goto label_482478;
            case 0x482484u: goto label_482484;
            case 0x482490u: goto label_482490;
            case 0x48249Cu: goto label_48249c;
            case 0x4824A8u: goto label_4824a8;
            case 0x4824B4u: goto label_4824b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482470u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x482478u;
label_482478:
    // 0x482478: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x482478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48247c: 0x3e00008  jr          $ra
    ctx->pc = 0x48247Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48247Cu;
        // 0x482480: 0x24428ce8  addiu       $v0, $v0, -0x7318 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937832));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48247Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482484u;
label_482484:
    // 0x482484: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x482484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x482488: 0x3e00008  jr          $ra
    ctx->pc = 0x482488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482488u;
        // 0x48248c: 0x24428d38  addiu       $v0, $v0, -0x72C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937912));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482490u;
label_482490:
    // 0x482490: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x482490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x482494: 0x3e00008  jr          $ra
    ctx->pc = 0x482494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482494u;
        // 0x482498: 0x24428d68  addiu       $v0, $v0, -0x7298 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937960));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48249Cu;
label_48249c:
    // 0x48249c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x48249cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4824a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4824A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4824A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4824A0u;
        // 0x4824a4: 0x24428de0  addiu       $v0, $v0, -0x7220 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938080));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4824A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4824A8u;
label_4824a8:
    // 0x4824a8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4824a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4824ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4824ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4824B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4824ACu;
        // 0x4824b0: 0x24428e48  addiu       $v0, $v0, -0x71B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938184));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4824ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4824B4u;
label_4824b4:
    // 0x4824b4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4824b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4824b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4824B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4824BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4824B8u;
        // 0x4824bc: 0x24428dd0  addiu       $v0, $v0, -0x7230 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938064));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4824B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4824C0u;
label_4824c0:
    // 0x4824c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4824C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4824C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4824C0u;
        // 0x4824c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4824C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4824C8u;
    // 0x4824c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4824c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4824cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4824ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4824d0: 0xc120878  jal         func_4821E0
    ctx->pc = 0x4824D0u;
    SET_GPR_U32(ctx, 31, 0x4824D8u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x4824D0u, 0x4824D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4824D8u;
label_4824d8:
    // 0x4824d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4824d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4824dc: 0xc1eed72  jal         func_7BB5C8
    ctx->pc = 0x4824DCu;
    SET_GPR_U32(ctx, 31, 0x4824E4u);
    ctx->pc = 0x4824E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4824DCu;
    // 0x4824e0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5C8u, 0x4824DCu, 0x4824E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4824E4u;
label_4824e4:
    // 0x4824e4: 0x14400076  bnez        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x4824E4u;
    {
        const bool branch_taken_0x4824e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4824E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4824E4u;
        // 0x4824e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4824e4) {
            ctx->pc = 0x4826C0u;
            goto label_4826c0;
        }
    }
    ctx->pc = 0x4824ECu;
    // 0x4824ec: 0xc120878  jal         func_4821E0
    ctx->pc = 0x4824ECu;
    SET_GPR_U32(ctx, 31, 0x4824F4u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x4824ECu, 0x4824F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4824F4u;
label_4824f4:
    // 0x4824f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4824f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4824f8: 0xc1eed7c  jal         func_7BB5F0
    ctx->pc = 0x4824F8u;
    SET_GPR_U32(ctx, 31, 0x482500u);
    ctx->pc = 0x4824FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4824F8u;
    // 0x4824fc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x4824F8u, 0x482500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482500u;
label_482500:
    // 0x482500: 0x2443fff9  addiu       $v1, $v0, -0x7
    ctx->pc = 0x482500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x482504: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x482504u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x482508: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x482508u;
    {
        const bool branch_taken_0x482508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482508u;
        // 0x48250c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482508) {
            ctx->pc = 0x4826BCu;
            goto label_4826bc;
        }
    }
    ctx->pc = 0x482510u;
    // 0x482510: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x482510u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x482514: 0x24428ac0  addiu       $v0, $v0, -0x7540
    ctx->pc = 0x482514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937280));
    // 0x482518: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x482518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48251c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x48251cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x482520: 0x800008  jr          $a0
    ctx->pc = 0x482520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x482528u: goto label_482528;
            case 0x482550u: goto label_482550;
            case 0x482570u: goto label_482570;
            case 0x4825C0u: goto label_4825c0;
            case 0x482624u: goto label_482624;
            case 0x482678u: goto label_482678;
            case 0x4826B4u: goto label_4826b4;
            case 0x4826BCu: goto label_4826bc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482520u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x482528u;
label_482528:
    // 0x482528: 0xc1208e0  jal         func_482380
    ctx->pc = 0x482528u;
    SET_GPR_U32(ctx, 31, 0x482530u);
    ctx->pc = 0x482380u;
    goto label_482380;
    ctx->pc = 0x482530u;
label_482530:
    // 0x482530: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482530u;
    SET_GPR_U32(ctx, 31, 0x482538u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482530u, 0x482538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482538u;
label_482538:
    // 0x482538: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x482538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48253c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x48253cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x482540: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x482540u;
    SET_GPR_U32(ctx, 31, 0x482548u);
    ctx->pc = 0x482544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482540u;
    // 0x482544: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x482540u, 0x482548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482548u;
label_482548:
    // 0x482548: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x482548u;
    {
        const bool branch_taken_0x482548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482548u;
        // 0x48254c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482548) {
            ctx->pc = 0x4826C0u;
            goto label_4826c0;
        }
    }
    ctx->pc = 0x482550u;
label_482550:
    // 0x482550: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482550u;
    SET_GPR_U32(ctx, 31, 0x482558u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482550u, 0x482558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482558u;
label_482558:
    // 0x482558: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x482558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48255c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x48255cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x482560: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x482560u;
    SET_GPR_U32(ctx, 31, 0x482568u);
    ctx->pc = 0x482564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482560u;
    // 0x482564: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x482560u, 0x482568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482568u;
label_482568:
    // 0x482568: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x482568u;
    {
        const bool branch_taken_0x482568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482568u;
        // 0x48256c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482568) {
            ctx->pc = 0x4826C0u;
            goto label_4826c0;
        }
    }
    ctx->pc = 0x482570u;
label_482570:
    // 0x482570: 0xc1d2684  jal         func_749A10
    ctx->pc = 0x482570u;
    SET_GPR_U32(ctx, 31, 0x482578u);
    ctx->pc = 0x749A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749A10u, 0x482570u, 0x482578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482578u;
label_482578:
    // 0x482578: 0xc15e7a6  jal         func_579E98
    ctx->pc = 0x482578u;
    SET_GPR_U32(ctx, 31, 0x482580u);
    ctx->pc = 0x48257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482578u;
    // 0x48257c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x579E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579E98u, 0x482578u, 0x482580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482580u;
label_482580:
    // 0x482580: 0x3c060070  lui         $a2, 0x70
    ctx->pc = 0x482580u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)112 << 16));
    // 0x482584: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x482584u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x482588: 0x24c61cd0  addiu       $a2, $a2, 0x1CD0
    ctx->pc = 0x482588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7376));
    // 0x48258c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x48258cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x482590: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x482590u;
    SET_GPR_U32(ctx, 31, 0x482598u);
    ctx->pc = 0x482594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482590u;
    // 0x482594: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x482590u, 0x482598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482598u;
label_482598:
    // 0x482598: 0xc11ad34  jal         func_46B4D0
    ctx->pc = 0x482598u;
    SET_GPR_U32(ctx, 31, 0x4825A0u);
    ctx->pc = 0x46B4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B4D0u, 0x482598u, 0x4825A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4825A0u;
label_4825a0:
    // 0x4825a0: 0xc120878  jal         func_4821E0
    ctx->pc = 0x4825A0u;
    SET_GPR_U32(ctx, 31, 0x4825A8u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x4825A0u, 0x4825A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4825A8u;
label_4825a8:
    // 0x4825a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4825a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4825ac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4825acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4825b0: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x4825B0u;
    SET_GPR_U32(ctx, 31, 0x4825B8u);
    ctx->pc = 0x4825B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4825B0u;
    // 0x4825b4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x4825B0u, 0x4825B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4825B8u;
label_4825b8:
    // 0x4825b8: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x4825B8u;
    {
        const bool branch_taken_0x4825b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4825BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4825B8u;
        // 0x4825bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4825b8) {
            ctx->pc = 0x4826C0u;
            goto label_4826c0;
        }
    }
    ctx->pc = 0x4825C0u;
label_4825c0:
    // 0x4825c0: 0xc1c06d4  jal         func_701B50
    ctx->pc = 0x4825C0u;
    SET_GPR_U32(ctx, 31, 0x4825C8u);
    ctx->pc = 0x701B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701B50u, 0x4825C0u, 0x4825C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4825C8u;
label_4825c8:
    // 0x4825c8: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x4825C8u;
    {
        const bool branch_taken_0x4825c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4825CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4825C8u;
        // 0x4825cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4825c8) {
            ctx->pc = 0x4826C0u;
            goto label_4826c0;
        }
    }
    ctx->pc = 0x4825D0u;
    // 0x4825d0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x4825d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x4825d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4825d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4825d8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4825d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4825dc: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x4825DCu;
    SET_GPR_U32(ctx, 31, 0x4825E4u);
    ctx->pc = 0x4825E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4825DCu;
    // 0x4825e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x4825DCu, 0x4825E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4825E4u;
label_4825e4:
    // 0x4825e4: 0xc1d268e  jal         func_749A38
    ctx->pc = 0x4825E4u;
    SET_GPR_U32(ctx, 31, 0x4825ECu);
    ctx->pc = 0x749A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749A38u, 0x4825E4u, 0x4825ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4825ECu;
label_4825ec:
    // 0x4825ec: 0xc120878  jal         func_4821E0
    ctx->pc = 0x4825ECu;
    SET_GPR_U32(ctx, 31, 0x4825F4u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x4825ECu, 0x4825F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4825F4u;
label_4825f4:
    // 0x4825f4: 0xc1eedb4  jal         func_7BB6D0
    ctx->pc = 0x4825F4u;
    SET_GPR_U32(ctx, 31, 0x4825FCu);
    ctx->pc = 0x4825F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4825F4u;
    // 0x4825f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB6D0u, 0x4825F4u, 0x4825FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4825FCu;
label_4825fc:
    // 0x4825fc: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4825FCu;
    {
        const bool branch_taken_0x4825fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x482600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4825FCu;
        // 0x482600: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4825fc) {
            ctx->pc = 0x4826C0u;
            goto label_4826c0;
        }
    }
    ctx->pc = 0x482604u;
    // 0x482604: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482604u;
    SET_GPR_U32(ctx, 31, 0x48260Cu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482604u, 0x48260Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48260Cu;
label_48260c:
    // 0x48260c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x48260cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482610: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x482610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x482614: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x482614u;
    SET_GPR_U32(ctx, 31, 0x48261Cu);
    ctx->pc = 0x482618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482614u;
    // 0x482618: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x482614u, 0x48261Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48261Cu;
label_48261c:
    // 0x48261c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x48261Cu;
    {
        const bool branch_taken_0x48261c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48261Cu;
        // 0x482620: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48261c) {
            ctx->pc = 0x4826C0u;
            goto label_4826c0;
        }
    }
    ctx->pc = 0x482624u;
label_482624:
    // 0x482624: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482624u;
    SET_GPR_U32(ctx, 31, 0x48262Cu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482624u, 0x48262Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48262Cu;
label_48262c:
    // 0x48262c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x48262cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482630: 0xc1eed4e  jal         func_7BB538
    ctx->pc = 0x482630u;
    SET_GPR_U32(ctx, 31, 0x482638u);
    ctx->pc = 0x482634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482630u;
    // 0x482634: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB538u, 0x482630u, 0x482638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482638u;
label_482638:
    // 0x482638: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x482638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x48263c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x48263cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x482640: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x482640u;
    {
        const bool branch_taken_0x482640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x482644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482640u;
        // 0x482644: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482640) {
            ctx->pc = 0x482654u;
            goto label_482654;
        }
    }
    ctx->pc = 0x482648u;
    // 0x482648: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x482648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x48264c: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x48264cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x482650: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x482650u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_482654:
    // 0x482654: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x482654u;
    {
        const bool branch_taken_0x482654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x482654) {
            ctx->pc = 0x482664u;
            goto label_482664;
        }
    }
    ctx->pc = 0x48265Cu;
    // 0x48265c: 0xc11af3a  jal         func_46BCE8
    ctx->pc = 0x48265Cu;
    SET_GPR_U32(ctx, 31, 0x482664u);
    ctx->pc = 0x482660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48265Cu;
    // 0x482660: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCE8u, 0x48265Cu, 0x482664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482664u;
label_482664:
    // 0x482664: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482664u;
    SET_GPR_U32(ctx, 31, 0x48266Cu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482664u, 0x48266Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48266Cu;
label_48266c:
    // 0x48266c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x48266cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482670: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x482670u;
    {
        const bool branch_taken_0x482670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482670u;
        // 0x482674: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482670) {
            ctx->pc = 0x4826A4u;
            goto label_4826a4;
        }
    }
    ctx->pc = 0x482678u;
label_482678:
    // 0x482678: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482678u;
    SET_GPR_U32(ctx, 31, 0x482680u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482678u, 0x482680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482680u;
label_482680:
    // 0x482680: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x482680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x482684: 0xc1eed4e  jal         func_7BB538
    ctx->pc = 0x482684u;
    SET_GPR_U32(ctx, 31, 0x48268Cu);
    ctx->pc = 0x482688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482684u;
    // 0x482688: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB538u, 0x482684u, 0x48268Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48268Cu;
label_48268c:
    // 0x48268c: 0xc11af3a  jal         func_46BCE8
    ctx->pc = 0x48268Cu;
    SET_GPR_U32(ctx, 31, 0x482694u);
    ctx->pc = 0x482690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48268Cu;
    // 0x482690: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCE8u, 0x48268Cu, 0x482694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482694u;
label_482694:
    // 0x482694: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482694u;
    SET_GPR_U32(ctx, 31, 0x48269Cu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482694u, 0x48269Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48269Cu;
label_48269c:
    // 0x48269c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x48269cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4826a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4826a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4826a4:
    // 0x4826a4: 0xc1eed22  jal         func_7BB488
    ctx->pc = 0x4826A4u;
    SET_GPR_U32(ctx, 31, 0x4826ACu);
    ctx->pc = 0x4826A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4826A4u;
    // 0x4826a8: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB488u, 0x4826A4u, 0x4826ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4826ACu;
label_4826ac:
    // 0x4826ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4826ACu;
    {
        const bool branch_taken_0x4826ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4826B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4826ACu;
        // 0x4826b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4826ac) {
            ctx->pc = 0x4826C0u;
            goto label_4826c0;
        }
    }
    ctx->pc = 0x4826B4u;
label_4826b4:
    // 0x4826b4: 0xc11b7b8  jal         func_46DEE0
    ctx->pc = 0x4826B4u;
    SET_GPR_U32(ctx, 31, 0x4826BCu);
    ctx->pc = 0x46DEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DEE0u, 0x4826B4u, 0x4826BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4826BCu;
label_4826bc:
    // 0x4826bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4826bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4826c0:
    // 0x4826c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4826C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4826C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4826C0u;
        // 0x4826c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4826C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4826C8u;
    // 0x4826c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4826C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4826CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4826C8u;
        // 0x4826cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4826C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4826D0u;
}
