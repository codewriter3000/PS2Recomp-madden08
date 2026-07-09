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

// Function: sub_00655B28
// Address: 0x655b28 - 0x655bf0
void sub_00655B28_0x655b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00655B28_0x655b28");
#endif

    switch (ctx->pc) {
        case 0x655b9cu: goto label_655b9c;
        case 0x655bc8u: goto label_655bc8;
        case 0x655bd8u: goto label_655bd8;
        default: break;
    }

    ctx->pc = 0x655b28u;

    // 0x655b28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x655b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x655b2c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x655b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x655b30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x655b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x655b34: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x655b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x655b38: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x655b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x655b3c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x655b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655b40: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x655b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x655b44: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x655b44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655b48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x655b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655b4c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x655b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x655b50: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x655b50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x655b54: 0x9208000c  lbu         $t0, 0xC($s0)
    ctx->pc = 0x655b54u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x655b58: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x655b58u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x655b5c: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x655b5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x655b60: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x655b60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x655b64: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x655b64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x655b68: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x655b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x655b6c: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x655b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x655b70: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x655b70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x655b74: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x655b74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655b78: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x655b78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655b7c: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x655b7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655b80: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x655b80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655b84: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x655b84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655b88: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x655b88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x655b8c: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x655b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x655b90: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x655b90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x655b94: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x655B94u;
    SET_GPR_U32(ctx, 31, 0x655B9Cu);
    ctx->pc = 0x655B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655B94u;
    // 0x655b98: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x655B94u, 0x655B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655B9Cu;
label_655b9c:
    // 0x655b9c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x655b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655ba0: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x655BA0u;
    {
        const bool branch_taken_0x655ba0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x655BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655BA0u;
        // 0x655ba4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655ba0) {
            ctx->pc = 0x655BD8u;
            goto label_655bd8;
        }
    }
    ctx->pc = 0x655BA8u;
    // 0x655ba8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x655ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x655bac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x655bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x655bb0: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x655bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x655bb4: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x655bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x655bb8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x655bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x655bbc: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x655bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x655bc0: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x655BC0u;
    SET_GPR_U32(ctx, 31, 0x655BC8u);
    ctx->pc = 0x655BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655BC0u;
    // 0x655bc4: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x655BC0u, 0x655BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655BC8u;
label_655bc8:
    // 0x655bc8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x655bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x655bcc: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x655bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x655bd0: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x655BD0u;
    SET_GPR_U32(ctx, 31, 0x655BD8u);
    ctx->pc = 0x655BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x655BD0u;
    // 0x655bd4: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x655BD0u, 0x655BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x655BD8u;
label_655bd8:
    // 0x655bd8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x655bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x655bdc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x655bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x655be0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x655be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x655be4: 0x3e00008  jr          $ra
    ctx->pc = 0x655BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x655BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655BE4u;
        // 0x655be8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x655BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x655BECu;
    // 0x655bec: 0x0  nop
    ctx->pc = 0x655becu;
    // NOP
}
