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

// Function: sub_0028AFE8
// Address: 0x28afe8 - 0x28b040
void sub_0028AFE8_0x28afe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028AFE8_0x28afe8");
#endif

    switch (ctx->pc) {
        case 0x28b014u: goto label_28b014;
        case 0x28b028u: goto label_28b028;
        default: break;
    }

    ctx->pc = 0x28afe8u;

    // 0x28afe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28afe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28afec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x28afecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28aff0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28aff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28aff4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x28aff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28aff8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28aff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28affc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x28affcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b000: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x28b000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x28b004: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x28b004u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b008: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x28b008u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b00c: 0xc1910f2  jal         func_6443C8
    ctx->pc = 0x28B00Cu;
    SET_GPR_U32(ctx, 31, 0x28B014u);
    ctx->pc = 0x28B010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B00Cu;
    // 0x28b010: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6443C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6443C8u, 0x28B00Cu, 0x28B014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B014u;
label_28b014:
    // 0x28b014: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x28b014u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28b018: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x28b018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28b01c: 0x2e100037  sltiu       $s0, $s0, 0x37
    ctx->pc = 0x28b01cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
    // 0x28b020: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28B020u;
    SET_GPR_U32(ctx, 31, 0x28B028u);
    ctx->pc = 0x28B024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B020u;
    // 0x28b024: 0x3a100001  xori        $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28B020u, 0x28B028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B028u;
label_28b028:
    // 0x28b028: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28b028u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b02c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28b02cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28b030: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28b030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28b034: 0x3e00008  jr          $ra
    ctx->pc = 0x28B034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B034u;
        // 0x28b038: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B03Cu;
    // 0x28b03c: 0x0  nop
    ctx->pc = 0x28b03cu;
    // NOP
}
