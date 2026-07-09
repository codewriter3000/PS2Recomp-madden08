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

// Function: FUN_002befc0
// Address: 0x2befc0 - 0x2bf030
void FUN_002befc0_0x2befc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002befc0_0x2befc0");
#endif

    switch (ctx->pc) {
        case 0x2beff0u: goto label_2beff0;
        case 0x2beffcu: goto label_2beffc;
        default: break;
    }

    ctx->pc = 0x2befc0u;

    // 0x2befc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2befc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2befc4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2befc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2befc8: 0x3c120088  lui         $s2, 0x88
    ctx->pc = 0x2befc8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
    // 0x2befcc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2befccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2befd0: 0x8e426470  lw          $v0, 0x6470($s2)
    ctx->pc = 0x2befd0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886470u));
    // 0x2befd4: 0x26516470  addiu       $s1, $s2, 0x6470
    ctx->pc = 0x2befd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 25712));
    // 0x2befd8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2befd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2befdc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2BEFDCu;
    {
        const bool branch_taken_0x2befdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEFDCu;
        // 0x2befe0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2befdc) {
            ctx->pc = 0x2BF018u;
            goto label_2bf018;
        }
    }
    ctx->pc = 0x2BEFE4u;
    // 0x2befe4: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x2befe4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2befe8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2BEFE8u;
    SET_GPR_U32(ctx, 31, 0x2BEFF0u);
    ctx->pc = 0x2BEFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEFE8u;
    // 0x2befec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2BEFE8u, 0x2BEFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEFF0u;
label_2beff0:
    // 0x2beff0: 0x8f840494  lw          $a0, 0x494($gp)
    ctx->pc = 0x2beff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1172)));
    // 0x2beff4: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x2BEFF4u;
    SET_GPR_U32(ctx, 31, 0x2BEFFCu);
    ctx->pc = 0x2BEFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEFF4u;
    // 0x2beff8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x2BEFF4u, 0x2BEFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEFFCu;
label_2beffc:
    // 0x2beffc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2beffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2bf000: 0xae406470  sw          $zero, 0x6470($s2)
    ctx->pc = 0x2bf000u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 25712), GPR_U32(ctx, 0));
    // 0x2bf004: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2bf004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2bf008: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2bf008u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x2bf00c: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x2bf00cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x2bf010: 0xaf830494  sw          $v1, 0x494($gp)
    ctx->pc = 0x2bf010u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1172), GPR_U32(ctx, 3));
    // 0x2bf014: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x2bf014u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_2bf018:
    // 0x2bf018: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2bf018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bf01c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2bf01cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bf020: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2bf020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bf024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bf024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bf028: 0x3e00008  jr          $ra
    ctx->pc = 0x2BF028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF028u;
        // 0x2bf02c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF030u;
}
