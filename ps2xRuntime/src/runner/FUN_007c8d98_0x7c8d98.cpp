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

// Function: FUN_007c8d98
// Address: 0x7c8d98 - 0x7c8ec8
void FUN_007c8d98_0x7c8d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c8d98_0x7c8d98");
#endif

    switch (ctx->pc) {
        case 0x7c8decu: goto label_7c8dec;
        case 0x7c8e04u: goto label_7c8e04;
        case 0x7c8e48u: goto label_7c8e48;
        case 0x7c8e50u: goto label_7c8e50;
        case 0x7c8e5cu: goto label_7c8e5c;
        case 0x7c8e70u: goto label_7c8e70;
        default: break;
    }

    ctx->pc = 0x7c8d98u;

    // 0x7c8d98: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7c8d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7c8d9c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c8d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c8da0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7c8da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7c8da4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7c8da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7c8da8: 0x24508718  addiu       $s0, $v0, -0x78E8
    ctx->pc = 0x7c8da8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c8dac: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7c8dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7c8db0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c8db0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8db4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7c8db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7c8db8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7c8db8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8dbc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7c8dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7c8dc0: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x7c8dc0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c8dc4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7c8dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7c8dc8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7c8dc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8dcc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7c8dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7c8dd0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7c8dd0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8dd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c8dd8: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x7c8dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x958728u));
    // 0x7c8ddc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C8DDCu;
    {
        const bool branch_taken_0x7c8ddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8DDCu;
        // 0x7c8de0: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8ddc) {
            ctx->pc = 0x7C8DF0u;
            goto label_7c8df0;
        }
    }
    ctx->pc = 0x7C8DE4u;
    // 0x7c8de4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7C8DE4u;
    SET_GPR_U32(ctx, 31, 0x7C8DECu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7C8DE4u, 0x7C8DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8DECu;
label_7c8dec:
    // 0x7c8dec: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x7c8decu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_7c8df0:
    // 0x7c8df0: 0x8f841d0c  lw          $a0, 0x1D0C($gp)
    ctx->pc = 0x7c8df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7436)));
    // 0x7c8df4: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x7C8DF4u;
    {
        const bool branch_taken_0x7c8df4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8DF4u;
        // 0x7c8df8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8df4) {
            ctx->pc = 0x7C8E2Cu;
            goto label_7c8e2c;
        }
    }
    ctx->pc = 0x7C8DFCu;
    // 0x7c8dfc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7C8DFCu;
    SET_GPR_U32(ctx, 31, 0x7C8E04u);
    ctx->pc = 0x7C8E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8DFCu;
    // 0x7c8e00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7C8DFCu, 0x7C8E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8E04u;
label_7c8e04:
    // 0x7c8e04: 0x8f831d0c  lw          $v1, 0x1D0C($gp)
    ctx->pc = 0x7c8e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7436)));
    // 0x7c8e08: 0xa2000025  sb          $zero, 0x25($s0)
    ctx->pc = 0x7c8e08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c8e0c: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x7c8e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x7c8e10: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x7c8e10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x7c8e14: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x7c8e14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x7c8e18: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x7c8e18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x7c8e1c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C8E1Cu;
    {
        const bool branch_taken_0x7c8e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C8E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8E1Cu;
        // 0x7c8e20: 0xa2000024  sb          $zero, 0x24($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8e1c) {
            ctx->pc = 0x7C8E2Cu;
            goto label_7c8e2c;
        }
    }
    ctx->pc = 0x7C8E24u;
    // 0x7c8e24: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x7C8E24u;
    {
        const bool branch_taken_0x7c8e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8E24u;
        // 0x7c8e28: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8e24) {
            ctx->pc = 0x7C8EA0u;
            goto label_7c8ea0;
        }
    }
    ctx->pc = 0x7C8E2Cu;
label_7c8e2c:
    // 0x7c8e2c: 0x26a38718  addiu       $v1, $s5, -0x78E8
    ctx->pc = 0x7c8e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294936344));
    // 0x7c8e30: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x7c8e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7c8e34: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7c8e34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x7c8e38: 0x2549025  or          $s2, $s2, $s4
    ctx->pc = 0x7c8e38u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 20));
    // 0x7c8e3c: 0xaeb18718  sw          $s1, -0x78E8($s5)
    ctx->pc = 0x7c8e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4294936344), GPR_U32(ctx, 17));
    // 0x7c8e40: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x7c8e40u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7c8e44: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x7c8e44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_7c8e48:
    // 0x7c8e48: 0xc1f21d0  jal         func_7C8740
    ctx->pc = 0x7C8E48u;
    SET_GPR_U32(ctx, 31, 0x7C8E50u);
    ctx->pc = 0x7C8E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8E48u;
    // 0x7c8e4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8740u, 0x7C8E48u, 0x7C8E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8E50u;
label_7c8e50:
    // 0x7c8e50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c8e50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8e54: 0xc1f21dc  jal         func_7C8770
    ctx->pc = 0x7C8E54u;
    SET_GPR_U32(ctx, 31, 0x7C8E5Cu);
    ctx->pc = 0x7C8E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8E54u;
    // 0x7c8e58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8770u, 0x7C8E54u, 0x7C8E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8E5Cu;
label_7c8e5c:
    // 0x7c8e5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c8e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8e60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7c8e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8e64: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x7c8e64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8e68: 0xc209b60  jal         func_826D80
    ctx->pc = 0x7C8E68u;
    SET_GPR_U32(ctx, 31, 0x7C8E70u);
    ctx->pc = 0x7C8E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8E68u;
    // 0x7c8e6c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826D80u, 0x7C8E68u, 0x7C8E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8E70u;
label_7c8e70:
    // 0x7c8e70: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c8e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7c8e74: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x7c8e74u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c8e78: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C8E78u;
    {
        const bool branch_taken_0x7c8e78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8E78u;
        // 0x7c8e7c: 0x2662ffff  addiu       $v0, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8e78) {
            ctx->pc = 0x7C8E8Cu;
            goto label_7c8e8c;
        }
    }
    ctx->pc = 0x7C8E80u;
    // 0x7c8e80: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x7c8e80u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7c8e84: 0x1674fff0  bne         $s3, $s4, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7C8E84u;
    {
        const bool branch_taken_0x7c8e84 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 20));
        if (branch_taken_0x7c8e84) {
            ctx->pc = 0x7C8E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c8e48;
        }
    }
    ctx->pc = 0x7C8E8Cu;
label_7c8e8c:
    // 0x7c8e8c: 0x26a38718  addiu       $v1, $s5, -0x78E8
    ctx->pc = 0x7c8e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294936344));
    // 0x7c8e90: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7c8e90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8e94: 0xa0600025  sb          $zero, 0x25($v1)
    ctx->pc = 0x7c8e94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c8e98: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x7c8e98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x7c8e9c: 0xa0600024  sb          $zero, 0x24($v1)
    ctx->pc = 0x7c8e9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 36), (uint8_t)GPR_U32(ctx, 0));
label_7c8ea0:
    // 0x7c8ea0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7c8ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7c8ea4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7c8ea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7c8ea8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7c8ea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c8eac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7c8eacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c8eb0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7c8eb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c8eb4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7c8eb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c8eb8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7c8eb8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c8ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c8ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8EC0u;
        // 0x7c8ec4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8EC8u;
}
