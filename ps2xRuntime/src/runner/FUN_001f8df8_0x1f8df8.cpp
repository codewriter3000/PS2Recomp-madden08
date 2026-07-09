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

// Function: FUN_001f8df8
// Address: 0x1f8df8 - 0x1f9050
void FUN_001f8df8_0x1f8df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f8df8_0x1f8df8");
#endif

    switch (ctx->pc) {
        case 0x1f8e38u: goto label_1f8e38;
        case 0x1f8e50u: goto label_1f8e50;
        case 0x1f8e58u: goto label_1f8e58;
        case 0x1f8e74u: goto label_1f8e74;
        case 0x1f8e84u: goto label_1f8e84;
        case 0x1f8ea4u: goto label_1f8ea4;
        case 0x1f8ec4u: goto label_1f8ec4;
        case 0x1f8eccu: goto label_1f8ecc;
        case 0x1f8ee4u: goto label_1f8ee4;
        case 0x1f8f00u: goto label_1f8f00;
        case 0x1f8f20u: goto label_1f8f20;
        case 0x1f8f28u: goto label_1f8f28;
        case 0x1f8fe0u: goto label_1f8fe0;
        case 0x1f8fe8u: goto label_1f8fe8;
        case 0x1f9000u: goto label_1f9000;
        case 0x1f9008u: goto label_1f9008;
        case 0x1f9010u: goto label_1f9010;
        default: break;
    }

    ctx->pc = 0x1f8df8u;

    // 0x1f8df8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1f8df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1f8dfc: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1f8dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f8e00: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1f8e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1f8e04: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f8e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f8e08: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f8e08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e0c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1f8e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1f8e10: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x1f8e10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e14: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1f8e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1f8e18: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1f8e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1f8e1c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1f8e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1f8e20: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x1f8e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x1f8e24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f8e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f8e28: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1f8e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1f8e2c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1f8e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1f8e30: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1F8E30u;
    SET_GPR_U32(ctx, 31, 0x1F8E38u);
    ctx->pc = 0x1F8E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E30u;
    // 0x1f8e34: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1F8E30u, 0x1F8E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E38u;
label_1f8e38:
    // 0x1f8e38: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1f8e38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e3c: 0x235102b  sltu        $v0, $s1, $s5
    ctx->pc = 0x1f8e3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1f8e40: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x1F8E40u;
    {
        const bool branch_taken_0x1f8e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8E40u;
        // 0x1f8e44: 0x3c160013  lui         $s6, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8e40) {
            ctx->pc = 0x1F9024u;
            goto label_1f9024;
        }
    }
    ctx->pc = 0x1F8E48u;
    // 0x1f8e48: 0x3284ffff  andi        $a0, $s4, 0xFFFF
    ctx->pc = 0x1f8e48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x1f8e4c: 0x0  nop
    ctx->pc = 0x1f8e4cu;
    // NOP
label_1f8e50:
    // 0x1f8e50: 0xc194700  jal         func_651C00
    ctx->pc = 0x1F8E50u;
    SET_GPR_U32(ctx, 31, 0x1F8E58u);
    ctx->pc = 0x1F8E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E50u;
    // 0x1f8e54: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1F8E50u, 0x1F8E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E58u;
label_1f8e58:
    // 0x1f8e58: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f8e58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f8e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e60: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1f8e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1f8e64: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1f8e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1f8e68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f8e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e6c: 0xc07e442  jal         func_1F9108
    ctx->pc = 0x1F8E6Cu;
    SET_GPR_U32(ctx, 31, 0x1F8E74u);
    ctx->pc = 0x1F8E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E6Cu;
    // 0x1f8e70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9108u, 0x1F8E6Cu, 0x1F8E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E74u;
label_1f8e74:
    // 0x1f8e74: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x1F8E74u;
    {
        const bool branch_taken_0x1f8e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8E74u;
        // 0x1f8e78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8e74) {
            ctx->pc = 0x1F9008u;
            goto label_1f9008;
        }
    }
    ctx->pc = 0x1F8E7Cu;
    // 0x1f8e7c: 0xc07e442  jal         func_1F9108
    ctx->pc = 0x1F8E7Cu;
    SET_GPR_U32(ctx, 31, 0x1F8E84u);
    ctx->pc = 0x1F8E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E7Cu;
    // 0x1f8e80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9108u, 0x1F8E7Cu, 0x1F8E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8E84u;
