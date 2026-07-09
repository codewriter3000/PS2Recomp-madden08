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

// Function: sub_0025BCB0
// Address: 0x25bcb0 - 0x25bd00
void sub_0025BCB0_0x25bcb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025BCB0_0x25bcb0");
#endif

    switch (ctx->pc) {
        case 0x25bcccu: goto label_25bccc;
        case 0x25bcd8u: goto label_25bcd8;
        case 0x25bce8u: goto label_25bce8;
        default: break;
    }

    ctx->pc = 0x25bcb0u;

    // 0x25bcb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25bcb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25bcb4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25bcb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25bcb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25bcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25bcbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25bcbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bcc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25bcc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25bcc4: 0xc096f1a  jal         func_25BC68
    ctx->pc = 0x25BCC4u;
    SET_GPR_U32(ctx, 31, 0x25BCCCu);
    ctx->pc = 0x25BCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BCC4u;
    // 0x25bcc8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25BC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BC68u, 0x25BCC4u, 0x25BCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BCCCu;
label_25bccc:
    // 0x25bccc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25bcccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bcd0: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x25BCD0u;
    SET_GPR_U32(ctx, 31, 0x25BCD8u);
    ctx->pc = 0x25BCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BCD0u;
    // 0x25bcd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x25BCD0u, 0x25BCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BCD8u;
label_25bcd8:
    // 0x25bcd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25bcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bcdc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x25bcdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bce0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25BCE0u;
    SET_GPR_U32(ctx, 31, 0x25BCE8u);
    ctx->pc = 0x25BCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BCE0u;
    // 0x25bce4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25BCE0u, 0x25BCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BCE8u;
label_25bce8:
    // 0x25bce8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25bce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25bcec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25bcecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25bcf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25bcf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bcf4: 0x3e00008  jr          $ra
    ctx->pc = 0x25BCF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BCF4u;
        // 0x25bcf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BCF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BCFCu;
    // 0x25bcfc: 0x0  nop
    ctx->pc = 0x25bcfcu;
    // NOP
}
