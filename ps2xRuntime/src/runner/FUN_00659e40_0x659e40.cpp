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

// Function: FUN_00659e40
// Address: 0x659e40 - 0x659f08
void FUN_00659e40_0x659e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00659e40_0x659e40");
#endif

    switch (ctx->pc) {
        case 0x659eb4u: goto label_659eb4;
        case 0x659ee4u: goto label_659ee4;
        case 0x659ef4u: goto label_659ef4;
        default: break;
    }

    ctx->pc = 0x659e40u;

    // 0x659e40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x659e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x659e44: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x659e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x659e48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x659e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x659e4c: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x659e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x659e50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x659e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x659e54: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x659e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659e58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x659e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x659e5c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x659e5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659e60: 0x92060011  lbu         $a2, 0x11($s0)
    ctx->pc = 0x659e60u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x659e64: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x659e64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x659e68: 0x92080010  lbu         $t0, 0x10($s0)
    ctx->pc = 0x659e68u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x659e6c: 0x8e09000c  lw          $t1, 0xC($s0)
    ctx->pc = 0x659e6cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x659e70: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x659e70u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x659e74: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x659e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x659e78: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x659e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x659e7c: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x659e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x659e80: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x659e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x659e84: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x659e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x659e88: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x659e88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x659e8c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x659e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659e90: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x659e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659e94: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x659e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659e98: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x659e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659e9c: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x659e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659ea0: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x659ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659ea4: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x659ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x659ea8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x659ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x659eac: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x659EACu;
    SET_GPR_U32(ctx, 31, 0x659EB4u);
    ctx->pc = 0x659EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659EACu;
    // 0x659eb0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x659EACu, 0x659EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659EB4u;
label_659eb4:
    // 0x659eb4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x659eb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659eb8: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x659EB8u;
    {
        const bool branch_taken_0x659eb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x659EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659EB8u;
        // 0x659ebc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659eb8) {
            ctx->pc = 0x659EF4u;
            goto label_659ef4;
        }
    }
    ctx->pc = 0x659EC0u;
    // 0x659ec0: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x659ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x659ec4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x659ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x659ec8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x659ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x659ecc: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x659eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x659ed0: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x659ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x659ed4: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x659ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x659ed8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x659ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x659edc: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x659EDCu;
    SET_GPR_U32(ctx, 31, 0x659EE4u);
    ctx->pc = 0x659EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659EDCu;
    // 0x659ee0: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x659EDCu, 0x659EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659EE4u;
label_659ee4:
    // 0x659ee4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x659ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x659ee8: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x659ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x659eec: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x659EECu;
    SET_GPR_U32(ctx, 31, 0x659EF4u);
    ctx->pc = 0x659EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659EECu;
    // 0x659ef0: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x659EECu, 0x659EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659EF4u;
label_659ef4:
    // 0x659ef4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x659ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x659ef8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x659ef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x659efc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x659efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x659f00: 0x3e00008  jr          $ra
    ctx->pc = 0x659F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x659F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659F00u;
        // 0x659f04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x659F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x659F08u;
}
