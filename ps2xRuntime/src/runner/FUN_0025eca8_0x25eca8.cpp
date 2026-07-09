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

// Function: FUN_0025eca8
// Address: 0x25eca8 - 0x25ecf0
void FUN_0025eca8_0x25eca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025eca8_0x25eca8");
#endif

    switch (ctx->pc) {
        case 0x25ecd0u: goto label_25ecd0;
        case 0x25ece4u: goto label_25ece4;
        default: break;
    }

    ctx->pc = 0x25eca8u;

    // 0x25eca8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25eca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25ecac: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25ecacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25ecb0: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x25ecb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ecb4: 0x8f87eb40  lw          $a3, -0x14C0($gp)
    ctx->pc = 0x25ecb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961984)));
    // 0x25ecb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25ecb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25ecbc: 0x24a57f18  addiu       $a1, $a1, 0x7F18
    ctx->pc = 0x25ecbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32536));
    // 0x25ecc0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25ecc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25ecc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ecc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ecc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25ECC8u;
    SET_GPR_U32(ctx, 31, 0x25ECD0u);
    ctx->pc = 0x25ECCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ECC8u;
    // 0x25eccc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25ECC8u, 0x25ECD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ECD0u;
label_25ecd0:
    // 0x25ecd0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25ECD0u;
    {
        const bool branch_taken_0x25ecd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25ECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ECD0u;
        // 0x25ecd4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ecd0) {
            ctx->pc = 0x25ECE8u;
            goto label_25ece8;
        }
    }
    ctx->pc = 0x25ECD8u;
    // 0x25ecd8: 0x8f84eb40  lw          $a0, -0x14C0($gp)
    ctx->pc = 0x25ecd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961984)));
    // 0x25ecdc: 0xc07e492  jal         func_1F9248
    ctx->pc = 0x25ECDCu;
    SET_GPR_U32(ctx, 31, 0x25ECE4u);
    ctx->pc = 0x25ECE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ECDCu;
    // 0x25ece0: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9248u, 0x25ECDCu, 0x25ECE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ECE4u;
label_25ece4:
    // 0x25ece4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25ece4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_25ece8:
    // 0x25ece8: 0x3e00008  jr          $ra
    ctx->pc = 0x25ECE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25ECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ECE8u;
        // 0x25ecec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25ECE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25ECF0u;
}
