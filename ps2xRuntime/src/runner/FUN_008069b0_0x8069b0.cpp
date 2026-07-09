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

// Function: FUN_008069b0
// Address: 0x8069b0 - 0x806a68
void FUN_008069b0_0x8069b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008069b0_0x8069b0");
#endif

    switch (ctx->pc) {
        case 0x806a00u: goto label_806a00;
        case 0x806a44u: goto label_806a44;
        default: break;
    }

    ctx->pc = 0x8069b0u;

label_8069b0:
    // 0x8069b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8069b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8069b4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x8069b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x8069b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x8069b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x8069bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8069bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8069c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8069c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8069c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8069c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8069c8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x8069c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8069cc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8069CCu;
    {
        const bool branch_taken_0x8069cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8069D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8069CCu;
        // 0x8069d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8069cc) {
            ctx->pc = 0x8069E0u;
            goto label_8069e0;
        }
    }
    ctx->pc = 0x8069D4u;
    // 0x8069d4: 0xde020008  ld          $v0, 0x8($s0)
    ctx->pc = 0x8069d4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8069d8: 0x1222001e  beq         $s1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x8069D8u;
    {
        const bool branch_taken_0x8069d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x8069DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8069D8u;
        // 0x8069dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8069d8) {
            ctx->pc = 0x806A54u;
            goto label_806a54;
        }
    }
    ctx->pc = 0x8069E0u;
label_8069e0:
    // 0x8069e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8069e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8069e4: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x8069e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x8069e8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x8069e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x8069ec: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x8069ECu;
    {
        const bool branch_taken_0x8069ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8069ec) {
            ctx->pc = 0x8069F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8069ECu;
            // 0x8069f0: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806A0Cu;
            goto label_806a0c;
        }
    }
    ctx->pc = 0x8069F4u;
    // 0x8069f4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x8069f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8069f8: 0xc201a6c  jal         func_8069B0
    ctx->pc = 0x8069F8u;
    SET_GPR_U32(ctx, 31, 0x806A00u);
    ctx->pc = 0x8069FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8069F8u;
    // 0x8069fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8069B0u;
    goto label_8069b0;
    ctx->pc = 0x806A00u;
label_806a00:
    // 0x806a00: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x806A00u;
    {
        const bool branch_taken_0x806a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x806A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806A00u;
        // 0x806a04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806a00) {
            ctx->pc = 0x806A54u;
            goto label_806a54;
        }
    }
    ctx->pc = 0x806A08u;
    // 0x806a08: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x806a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_806a0c:
    // 0x806a0c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x806a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x806a10: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x806A10u;
    {
        const bool branch_taken_0x806a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x806A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806A10u;
        // 0x806a14: 0x2462fff6  addiu       $v0, $v1, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806a10) {
            ctx->pc = 0x806A2Cu;
            goto label_806a2c;
        }
    }
    ctx->pc = 0x806A18u;
    // 0x806a18: 0xde020018  ld          $v0, 0x18($s0)
    ctx->pc = 0x806a18u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x806a1c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x806A1Cu;
    {
        const bool branch_taken_0x806a1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x806A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806A1Cu;
        // 0x806a20: 0x2462fff6  addiu       $v0, $v1, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806a1c) {
            ctx->pc = 0x806A2Cu;
            goto label_806a2c;
        }
    }
    ctx->pc = 0x806A24u;
    // 0x806a24: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x806A24u;
    {
        const bool branch_taken_0x806a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806A24u;
        // 0x806a28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806a24) {
            ctx->pc = 0x806A54u;
            goto label_806a54;
        }
    }
    ctx->pc = 0x806A2Cu;
label_806a2c:
    // 0x806a2c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x806a2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x806a30: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x806A30u;
    {
        const bool branch_taken_0x806a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x806a30) {
            ctx->pc = 0x806A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806A30u;
            // 0x806a34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806A54u;
            goto label_806a54;
        }
    }
    ctx->pc = 0x806A38u;
    // 0x806a38: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x806a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x806a3c: 0xc201a6c  jal         func_8069B0
    ctx->pc = 0x806A3Cu;
    SET_GPR_U32(ctx, 31, 0x806A44u);
    ctx->pc = 0x806A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806A3Cu;
    // 0x806a40: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8069B0u;
    goto label_8069b0;
    ctx->pc = 0x806A44u;
label_806a44:
    // 0x806a44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x806a44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806a48: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x806A48u;
    {
        const bool branch_taken_0x806a48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x806A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806A48u;
        // 0x806a4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806a48) {
            ctx->pc = 0x806A54u;
            goto label_806a54;
        }
    }
    ctx->pc = 0x806A50u;
    // 0x806a50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x806a50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_806a54:
    // 0x806a54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x806a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x806a58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x806a58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x806a5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x806a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x806a60: 0x3e00008  jr          $ra
    ctx->pc = 0x806A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x806A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806A60u;
        // 0x806a64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x806A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x806A68u;
}
