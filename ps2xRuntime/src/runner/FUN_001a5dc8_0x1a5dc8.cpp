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

// Function: FUN_001a5dc8
// Address: 0x1a5dc8 - 0x1a5e90
void FUN_001a5dc8_0x1a5dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a5dc8_0x1a5dc8");
#endif

    switch (ctx->pc) {
        case 0x1a5decu: goto label_1a5dec;
        case 0x1a5e00u: goto label_1a5e00;
        case 0x1a5e54u: goto label_1a5e54;
        case 0x1a5e78u: goto label_1a5e78;
        default: break;
    }

    ctx->pc = 0x1a5dc8u;

    // 0x1a5dc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a5dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a5dcc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1a5dccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1a5dd0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a5dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1a5dd4: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1a5dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1a5dd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a5dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ddc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a5ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a5de0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a5de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5de4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A5DE4u;
    SET_GPR_U32(ctx, 31, 0x1A5DECu);
    ctx->pc = 0x1A5DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5DE4u;
    // 0x1a5de8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A5DE4u, 0x1A5DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5DECu;
label_1a5dec:
    // 0x1a5dec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a5decu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5df0: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1A5DF0u;
    {
        const bool branch_taken_0x1a5df0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5DF0u;
        // 0x1a5df4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5df0) {
            ctx->pc = 0x1A5E7Cu;
            goto label_1a5e7c;
        }
    }
    ctx->pc = 0x1A5DF8u;
    // 0x1a5df8: 0xc069756  jal         func_1A5D58
    ctx->pc = 0x1A5DF8u;
    SET_GPR_U32(ctx, 31, 0x1A5E00u);
    ctx->pc = 0x1A5DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5DF8u;
    // 0x1a5dfc: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5D58u, 0x1A5DF8u, 0x1A5E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5E00u;
label_1a5e00:
    // 0x1a5e00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a5e00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5e04: 0x5460001e  bnel        $v1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x1A5E04u;
    {
        const bool branch_taken_0x1a5e04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5e04) {
            ctx->pc = 0x1A5E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5E04u;
            // 0x1a5e08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5E80u;
            goto label_1a5e80;
        }
    }
    ctx->pc = 0x1A5E0Cu;
    // 0x1a5e0c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1a5e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a5e10: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1a5e10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1a5e14: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A5E14u;
    {
        const bool branch_taken_0x1a5e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5E14u;
        // 0x1a5e18: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5e14) {
            ctx->pc = 0x1A5E40u;
            goto label_1a5e40;
        }
    }
    ctx->pc = 0x1A5E1Cu;
    // 0x1a5e1c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1a5e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5e20: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x1a5e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x1a5e24: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A5E24u;
    {
        const bool branch_taken_0x1a5e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5E24u;
        // 0x1a5e28: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5e24) {
            ctx->pc = 0x1A5E30u;
            goto label_1a5e30;
        }
    }
    ctx->pc = 0x1A5E2Cu;
    // 0x1a5e2c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1a5e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1a5e30:
    // 0x1a5e30: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1a5e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1a5e34: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1a5e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a5e38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5E38u;
    {
        const bool branch_taken_0x1a5e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5E38u;
        // 0x1a5e3c: 0x2450ffff  addiu       $s0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5e38) {
            ctx->pc = 0x1A5E58u;
            goto label_1a5e58;
        }
    }
    ctx->pc = 0x1A5E40u;
label_1a5e40:
    // 0x1a5e40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a5e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5e44: 0x24a5aa58  addiu       $a1, $a1, -0x55A8
    ctx->pc = 0x1a5e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945368));
    // 0x1a5e48: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1a5e48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1a5e4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A5E4Cu;
    SET_GPR_U32(ctx, 31, 0x1A5E54u);
    ctx->pc = 0x1A5E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5E4Cu;
    // 0x1a5e50: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A5E4Cu, 0x1A5E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5E54u;
label_1a5e54:
    // 0x1a5e54: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a5e54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a5e58:
    // 0x1a5e58: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A5E58u;
    {
        const bool branch_taken_0x1a5e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5e58) {
            ctx->pc = 0x1A5E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5E58u;
            // 0x1a5e5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5E80u;
            goto label_1a5e80;
        }
    }
    ctx->pc = 0x1A5E60u;
    // 0x1a5e60: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x1a5e60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a5e64: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a5e64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a5e68: 0x24a5aa90  addiu       $a1, $a1, -0x5570
    ctx->pc = 0x1a5e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945424));
    // 0x1a5e6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a5e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5e70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A5E70u;
    SET_GPR_U32(ctx, 31, 0x1A5E78u);
    ctx->pc = 0x1A5E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5E70u;
    // 0x1a5e74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A5E70u, 0x1A5E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5E78u;
label_1a5e78:
    // 0x1a5e78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a5e78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a5e7c:
    // 0x1a5e7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a5e7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a5e80:
    // 0x1a5e80: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1a5e80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5e84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a5e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a5e88: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5E88u;
        // 0x1a5e8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5E90u;
}
