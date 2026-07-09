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

// Function: sub_00655F78
// Address: 0x655f78 - 0x656020
void sub_00655F78_0x655f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00655F78_0x655f78");
#endif

    switch (ctx->pc) {
        case 0x655fe8u: goto label_655fe8;
        case 0x65600cu: goto label_65600c;
        default: break;
    }

    ctx->pc = 0x655f78u;

    // 0x655f78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x655f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x655f7c: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x655f7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655f80: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x655f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x655f84: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x655f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x655f88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x655f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x655f8c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x655f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655f90: 0x24040047  addiu       $a0, $zero, 0x47
    ctx->pc = 0x655f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x655f94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x655f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655f98: 0x8c480008  lw          $t0, 0x8($v0)
    ctx->pc = 0x655f98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x655f9c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x655f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x655fa0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x655fa0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x655fa4: 0x246c9ed0  addiu       $t4, $v1, -0x6130
    ctx->pc = 0x655fa4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942416));
    // 0x655fa8: 0x69820007  ldl         $v0, 0x7($t4)
    ctx->pc = 0x655fa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x655fac: 0x6d820000  ldr         $v0, 0x0($t4)
    ctx->pc = 0x655facu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x655fb0: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x655fb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x655fb4: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x655fb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x655fb8: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x655fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x655fbc: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x655fbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x655fc0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x655fc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655fc4: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x655fc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655fc8: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x655fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655fcc: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x655fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655fd0: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x655fd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655fd4: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x655fd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655fd8: 0x8d820018  lw          $v0, 0x18($t4)
    ctx->pc = 0x655fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x655fdc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x655fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x655fe0: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x655FE0u;
    SET_GPR_U32(ctx, 31, 0x655FE8u);
    ctx->pc = 0x655FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655FE0u;
    // 0x655fe4: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x655FE0u, 0x655FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655FE8u;
label_655fe8:
    // 0x655fe8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x655fe8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655fec: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x655FECu;
    {
        const bool branch_taken_0x655fec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x655FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655FECu;
        // 0x655ff0: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655fec) {
            ctx->pc = 0x65600Cu;
            goto label_65600c;
        }
    }
    ctx->pc = 0x655FF4u;
    // 0x655ff4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x655ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x655ff8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x655ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x655ffc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x655ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656000: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x656000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x656004: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x656004u;
    SET_GPR_U32(ctx, 31, 0x65600Cu);
    ctx->pc = 0x656008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656004u;
    // 0x656008: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x656004u, 0x65600Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65600Cu;
label_65600c:
    // 0x65600c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x65600cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x656010: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x656010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x656014: 0x3e00008  jr          $ra
    ctx->pc = 0x656014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x656018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656014u;
        // 0x656018: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x656014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65601Cu;
    // 0x65601c: 0x0  nop
    ctx->pc = 0x65601cu;
    // NOP
}
