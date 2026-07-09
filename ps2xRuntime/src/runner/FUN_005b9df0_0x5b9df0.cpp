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

// Function: FUN_005b9df0
// Address: 0x5b9df0 - 0x5b9f18
void FUN_005b9df0_0x5b9df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b9df0_0x5b9df0");
#endif

    switch (ctx->pc) {
        case 0x5b9e24u: goto label_5b9e24;
        case 0x5b9e40u: goto label_5b9e40;
        case 0x5b9ea0u: goto label_5b9ea0;
        case 0x5b9eb0u: goto label_5b9eb0;
        case 0x5b9eb8u: goto label_5b9eb8;
        case 0x5b9ed4u: goto label_5b9ed4;
        case 0x5b9eecu: goto label_5b9eec;
        case 0x5b9efcu: goto label_5b9efc;
        default: break;
    }

    ctx->pc = 0x5b9df0u;

    // 0x5b9df0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b9df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5b9df4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5b9df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5b9df8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b9df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5b9dfc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b9dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5b9e00: 0x2450e390  addiu       $s0, $v0, -0x1C70
    ctx->pc = 0x5b9e00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960016));
    // 0x5b9e04: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b9e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5b9e08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b9e08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9e0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b9e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b9e10: 0x9602001c  lhu         $v0, 0x1C($s0)
    ctx->pc = 0x5b9e10u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x92E3ACu));
    // 0x5b9e14: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B9E14u;
    {
        const bool branch_taken_0x5b9e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B9E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9E14u;
        // 0x5b9e18: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9e14) {
            ctx->pc = 0x5B9E2Cu;
            goto label_5b9e2c;
        }
    }
    ctx->pc = 0x5B9E1Cu;
    // 0x5b9e1c: 0xc17099a  jal         func_5C2668
    ctx->pc = 0x5B9E1Cu;
    SET_GPR_U32(ctx, 31, 0x5B9E24u);
    ctx->pc = 0x5C2668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2668u, 0x5B9E1Cu, 0x5B9E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9E24u;
label_5b9e24:
    // 0x5b9e24: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x5B9E24u;
    {
        const bool branch_taken_0x5b9e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b9e24) {
            ctx->pc = 0x5B9EE4u;
            goto label_5b9ee4;
        }
    }
    ctx->pc = 0x5B9E2Cu;
label_5b9e2c:
    // 0x5b9e2c: 0x9202001c  lbu         $v0, 0x1C($s0)
    ctx->pc = 0x5b9e2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x5b9e30: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B9E30u;
    {
        const bool branch_taken_0x5b9e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b9e30) {
            ctx->pc = 0x5B9E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B9E30u;
            // 0x5b9e34: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B9E48u;
            goto label_5b9e48;
        }
    }
    ctx->pc = 0x5B9E38u;
    // 0x5b9e38: 0xc16e6e6  jal         func_5B9B98
    ctx->pc = 0x5B9E38u;
    SET_GPR_U32(ctx, 31, 0x5B9E40u);
    ctx->pc = 0x5B9E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9E38u;
    // 0x5b9e3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9B98u, 0x5B9E38u, 0x5B9E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9E40u;
label_5b9e40:
    // 0x5b9e40: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x5B9E40u;
    {
        const bool branch_taken_0x5b9e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9E40u;
        // 0x5b9e44: 0xa212001c  sb          $s2, 0x1C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9e40) {
            ctx->pc = 0x5B9EFCu;
            goto label_5b9efc;
        }
    }
    ctx->pc = 0x5B9E48u;
label_5b9e48:
    // 0x5b9e48: 0x10720013  beq         $v1, $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x5B9E48u;
    {
        const bool branch_taken_0x5b9e48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x5B9E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9E48u;
        // 0x5b9e4c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9e48) {
            ctx->pc = 0x5B9E98u;
            goto label_5b9e98;
        }
    }
    ctx->pc = 0x5B9E50u;
    // 0x5b9e50: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B9E50u;
    {
        const bool branch_taken_0x5b9e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9E50u;
        // 0x5b9e54: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9e50) {
            ctx->pc = 0x5B9E68u;
            goto label_5b9e68;
        }
    }
    ctx->pc = 0x5B9E58u;
    // 0x5b9e58: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B9E58u;
    {
        const bool branch_taken_0x5b9e58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9E58u;
        // 0x5b9e5c: 0x8f828360  lw          $v0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9e58) {
            ctx->pc = 0x5B9E78u;
            goto label_5b9e78;
        }
    }
    ctx->pc = 0x5B9E60u;
    // 0x5b9e60: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5B9E60u;
    {
        const bool branch_taken_0x5b9e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9E60u;
        // 0x5b9e64: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9e60) {
            ctx->pc = 0x5B9EFCu;
            goto label_5b9efc;
        }
    }
    ctx->pc = 0x5B9E68u;
label_5b9e68:
    // 0x5b9e68: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5B9E68u;
    {
        const bool branch_taken_0x5b9e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b9e68) {
            ctx->pc = 0x5B9ECCu;
            goto label_5b9ecc;
        }
    }
    ctx->pc = 0x5B9E70u;
    // 0x5b9e70: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5B9E70u;
    {
        const bool branch_taken_0x5b9e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9E70u;
        // 0x5b9e74: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9e70) {
            ctx->pc = 0x5B9EDCu;
            goto label_5b9edc;
        }
    }
    ctx->pc = 0x5B9E78u;
