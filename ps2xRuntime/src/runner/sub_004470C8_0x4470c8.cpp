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

// Function: sub_004470C8
// Address: 0x4470c8 - 0x447260
void sub_004470C8_0x4470c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004470C8_0x4470c8");
#endif

    switch (ctx->pc) {
        case 0x4470ecu: goto label_4470ec;
        case 0x447144u: goto label_447144;
        case 0x44714cu: goto label_44714c;
        case 0x44718cu: goto label_44718c;
        case 0x44722cu: goto label_44722c;
        case 0x447234u: goto label_447234;
        default: break;
    }

    ctx->pc = 0x4470c8u;

    // 0x4470c8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4470c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4470cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4470ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4470d0: 0x24420590  addiu       $v0, $v0, 0x590
    ctx->pc = 0x4470d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1424));
    // 0x4470d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4470d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4470d8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x4470d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x4470dc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4470DCu;
    {
        const bool branch_taken_0x4470dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4470E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4470DCu;
        // 0x4470e0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4470dc) {
            ctx->pc = 0x4470ECu;
            goto label_4470ec;
        }
    }
    ctx->pc = 0x4470E4u;
    // 0x4470e4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x4470E4u;
    SET_GPR_U32(ctx, 31, 0x4470ECu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x4470E4u, 0x4470ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4470ECu;
label_4470ec:
    // 0x4470ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4470ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4470f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4470F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4470F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4470F0u;
        // 0x4470f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4470F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4470F8u;
    // 0x4470f8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4470f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4470fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4470FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4470FCu;
        // 0x447100: 0x24421318  addiu       $v0, $v0, 0x1318 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4888));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4470FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447104u;
    // 0x447104: 0x0  nop
    ctx->pc = 0x447104u;
    // NOP
    // 0x447108: 0x3e00008  jr          $ra
    ctx->pc = 0x447108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447108u;
        // 0x44710c: 0x24024e20  addiu       $v0, $zero, 0x4E20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447110u;
    // 0x447110: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x447110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x447114: 0x3e00008  jr          $ra
    ctx->pc = 0x447114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447114u;
        // 0x447118: 0x2442eb80  addiu       $v0, $v0, -0x1480 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962048));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44711Cu;
    // 0x44711c: 0x0  nop
    ctx->pc = 0x44711cu;
    // NOP
    // 0x447120: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x447120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x447124: 0x3e00008  jr          $ra
    ctx->pc = 0x447124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447124u;
        // 0x447128: 0x2442eb98  addiu       $v0, $v0, -0x1468 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962072));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44712Cu;
    // 0x44712c: 0x0  nop
    ctx->pc = 0x44712cu;
    // NOP
    // 0x447130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x447130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x447134: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x447134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x447138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x447138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44713c: 0xc111c08  jal         func_447020
    ctx->pc = 0x44713Cu;
    SET_GPR_U32(ctx, 31, 0x447144u);
    ctx->pc = 0x447140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44713Cu;
    // 0x447140: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447020u, 0x44713Cu, 0x447144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447144u;
label_447144:
    // 0x447144: 0xc111bb8  jal         func_446EE0
    ctx->pc = 0x447144u;
    SET_GPR_U32(ctx, 31, 0x44714Cu);
    ctx->pc = 0x447148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447144u;
    // 0x447148: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x446EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x446EE0u, 0x447144u, 0x44714Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44714Cu;
label_44714c:
    // 0x44714c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x44714cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x447150: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x447150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x447154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x447158: 0x3e00008  jr          $ra
    ctx->pc = 0x447158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447158u;
        // 0x44715c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447160u;
    // 0x447160: 0x3e00008  jr          $ra
    ctx->pc = 0x447160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447160u;
        // 0x447164: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447168u;
    // 0x447168: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x447168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44716c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44716cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x447170: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x447170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x447174: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x447174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x447178: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x447178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x44717c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x44717Cu;
    {
        const bool branch_taken_0x44717c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44717c) {
            ctx->pc = 0x447180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44717Cu;
            // 0x447180: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x447194u;
            goto label_447194;
        }
    }
    ctx->pc = 0x447184u;
    // 0x447184: 0xc111be4  jal         func_446F90
    ctx->pc = 0x447184u;
    SET_GPR_U32(ctx, 31, 0x44718Cu);
    ctx->pc = 0x446F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x446F90u, 0x447184u, 0x44718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44718Cu;
