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

// Function: FUN_006bbf58
// Address: 0x6bbf58 - 0x6bc068
void FUN_006bbf58_0x6bbf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bbf58_0x6bbf58");
#endif

    switch (ctx->pc) {
        case 0x6bbf94u: goto label_6bbf94;
        case 0x6bbfb8u: goto label_6bbfb8;
        case 0x6bbfe8u: goto label_6bbfe8;
        case 0x6bbff4u: goto label_6bbff4;
        case 0x6bc03cu: goto label_6bc03c;
        case 0x6bc050u: goto label_6bc050;
        default: break;
    }

    ctx->pc = 0x6bbf58u;

    // 0x6bbf58: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6bbf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6bbf5c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6bbf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6bbf60: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6bbf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6bbf64: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6bbf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6bbf68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6bbf68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbf6c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6bbf6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6bbf70: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6bbf70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbf74: 0x90434f00  lbu         $v1, 0x4F00($v0)
    ctx->pc = 0x6bbf74u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8E4F00u));
    // 0x6bbf78: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6bbf78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbf7c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6bbf7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6bbf80: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6bbf80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6bbf84: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x6bbf84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6bbf88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bbf88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbf8c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BBF8Cu;
    SET_GPR_U32(ctx, 31, 0x6BBF94u);
    ctx->pc = 0x6BBF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBF8Cu;
    // 0x6bbf90: 0x24060027  addiu       $a2, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BBF8Cu, 0x6BBF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBF94u;
label_6bbf94:
    // 0x6bbf94: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6BBF94u;
    {
        const bool branch_taken_0x6bbf94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBF94u;
        // 0x6bbf98: 0x8f83b990  lw          $v1, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbf94) {
            ctx->pc = 0x6BBFFCu;
            goto label_6bbffc;
        }
    }
    ctx->pc = 0x6BBF9Cu;
    // 0x6bbf9c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x6bbf9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6bbfa0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x6bbfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x6bbfa4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6bbfa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6bbfa8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6BBFA8u;
    {
        const bool branch_taken_0x6bbfa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBFA8u;
        // 0x6bbfac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbfa8) {
            ctx->pc = 0x6BBFECu;
            goto label_6bbfec;
        }
    }
    ctx->pc = 0x6BBFB0u;
    // 0x6bbfb0: 0xc1aedc2  jal         func_6BB708
    ctx->pc = 0x6BBFB0u;
    SET_GPR_U32(ctx, 31, 0x6BBFB8u);
    ctx->pc = 0x6BBFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBFB0u;
    // 0x6bbfb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BB708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BB708u, 0x6BBFB0u, 0x6BBFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBFB8u;
label_6bbfb8:
    // 0x6bbfb8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6BBFB8u;
    {
        const bool branch_taken_0x6bbfb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BBFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBFB8u;
        // 0x6bbfbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbfb8) {
            ctx->pc = 0x6BBFECu;
            goto label_6bbfec;
        }
    }
    ctx->pc = 0x6BBFC0u;
    // 0x6bbfc0: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bbfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbfc4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6bbfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6bbfc8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6bbfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6bbfcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bbfccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbfd0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x6bbfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6bbfd4: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x6bbfd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x6bbfd8: 0x8c680024  lw          $t0, 0x24($v1)
    ctx->pc = 0x6bbfd8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x6bbfdc: 0x24a54f70  addiu       $a1, $a1, 0x4F70
    ctx->pc = 0x6bbfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20336));
    // 0x6bbfe0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BBFE0u;
    SET_GPR_U32(ctx, 31, 0x6BBFE8u);
    ctx->pc = 0x6BBFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBFE0u;
    // 0x6bbfe4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BBFE0u, 0x6BBFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBFE8u;
label_6bbfe8:
    // 0x6bbfe8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6bbfe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6bbfec:
    // 0x6bbfec: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6BBFECu;
    SET_GPR_U32(ctx, 31, 0x6BBFF4u);
    ctx->pc = 0x6BBFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBFECu;
    // 0x6bbff0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6BBFECu, 0x6BBFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBFF4u;
label_6bbff4:
    // 0x6bbff4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6BBFF4u;
    {
        const bool branch_taken_0x6bbff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBFF4u;
        // 0x6bbff8: 0x82230000  lb          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbff4) {
            ctx->pc = 0x6BC028u;
            goto label_6bc028;
        }
    }
    ctx->pc = 0x6BBFFCu;
label_6bbffc:
    // 0x6bbffc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6bbffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6bc000: 0x24464fb0  addiu       $a2, $v0, 0x4FB0
    ctx->pc = 0x6bc000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 20400));
    // 0x6bc004: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6bc004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6bc008: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x6bc008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6bc00c: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x6bc00cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x6bc010: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x6bc010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x6bc014: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x6bc014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc018: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x6bc018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc01c: 0xaa24000b  swl         $a0, 0xB($s1)
    ctx->pc = 0x6bc01cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bc020: 0xba240008  swr         $a0, 0x8($s1)
    ctx->pc = 0x6bc020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bc024: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x6bc024u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_6bc028:
    // 0x6bc028: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x6bc028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x6bc02c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6BC02Cu;
    {
        const bool branch_taken_0x6bc02c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6BC030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC02Cu;
        // 0x6bc030: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc02c) {
            ctx->pc = 0x6BC054u;
            goto label_6bc054;
        }
    }
    ctx->pc = 0x6BC034u;
    // 0x6bc034: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6BC034u;
    SET_GPR_U32(ctx, 31, 0x6BC03Cu);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6BC034u, 0x6BC03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC03Cu;
label_6bc03c:
    // 0x6bc03c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6bc03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc040: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6bc040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc044: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6bc044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc048: 0xc16d74c  jal         func_5B5D30
    ctx->pc = 0x6BC048u;
    SET_GPR_U32(ctx, 31, 0x6BC050u);
    ctx->pc = 0x6BC04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC048u;
    // 0x6bc04c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5D30u, 0x6BC048u, 0x6BC050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC050u;
label_6bc050:
    // 0x6bc050: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6bc050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6bc054:
    // 0x6bc054: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6bc054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6bc058: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6bc058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bc05c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6bc05cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bc060: 0x3e00008  jr          $ra
    ctx->pc = 0x6BC060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BC064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC060u;
        // 0x6bc064: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BC060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BC068u;
}
