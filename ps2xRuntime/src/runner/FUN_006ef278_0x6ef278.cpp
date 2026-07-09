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

// Function: FUN_006ef278
// Address: 0x6ef278 - 0x6ef330
void FUN_006ef278_0x6ef278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ef278_0x6ef278");
#endif

    switch (ctx->pc) {
        case 0x6ef2a8u: goto label_6ef2a8;
        case 0x6ef2d4u: goto label_6ef2d4;
        case 0x6ef300u: goto label_6ef300;
        default: break;
    }

    ctx->pc = 0x6ef278u;

    // 0x6ef278: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6ef278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6ef27c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6ef27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6ef280: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6ef280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef284: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6ef284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6ef288: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6ef288u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef28c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6ef28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6ef290: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ef290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef294: 0x3c054d46  lui         $a1, 0x4D46
    ctx->pc = 0x6ef294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19782 << 16));
    // 0x6ef298: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ef298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ef29c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6ef29cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef2a0: 0xc1bcb54  jal         func_6F2D50
    ctx->pc = 0x6EF2A0u;
    SET_GPR_U32(ctx, 31, 0x6EF2A8u);
    ctx->pc = 0x6EF2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF2A0u;
    // 0x6ef2a4: 0x34a54250  ori         $a1, $a1, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D50u, 0x6EF2A0u, 0x6EF2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF2A8u;
label_6ef2a8:
    // 0x6ef2a8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6EF2A8u;
    {
        const bool branch_taken_0x6ef2a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EF2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF2A8u;
        // 0x6ef2ac: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef2a8) {
            ctx->pc = 0x6EF318u;
            goto label_6ef318;
        }
    }
    ctx->pc = 0x6EF2B0u;
    // 0x6ef2b0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ef2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ef2b4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6ef2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6ef2b8: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x6ef2b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x6ef2bc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6EF2BCu;
    {
        const bool branch_taken_0x6ef2bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF2BCu;
        // 0x6ef2c0: 0x3c055453  lui         $a1, 0x5453 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef2bc) {
            ctx->pc = 0x6EF314u;
            goto label_6ef314;
        }
    }
    ctx->pc = 0x6EF2C4u;
    // 0x6ef2c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ef2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef2c8: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6ef2c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6ef2cc: 0xc1bcb54  jal         func_6F2D50
    ctx->pc = 0x6EF2CCu;
    SET_GPR_U32(ctx, 31, 0x6EF2D4u);
    ctx->pc = 0x6EF2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF2CCu;
    // 0x6ef2d0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D50u, 0x6EF2CCu, 0x6EF2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF2D4u;
label_6ef2d4:
    // 0x6ef2d4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6EF2D4u;
    {
        const bool branch_taken_0x6ef2d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EF2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF2D4u;
        // 0x6ef2d8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef2d4) {
            ctx->pc = 0x6EF318u;
            goto label_6ef318;
        }
    }
    ctx->pc = 0x6EF2DCu;
    // 0x6ef2dc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ef2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ef2e0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6ef2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6ef2e4: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x6ef2e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x6ef2e8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6EF2E8u;
    {
        const bool branch_taken_0x6ef2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF2E8u;
        // 0x6ef2ec: 0x3c054c54  lui         $a1, 0x4C54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19540 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef2e8) {
            ctx->pc = 0x6EF314u;
            goto label_6ef314;
        }
    }
    ctx->pc = 0x6EF2F0u;
    // 0x6ef2f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ef2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef2f4: 0x34a54553  ori         $a1, $a1, 0x4553
    ctx->pc = 0x6ef2f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    // 0x6ef2f8: 0xc1bcb54  jal         func_6F2D50
    ctx->pc = 0x6EF2F8u;
    SET_GPR_U32(ctx, 31, 0x6EF300u);
    ctx->pc = 0x6EF2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF2F8u;
    // 0x6ef2fc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D50u, 0x6EF2F8u, 0x6EF300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF300u;
label_6ef300:
    // 0x6ef300: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6EF300u;
    {
        const bool branch_taken_0x6ef300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EF304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF300u;
        // 0x6ef304: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef300) {
            ctx->pc = 0x6EF318u;
            goto label_6ef318;
        }
    }
    ctx->pc = 0x6EF308u;
    // 0x6ef308: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ef308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ef30c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6ef30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6ef310: 0x2c520015  sltiu       $s2, $v0, 0x15
    ctx->pc = 0x6ef310u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
label_6ef314:
    // 0x6ef314: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6ef314u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6ef318:
    // 0x6ef318: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6ef318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ef31c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6ef31cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ef320: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6ef320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ef324: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ef324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ef328: 0x3e00008  jr          $ra
    ctx->pc = 0x6EF328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EF32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF328u;
        // 0x6ef32c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EF328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EF330u;
}
