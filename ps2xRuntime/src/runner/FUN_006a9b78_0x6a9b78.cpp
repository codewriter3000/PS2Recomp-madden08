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

// Function: FUN_006a9b78
// Address: 0x6a9b78 - 0x6a9bf0
void FUN_006a9b78_0x6a9b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a9b78_0x6a9b78");
#endif

    switch (ctx->pc) {
        case 0x6a9ba8u: goto label_6a9ba8;
        case 0x6a9bb0u: goto label_6a9bb0;
        case 0x6a9bbcu: goto label_6a9bbc;
        default: break;
    }

    ctx->pc = 0x6a9b78u;

    // 0x6a9b78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6a9b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6a9b7c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6a9b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6a9b80: 0x3c120087  lui         $s2, 0x87
    ctx->pc = 0x6a9b80u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)135 << 16));
    // 0x6a9b84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6a9b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6a9b88: 0x8e42bf50  lw          $v0, -0x40B0($s2)
    ctx->pc = 0x6a9b88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86BF50u));
    // 0x6a9b8c: 0x2651bf50  addiu       $s1, $s2, -0x40B0
    ctx->pc = 0x6a9b8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294950736));
    // 0x6a9b90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6a9b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6a9b94: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6A9B94u;
    {
        const bool branch_taken_0x6a9b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9B94u;
        // 0x6a9b98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9b94) {
            ctx->pc = 0x6A9BD8u;
            goto label_6a9bd8;
        }
    }
    ctx->pc = 0x6A9B9Cu;
    // 0x6a9b9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6a9b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9ba0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6A9BA0u;
    SET_GPR_U32(ctx, 31, 0x6A9BA8u);
    ctx->pc = 0x6A9BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9BA0u;
    // 0x6a9ba4: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6A9BA0u, 0x6A9BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9BA8u;
label_6a9ba8:
    // 0x6a9ba8: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x6A9BA8u;
    SET_GPR_U32(ctx, 31, 0x6A9BB0u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x6A9BA8u, 0x6A9BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9BB0u;
label_6a9bb0:
    // 0x6a9bb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6a9bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9bb4: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x6A9BB4u;
    SET_GPR_U32(ctx, 31, 0x6A9BBCu);
    ctx->pc = 0x6A9BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9BB4u;
    // 0x6a9bb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x6A9BB4u, 0x6A9BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9BBCu;
label_6a9bbc:
    // 0x6a9bbc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6a9bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6a9bc0: 0xae40bf50  sw          $zero, -0x40B0($s2)
    ctx->pc = 0x6a9bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294950736), GPR_U32(ctx, 0));
    // 0x6a9bc4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6a9bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6a9bc8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6a9bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6a9bcc: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x6a9bccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x6a9bd0: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x6a9bd0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6a9bd4: 0xaf80b5b4  sw          $zero, -0x4A4C($gp)
    ctx->pc = 0x6a9bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948276), GPR_U32(ctx, 0));
label_6a9bd8:
    // 0x6a9bd8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6a9bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a9bdc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6a9bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a9be0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6a9be0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a9be4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a9be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a9be8: 0x3e00008  jr          $ra
    ctx->pc = 0x6A9BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A9BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9BE8u;
        // 0x6a9bec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A9BF0u;
}
