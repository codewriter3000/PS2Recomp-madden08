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

// Function: sub_0027A648
// Address: 0x27a648 - 0x27a720
void sub_0027A648_0x27a648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027A648_0x27a648");
#endif

    switch (ctx->pc) {
        case 0x27a660u: goto label_27a660;
        case 0x27a66cu: goto label_27a66c;
        case 0x27a6ccu: goto label_27a6cc;
        case 0x27a6e0u: goto label_27a6e0;
        default: break;
    }

    ctx->pc = 0x27a648u;

    // 0x27a648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27a648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27a64c: 0x8f84f164  lw          $a0, -0xE9C($gp)
    ctx->pc = 0x27a64cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963556)));
    // 0x27a650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27a650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27a654: 0xaf80f15c  sw          $zero, -0xEA4($gp)
    ctx->pc = 0x27a654u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963548), GPR_U32(ctx, 0));
    // 0x27a658: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x27A658u;
    SET_GPR_U32(ctx, 31, 0x27A660u);
    ctx->pc = 0x27A65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A658u;
    // 0x27a65c: 0xaf80f160  sw          $zero, -0xEA0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963552), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x27A658u, 0x27A660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A660u;
label_27a660:
    // 0x27a660: 0x8f84f174  lw          $a0, -0xE8C($gp)
    ctx->pc = 0x27a660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963572)));
    // 0x27a664: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x27A664u;
    SET_GPR_U32(ctx, 31, 0x27A66Cu);
    ctx->pc = 0x27A668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A664u;
    // 0x27a668: 0xaf80f164  sw          $zero, -0xE9C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963556), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x27A664u, 0x27A66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A66Cu;
label_27a66c:
    // 0x27a66c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27a66cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27a670: 0xaf80f174  sw          $zero, -0xE8C($gp)
    ctx->pc = 0x27a670u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963572), GPR_U32(ctx, 0));
    // 0x27a674: 0x3e00008  jr          $ra
    ctx->pc = 0x27A674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27A678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A674u;
        // 0x27a678: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27A674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27A67Cu;
    // 0x27a67c: 0x0  nop
    ctx->pc = 0x27a67cu;
    // NOP
    // 0x27a680: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x27a680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x27a684: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x27a684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x27a688: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x27a688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x27a68c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x27a68cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a690: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27a690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27a694: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x27a694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x27a698: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x27a698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x27a69c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x27a69cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x27a6a0: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x27a6a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x27a6a4: 0x10e30018  beq         $a3, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x27A6A4u;
    {
        const bool branch_taken_0x27a6a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x27A6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A6A4u;
        // 0x27a6a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a6a4) {
            ctx->pc = 0x27A708u;
            goto label_27a708;
        }
    }
    ctx->pc = 0x27A6ACu;
    // 0x27a6ac: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x27a6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x27a6b0: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x27A6B0u;
    {
        const bool branch_taken_0x27a6b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27A6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A6B0u;
        // 0x27a6b4: 0x3c100016  lui         $s0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a6b0) {
            ctx->pc = 0x27A704u;
            goto label_27a704;
        }
    }
    ctx->pc = 0x27A6B8u;
    // 0x27a6b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27a6b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a6bc: 0x26100a90  addiu       $s0, $s0, 0xA90
    ctx->pc = 0x27a6bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2704));
    // 0x27a6c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27a6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a6c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27A6C4u;
    SET_GPR_U32(ctx, 31, 0x27A6CCu);
    ctx->pc = 0x27A6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A6C4u;
    // 0x27a6c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27A6C4u, 0x27A6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A6CCu;
label_27a6cc:
    // 0x27a6cc: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x27a6ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x27a6d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27a6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a6d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27a6d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a6d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27A6D8u;
    SET_GPR_U32(ctx, 31, 0x27A6E0u);
    ctx->pc = 0x27A6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A6D8u;
    // 0x27a6dc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27A6D8u, 0x27A6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A6E0u;
label_27a6e0:
    // 0x27a6e0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x27a6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27a6e4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x27a6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27a6e8: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x27a6e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x27a6ec: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x27A6ECu;
    {
        const bool branch_taken_0x27a6ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27a6ec) {
            ctx->pc = 0x27A6F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A6ECu;
            // 0x27a6f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A708u;
            goto label_27a708;
        }
    }
    ctx->pc = 0x27A6F4u;
    // 0x27a6f4: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x27a6f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x27a6f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x27a6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x27a6fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27A6FCu;
    {
        const bool branch_taken_0x27a6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A6FCu;
        // 0x27a700: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a6fc) {
            ctx->pc = 0x27A708u;
            goto label_27a708;
        }
    }
    ctx->pc = 0x27A704u;
label_27a704:
    // 0x27a704: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27a704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27a708:
    // 0x27a708: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x27a708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27a70c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x27a70cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27a710: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27a710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27a714: 0x3e00008  jr          $ra
    ctx->pc = 0x27A714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27A718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A714u;
        // 0x27a718: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27A714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27A71Cu;
    // 0x27a71c: 0x0  nop
    ctx->pc = 0x27a71cu;
    // NOP
}