label_1f8e84:
    // 0x1f8e84: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F8E84u;
    {
        const bool branch_taken_0x1f8e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8E84u;
        // 0x1f8e88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8e84) {
            ctx->pc = 0x1F8EDCu;
            goto label_1f8edc;
        }
    }
    ctx->pc = 0x1F8E8Cu;
    // 0x1f8e8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f8e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e90: 0x26c5bb68  addiu       $a1, $s6, -0x4498
    ctx->pc = 0x1f8e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949736));
    // 0x1f8e94: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f8e94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e98: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f8e98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8e9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F8E9Cu;
    SET_GPR_U32(ctx, 31, 0x1F8EA4u);
    ctx->pc = 0x1F8EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8E9Cu;
    // 0x1f8ea0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F8E9Cu, 0x1F8EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8EA4u;
label_1f8ea4:
    // 0x1f8ea4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f8ea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ea8: 0x5620000b  bnel        $s1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1F8EA8u;
    {
        const bool branch_taken_0x1f8ea8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8ea8) {
            ctx->pc = 0x1F8EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F8EA8u;
            // 0x1f8eac: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8ED8u;
            goto label_1f8ed8;
        }
    }
    ctx->pc = 0x1F8EB0u;
    // 0x1f8eb0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f8eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f8eb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f8eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8eb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f8eb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ebc: 0xc07e63e  jal         func_1F98F8
    ctx->pc = 0x1F8EBCu;
    SET_GPR_U32(ctx, 31, 0x1F8EC4u);
    ctx->pc = 0x1F8EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8EBCu;
    // 0x1f8ec0: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F98F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F98F8u, 0x1F8EBCu, 0x1F8EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8EC4u;
label_1f8ec4:
    // 0x1f8ec4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8EC4u;
    SET_GPR_U32(ctx, 31, 0x1F8ECCu);
    ctx->pc = 0x1F8EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8EC4u;
    // 0x1f8ec8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8EC4u, 0x1F8ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8ECCu;
label_1f8ecc:
    // 0x1f8ecc: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8ECCu;
    {
        const bool branch_taken_0x1f8ecc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8ECCu;
        // 0x1f8ed0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8ecc) {
            ctx->pc = 0x1F8EDCu;
            goto label_1f8edc;
        }
    }
    ctx->pc = 0x1F8ED4u;
    // 0x1f8ed4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1f8ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_1f8ed8:
    // 0x1f8ed8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f8ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f8edc:
    // 0x1f8edc: 0xc07e442  jal         func_1F9108
    ctx->pc = 0x1F8EDCu;
    SET_GPR_U32(ctx, 31, 0x1F8EE4u);
    ctx->pc = 0x1F8EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8EDCu;
    // 0x1f8ee0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9108u, 0x1F8EDCu, 0x1F8EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8EE4u;
label_1f8ee4:
    // 0x1f8ee4: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F8EE4u;
    {
        const bool branch_taken_0x1f8ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8EE4u;
        // 0x1f8ee8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8ee4) {
            ctx->pc = 0x1F8F34u;
            goto label_1f8f34;
        }
    }
    ctx->pc = 0x1F8EECu;
    // 0x1f8eec: 0x26c5bb68  addiu       $a1, $s6, -0x4498
    ctx->pc = 0x1f8eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949736));
    // 0x1f8ef0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f8ef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ef4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f8ef4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8ef8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F8EF8u;
    SET_GPR_U32(ctx, 31, 0x1F8F00u);
    ctx->pc = 0x1F8EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8EF8u;
    // 0x1f8efc: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F8EF8u, 0x1F8F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8F00u;
label_1f8f00:
    // 0x1f8f00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f8f00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8f04: 0x5620000b  bnel        $s1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1F8F04u;
    {
        const bool branch_taken_0x1f8f04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8f04) {
            ctx->pc = 0x1F8F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F8F04u;
            // 0x1f8f08: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8F34u;
            goto label_1f8f34;
        }
    }
    ctx->pc = 0x1F8F0Cu;
    // 0x1f8f0c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f8f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f8f10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f8f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8f14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f8f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8f18: 0xc07e63e  jal         func_1F98F8
    ctx->pc = 0x1F8F18u;
    SET_GPR_U32(ctx, 31, 0x1F8F20u);
    ctx->pc = 0x1F8F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8F18u;
    // 0x1f8f1c: 0x27a70008  addiu       $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F98F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F98F8u, 0x1F8F18u, 0x1F8F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8F20u;
