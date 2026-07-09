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

// Function: FUN_00657f48
// Address: 0x657f48 - 0x658008
void FUN_00657f48_0x657f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00657f48_0x657f48");
#endif

    switch (ctx->pc) {
        case 0x657fbcu: goto label_657fbc;
        case 0x657fe4u: goto label_657fe4;
        case 0x657ff4u: goto label_657ff4;
        default: break;
    }

    ctx->pc = 0x657f48u;

    // 0x657f48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x657f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x657f4c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x657f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x657f50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x657f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x657f54: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x657f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x657f58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x657f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x657f5c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x657f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657f60: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x657f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x657f64: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x657f64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657f68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x657f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657f6c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x657f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x657f70: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x657f70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x657f74: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x657f74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x657f78: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x657f78u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x657f7c: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x657f7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x657f80: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x657f80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x657f84: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x657f84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x657f88: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x657f88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x657f8c: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x657f8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x657f90: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x657f90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x657f94: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x657f94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657f98: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x657f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657f9c: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x657f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657fa0: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x657fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657fa4: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x657fa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657fa8: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x657fa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657fac: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x657facu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x657fb0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x657fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x657fb4: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x657FB4u;
    SET_GPR_U32(ctx, 31, 0x657FBCu);
    ctx->pc = 0x657FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657FB4u;
    // 0x657fb8: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x657FB4u, 0x657FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657FBCu;
label_657fbc:
    // 0x657fbc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x657fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657fc0: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x657FC0u;
    {
        const bool branch_taken_0x657fc0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x657FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657FC0u;
        // 0x657fc4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657fc0) {
            ctx->pc = 0x657FF4u;
            goto label_657ff4;
        }
    }
    ctx->pc = 0x657FC8u;
    // 0x657fc8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x657fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x657fcc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x657fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x657fd0: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x657fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x657fd4: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x657fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x657fd8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x657fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x657fdc: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x657FDCu;
    SET_GPR_U32(ctx, 31, 0x657FE4u);
    ctx->pc = 0x657FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657FDCu;
    // 0x657fe0: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x657FDCu, 0x657FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657FE4u;
label_657fe4:
    // 0x657fe4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x657fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x657fe8: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x657fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x657fec: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x657FECu;
    SET_GPR_U32(ctx, 31, 0x657FF4u);
    ctx->pc = 0x657FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657FECu;
    // 0x657ff0: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x657FECu, 0x657FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657FF4u;
label_657ff4:
    // 0x657ff4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x657ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x657ff8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x657ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x657ffc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x657ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x658000: 0x3e00008  jr          $ra
    ctx->pc = 0x658000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x658004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658000u;
        // 0x658004: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x658000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x658008u;
}
