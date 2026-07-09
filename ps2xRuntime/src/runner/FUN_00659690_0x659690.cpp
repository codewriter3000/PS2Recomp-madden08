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

// Function: FUN_00659690
// Address: 0x659690 - 0x659748
void FUN_00659690_0x659690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00659690_0x659690");
#endif

    switch (ctx->pc) {
        case 0x659704u: goto label_659704;
        case 0x659724u: goto label_659724;
        case 0x659734u: goto label_659734;
        default: break;
    }

    ctx->pc = 0x659690u;

    // 0x659690: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x659690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x659694: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x659694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x659698: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x659698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x65969c: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x65969cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6596a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6596a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6596a4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6596a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6596a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6596a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6596ac: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x6596acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6596b0: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x6596b0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x6596b4: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x6596b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6596b8: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x6596b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6596bc: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x6596bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6596c0: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x6596c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6596c4: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x6596c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x6596c8: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x6596c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x6596cc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6596ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6596d0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6596d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6596d4: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x6596d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6596d8: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x6596d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6596dc: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x6596dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6596e0: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x6596e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6596e4: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x6596e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x6596e8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6596e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6596ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6596ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6596f0: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x6596f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6596f4: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x6596f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6596f8: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x6596f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6596fc: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x6596FCu;
    SET_GPR_U32(ctx, 31, 0x659704u);
    ctx->pc = 0x659700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6596FCu;
    // 0x659700: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x6596FCu, 0x659704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659704u;
label_659704:
    // 0x659704: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x659704u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659708: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x659708u;
    {
        const bool branch_taken_0x659708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65970Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659708u;
        // 0x65970c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659708) {
            ctx->pc = 0x659734u;
            goto label_659734;
        }
    }
    ctx->pc = 0x659710u;
    // 0x659710: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x659710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x659714: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x659714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x659718: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x659718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x65971c: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65971Cu;
    SET_GPR_U32(ctx, 31, 0x659724u);
    ctx->pc = 0x659720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65971Cu;
    // 0x659720: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65971Cu, 0x659724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659724u;
label_659724:
    // 0x659724: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x659724u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x659728: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x659728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x65972c: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x65972Cu;
    SET_GPR_U32(ctx, 31, 0x659734u);
    ctx->pc = 0x659730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65972Cu;
    // 0x659730: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x65972Cu, 0x659734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659734u;
label_659734:
    // 0x659734: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x659734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x659738: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x659738u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65973c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x65973cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x659740: 0x3e00008  jr          $ra
    ctx->pc = 0x659740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x659744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659740u;
        // 0x659744: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x659740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x659748u;
}
