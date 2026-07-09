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

// Function: sub_0066FF68
// Address: 0x66ff68 - 0x66ffe0
void sub_0066FF68_0x66ff68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066FF68_0x66ff68");
#endif

    switch (ctx->pc) {
        case 0x66ff88u: goto label_66ff88;
        case 0x66ffa8u: goto label_66ffa8;
        case 0x66ffccu: goto label_66ffcc;
        default: break;
    }

    ctx->pc = 0x66ff68u;

    // 0x66ff68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66ff68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66ff6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66ff6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66ff70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66ff70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66ff74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66ff74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ff78: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x66ff78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x66ff7c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x66ff7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x66ff80: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x66FF80u;
    SET_GPR_U32(ctx, 31, 0x66FF88u);
    ctx->pc = 0x66FF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FF80u;
    // 0x66ff84: 0x34845845  ori         $a0, $a0, 0x5845 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x66FF80u, 0x66FF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FF88u;
label_66ff88:
    // 0x66ff88: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x66FF88u;
    {
        const bool branch_taken_0x66ff88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x66ff88) {
            ctx->pc = 0x66FF8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66FF88u;
            // 0x66ff8c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66FFD0u;
            goto label_66ffd0;
        }
    }
    ctx->pc = 0x66FF90u;
    // 0x66ff90: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x66ff90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x66ff94: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x66ff94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x66ff98: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x66ff98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x66ff9c: 0x34845845  ori         $a0, $a0, 0x5845
    ctx->pc = 0x66ff9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    // 0x66ffa0: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x66FFA0u;
    SET_GPR_U32(ctx, 31, 0x66FFA8u);
    ctx->pc = 0x66FFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FFA0u;
    // 0x66ffa4: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x66FFA0u, 0x66FFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FFA8u;
label_66ffa8:
    // 0x66ffa8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x66FFA8u;
    {
        const bool branch_taken_0x66ffa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FFA8u;
        // 0x66ffac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ffa8) {
            ctx->pc = 0x66FFD0u;
            goto label_66ffd0;
        }
    }
    ctx->pc = 0x66FFB0u;
    // 0x66ffb0: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x66ffb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x66ffb4: 0x3c054c42  lui         $a1, 0x4C42
    ctx->pc = 0x66ffb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19522 << 16));
    // 0x66ffb8: 0x3c06534c  lui         $a2, 0x534C
    ctx->pc = 0x66ffb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21324 << 16));
    // 0x66ffbc: 0x34845845  ori         $a0, $a0, 0x5845
    ctx->pc = 0x66ffbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    // 0x66ffc0: 0x34a54154  ori         $a1, $a1, 0x4154
    ctx->pc = 0x66ffc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16724);
    // 0x66ffc4: 0xc19ba84  jal         func_66EA10
    ctx->pc = 0x66FFC4u;
    SET_GPR_U32(ctx, 31, 0x66FFCCu);
    ctx->pc = 0x66FFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FFC4u;
    // 0x66ffc8: 0x34c64654  ori         $a2, $a2, 0x4654 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18004);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EA10u, 0x66FFC4u, 0x66FFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FFCCu;
label_66ffcc:
    // 0x66ffcc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66ffccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_66ffd0:
    // 0x66ffd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66ffd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66ffd4: 0x3e00008  jr          $ra
    ctx->pc = 0x66FFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66FFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FFD4u;
        // 0x66ffd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66FFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66FFDCu;
    // 0x66ffdc: 0x0  nop
    ctx->pc = 0x66ffdcu;
    // NOP
}
