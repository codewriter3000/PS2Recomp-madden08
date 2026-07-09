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

// Function: FUN_00280de8
// Address: 0x280de8 - 0x280ee0
void FUN_00280de8_0x280de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00280de8_0x280de8");
#endif

    switch (ctx->pc) {
        case 0x280e1cu: goto label_280e1c;
        case 0x280e30u: goto label_280e30;
        case 0x280e38u: goto label_280e38;
        case 0x280e54u: goto label_280e54;
        case 0x280e70u: goto label_280e70;
        case 0x280e88u: goto label_280e88;
        case 0x280e98u: goto label_280e98;
        default: break;
    }

    ctx->pc = 0x280de8u;

    // 0x280de8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x280de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x280dec: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x280decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x280df0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x280df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x280df4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x280df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280df8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x280df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x280dfc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x280dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x280e00: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x280e00u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x280e04: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x280e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x280e08: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x280e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x280e0c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x280e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x280e10: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x280e10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x280e14: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x280E14u;
    SET_GPR_U32(ctx, 31, 0x280E1Cu);
    ctx->pc = 0x280E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280E14u;
    // 0x280e18: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x280E14u, 0x280E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280E1Cu;
label_280e1c:
    // 0x280e1c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x280e1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280e20: 0x12600025  beqz        $s3, . + 4 + (0x25 << 2)
    ctx->pc = 0x280E20u;
    {
        const bool branch_taken_0x280e20 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x280E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280E20u;
        // 0x280e24: 0x3c150016  lui         $s5, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280e20) {
            ctx->pc = 0x280EB8u;
            goto label_280eb8;
        }
    }
    ctx->pc = 0x280E28u;
    // 0x280e28: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x280e28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x280e2c: 0x0  nop
    ctx->pc = 0x280e2cu;
    // NOP
label_280e30:
    // 0x280e30: 0xc194700  jal         func_651C00
    ctx->pc = 0x280E30u;
    SET_GPR_U32(ctx, 31, 0x280E38u);
    ctx->pc = 0x280E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280E30u;
    // 0x280e34: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x280E30u, 0x280E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280E38u;
label_280e38:
    // 0x280e38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x280e38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280e3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280e40: 0x26a531f8  addiu       $a1, $s5, 0x31F8
    ctx->pc = 0x280e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 12792));
    // 0x280e44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x280e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280e48: 0x27a70001  addiu       $a3, $sp, 0x1
    ctx->pc = 0x280e48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x280e4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280E4Cu;
    SET_GPR_U32(ctx, 31, 0x280E54u);
    ctx->pc = 0x280E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280E4Cu;
    // 0x280e50: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280E4Cu, 0x280E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280E54u;
label_280e54:
    // 0x280e54: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x280E54u;
    {
        const bool branch_taken_0x280e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x280E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280E54u;
        // 0x280e58: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280e54) {
            ctx->pc = 0x280EA4u;
            goto label_280ea4;
        }
    }
    ctx->pc = 0x280E5Cu;
    // 0x280e5c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x280E5Cu;
    {
        const bool branch_taken_0x280e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x280E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280E5Cu;
        // 0x280e60: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280e5c) {
            ctx->pc = 0x280EA4u;
            goto label_280ea4;
        }
    }
    ctx->pc = 0x280E64u;
    // 0x280e64: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x280E64u;
    {
        const bool branch_taken_0x280e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x280E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280E64u;
        // 0x280e68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280e64) {
            ctx->pc = 0x280EA4u;
            goto label_280ea4;
        }
    }
    ctx->pc = 0x280E6Cu;
    // 0x280e6c: 0x0  nop
    ctx->pc = 0x280e6cu;
    // NOP
label_280e70:
    // 0x280e70: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x280e70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x280e74: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x280E74u;
    {
        const bool branch_taken_0x280e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x280e74) {
            ctx->pc = 0x280EA4u;
            goto label_280ea4;
        }
    }
    ctx->pc = 0x280E7Cu;
    // 0x280e7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x280e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280e80: 0xc07e442  jal         func_1F9108
    ctx->pc = 0x280E80u;
    SET_GPR_U32(ctx, 31, 0x280E88u);
    ctx->pc = 0x280E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280E80u;
    // 0x280e84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9108u, 0x280E80u, 0x280E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280E88u;
label_280e88:
    // 0x280e88: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x280E88u;
    {
        const bool branch_taken_0x280e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x280e88) {
            ctx->pc = 0x280E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x280E88u;
            // 0x280e8c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x280EA4u;
            goto label_280ea4;
        }
    }
    ctx->pc = 0x280E90u;
    // 0x280e90: 0xc07e47e  jal         func_1F91F8
    ctx->pc = 0x280E90u;
    SET_GPR_U32(ctx, 31, 0x280E98u);
    ctx->pc = 0x280E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280E90u;
    // 0x280e94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91F8u, 0x280E90u, 0x280E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280E98u;
label_280e98:
    // 0x280e98: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x280E98u;
    {
        const bool branch_taken_0x280e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x280E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280E98u;
        // 0x280e9c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280e98) {
            ctx->pc = 0x280E70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_280e70;
        }
    }
    ctx->pc = 0x280EA0u;
    // 0x280ea0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x280ea0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_280ea4:
    // 0x280ea4: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x280EA4u;
    {
        const bool branch_taken_0x280ea4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x280EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280EA4u;
        // 0x280ea8: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280ea4) {
            ctx->pc = 0x280EB8u;
            goto label_280eb8;
        }
    }
    ctx->pc = 0x280EACu;
    // 0x280eac: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x280eacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x280eb0: 0x5440ffdf  bnel        $v0, $zero, . + 4 + (-0x21 << 2)
    ctx->pc = 0x280EB0u;
    {
        const bool branch_taken_0x280eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x280eb0) {
            ctx->pc = 0x280EB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x280EB0u;
            // 0x280eb4: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x280E30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_280e30;
        }
    }
    ctx->pc = 0x280EB8u;
label_280eb8:
    // 0x280eb8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x280eb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280ebc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x280ebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x280ec0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x280ec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x280ec4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x280ec4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x280ec8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x280ec8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x280ecc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x280eccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x280ed0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x280ed0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x280ed4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x280ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x280ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x280ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x280EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280ED8u;
        // 0x280edc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x280ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x280EE0u;
}
