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

// Function: FUN_003bf078
// Address: 0x3bf078 - 0x3bf0e8
void FUN_003bf078_0x3bf078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bf078_0x3bf078");
#endif

    switch (ctx->pc) {
        case 0x3bf0b0u: goto label_3bf0b0;
        case 0x3bf0d4u: goto label_3bf0d4;
        default: break;
    }

    ctx->pc = 0x3bf078u;

    // 0x3bf078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bf078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bf07c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bf07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bf080: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bf080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bf084: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bf084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bf088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bf08c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x3bf08cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3bf090: 0x8e26001c  lw          $a2, 0x1C($s1)
    ctx->pc = 0x3bf090u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3bf094: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x3bf094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3bf098: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x3bf098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x3bf09c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3bf09cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3bf0a0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3BF0A0u;
    {
        const bool branch_taken_0x3bf0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF0A0u;
        // 0x3bf0a4: 0x26300020  addiu       $s0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf0a0) {
            ctx->pc = 0x3BF0D4u;
            goto label_3bf0d4;
        }
    }
    ctx->pc = 0x3BF0A8u;
    // 0x3bf0a8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3BF0A8u;
    SET_GPR_U32(ctx, 31, 0x3BF0B0u);
    ctx->pc = 0x3BF0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF0A8u;
    // 0x3bf0ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3BF0A8u, 0x3BF0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF0B0u;
label_3bf0b0:
    // 0x3bf0b0: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x3bf0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3bf0b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bf0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf0b8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x3bf0b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x3bf0bc: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x3bf0bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3bf0c0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x3bf0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3bf0c4: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x3bf0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3bf0c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3bf0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3bf0cc: 0xc0efc3a  jal         func_3BF0E8
    ctx->pc = 0x3BF0CCu;
    SET_GPR_U32(ctx, 31, 0x3BF0D4u);
    ctx->pc = 0x3BF0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF0CCu;
    // 0x3bf0d0: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF0E8u, 0x3BF0CCu, 0x3BF0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF0D4u;
label_3bf0d4:
    // 0x3bf0d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bf0d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bf0d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bf0d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bf0dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bf0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3BF0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF0E0u;
        // 0x3bf0e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF0E8u;
}