label_1f8f20:
    // 0x1f8f20: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8F20u;
    SET_GPR_U32(ctx, 31, 0x1F8F28u);
    ctx->pc = 0x1F8F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8F20u;
    // 0x1f8f24: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8F20u, 0x1F8F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8F28u;
label_1f8f28:
    // 0x1f8f28: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F8F28u;
    {
        const bool branch_taken_0x1f8f28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8F28u;
        // 0x1f8f2c: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8f28) {
            ctx->pc = 0x1F8F3Cu;
            goto label_1f8f3c;
        }
    }
    ctx->pc = 0x1F8F30u;
    // 0x1f8f30: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1f8f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_1f8f34:
    // 0x1f8f34: 0x16200034  bnez        $s1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1F8F34u;
    {
        const bool branch_taken_0x1f8f34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8F34u;
        // 0x1f8f38: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8f34) {
            ctx->pc = 0x1F9008u;
            goto label_1f9008;
        }
    }
    ctx->pc = 0x1F8F3Cu;
label_1f8f3c:
    // 0x1f8f3c: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F8F3Cu;
    {
        const bool branch_taken_0x1f8f3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8F3Cu;
        // 0x1f8f40: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8f3c) {
            ctx->pc = 0x1F8FC8u;
            goto label_1f8fc8;
        }
    }
    ctx->pc = 0x1F8F44u;
    // 0x1f8f44: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F8F44u;
    {
        const bool branch_taken_0x1f8f44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8F44u;
        // 0x1f8f48: 0x83102b  sltu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8f44) {
            ctx->pc = 0x1F8FC8u;
            goto label_1f8fc8;
        }
    }
    ctx->pc = 0x1F8F4Cu;
    // 0x1f8f4c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F8F4Cu;
    {
        const bool branch_taken_0x1f8f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8F4Cu;
        // 0x1f8f50: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8f4c) {
            ctx->pc = 0x1F8F60u;
            goto label_1f8f60;
        }
    }
    ctx->pc = 0x1F8F54u;
    // 0x1f8f54: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1f8f54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8f58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8F58u;
    {
        const bool branch_taken_0x1f8f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8F58u;
        // 0x1f8f5c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8f58) {
            ctx->pc = 0x1F8F64u;
            goto label_1f8f64;
        }
    }
    ctx->pc = 0x1F8F60u;
label_1f8f60:
    // 0x1f8f60: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1f8f60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f8f64:
    // 0x1f8f64: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F8F64u;
    {
        const bool branch_taken_0x1f8f64 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F8F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8F64u;
        // 0x1f8f68: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8f64) {
            ctx->pc = 0x1F8F80u;
            goto label_1f8f80;
        }
    }
    ctx->pc = 0x1F8F6Cu;
    // 0x1f8f6c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f8f6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f8f70: 0x0  nop
    ctx->pc = 0x1f8f70u;
    // NOP
    // 0x1f8f74: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f8f74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f8f78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F8F78u;
    {
        const bool branch_taken_0x1f8f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8f78) {
            ctx->pc = 0x1F8F98u;
            goto label_1f8f98;
        }
    }
    ctx->pc = 0x1F8F80u;