label_44718c:
    // 0x44718c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x44718cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x447190: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x447190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_447194:
    // 0x447194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x447198: 0x3e00008  jr          $ra
    ctx->pc = 0x447198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447198u;
        // 0x44719c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4471A0u;
    // 0x4471a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4471A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4471A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4471A0u;
        // 0x4471a4: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4471A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4471A8u;
    // 0x4471a8: 0x27821218  addiu       $v0, $gp, 0x1218
    ctx->pc = 0x4471a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4632));
    // 0x4471ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4471ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4471ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4471B4u;
    // 0x4471b4: 0x0  nop
    ctx->pc = 0x4471b4u;
    // NOP
    // 0x4471b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4471B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4471BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4471B8u;
        // 0x4471bc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4471B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4471C0u;
    // 0x4471c0: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4471C0u;
    {
        const bool branch_taken_0x4471c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x4471c0) {
            ctx->pc = 0x4471C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4471C0u;
            // 0x4471c4: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4471D4u;
            goto label_4471d4;
        }
    }
    ctx->pc = 0x4471C8u;
    // 0x4471c8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4471c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4471cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4471CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4471D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4471CCu;
        // 0x4471d0: 0x2442ebb8  addiu       $v0, $v0, -0x1448 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962104));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4471CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4471D4u;
label_4471d4:
    // 0x4471d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4471D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4471D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4471D4u;
        // 0x4471d8: 0x2442ebd0  addiu       $v0, $v0, -0x1430 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4471D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4471DCu;
    // 0x4471dc: 0x0  nop
    ctx->pc = 0x4471dcu;
    // NOP
    // 0x4471e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4471E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4471E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4471E0u;
        // 0x4471e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4471E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4471E8u;
    // 0x4471e8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4471e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4471ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4471ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4471F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4471ECu;
        // 0x4471f0: 0x2442ebf0  addiu       $v0, $v0, -0x1410 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4471ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4471F4u;
    // 0x4471f4: 0x0  nop
    ctx->pc = 0x4471f4u;
    // NOP
    // 0x4471f8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4471f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4471fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4471FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4471FCu;
        // 0x447200: 0x2442ec08  addiu       $v0, $v0, -0x13F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962184));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4471FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447204u;
    // 0x447204: 0x0  nop
    ctx->pc = 0x447204u;
    // NOP
    // 0x447208: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x447208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x44720c: 0x3e00008  jr          $ra
    ctx->pc = 0x44720Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44720Cu;
        // 0x447210: 0x2442faf8  addiu       $v0, $v0, -0x508 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966008));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44720Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447214u;
    // 0x447214: 0x0  nop
    ctx->pc = 0x447214u;
    // NOP
    // 0x447218: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x447218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44721c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44721cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x447220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x447220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x447224: 0xc111c08  jal         func_447020
    ctx->pc = 0x447224u;
    SET_GPR_U32(ctx, 31, 0x44722Cu);
    ctx->pc = 0x447228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447224u;
    // 0x447228: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447020u, 0x447224u, 0x44722Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44722Cu;
label_44722c:
    // 0x44722c: 0xc111c18  jal         func_447060
    ctx->pc = 0x44722Cu;
    SET_GPR_U32(ctx, 31, 0x447234u);
    ctx->pc = 0x447230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44722Cu;
    // 0x447230: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447060u, 0x44722Cu, 0x447234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447234u;
label_447234:
    // 0x447234: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x447234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x447238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44723c: 0x3e00008  jr          $ra
    ctx->pc = 0x44723Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44723Cu;
        // 0x447240: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44723Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447244u;
    // 0x447244: 0x0  nop
    ctx->pc = 0x447244u;
    // NOP
    // 0x447248: 0x3e00008  jr          $ra
    ctx->pc = 0x447248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447248u;
        // 0x44724c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447250u;
    // 0x447250: 0x3e00008  jr          $ra
    ctx->pc = 0x447250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447250u;
        // 0x447254: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447258u;
    // 0x447258: 0x3e00008  jr          $ra
    ctx->pc = 0x447258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44725Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447258u;
        // 0x44725c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447260u;
}
