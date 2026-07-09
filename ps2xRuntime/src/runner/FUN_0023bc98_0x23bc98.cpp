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

// Function: FUN_0023bc98
// Address: 0x23bc98 - 0x23bd18
void FUN_0023bc98_0x23bc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023bc98_0x23bc98");
#endif

    switch (ctx->pc) {
        case 0x23bcc8u: goto label_23bcc8;
        case 0x23bcd4u: goto label_23bcd4;
        case 0x23bce8u: goto label_23bce8;
        case 0x23bcf8u: goto label_23bcf8;
        default: break;
    }

    ctx->pc = 0x23bc98u;

    // 0x23bc98: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23bc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23bc9c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x23bc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x23bca0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x23bca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x23bca4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23bca4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bca8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x23bca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x23bcac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23bcacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bcb0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x23bcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x23bcb4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x23bcb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bcb8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x23bcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x23bcbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23bcbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23bcc0: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x23BCC0u;
    SET_GPR_U32(ctx, 31, 0x23BCC8u);
    ctx->pc = 0x23BCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BCC0u;
    // 0x23bcc4: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x23BCC0u, 0x23BCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BCC8u;
label_23bcc8:
    // 0x23bcc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23bcc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bccc: 0xc1f29da  jal         func_7CA768
    ctx->pc = 0x23BCCCu;
    SET_GPR_U32(ctx, 31, 0x23BCD4u);
    ctx->pc = 0x23BCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BCCCu;
    // 0x23bcd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA768u, 0x23BCCCu, 0x23BCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BCD4u;
label_23bcd4:
    // 0x23bcd4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x23bcd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bcd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23bcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bcdc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x23bcdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bce0: 0xc1f3338  jal         func_7CCCE0
    ctx->pc = 0x23BCE0u;
    SET_GPR_U32(ctx, 31, 0x23BCE8u);
    ctx->pc = 0x23BCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BCE0u;
    // 0x23bce4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCCE0u, 0x23BCE0u, 0x23BCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BCE8u;
label_23bce8:
    // 0x23bce8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23bce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bcec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23bcecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bcf0: 0xc1f25d0  jal         func_7C9740
    ctx->pc = 0x23BCF0u;
    SET_GPR_U32(ctx, 31, 0x23BCF8u);
    ctx->pc = 0x23BCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BCF0u;
    // 0x23bcf4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9740u, 0x23BCF0u, 0x23BCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BCF8u;
label_23bcf8:
    // 0x23bcf8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x23bcf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23bcfc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x23bcfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23bd00: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x23bd00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23bd04: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x23bd04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23bd08: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x23bd08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23bd0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23bd0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bd10: 0x3e00008  jr          $ra
    ctx->pc = 0x23BD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BD10u;
        // 0x23bd14: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BD18u;
}
