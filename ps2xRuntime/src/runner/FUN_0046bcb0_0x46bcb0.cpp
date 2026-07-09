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

// Function: FUN_0046bcb0
// Address: 0x46bcb0 - 0x46bce8
void FUN_0046bcb0_0x46bcb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046bcb0_0x46bcb0");
#endif

    switch (ctx->pc) {
        case 0x46bcc4u: goto label_46bcc4;
        case 0x46bcd8u: goto label_46bcd8;
        default: break;
    }

    ctx->pc = 0x46bcb0u;

    // 0x46bcb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46bcb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46bcb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46bcb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46bcb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46bcb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46bcbc: 0xc11aea0  jal         func_46BA80
    ctx->pc = 0x46BCBCu;
    SET_GPR_U32(ctx, 31, 0x46BCC4u);
    ctx->pc = 0x46BCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BCBCu;
    // 0x46bcc0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA80u, 0x46BCBCu, 0x46BCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BCC4u;
label_46bcc4:
    // 0x46bcc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46bcc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bcc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46bcc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bccc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x46bcccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bcd0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x46BCD0u;
    SET_GPR_U32(ctx, 31, 0x46BCD8u);
    ctx->pc = 0x46BCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BCD0u;
    // 0x46bcd4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x46BCD0u, 0x46BCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BCD8u;
label_46bcd8:
    // 0x46bcd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46bcd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46bcdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46bcdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46bce0: 0x3e00008  jr          $ra
    ctx->pc = 0x46BCE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BCE0u;
        // 0x46bce4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46BCE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46BCE8u;
}