label_5b9e78:
    // 0x5b9e78: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x5B9E78u;
    {
        const bool branch_taken_0x5b9e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b9e78) {
            ctx->pc = 0x5B9E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B9E78u;
            // 0x5b9e7c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B9F00u;
            goto label_5b9f00;
        }
    }
    ctx->pc = 0x5B9E80u;
    // 0x5b9e80: 0x8c421c48  lw          $v0, 0x1C48($v0)
    ctx->pc = 0x5b9e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7240)));
    // 0x5b9e84: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x5b9e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x5b9e88: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x5B9E88u;
    {
        const bool branch_taken_0x5b9e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b9e88) {
            ctx->pc = 0x5B9E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B9E88u;
            // 0x5b9e8c: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B9EFCu;
            goto label_5b9efc;
        }
    }
    ctx->pc = 0x5B9E90u;
    // 0x5b9e90: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5B9E90u;
    {
        const bool branch_taken_0x5b9e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9E90u;
        // 0x5b9e94: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9e90) {
            ctx->pc = 0x5B9F00u;
            goto label_5b9f00;
        }
    }
    ctx->pc = 0x5B9E98u;
label_5b9e98:
    // 0x5b9e98: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x5B9E98u;
    SET_GPR_U32(ctx, 31, 0x5B9EA0u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x5B9E98u, 0x5B9EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9EA0u;
label_5b9ea0:
    // 0x5b9ea0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B9EA0u;
    {
        const bool branch_taken_0x5b9ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b9ea0) {
            ctx->pc = 0x5B9EB0u;
            goto label_5b9eb0;
        }
    }
    ctx->pc = 0x5B9EA8u;
    // 0x5b9ea8: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x5B9EA8u;
    SET_GPR_U32(ctx, 31, 0x5B9EB0u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x5B9EA8u, 0x5B9EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9EB0u;
label_5b9eb0:
    // 0x5b9eb0: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5B9EB0u;
    SET_GPR_U32(ctx, 31, 0x5B9EB8u);
    ctx->pc = 0x5B9EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9EB0u;
    // 0x5b9eb4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5B9EB0u, 0x5B9EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9EB8u;
label_5b9eb8:
    // 0x5b9eb8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5B9EB8u;
    {
        const bool branch_taken_0x5b9eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B9EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9EB8u;
        // 0x5b9ebc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9eb8) {
            ctx->pc = 0x5B9F00u;
            goto label_5b9f00;
        }
    }
    ctx->pc = 0x5B9EC0u;
    // 0x5b9ec0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5b9ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b9ec4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5B9EC4u;
    {
        const bool branch_taken_0x5b9ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9EC4u;
        // 0x5b9ec8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9ec4) {
            ctx->pc = 0x5B9EFCu;
            goto label_5b9efc;
        }
    }
    ctx->pc = 0x5B9ECCu;
label_5b9ecc:
    // 0x5b9ecc: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5B9ECCu;
    SET_GPR_U32(ctx, 31, 0x5B9ED4u);
    ctx->pc = 0x5B9ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9ECCu;
    // 0x5b9ed0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5B9ECCu, 0x5B9ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9ED4u;
label_5b9ed4:
    // 0x5b9ed4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5B9ED4u;
    {
        const bool branch_taken_0x5b9ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9ED4u;
        // 0x5b9ed8: 0x2900a  movz        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9ed4) {
            ctx->pc = 0x5B9EFCu;
            goto label_5b9efc;
        }
    }
    ctx->pc = 0x5B9EDCu;
label_5b9edc:
    // 0x5b9edc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5B9EDCu;
    {
        const bool branch_taken_0x5b9edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9EDCu;
        // 0x5b9ee0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9edc) {
            ctx->pc = 0x5B9F00u;
            goto label_5b9f00;
        }
    }
    ctx->pc = 0x5B9EE4u;
label_5b9ee4:
    // 0x5b9ee4: 0xc14d2e4  jal         func_534B90
    ctx->pc = 0x5B9EE4u;
    SET_GPR_U32(ctx, 31, 0x5B9EECu);
    ctx->pc = 0x534B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534B90u, 0x5B9EE4u, 0x5B9EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9EECu;
label_5b9eec:
    // 0x5b9eec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B9EECu;
    {
        const bool branch_taken_0x5b9eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B9EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9EECu;
        // 0x5b9ef0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9eec) {
            ctx->pc = 0x5B9F00u;
            goto label_5b9f00;
        }
    }
    ctx->pc = 0x5B9EF4u;
    // 0x5b9ef4: 0xc14d25c  jal         func_534970
    ctx->pc = 0x5B9EF4u;
    SET_GPR_U32(ctx, 31, 0x5B9EFCu);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x5B9EF4u, 0x5B9EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9EFCu;
label_5b9efc:
    // 0x5b9efc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5b9efcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5b9f00:
    // 0x5b9f00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b9f00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b9f04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b9f04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b9f08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b9f08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b9f0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b9f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b9f10: 0x3e00008  jr          $ra
    ctx->pc = 0x5B9F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B9F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9F10u;
        // 0x5b9f14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B9F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B9F18u;
}
