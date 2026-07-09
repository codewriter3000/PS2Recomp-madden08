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

// Function: FUN_001a5e90
// Address: 0x1a5e90 - 0x1a5f58
void FUN_001a5e90_0x1a5e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a5e90_0x1a5e90");
#endif

    switch (ctx->pc) {
        case 0x1a5ebcu: goto label_1a5ebc;
        case 0x1a5edcu: goto label_1a5edc;
        case 0x1a5efcu: goto label_1a5efc;
        case 0x1a5f18u: goto label_1a5f18;
        case 0x1a5f40u: goto label_1a5f40;
        default: break;
    }

    ctx->pc = 0x1a5e90u;

    // 0x1a5e90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a5e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a5e94: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1a5e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1a5e98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a5e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1a5e9c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1a5e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1a5ea0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a5ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a5ea4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a5ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ea8: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1a5ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1a5eac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a5eacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1a5eb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a5eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5eb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A5EB4u;
    SET_GPR_U32(ctx, 31, 0x1A5EBCu);
    ctx->pc = 0x1A5EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5EB4u;
    // 0x1a5eb8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A5EB4u, 0x1A5EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5EBCu;
label_1a5ebc:
    // 0x1a5ebc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a5ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ec0: 0x54a00021  bnel        $a1, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x1A5EC0u;
    {
        const bool branch_taken_0x1a5ec0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5ec0) {
            ctx->pc = 0x1A5EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5EC0u;
            // 0x1a5ec4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5F48u;
            goto label_1a5f48;
        }
    }
    ctx->pc = 0x1A5EC8u;
    // 0x1a5ec8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1a5ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5ecc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A5ECCu;
    {
        const bool branch_taken_0x1a5ecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5ECCu;
        // 0x1a5ed0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5ecc) {
            ctx->pc = 0x1A5EE4u;
            goto label_1a5ee4;
        }
    }
    ctx->pc = 0x1A5ED4u;
    // 0x1a5ed4: 0xc06e3b2  jal         func_1B8EC8
    ctx->pc = 0x1A5ED4u;
    SET_GPR_U32(ctx, 31, 0x1A5EDCu);
    ctx->pc = 0x1A5ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5ED4u;
    // 0x1a5ed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8EC8u, 0x1A5ED4u, 0x1A5EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5EDCu;
label_1a5edc:
    // 0x1a5edc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1A5EDCu;
    {
        const bool branch_taken_0x1a5edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5EDCu;
        // 0x1a5ee0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5edc) {
            ctx->pc = 0x1A5F44u;
            goto label_1a5f44;
        }
    }
    ctx->pc = 0x1A5EE4u;
label_1a5ee4:
    // 0x1a5ee4: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x1a5ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x1a5ee8: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x1a5ee8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a5eec: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A5EECu;
    {
        const bool branch_taken_0x1a5eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A5EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5EECu;
        // 0x1a5ef0: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5eec) {
            ctx->pc = 0x1A5F04u;
            goto label_1a5f04;
        }
    }
    ctx->pc = 0x1A5EF4u;
    // 0x1a5ef4: 0xc06e644  jal         func_1B9910
    ctx->pc = 0x1A5EF4u;
    SET_GPR_U32(ctx, 31, 0x1A5EFCu);
    ctx->pc = 0x1A5EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5EF4u;
    // 0x1a5ef8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9910u, 0x1A5EF4u, 0x1A5EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5EFCu;
label_1a5efc:
    // 0x1a5efc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1A5EFCu;
    {
        const bool branch_taken_0x1a5efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5EFCu;
        // 0x1a5f00: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5efc) {
            ctx->pc = 0x1A5F44u;
            goto label_1a5f44;
        }
    }
    ctx->pc = 0x1A5F04u;
label_1a5f04:
    // 0x1a5f04: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a5f04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a5f08: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A5F08u;
    {
        const bool branch_taken_0x1a5f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A5F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5F08u;
        // 0x1a5f0c: 0x2462fffd  addiu       $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5f08) {
            ctx->pc = 0x1A5F20u;
            goto label_1a5f20;
        }
    }
    ctx->pc = 0x1A5F10u;
    // 0x1a5f10: 0xc06ef6a  jal         func_1BBDA8
    ctx->pc = 0x1A5F10u;
    SET_GPR_U32(ctx, 31, 0x1A5F18u);
    ctx->pc = 0x1A5F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5F10u;
    // 0x1a5f14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBDA8u, 0x1A5F10u, 0x1A5F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5F18u;
label_1a5f18:
    // 0x1a5f18: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A5F18u;
    {
        const bool branch_taken_0x1a5f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5F18u;
        // 0x1a5f1c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5f18) {
            ctx->pc = 0x1A5F44u;
            goto label_1a5f44;
        }
    }
    ctx->pc = 0x1A5F20u;
label_1a5f20:
    // 0x1a5f20: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a5f20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a5f24: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5F24u;
    {
        const bool branch_taken_0x1a5f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1A5F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5F24u;
        // 0x1a5f28: 0x2462fff4  addiu       $v0, $v1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5f24) {
            ctx->pc = 0x1A5F44u;
            goto label_1a5f44;
        }
    }
    ctx->pc = 0x1A5F2Cu;
    // 0x1a5f2c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a5f2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a5f30: 0x54440005  bnel        $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A5F30u;
    {
        const bool branch_taken_0x1a5f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a5f30) {
            ctx->pc = 0x1A5F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5F30u;
            // 0x1a5f34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5F48u;
            goto label_1a5f48;
        }
    }
    ctx->pc = 0x1A5F38u;
    // 0x1a5f38: 0xc087054  jal         func_21C150
    ctx->pc = 0x1A5F38u;
    SET_GPR_U32(ctx, 31, 0x1A5F40u);
    ctx->pc = 0x1A5F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5F38u;
    // 0x1a5f3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C150u, 0x1A5F38u, 0x1A5F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5F40u;
label_1a5f40:
    // 0x1a5f40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a5f40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a5f44:
    // 0x1a5f44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a5f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a5f48:
    // 0x1a5f48: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1a5f48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5f4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a5f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a5f50: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5F50u;
        // 0x1a5f54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5F58u;
}
