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

// Function: FUN_0039ec98
// Address: 0x39ec98 - 0x39ece4
void FUN_0039ec98_0x39ec98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ec98_0x39ec98");
#endif

    switch (ctx->pc) {
        case 0x39ecb0u: goto label_39ecb0;
        case 0x39ecc0u: goto label_39ecc0;
        case 0x39ecc8u: goto label_39ecc8;
        case 0x39ecd8u: goto label_39ecd8;
        default: break;
    }

    ctx->pc = 0x39ec98u;

    // 0x39ec98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ec98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39ec9c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ec9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39eca0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x39ECA0u;
    {
        const bool branch_taken_0x39eca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ECA0u;
        // 0x39eca4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eca0) {
            ctx->pc = 0x39ECD0u;
            goto label_39ecd0;
        }
    }
    ctx->pc = 0x39ECA8u;
    // 0x39eca8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39ECA8u;
    SET_GPR_U32(ctx, 31, 0x39ECB0u);
    ctx->pc = 0x39ECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ECA8u;
    // 0x39ecac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39ECA8u, 0x39ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ECB0u;
label_39ecb0:
    // 0x39ecb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ecb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ecb4: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ecb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39ecb8: 0xc0e26c2  jal         func_389B08
    ctx->pc = 0x39ECB8u;
    SET_GPR_U32(ctx, 31, 0x39ECC0u);
    ctx->pc = 0x39ECBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ECB8u;
    // 0x39ecbc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389B08u, 0x39ECB8u, 0x39ECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ECC0u;
label_39ecc0:
    // 0x39ecc0: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x39ECC0u;
    SET_GPR_U32(ctx, 31, 0x39ECC8u);
    ctx->pc = 0x39ECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ECC0u;
    // 0x39ecc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39ECC0u, 0x39ECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ECC8u;
label_39ecc8:
    // 0x39ecc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39ECC8u;
    {
        const bool branch_taken_0x39ecc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ECC8u;
        // 0x39eccc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ecc8) {
            ctx->pc = 0x39ECDCu;
            goto label_39ecdc;
        }
    }
    ctx->pc = 0x39ECD0u;
label_39ecd0:
    // 0x39ecd0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39ECD0u;
    SET_GPR_U32(ctx, 31, 0x39ECD8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39ECD0u, 0x39ECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ECD8u;
label_39ecd8:
    // 0x39ecd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ecd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ecdc:
    // 0x39ecdc: 0x3e00008  jr          $ra
    ctx->pc = 0x39ECDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ECDCu;
        // 0x39ece0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ECDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39ECE4u;
}
