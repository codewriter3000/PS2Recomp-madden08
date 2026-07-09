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

// Function: sub_007B5660
// Address: 0x7b5660 - 0x7b5750
void sub_007B5660_0x7b5660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B5660_0x7b5660");
#endif

    switch (ctx->pc) {
        case 0x7b56a8u: goto label_7b56a8;
        case 0x7b56c0u: goto label_7b56c0;
        case 0x7b56e0u: goto label_7b56e0;
        case 0x7b56f4u: goto label_7b56f4;
        case 0x7b570cu: goto label_7b570c;
        case 0x7b5720u: goto label_7b5720;
        default: break;
    }

    ctx->pc = 0x7b5660u;

    // 0x7b5660: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b5660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7b5664: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b5664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7b5668: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b5668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7b566c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7b566cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5670: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b5670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7b5674: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b5674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5678: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b5678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7b567c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b567cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7b5680: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7b5680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7b5684: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x7b5684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x7b5688: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B5688u;
    {
        const bool branch_taken_0x7b5688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5688u;
        // 0x7b568c: 0x8e330004  lw          $s3, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5688) {
            ctx->pc = 0x7B56A8u;
            goto label_7b56a8;
        }
    }
    ctx->pc = 0x7B5690u;
    // 0x7b5690: 0x26650001  addiu       $a1, $s3, 0x1
    ctx->pc = 0x7b5690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7b5694: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7b5694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b5698: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7b5698u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7b569c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b569cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b56a0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7B56A0u;
    SET_GPR_U32(ctx, 31, 0x7B56A8u);
    ctx->pc = 0x7B56A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B56A0u;
    // 0x7b56a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7B56A0u, 0x7B56A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B56A8u;
label_7b56a8:
    // 0x7b56a8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7b56a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b56ac: 0x1240001f  beqz        $s2, . + 4 + (0x1F << 2)
    ctx->pc = 0x7B56ACu;
    {
        const bool branch_taken_0x7b56ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B56B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B56ACu;
        // 0x7b56b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b56ac) {
            ctx->pc = 0x7B572Cu;
            goto label_7b572c;
        }
    }
    ctx->pc = 0x7B56B4u;
    // 0x7b56b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b56b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b56b8: 0xc1ed71e  jal         func_7B5C78
    ctx->pc = 0x7B56B8u;
    SET_GPR_U32(ctx, 31, 0x7B56C0u);
    ctx->pc = 0x7B56BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B56B8u;
    // 0x7b56bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5C78u, 0x7B56B8u, 0x7B56C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B56C0u;
label_7b56c0:
    // 0x7b56c0: 0x3c08007b  lui         $t0, 0x7B
    ctx->pc = 0x7b56c0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)123 << 16));
    // 0x7b56c4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7b56c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b56c8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7b56c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b56cc: 0x25085518  addiu       $t0, $t0, 0x5518
    ctx->pc = 0x7b56ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 21784));
    // 0x7b56d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b56d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b56d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b56d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b56d8: 0xc1ed7c4  jal         func_7B5F10
    ctx->pc = 0x7B56D8u;
    SET_GPR_U32(ctx, 31, 0x7B56E0u);
    ctx->pc = 0x7B56DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B56D8u;
    // 0x7b56dc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5F10u, 0x7B56D8u, 0x7B56E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B56E0u;
label_7b56e0:
    // 0x7b56e0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7b56e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b56e4: 0x92300020  lbu         $s0, 0x20($s1)
    ctx->pc = 0x7b56e4u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7b56e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b56e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b56ec: 0xc1ed534  jal         func_7B54D0
    ctx->pc = 0x7B56ECu;
    SET_GPR_U32(ctx, 31, 0x7B56F4u);
    ctx->pc = 0x7B56F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B56ECu;
    // 0x7b56f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B54D0u, 0x7B56ECu, 0x7B56F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B56F4u;
label_7b56f4:
    // 0x7b56f4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x7b56f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b56f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b56f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b56fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7b56fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5700: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b5700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5704: 0xc1ed55e  jal         func_7B5578
    ctx->pc = 0x7B5704u;
    SET_GPR_U32(ctx, 31, 0x7B570Cu);
    ctx->pc = 0x7B5708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5704u;
    // 0x7b5708: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5578u, 0x7B5704u, 0x7B570Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B570Cu;
label_7b570c:
    // 0x7b570c: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x7b570cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x7b5710: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B5710u;
    {
        const bool branch_taken_0x7b5710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B5714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5710u;
        // 0x7b5714: 0xa2300020  sb          $s0, 0x20($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5710) {
            ctx->pc = 0x7B5728u;
            goto label_7b5728;
        }
    }
    ctx->pc = 0x7B5718u;
    // 0x7b5718: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7B5718u;
    SET_GPR_U32(ctx, 31, 0x7B5720u);
    ctx->pc = 0x7B571Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B5718u;
    // 0x7b571c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B5718u, 0x7B5720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B5720u;
label_7b5720:
    // 0x7b5720: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B5720u;
    {
        const bool branch_taken_0x7b5720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5720u;
        // 0x7b5724: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5720) {
            ctx->pc = 0x7B572Cu;
            goto label_7b572c;
        }
    }
    ctx->pc = 0x7B5728u;
label_7b5728:
    // 0x7b5728: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x7b5728u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b572c:
    // 0x7b572c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b572cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5730: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b5730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b5734: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b5734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b5738: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7b5738u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b573c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7b573cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b5740: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7b5740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b5744: 0x3e00008  jr          $ra
    ctx->pc = 0x7B5744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B5748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5744u;
        // 0x7b5748: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B574Cu;
    // 0x7b574c: 0x0  nop
    ctx->pc = 0x7b574cu;
    // NOP
}
