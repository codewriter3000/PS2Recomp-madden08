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

// Function: sub_0076BB10
// Address: 0x76bb10 - 0x76bbb8
void sub_0076BB10_0x76bb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076BB10_0x76bb10");
#endif

    switch (ctx->pc) {
        case 0x76bb40u: goto label_76bb40;
        case 0x76bb48u: goto label_76bb48;
        case 0x76bb58u: goto label_76bb58;
        case 0x76bb6cu: goto label_76bb6c;
        case 0x76bb8cu: goto label_76bb8c;
        case 0x76bb94u: goto label_76bb94;
        default: break;
    }

    ctx->pc = 0x76bb10u;

    // 0x76bb10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x76bb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x76bb14: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x76bb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x76bb18: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x76bb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x76bb1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76bb1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bb20: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x76bb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x76bb24: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x76bb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x76bb28: 0x261201b8  addiu       $s2, $s0, 0x1B8
    ctx->pc = 0x76bb28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 440));
    // 0x76bb2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76bb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76bb30: 0x26140858  addiu       $s4, $s0, 0x858
    ctx->pc = 0x76bb30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 2136));
    // 0x76bb34: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x76bb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x76bb38: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x76BB38u;
    SET_GPR_U32(ctx, 31, 0x76BB40u);
    ctx->pc = 0x76BB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BB38u;
    // 0x76bb3c: 0x8e1301b0  lw          $s3, 0x1B0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x76BB38u, 0x76BB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BB40u;
label_76bb40:
    // 0x76bb40: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x76BB40u;
    SET_GPR_U32(ctx, 31, 0x76BB48u);
    ctx->pc = 0x76BB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BB40u;
    // 0x76bb44: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x76BB40u, 0x76BB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BB48u;
label_76bb48:
    // 0x76bb48: 0x8e850010  lw          $a1, 0x10($s4)
    ctx->pc = 0x76bb48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x76bb4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76bb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bb50: 0xc20445a  jal         func_811168
    ctx->pc = 0x76BB50u;
    SET_GPR_U32(ctx, 31, 0x76BB58u);
    ctx->pc = 0x76BB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BB50u;
    // 0x76bb54: 0x3c067000  lui         $a2, 0x7000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811168u, 0x76BB50u, 0x76BB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BB58u;
label_76bb58:
    // 0x76bb58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76bb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bb5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76bb5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bb60: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x76bb60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bb64: 0xc20557a  jal         func_8155E8
    ctx->pc = 0x76BB64u;
    SET_GPR_U32(ctx, 31, 0x76BB6Cu);
    ctx->pc = 0x76BB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BB64u;
    // 0x76bb68: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8155E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8155E8u, 0x76BB64u, 0x76BB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BB6Cu;
label_76bb6c:
    // 0x76bb6c: 0x92030015  lbu         $v1, 0x15($s0)
    ctx->pc = 0x76bb6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x76bb70: 0x319fa  dsrl        $v1, $v1, 7
    ctx->pc = 0x76bb70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 7);
    // 0x76bb74: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x76BB74u;
    {
        const bool branch_taken_0x76bb74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x76BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76BB74u;
        // 0x76bb78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76bb74) {
            ctx->pc = 0x76BB8Cu;
            goto label_76bb8c;
        }
    }
    ctx->pc = 0x76BB7Cu;
    // 0x76bb7c: 0x8e460010  lw          $a2, 0x10($s2)
    ctx->pc = 0x76bb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x76bb80: 0x8e670030  lw          $a3, 0x30($s3)
    ctx->pc = 0x76bb80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x76bb84: 0xc20422c  jal         func_8108B0
    ctx->pc = 0x76BB84u;
    SET_GPR_U32(ctx, 31, 0x76BB8Cu);
    ctx->pc = 0x76BB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BB84u;
    // 0x76bb88: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8108B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8108B0u, 0x76BB84u, 0x76BB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BB8Cu;
label_76bb8c:
    // 0x76bb8c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x76BB8Cu;
    SET_GPR_U32(ctx, 31, 0x76BB94u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x76BB8Cu, 0x76BB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BB94u;
label_76bb94:
    // 0x76bb94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x76bb94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76bb98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x76bb98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76bb9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x76bb9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76bba0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x76bba0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76bba4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x76bba4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76bba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76bba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76bbac: 0x3e00008  jr          $ra
    ctx->pc = 0x76BBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76BBACu;
        // 0x76bbb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76BBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76BBB4u;
    // 0x76bbb4: 0x0  nop
    ctx->pc = 0x76bbb4u;
    // NOP
}
