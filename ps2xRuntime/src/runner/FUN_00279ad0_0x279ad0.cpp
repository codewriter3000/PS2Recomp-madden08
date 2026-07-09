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

// Function: FUN_00279ad0
// Address: 0x279ad0 - 0x279b68
void FUN_00279ad0_0x279ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00279ad0_0x279ad0");
#endif

    switch (ctx->pc) {
        case 0x279b00u: goto label_279b00;
        case 0x279b1cu: goto label_279b1c;
        default: break;
    }

    ctx->pc = 0x279ad0u;

    // 0x279ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x279ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x279ad4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x279ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x279ad8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x279ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x279adc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x279adcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x279ae0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x279ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x279ae4: 0x24a506e8  addiu       $a1, $a1, 0x6E8
    ctx->pc = 0x279ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1768));
    // 0x279ae8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x279ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x279aec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x279aecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279af0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x279af0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x279af4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x279af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279af8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x279AF8u;
    SET_GPR_U32(ctx, 31, 0x279B00u);
    ctx->pc = 0x279AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279AF8u;
    // 0x279afc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x279AF8u, 0x279B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279B00u;
label_279b00:
    // 0x279b00: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x279B00u;
    {
        const bool branch_taken_0x279b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x279B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279B00u;
        // 0x279b04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279b00) {
            ctx->pc = 0x279B58u;
            goto label_279b58;
        }
    }
    ctx->pc = 0x279B08u;
    // 0x279b08: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x279b08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x279b0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x279b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279b10: 0x24a5cee8  addiu       $a1, $a1, -0x3118
    ctx->pc = 0x279b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954728));
    // 0x279b14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x279B14u;
    SET_GPR_U32(ctx, 31, 0x279B1Cu);
    ctx->pc = 0x279B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279B14u;
    // 0x279b18: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x279B14u, 0x279B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279B1Cu;
label_279b1c:
    // 0x279b1c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x279B1Cu;
    {
        const bool branch_taken_0x279b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x279B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279B1Cu;
        // 0x279b20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279b1c) {
            ctx->pc = 0x279B58u;
            goto label_279b58;
        }
    }
    ctx->pc = 0x279B24u;
    // 0x279b24: 0x8f82f140  lw          $v0, -0xEC0($gp)
    ctx->pc = 0x279b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963520)));
    // 0x279b28: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x279b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x279b2c: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x279B2Cu;
    {
        const bool branch_taken_0x279b2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x279B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279B2Cu;
        // 0x279b30: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279b2c) {
            ctx->pc = 0x279B4Cu;
            goto label_279b4c;
        }
    }
    ctx->pc = 0x279B34u;
    // 0x279b34: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x279b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x279b38: 0x8f82f144  lw          $v0, -0xEBC($gp)
    ctx->pc = 0x279b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963524)));
    // 0x279b3c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x279B3Cu;
    {
        const bool branch_taken_0x279b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x279B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279B3Cu;
        // 0x279b40: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279b3c) {
            ctx->pc = 0x279B4Cu;
            goto label_279b4c;
        }
    }
    ctx->pc = 0x279B44u;
    // 0x279b44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x279B44u;
    {
        const bool branch_taken_0x279b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279B44u;
        // 0x279b48: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279b44) {
            ctx->pc = 0x279B54u;
            goto label_279b54;
        }
    }
    ctx->pc = 0x279B4Cu;
label_279b4c:
    // 0x279b4c: 0xaf84f140  sw          $a0, -0xEC0($gp)
    ctx->pc = 0x279b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963520), GPR_U32(ctx, 4));
    // 0x279b50: 0xaf82f144  sw          $v0, -0xEBC($gp)
    ctx->pc = 0x279b50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963524), GPR_U32(ctx, 2));
label_279b54:
    // 0x279b54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x279b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_279b58:
    // 0x279b58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x279b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x279b5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x279b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x279b60: 0x3e00008  jr          $ra
    ctx->pc = 0x279B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279B60u;
        // 0x279b64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x279B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x279B68u;
}
