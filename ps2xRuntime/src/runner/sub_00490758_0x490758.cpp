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

// Function: sub_00490758
// Address: 0x490758 - 0x490800
void sub_00490758_0x490758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00490758_0x490758");
#endif

    switch (ctx->pc) {
        case 0x490784u: goto label_490784;
        case 0x4907b0u: goto label_4907b0;
        case 0x4907c0u: goto label_4907c0;
        default: break;
    }

    ctx->pc = 0x490758u;

    // 0x490758: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x490758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x49075c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x49075cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x490760: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x490760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x490764: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x490764u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x490768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49076c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x49076cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x490770: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x490770u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x490774: 0x5200001c  beql        $s0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x490774u;
    {
        const bool branch_taken_0x490774 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x490774) {
            ctx->pc = 0x490778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x490774u;
            // 0x490778: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4907E8u;
            goto label_4907e8;
        }
    }
    ctx->pc = 0x49077Cu;
    // 0x49077c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x49077Cu;
    SET_GPR_U32(ctx, 31, 0x490784u);
    ctx->pc = 0x490780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49077Cu;
    // 0x490780: 0x26440060  addiu       $a0, $s2, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x49077Cu, 0x490784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490784u;
label_490784:
    // 0x490784: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x490784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490788: 0x8c910004  lw          $s1, 0x4($a0)
    ctx->pc = 0x490788u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x49078c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x49078cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x490790: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x490790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x490794: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x490794u;
    {
        const bool branch_taken_0x490794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x490798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490794u;
        // 0x490798: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490794) {
            ctx->pc = 0x4907D0u;
            goto label_4907d0;
        }
    }
    ctx->pc = 0x49079Cu;
    // 0x49079c: 0x86230032  lh          $v1, 0x32($s1)
    ctx->pc = 0x49079cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 50)));
    // 0x4907a0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4907A0u;
    {
        const bool branch_taken_0x4907a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4907A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4907A0u;
        // 0x4907a4: 0x26460014  addiu       $a2, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4907a0) {
            ctx->pc = 0x4907C0u;
            goto label_4907c0;
        }
    }
    ctx->pc = 0x4907A8u;
    // 0x4907a8: 0xc14e018  jal         func_538060
    ctx->pc = 0x4907A8u;
    SET_GPR_U32(ctx, 31, 0x4907B0u);
    ctx->pc = 0x4907ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4907A8u;
    // 0x4907ac: 0x26450008  addiu       $a1, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538060u, 0x4907A8u, 0x4907B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4907B0u;
label_4907b0:
    // 0x4907b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4907b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4907b4: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x4907b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x4907b8: 0xc1606f6  jal         func_581BD8
    ctx->pc = 0x4907B8u;
    SET_GPR_U32(ctx, 31, 0x4907C0u);
    ctx->pc = 0x4907BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4907B8u;
    // 0x4907bc: 0x2606007c  addiu       $a2, $s0, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581BD8u, 0x4907B8u, 0x4907C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4907C0u;
label_4907c0:
    // 0x4907c0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x4907c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4907c4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x4907c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x4907c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4907C8u;
    {
        const bool branch_taken_0x4907c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4907CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4907C8u;
        // 0x4907cc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4907c8) {
            ctx->pc = 0x4907E4u;
            goto label_4907e4;
        }
    }
    ctx->pc = 0x4907D0u;
label_4907d0:
    // 0x4907d0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x4907d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4907d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4907d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4907d8: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x4907d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x4907dc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4907dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4907e0: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x4907e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
label_4907e4:
    // 0x4907e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4907e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4907e8:
    // 0x4907e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4907e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4907ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4907ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4907f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4907f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4907f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4907F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4907F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4907F4u;
        // 0x4907f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4907F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4907FCu;
    // 0x4907fc: 0x0  nop
    ctx->pc = 0x4907fcu;
    // NOP
}
