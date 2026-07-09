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

// Function: sub_0033AF98
// Address: 0x33af98 - 0x33b040
void sub_0033AF98_0x33af98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033AF98_0x33af98");
#endif

    switch (ctx->pc) {
        case 0x33afb8u: goto label_33afb8;
        default: break;
    }

    ctx->pc = 0x33af98u;

    // 0x33af98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x33af98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33af9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33af9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33afa0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x33afa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x33afa4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x33afa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x33afa8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33afa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33afac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33afacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33afb0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x33AFB0u;
    SET_GPR_U32(ctx, 31, 0x33AFB8u);
    ctx->pc = 0x33AFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AFB0u;
    // 0x33afb4: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33AFB0u, 0x33AFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AFB8u;
label_33afb8:
    // 0x33afb8: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x33afb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x33afbc: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x33afbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x33afc0: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x33afc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x33afc4: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x33afc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x33afc8: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x33afc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x33afcc: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x33afccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x33afd0: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x33afd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x33afd4: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x33afd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x33afd8: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x33afd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x33afdc: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x33afdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x33afe0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x33afe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33afe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33afe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33afe8: 0x3e00008  jr          $ra
    ctx->pc = 0x33AFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AFE8u;
        // 0x33afec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AFF0u;
    // 0x33aff0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x33aff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x33aff4: 0x0  nop
    ctx->pc = 0x33aff4u;
    // NOP
    // 0x33aff8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x33aff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x33affc: 0x0  nop
    ctx->pc = 0x33affcu;
    // NOP
    // 0x33b000: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x33b000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x33b004: 0x0  nop
    ctx->pc = 0x33b004u;
    // NOP
    // 0x33b008: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x33b008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x33b00c: 0x0  nop
    ctx->pc = 0x33b00cu;
    // NOP
    // 0x33b010: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x33b010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x33b014: 0x3e00008  jr          $ra
    ctx->pc = 0x33B014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B014u;
        // 0x33b018: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33B01Cu;
    // 0x33b01c: 0x0  nop
    ctx->pc = 0x33b01cu;
    // NOP
    // 0x33b020: 0x3e00008  jr          $ra
    ctx->pc = 0x33B020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B020u;
        // 0x33b024: 0x24820dec  addiu       $v0, $a0, 0xDEC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3564));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33B028u;
    // 0x33b028: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x33b028u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x33b02c: 0x3e00008  jr          $ra
    ctx->pc = 0x33B02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33B030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B02Cu;
        // 0x33b030: 0x8c62d748  lw          $v0, -0x28B8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294956872)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33B034u;
    // 0x33b034: 0x0  nop
    ctx->pc = 0x33b034u;
    // NOP
    // 0x33b038: 0x3e00008  jr          $ra
    ctx->pc = 0x33B038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33B03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B038u;
        // 0x33b03c: 0x24820ee0  addiu       $v0, $a0, 0xEE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3808));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33B040u;
}
