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

// Function: FUN_003fed60
// Address: 0x3fed60 - 0x3fee60
void FUN_003fed60_0x3fed60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fed60_0x3fed60");
#endif

    switch (ctx->pc) {
        case 0x3feda4u: goto label_3feda4;
        case 0x3fedb4u: goto label_3fedb4;
        case 0x3fedc4u: goto label_3fedc4;
        case 0x3fedd0u: goto label_3fedd0;
        case 0x3fee30u: goto label_3fee30;
        default: break;
    }

    ctx->pc = 0x3fed60u;

    // 0x3fed60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3fed60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3fed64: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3fed64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3fed68: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3fed68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3fed6c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3fed6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3fed70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3fed70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fed74: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3fed74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3fed78: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3fed78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fed7c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3fed7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fed80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3fed80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3fed84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3fed84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3fed88: 0x244728a0  addiu       $a3, $v0, 0x28A0
    ctx->pc = 0x3fed88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 10400));
    // 0x3fed8c: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x3fed8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3fed90: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x3fed90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3fed94: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x3fed94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fed98: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x3fed98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fed9c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3FED9Cu;
    SET_GPR_U32(ctx, 31, 0x3FEDA4u);
    ctx->pc = 0x3FEDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FED9Cu;
    // 0x3feda0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3FED9Cu, 0x3FEDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEDA4u;
label_3feda4:
    // 0x3feda4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3feda4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3feda8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3feda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fedac: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x3FEDACu;
    SET_GPR_U32(ctx, 31, 0x3FEDB4u);
    ctx->pc = 0x3FEDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEDACu;
    // 0x3fedb0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x3FEDACu, 0x3FEDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEDB4u;
label_3fedb4:
    // 0x3fedb4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FEDB4u;
    {
        const bool branch_taken_0x3fedb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fedb4) {
            ctx->pc = 0x3FEDC8u;
            goto label_3fedc8;
        }
    }
    ctx->pc = 0x3FEDBCu;
    // 0x3fedbc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3FEDBCu;
    SET_GPR_U32(ctx, 31, 0x3FEDC4u);
    ctx->pc = 0x3FEDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEDBCu;
    // 0x3fedc0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3FEDBCu, 0x3FEDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEDC4u;
label_3fedc4:
    // 0x3fedc4: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x3fedc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_3fedc8:
    // 0x3fedc8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3FEDC8u;
    SET_GPR_U32(ctx, 31, 0x3FEDD0u);
    ctx->pc = 0x3FEDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEDC8u;
    // 0x3fedcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3FEDC8u, 0x3FEDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEDD0u;
label_3fedd0:
    // 0x3fedd0: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x3fedd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x3fedd4: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x3FEDD4u;
    {
        const bool branch_taken_0x3fedd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fedd4) {
            ctx->pc = 0x3FEDD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FEDD4u;
            // 0x3fedd8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FEE44u;
            goto label_3fee44;
        }
    }
    ctx->pc = 0x3FEDDCu;
    // 0x3feddc: 0x92300000  lbu         $s0, 0x0($s1)
    ctx->pc = 0x3feddcu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3fede0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fede0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fede4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3fede4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3fede8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3fede8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3fedec: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x3fedecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3fedf0: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x3fedf0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x3fedf4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3fedf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3fedf8: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x3fedf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3fedfc: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x3fedfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x3fee00: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3fee00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3fee04: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x3fee04u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x3fee08: 0x92270000  lbu         $a3, 0x0($s1)
    ctx->pc = 0x3fee08u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3fee0c: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x3fee0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x3fee10: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3fee10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3fee14: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x3fee14u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x3fee18: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3fee18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3fee1c: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x3fee1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3fee20: 0x2078025  or          $s0, $s0, $a3
    ctx->pc = 0x3fee20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 7));
    // 0x3fee24: 0x3842002d  xori        $v0, $v0, 0x2D
    ctx->pc = 0x3fee24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)45);
    // 0x3fee28: 0xc0caf04  jal         func_32BC10
    ctx->pc = 0x3FEE28u;
    SET_GPR_U32(ctx, 31, 0x3FEE30u);
    ctx->pc = 0x3FEE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEE28u;
    // 0x3fee2c: 0x222200b  movn        $a0, $s1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BC10u, 0x3FEE28u, 0x3FEE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEE30u;
label_3fee30:
    // 0x3fee30: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x3fee30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x3fee34: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x3fee34u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x3fee38: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x3fee38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x3fee3c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x3fee3cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x3fee40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3fee40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3fee44:
    // 0x3fee44: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3fee44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3fee48: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3fee48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fee4c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3fee4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fee50: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3fee50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fee54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3fee54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fee58: 0x3e00008  jr          $ra
    ctx->pc = 0x3FEE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FEE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEE58u;
        // 0x3fee5c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FEE58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FEE60u;
}
