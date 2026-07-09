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

// Function: sub_0083BCA0
// Address: 0x83bca0 - 0x83bcf8
void sub_0083BCA0_0x83bca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083BCA0_0x83bca0");
#endif

    switch (ctx->pc) {
        case 0x83bca0u: goto label_83bca0;
        case 0x83bca4u: goto label_83bca4;
        case 0x83bca8u: goto label_83bca8;
        case 0x83bcacu: goto label_83bcac;
        case 0x83bcb0u: goto label_83bcb0;
        case 0x83bcb4u: goto label_83bcb4;
        case 0x83bcb8u: goto label_83bcb8;
        case 0x83bcbcu: goto label_83bcbc;
        case 0x83bcc0u: goto label_83bcc0;
        case 0x83bcc4u: goto label_83bcc4;
        case 0x83bcc8u: goto label_83bcc8;
        case 0x83bcccu: goto label_83bccc;
        case 0x83bcd0u: goto label_83bcd0;
        case 0x83bcd4u: goto label_83bcd4;
        case 0x83bcd8u: goto label_83bcd8;
        case 0x83bcdcu: goto label_83bcdc;
        case 0x83bce0u: goto label_83bce0;
        case 0x83bce4u: goto label_83bce4;
        case 0x83bce8u: goto label_83bce8;
        case 0x83bcecu: goto label_83bcec;
        case 0x83bcf0u: goto label_83bcf0;
        case 0x83bcf4u: goto label_83bcf4;
        default: break;
    }

    ctx->pc = 0x83bca0u;

label_83bca0:
    // 0x83bca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83bca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_83bca4:
    // 0x83bca4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x83bca4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83bca8:
    // 0x83bca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83bcac:
    // 0x83bcac: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x83bcacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_83bcb0:
    // 0x83bcb0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x83bcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_83bcb4:
    // 0x83bcb4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x83bcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_83bcb8:
    // 0x83bcb8: 0x24424578  addiu       $v0, $v0, 0x4578
    ctx->pc = 0x83bcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17784));
label_83bcbc:
    // 0x83bcbc: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x83bcbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_83bcc0:
    // 0x83bcc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83bcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83bcc4:
    // 0x83bcc4: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x83bcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_83bcc8:
    // 0x83bcc8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_83bccc:
    if (ctx->pc == 0x83BCCCu) {
        ctx->pc = 0x83BCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BCC8u;
        // 0x83bccc: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BCD0u;
        goto label_83bcd0;
    }
    ctx->pc = 0x83BCC8u;
    {
        const bool branch_taken_0x83bcc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83BCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BCC8u;
        // 0x83bccc: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83bcc8) {
            ctx->pc = 0x83BCE0u;
            goto label_83bce0;
        }
    }
    ctx->pc = 0x83BCD0u;
label_83bcd0:
    // 0x83bcd0: 0xc1f8062  jal         func_7E0188
label_83bcd4:
    if (ctx->pc == 0x83BCD4u) {
        ctx->pc = 0x83BCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BCD0u;
        // 0x83bcd4: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BCD8u;
        goto label_83bcd8;
    }
    ctx->pc = 0x83BCD0u;
    SET_GPR_U32(ctx, 31, 0x83BCD8u);
    ctx->pc = 0x83BCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BCD0u;
    // 0x83bcd4: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x83BCD0u, 0x83BCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BCD8u;
label_83bcd8:
    // 0x83bcd8: 0x10000003  b           . + 4 + (0x3 << 2)
label_83bcdc:
    if (ctx->pc == 0x83BCDCu) {
        ctx->pc = 0x83BCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BCD8u;
        // 0x83bcdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BCE0u;
        goto label_83bce0;
    }
    ctx->pc = 0x83BCD8u;
    {
        const bool branch_taken_0x83bcd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83BCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BCD8u;
        // 0x83bcdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83bcd8) {
            ctx->pc = 0x83BCE8u;
            goto label_83bce8;
        }
    }
    ctx->pc = 0x83BCE0u;
label_83bce0:
    // 0x83bce0: 0x40f809  jalr        $v0
label_83bce4:
    if (ctx->pc == 0x83BCE4u) {
        ctx->pc = 0x83BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BCE0u;
        // 0x83bce4: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BCE8u;
        goto label_83bce8;
    }
    ctx->pc = 0x83BCE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83BCE8u);
        ctx->pc = 0x83BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BCE0u;
        // 0x83bce4: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BCE0u, 0x83BCE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83BCE8u;
label_83bce8:
    // 0x83bce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83bcec:
    // 0x83bcec: 0x3e00008  jr          $ra
label_83bcf0:
    if (ctx->pc == 0x83BCF0u) {
        ctx->pc = 0x83BCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BCECu;
        // 0x83bcf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BCF4u;
        goto label_83bcf4;
    }
    ctx->pc = 0x83BCECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BCECu;
        // 0x83bcf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BCECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BCF4u;
label_83bcf4:
    // 0x83bcf4: 0x0  nop
    ctx->pc = 0x83bcf4u;
    // NOP
}