label_1f8f80:
    // 0x1f8f80: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f8f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f8f84: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f8f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f8f88: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f8f88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f8f8c: 0x0  nop
    ctx->pc = 0x1f8f8cu;
    // NOP
    // 0x1f8f90: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f8f90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f8f94: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1f8f94u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1f8f98:
    // 0x1f8f98: 0x3c013c25  lui         $at, 0x3C25
    ctx->pc = 0x1f8f98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15397 << 16));
    // 0x1f8f9c: 0x34217eb5  ori         $at, $at, 0x7EB5
    ctx->pc = 0x1f8f9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32437);
    // 0x1f8fa0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f8fa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8fa4: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x1f8fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x1f8fa8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1f8fa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f8fac: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f8facu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f8fb0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f8fb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f8fb4: 0x0  nop
    ctx->pc = 0x1f8fb4u;
    // NOP
    // 0x1f8fb8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8FB8u;
    {
        const bool branch_taken_0x1f8fb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f8fb8) {
            ctx->pc = 0x1F8FC8u;
            goto label_1f8fc8;
        }
    }
    ctx->pc = 0x1F8FC0u;
    // 0x1f8fc0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f8fc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8fc4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f8fc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f8fc8:
    // 0x1f8fc8: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x1F8FC8u;
    {
        const bool branch_taken_0x1f8fc8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8fc8) {
            ctx->pc = 0x1F9008u;
            goto label_1f9008;
        }
    }
    ctx->pc = 0x1F8FD0u;
    // 0x1f8fd0: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F8FD0u;
    {
        const bool branch_taken_0x1f8fd0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8FD0u;
        // 0x1f8fd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8fd0) {
            ctx->pc = 0x1F8FF0u;
            goto label_1f8ff0;
        }
    }
    ctx->pc = 0x1F8FD8u;
    // 0x1f8fd8: 0xc07df1c  jal         func_1F7C70
    ctx->pc = 0x1F8FD8u;
    SET_GPR_U32(ctx, 31, 0x1F8FE0u);
    ctx->pc = 0x1F8FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8FD8u;
    // 0x1f8fdc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C70u, 0x1F8FD8u, 0x1F8FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8FE0u;
label_1f8fe0:
    // 0x1f8fe0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F8FE0u;
    SET_GPR_U32(ctx, 31, 0x1F8FE8u);
    ctx->pc = 0x1F8FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8FE0u;
    // 0x1f8fe4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F8FE0u, 0x1F8FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8FE8u;
label_1f8fe8:
    // 0x1f8fe8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F8FE8u;
    {
        const bool branch_taken_0x1f8fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8fe8) {
            ctx->pc = 0x1F9008u;
            goto label_1f9008;
        }
    }
    ctx->pc = 0x1F8FF0u;
label_1f8ff0:
    // 0x1f8ff0: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8FF0u;
    {
        const bool branch_taken_0x1f8ff0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8ff0) {
            ctx->pc = 0x1F9008u;
            goto label_1f9008;
        }
    }
    ctx->pc = 0x1F8FF8u;
    // 0x1f8ff8: 0xc07df1c  jal         func_1F7C70
    ctx->pc = 0x1F8FF8u;
    SET_GPR_U32(ctx, 31, 0x1F9000u);
    ctx->pc = 0x1F8FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8FF8u;
    // 0x1f8ffc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C70u, 0x1F8FF8u, 0x1F9000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9000u;
label_1f9000:
    // 0x1f9000: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F9000u;
    SET_GPR_U32(ctx, 31, 0x1F9008u);
    ctx->pc = 0x1F9004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9000u;
    // 0x1f9004: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F9000u, 0x1F9008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9008u;
label_1f9008:
    // 0x1f9008: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F9008u;
    SET_GPR_U32(ctx, 31, 0x1F9010u);
    ctx->pc = 0x1F900Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9008u;
    // 0x1f900c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F9008u, 0x1F9010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9010u;
label_1f9010:
    // 0x1f9010: 0x295102b  sltu        $v0, $s4, $s5
    ctx->pc = 0x1f9010u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1f9014: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F9014u;
    {
        const bool branch_taken_0x1f9014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9014u;
        // 0x1f9018: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9014) {
            ctx->pc = 0x1F9028u;
            goto label_1f9028;
        }
    }
    ctx->pc = 0x1F901Cu;
    // 0x1f901c: 0x1220ff8c  beqz        $s1, . + 4 + (-0x74 << 2)
    ctx->pc = 0x1F901Cu;
    {
        const bool branch_taken_0x1f901c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F901Cu;
        // 0x1f9020: 0x3284ffff  andi        $a0, $s4, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f901c) {
            ctx->pc = 0x1F8E50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f8e50;
        }
    }
    ctx->pc = 0x1F9024u;
label_1f9024:
    // 0x1f9024: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1f9024u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f9028:
    // 0x1f9028: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1f9028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f902c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1f902cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f9030: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1f9030u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f9034: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1f9034u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f9038: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f9038u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f903c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1f903cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f9040: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x1f9040u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f9044: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f9044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f9048: 0x3e00008  jr          $ra
    ctx->pc = 0x1F9048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9048u;
        // 0x1f904c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F9050u;
}
