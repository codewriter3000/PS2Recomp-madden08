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

// Function: sub_003A5660
// Address: 0x3a5660 - 0x3a5738
void sub_003A5660_0x3a5660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A5660_0x3a5660");
#endif

    switch (ctx->pc) {
        case 0x3a5694u: goto label_3a5694;
        case 0x3a56a8u: goto label_3a56a8;
        case 0x3a5700u: goto label_3a5700;
        case 0x3a5714u: goto label_3a5714;
        default: break;
    }

    ctx->pc = 0x3a5660u;

    // 0x3a5660: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a5660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a5664: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a5668: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a5668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a566c: 0x2442f1a8  addiu       $v0, $v0, -0xE58
    ctx->pc = 0x3a566cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963624));
    // 0x3a5670: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a5670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a5674: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a5674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a567c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3a567cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3a5680: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3a5680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3a5684: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A5684u;
    {
        const bool branch_taken_0x3a5684 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5684u;
        // 0x3a5688: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5684) {
            ctx->pc = 0x3A5694u;
            goto label_3a5694;
        }
    }
    ctx->pc = 0x3A568Cu;
    // 0x3a568c: 0xc0e60e2  jal         func_398388
    ctx->pc = 0x3A568Cu;
    SET_GPR_U32(ctx, 31, 0x3A5694u);
    ctx->pc = 0x398388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x398388u, 0x3A568Cu, 0x3A5694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5694u;
label_3a5694:
    // 0x3a5694: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3a5694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a5698: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A5698u;
    {
        const bool branch_taken_0x3a5698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a5698) {
            ctx->pc = 0x3A569Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A5698u;
            // 0x3a569c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A56ACu;
            goto label_3a56ac;
        }
    }
    ctx->pc = 0x3A56A0u;
    // 0x3a56a0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A56A0u;
    SET_GPR_U32(ctx, 31, 0x3A56A8u);
    ctx->pc = 0x3A56A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A56A0u;
    // 0x3a56a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A56A0u, 0x3A56A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A56A8u;
label_3a56a8:
    // 0x3a56a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a56a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a56ac:
    // 0x3a56ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a56acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a56b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a56b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a56b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A56B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A56B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A56B4u;
        // 0x3a56b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A56B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A56BCu;
    // 0x3a56bc: 0x0  nop
    ctx->pc = 0x3a56bcu;
    // NOP
    // 0x3a56c0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3a56c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3a56c4: 0x0  nop
    ctx->pc = 0x3a56c4u;
    // NOP
    // 0x3a56c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a56c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a56cc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a56ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a56d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a56d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a56d4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3a56d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3a56d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a56d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a56dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a56dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a56e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a56e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a56e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a56e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a56e8: 0x2442f1c0  addiu       $v0, $v0, -0xE40
    ctx->pc = 0x3a56e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963648));
    // 0x3a56ec: 0x2463f0f8  addiu       $v1, $v1, -0xF08
    ctx->pc = 0x3a56ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963448));
    // 0x3a56f0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a56f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a56f4: 0xae23010c  sw          $v1, 0x10C($s1)
    ctx->pc = 0x3a56f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 268), GPR_U32(ctx, 3));
    // 0x3a56f8: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A56F8u;
    SET_GPR_U32(ctx, 31, 0x3A5700u);
    ctx->pc = 0x3A56FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A56F8u;
    // 0x3a56fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A56F8u, 0x3A5700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5700u;
label_3a5700:
    // 0x3a5700: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a5700u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a5704: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A5704u;
    {
        const bool branch_taken_0x3a5704 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5704u;
        // 0x3a5708: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5704) {
            ctx->pc = 0x3A5714u;
            goto label_3a5714;
        }
    }
    ctx->pc = 0x3A570Cu;
    // 0x3a570c: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A570Cu;
    SET_GPR_U32(ctx, 31, 0x3A5714u);
    ctx->pc = 0x3A5710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A570Cu;
    // 0x3a5710: 0x24050110  addiu       $a1, $zero, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A570Cu, 0x3A5714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5714u;
label_3a5714:
    // 0x3a5714: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a5718: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a5718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a571c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a571cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5720: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5720u;
        // 0x3a5724: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5728u;
    // 0x3a5728: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a5728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a572c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A572Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A572Cu;
        // 0x3a5730: 0x24421f20  addiu       $v0, $v0, 0x1F20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7968));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A572Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5734u;
    // 0x3a5734: 0x0  nop
    ctx->pc = 0x3a5734u;
    // NOP
}
