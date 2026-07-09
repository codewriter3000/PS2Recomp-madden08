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

// Function: FUN_00656e70
// Address: 0x656e70 - 0x656f30
void FUN_00656e70_0x656e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00656e70_0x656e70");
#endif

    switch (ctx->pc) {
        case 0x656ee4u: goto label_656ee4;
        case 0x656f0cu: goto label_656f0c;
        case 0x656f1cu: goto label_656f1c;
        default: break;
    }

    ctx->pc = 0x656e70u;

    // 0x656e70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x656e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x656e74: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x656e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x656e78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x656e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x656e7c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x656e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x656e80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x656e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x656e84: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x656e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656e88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x656e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x656e8c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x656e8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656e90: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x656e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656e94: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x656e94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x656e98: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x656e98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x656e9c: 0x9207000c  lbu         $a3, 0xC($s0)
    ctx->pc = 0x656e9cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x656ea0: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x656ea0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x656ea4: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x656ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x656ea8: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x656ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x656eac: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x656eacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x656eb0: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x656eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x656eb4: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x656eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x656eb8: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x656eb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x656ebc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x656ebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656ec0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x656ec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656ec4: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x656ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656ec8: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x656ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656ecc: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x656eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656ed0: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x656ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656ed4: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x656ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x656ed8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x656ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x656edc: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x656EDCu;
    SET_GPR_U32(ctx, 31, 0x656EE4u);
    ctx->pc = 0x656EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656EDCu;
    // 0x656ee0: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x656EDCu, 0x656EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656EE4u;
label_656ee4:
    // 0x656ee4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x656ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656ee8: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x656EE8u;
    {
        const bool branch_taken_0x656ee8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x656EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656EE8u;
        // 0x656eec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656ee8) {
            ctx->pc = 0x656F1Cu;
            goto label_656f1c;
        }
    }
    ctx->pc = 0x656EF0u;
    // 0x656ef0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x656ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x656ef4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x656ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x656ef8: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x656ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x656efc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x656efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x656f00: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x656f00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x656f04: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x656F04u;
    SET_GPR_U32(ctx, 31, 0x656F0Cu);
    ctx->pc = 0x656F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656F04u;
    // 0x656f08: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x656F04u, 0x656F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656F0Cu;
label_656f0c:
    // 0x656f0c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x656f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x656f10: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x656f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x656f14: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x656F14u;
    SET_GPR_U32(ctx, 31, 0x656F1Cu);
    ctx->pc = 0x656F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656F14u;
    // 0x656f18: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x656F14u, 0x656F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656F1Cu;
label_656f1c:
    // 0x656f1c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x656f1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x656f20: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x656f20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x656f24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x656f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x656f28: 0x3e00008  jr          $ra
    ctx->pc = 0x656F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x656F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656F28u;
        // 0x656f2c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x656F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x656F30u;
}
