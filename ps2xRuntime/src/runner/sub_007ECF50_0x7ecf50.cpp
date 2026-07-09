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

// Function: sub_007ECF50
// Address: 0x7ecf50 - 0x7ecfd8
void sub_007ECF50_0x7ecf50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ECF50_0x7ecf50");
#endif

    switch (ctx->pc) {
        case 0x7ecf7cu: goto label_7ecf7c;
        case 0x7ecfa4u: goto label_7ecfa4;
        case 0x7ecfb8u: goto label_7ecfb8;
        case 0x7ecfc0u: goto label_7ecfc0;
        default: break;
    }

    ctx->pc = 0x7ecf50u;

    // 0x7ecf50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ecf50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ecf54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ecf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ecf58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7ecf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7ecf5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ecf5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ecf60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ecf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ecf64: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7ecf64u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ecf68: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7ecf68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7ecf6c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7ECF6Cu;
    {
        const bool branch_taken_0x7ecf6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ecf6c) {
            ctx->pc = 0x7ECFB8u;
            goto label_7ecfb8;
        }
    }
    ctx->pc = 0x7ECF74u;
    // 0x7ecf74: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7ECF74u;
    SET_GPR_U32(ctx, 31, 0x7ECF7Cu);
    ctx->pc = 0x7ECF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECF74u;
    // 0x7ecf78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7ECF74u, 0x7ECF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECF7Cu;
label_7ecf7c:
    // 0x7ecf7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7ecf7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ecf80: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7ecf80u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7ecf84: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7ecf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ecf88: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7ECF88u;
    {
        const bool branch_taken_0x7ecf88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ecf88) {
            ctx->pc = 0x7ECFB8u;
            goto label_7ecfb8;
        }
    }
    ctx->pc = 0x7ECF90u;
    // 0x7ecf90: 0x86060004  lh          $a2, 0x4($s0)
    ctx->pc = 0x7ecf90u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7ecf94: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7ECF94u;
    {
        const bool branch_taken_0x7ecf94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ecf94) {
            ctx->pc = 0x7ECFB8u;
            goto label_7ecfb8;
        }
    }
    ctx->pc = 0x7ECF9Cu;
    // 0x7ecf9c: 0xc1faf12  jal         func_7EBC48
    ctx->pc = 0x7ECF9Cu;
    SET_GPR_U32(ctx, 31, 0x7ECFA4u);
    ctx->pc = 0x7ECFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECF9Cu;
    // 0x7ecfa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBC48u, 0x7ECF9Cu, 0x7ECFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECFA4u;
label_7ecfa4:
    // 0x7ecfa4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ECFA4u;
    {
        const bool branch_taken_0x7ecfa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECFA4u;
        // 0x7ecfa8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecfa4) {
            ctx->pc = 0x7ECFB8u;
            goto label_7ecfb8;
        }
    }
    ctx->pc = 0x7ECFACu;
    // 0x7ecfac: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7ecfacu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7ecfb0: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x7ECFB0u;
    SET_GPR_U32(ctx, 31, 0x7ECFB8u);
    ctx->pc = 0x7ECFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECFB0u;
    // 0x7ecfb4: 0x86060004  lh          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x7ECFB0u, 0x7ECFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECFB8u;
label_7ecfb8:
    // 0x7ecfb8: 0xc1fb43a  jal         func_7ED0E8
    ctx->pc = 0x7ECFB8u;
    SET_GPR_U32(ctx, 31, 0x7ECFC0u);
    ctx->pc = 0x7ECFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECFB8u;
    // 0x7ecfbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED0E8u, 0x7ECFB8u, 0x7ECFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECFC0u;
label_7ecfc0:
    // 0x7ecfc0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ecfc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ecfc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7ecfc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ecfc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ecfc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ecfcc: 0x3e00008  jr          $ra
    ctx->pc = 0x7ECFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ECFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECFCCu;
        // 0x7ecfd0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ECFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ECFD4u;
    // 0x7ecfd4: 0x0  nop
    ctx->pc = 0x7ecfd4u;
    // NOP
}
