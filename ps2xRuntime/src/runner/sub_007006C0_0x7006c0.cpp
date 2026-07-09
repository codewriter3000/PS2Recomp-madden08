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

// Function: sub_007006C0
// Address: 0x7006c0 - 0x700718
void sub_007006C0_0x7006c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007006C0_0x7006c0");
#endif

    switch (ctx->pc) {
        case 0x7006d4u: goto label_7006d4;
        case 0x7006f4u: goto label_7006f4;
        case 0x700704u: goto label_700704;
        default: break;
    }

    ctx->pc = 0x7006c0u;

    // 0x7006c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7006c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7006c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7006c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7006c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7006c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7006cc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x7006CCu;
    SET_GPR_U32(ctx, 31, 0x7006D4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x7006CCu, 0x7006D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7006D4u;
label_7006d4:
    // 0x7006d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7006d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7006d8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7006d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7006dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7006dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7006e0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7006e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7006e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7006e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7006e8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7006e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7006ec: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x7006ECu;
    SET_GPR_U32(ctx, 31, 0x7006F4u);
    ctx->pc = 0x7006F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7006ECu;
    // 0x7006f0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x7006ECu, 0x7006F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7006F4u;
label_7006f4:
    // 0x7006f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7006f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7006f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7006f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7006fc: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x7006FCu;
    SET_GPR_U32(ctx, 31, 0x700704u);
    ctx->pc = 0x700700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7006FCu;
    // 0x700700: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x7006FCu, 0x700704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700704u;
label_700704:
    // 0x700704: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x700704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x700708: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x700708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70070c: 0x3e00008  jr          $ra
    ctx->pc = 0x70070Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x700710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70070Cu;
        // 0x700710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70070Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700714u;
    // 0x700714: 0x0  nop
    ctx->pc = 0x700714u;
    // NOP
}
