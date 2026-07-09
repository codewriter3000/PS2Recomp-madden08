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

// Function: FUN_0039bc90
// Address: 0x39bc90 - 0x39bcf0
void FUN_0039bc90_0x39bc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039bc90_0x39bc90");
#endif

    switch (ctx->pc) {
        case 0x39bcacu: goto label_39bcac;
        case 0x39bcc0u: goto label_39bcc0;
        case 0x39bcc8u: goto label_39bcc8;
        case 0x39bcd8u: goto label_39bcd8;
        case 0x39bce0u: goto label_39bce0;
        default: break;
    }

    ctx->pc = 0x39bc90u;

    // 0x39bc90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39bc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39bc94: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39bc98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39bc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39bc9c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x39BC9Cu;
    {
        const bool branch_taken_0x39bc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BC9Cu;
        // 0x39bca0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bc9c) {
            ctx->pc = 0x39BCD8u;
            goto label_39bcd8;
        }
    }
    ctx->pc = 0x39BCA4u;
    // 0x39bca4: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x39BCA4u;
    SET_GPR_U32(ctx, 31, 0x39BCACu);
    ctx->pc = 0x39BCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BCA4u;
    // 0x39bca8: 0x8f903938  lw          $s0, 0x3938($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39BCA4u, 0x39BCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BCACu;
label_39bcac:
    // 0x39bcac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39bcacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bcb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39bcb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bcb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39bcb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bcb8: 0xc115ce6  jal         func_457398
    ctx->pc = 0x39BCB8u;
    SET_GPR_U32(ctx, 31, 0x39BCC0u);
    ctx->pc = 0x39BCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BCB8u;
    // 0x39bcbc: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39BCB8u, 0x39BCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BCC0u;
label_39bcc0:
    // 0x39bcc0: 0xc0e1950  jal         func_386540
    ctx->pc = 0x39BCC0u;
    SET_GPR_U32(ctx, 31, 0x39BCC8u);
    ctx->pc = 0x39BCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BCC0u;
    // 0x39bcc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386540u, 0x39BCC0u, 0x39BCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BCC8u;
label_39bcc8:
    // 0x39bcc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39bcc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bccc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39bcccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bcd0: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x39BCD0u;
    SET_GPR_U32(ctx, 31, 0x39BCD8u);
    ctx->pc = 0x39BCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BCD0u;
    // 0x39bcd4: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39BCD0u, 0x39BCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BCD8u;
label_39bcd8:
    // 0x39bcd8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39BCD8u;
    SET_GPR_U32(ctx, 31, 0x39BCE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BCD8u, 0x39BCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BCE0u;
label_39bce0:
    // 0x39bce0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39bce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39bce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39bce8: 0x3e00008  jr          $ra
    ctx->pc = 0x39BCE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BCE8u;
        // 0x39bcec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BCE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BCF0u;
}
