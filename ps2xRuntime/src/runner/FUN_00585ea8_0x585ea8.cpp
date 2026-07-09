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

// Function: FUN_00585ea8
// Address: 0x585ea8 - 0x585f60
void FUN_00585ea8_0x585ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00585ea8_0x585ea8");
#endif

    switch (ctx->pc) {
        case 0x585ee0u: goto label_585ee0;
        case 0x585ef4u: goto label_585ef4;
        case 0x585f00u: goto label_585f00;
        case 0x585f10u: goto label_585f10;
        case 0x585f20u: goto label_585f20;
        case 0x585f28u: goto label_585f28;
        case 0x585f40u: goto label_585f40;
        default: break;
    }

    ctx->pc = 0x585ea8u;

    // 0x585ea8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x585ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x585eac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x585eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x585eb0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x585eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x585eb4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x585eb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585eb8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x585eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x585ebc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x585ebcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585ec0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x585ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x585ec4: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x585ec4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x585ec8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x585ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x585ecc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x585eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585ed0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x585ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x585ed4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x585ed4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585ed8: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x585ED8u;
    SET_GPR_U32(ctx, 31, 0x585EE0u);
    ctx->pc = 0x585EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585ED8u;
    // 0x585edc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x585ED8u, 0x585EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585EE0u;
label_585ee0:
    // 0x585ee0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x585EE0u;
    {
        const bool branch_taken_0x585ee0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x585EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585EE0u;
        // 0x585ee4: 0x8f8594bc  lw          $a1, -0x6B44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939836)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585ee0) {
            ctx->pc = 0x585EF4u;
            goto label_585ef4;
        }
    }
    ctx->pc = 0x585EE8u;
    // 0x585ee8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x585ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585eec: 0xc16170c  jal         func_585C30
    ctx->pc = 0x585EECu;
    SET_GPR_U32(ctx, 31, 0x585EF4u);
    ctx->pc = 0x585EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585EECu;
    // 0x585ef0: 0x8f8694c0  lw          $a2, -0x6B40($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939840)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585C30u, 0x585EECu, 0x585EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585EF4u;
label_585ef4:
    // 0x585ef4: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x585ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    // 0x585ef8: 0xc1fdaec  jal         func_7F6BB0
    ctx->pc = 0x585EF8u;
    SET_GPR_U32(ctx, 31, 0x585F00u);
    ctx->pc = 0x585EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585EF8u;
    // 0x585efc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6BB0u, 0x585EF8u, 0x585F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585F00u;
label_585f00:
    // 0x585f00: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x585F00u;
    {
        const bool branch_taken_0x585f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585F00u;
        // 0x585f04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585f00) {
            ctx->pc = 0x585F30u;
            goto label_585f30;
        }
    }
    ctx->pc = 0x585F08u;
    // 0x585f08: 0xc1fdb06  jal         func_7F6C18
    ctx->pc = 0x585F08u;
    SET_GPR_U32(ctx, 31, 0x585F10u);
    ctx->pc = 0x585F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585F08u;
    // 0x585f0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6C18u, 0x585F08u, 0x585F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585F10u;
label_585f10:
    // 0x585f10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x585f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585f14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x585f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585f18: 0xc204e0c  jal         func_813830
    ctx->pc = 0x585F18u;
    SET_GPR_U32(ctx, 31, 0x585F20u);
    ctx->pc = 0x585F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585F18u;
    // 0x585f1c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x585F18u, 0x585F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585F20u;
label_585f20:
    // 0x585f20: 0xc1fdaf8  jal         func_7F6BE0
    ctx->pc = 0x585F20u;
    SET_GPR_U32(ctx, 31, 0x585F28u);
    ctx->pc = 0x585F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585F20u;
    // 0x585f24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6BE0u, 0x585F20u, 0x585F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585F28u;
label_585f28:
    // 0x585f28: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x585F28u;
    {
        const bool branch_taken_0x585f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x585F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585F28u;
        // 0x585f2c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585f28) {
            ctx->pc = 0x585F44u;
            goto label_585f44;
        }
    }
    ctx->pc = 0x585F30u;
label_585f30:
    // 0x585f30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x585f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585f34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x585f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585f38: 0xc204e0c  jal         func_813830
    ctx->pc = 0x585F38u;
    SET_GPR_U32(ctx, 31, 0x585F40u);
    ctx->pc = 0x585F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585F38u;
    // 0x585f3c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x585F38u, 0x585F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585F40u;
label_585f40:
    // 0x585f40: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x585f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_585f44:
    // 0x585f44: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x585f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x585f48: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x585f48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x585f4c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x585f4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x585f50: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x585f50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x585f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x585f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x585f58: 0x3e00008  jr          $ra
    ctx->pc = 0x585F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x585F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585F58u;
        // 0x585f5c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x585F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x585F60u;
}
