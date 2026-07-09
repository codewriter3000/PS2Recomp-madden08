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

// Function: sub_00770700
// Address: 0x770700 - 0x7707d8
void sub_00770700_0x770700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00770700_0x770700");
#endif

    switch (ctx->pc) {
        case 0x770748u: goto label_770748;
        case 0x770750u: goto label_770750;
        case 0x770788u: goto label_770788;
        case 0x7707a0u: goto label_7707a0;
        case 0x7707b4u: goto label_7707b4;
        default: break;
    }

    ctx->pc = 0x770700u;

    // 0x770700: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x770700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x770704: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x770704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x770708: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x770708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x77070c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x77070cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770710: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x770710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x770714: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x770714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770718: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x770718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x77071c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x77071cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770720: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x770720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x770724: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x770724u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770728: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x770728u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x77072c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77072cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x770730: 0x313200ff  andi        $s2, $t1, 0xFF
    ctx->pc = 0x770730u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x770734: 0x2484db80  addiu       $a0, $a0, -0x2480
    ctx->pc = 0x770734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957952));
    // 0x770738: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x770738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x77073c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77073cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770740: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x770740u;
    SET_GPR_U32(ctx, 31, 0x770748u);
    ctx->pc = 0x770744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770740u;
    // 0x770744: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x770740u, 0x770748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770748u;
label_770748:
    // 0x770748: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x770748u;
    SET_GPR_U32(ctx, 31, 0x770750u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x770748u, 0x770750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770750u;
label_770750:
    // 0x770750: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x770750u;
    {
        const bool branch_taken_0x770750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x770754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770750u;
        // 0x770754: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770750) {
            ctx->pc = 0x770764u;
            goto label_770764;
        }
    }
    ctx->pc = 0x770758u;
    // 0x770758: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x770758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x77075c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x77075Cu;
    {
        const bool branch_taken_0x77075c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x770760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77075Cu;
        // 0x770760: 0x244295b8  addiu       $v0, $v0, -0x6A48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77075c) {
            ctx->pc = 0x770770u;
            goto label_770770;
        }
    }
    ctx->pc = 0x770764u;
label_770764:
    // 0x770764: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x770764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x770768: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x770768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x77076c: 0x24429620  addiu       $v0, $v0, -0x69E0
    ctx->pc = 0x77076cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940192));
label_770770:
    // 0x770770: 0xac629830  sw          $v0, -0x67D0($v1)
    ctx->pc = 0x770770u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294940720), GPR_U32(ctx, 2));
    // 0x770774: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x770774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770778: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x770778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77077c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x77077cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770780: 0xc1dc166  jal         func_770598
    ctx->pc = 0x770780u;
    SET_GPR_U32(ctx, 31, 0x770788u);
    ctx->pc = 0x770784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770780u;
    // 0x770784: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770598u, 0x770780u, 0x770788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770788u;
label_770788:
    // 0x770788: 0x12740005  beq         $s3, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x770788u;
    {
        const bool branch_taken_0x770788 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        ctx->pc = 0x77078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770788u;
        // 0x77078c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770788) {
            ctx->pc = 0x7707A0u;
            goto label_7707a0;
        }
    }
    ctx->pc = 0x770790u;
    // 0x770790: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x770790u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770794: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x770794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770798: 0xc1dc166  jal         func_770598
    ctx->pc = 0x770798u;
    SET_GPR_U32(ctx, 31, 0x7707A0u);
    ctx->pc = 0x77079Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770798u;
    // 0x77079c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770598u, 0x770798u, 0x7707A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7707A0u;
label_7707a0:
    // 0x7707a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7707a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7707a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7707a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7707a8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7707a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7707ac: 0xc1dc166  jal         func_770598
    ctx->pc = 0x7707ACu;
    SET_GPR_U32(ctx, 31, 0x7707B4u);
    ctx->pc = 0x7707B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7707ACu;
    // 0x7707b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770598u, 0x7707ACu, 0x7707B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7707B4u;
label_7707b4:
    // 0x7707b4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7707b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7707b8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7707b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7707bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7707bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7707c0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7707c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7707c4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7707c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7707c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7707c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7707cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7707CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7707D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7707CCu;
        // 0x7707d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7707CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7707D4u;
    // 0x7707d4: 0x0  nop
    ctx->pc = 0x7707d4u;
    // NOP
}
