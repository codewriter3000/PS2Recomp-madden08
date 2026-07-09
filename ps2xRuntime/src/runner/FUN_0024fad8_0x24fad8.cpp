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

// Function: FUN_0024fad8
// Address: 0x24fad8 - 0x24fb78
void FUN_0024fad8_0x24fad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024fad8_0x24fad8");
#endif

    switch (ctx->pc) {
        case 0x24fb14u: goto label_24fb14;
        case 0x24fb38u: goto label_24fb38;
        case 0x24fb60u: goto label_24fb60;
        default: break;
    }

    ctx->pc = 0x24fad8u;

    // 0x24fad8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x24fad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x24fadc: 0x8f82e5c4  lw          $v0, -0x1A3C($gp)
    ctx->pc = 0x24fadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24fae0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x24fae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x24fae4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x24fae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fae8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x24fae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x24faec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24faecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24faf0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x24faf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x24faf4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24faf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24faf8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24faf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24fafc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24fafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fb00: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x24fb00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24fb04: 0x24a526a8  addiu       $a1, $a1, 0x26A8
    ctx->pc = 0x24fb04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9896));
    // 0x24fb08: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x24fb08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x24fb0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24FB0Cu;
    SET_GPR_U32(ctx, 31, 0x24FB14u);
    ctx->pc = 0x24FB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FB0Cu;
    // 0x24fb10: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24FB0Cu, 0x24FB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FB14u;
label_24fb14:
    // 0x24fb14: 0x8f83e5c4  lw          $v1, -0x1A3C($gp)
    ctx->pc = 0x24fb14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24fb18: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x24fb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24fb1c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x24fb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24fb20: 0x1444000c  bne         $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x24FB20u;
    {
        const bool branch_taken_0x24fb20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x24FB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FB20u;
        // 0x24fb24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fb20) {
            ctx->pc = 0x24FB54u;
            goto label_24fb54;
        }
    }
    ctx->pc = 0x24FB28u;
    // 0x24fb28: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x24fb28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x24fb2c: 0x27a40034  addiu       $a0, $sp, 0x34
    ctx->pc = 0x24fb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x24fb30: 0xc089c54  jal         func_227150
    ctx->pc = 0x24FB30u;
    SET_GPR_U32(ctx, 31, 0x24FB38u);
    ctx->pc = 0x24FB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FB30u;
    // 0x24fb34: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227150u, 0x24FB30u, 0x24FB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FB38u;
label_24fb38:
    // 0x24fb38: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x24fb38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x24fb3c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x24fb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24fb40: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24FB40u;
    {
        const bool branch_taken_0x24fb40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x24FB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FB40u;
        // 0x24fb44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fb40) {
            ctx->pc = 0x24FB54u;
            goto label_24fb54;
        }
    }
    ctx->pc = 0x24FB48u;
    // 0x24fb48: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x24fb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x24fb4c: 0x34420047  ori         $v0, $v0, 0x47
    ctx->pc = 0x24fb4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)71);
    // 0x24fb50: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x24fb50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_24fb54:
    // 0x24fb54: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24fb54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fb58: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24FB58u;
    SET_GPR_U32(ctx, 31, 0x24FB60u);
    ctx->pc = 0x24FB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FB58u;
    // 0x24fb5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24FB58u, 0x24FB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FB60u;
label_24fb60:
    // 0x24fb60: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x24fb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24fb64: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x24fb64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24fb68: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x24fb68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24fb6c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x24fb6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24fb70: 0x3e00008  jr          $ra
    ctx->pc = 0x24FB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FB70u;
        // 0x24fb74: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FB78u;
}
