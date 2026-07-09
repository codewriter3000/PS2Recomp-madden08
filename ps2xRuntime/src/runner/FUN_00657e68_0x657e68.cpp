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

// Function: FUN_00657e68
// Address: 0x657e68 - 0x657f48
void FUN_00657e68_0x657e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00657e68_0x657e68");
#endif

    switch (ctx->pc) {
        case 0x657ed0u: goto label_657ed0;
        case 0x657ef4u: goto label_657ef4;
        case 0x657f24u: goto label_657f24;
        case 0x657f34u: goto label_657f34;
        default: break;
    }

    ctx->pc = 0x657e68u;

    // 0x657e68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x657e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x657e6c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x657e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x657e70: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x657e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x657e74: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x657e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x657e78: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x657e78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657e7c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x657e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x657e80: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x657e80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657e84: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x657e84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x657e88: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x657e88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x657e8c: 0x24499ed0  addiu       $t1, $v0, -0x6130
    ctx->pc = 0x657e8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x657e90: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x657e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x657e94: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x657e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x657e98: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x657e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x657e9c: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x657e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x657ea0: 0x69280017  ldl         $t0, 0x17($t1)
    ctx->pc = 0x657ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x657ea4: 0x6d280010  ldr         $t0, 0x10($t1)
    ctx->pc = 0x657ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x657ea8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x657ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657eac: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x657eacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657eb0: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x657eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657eb4: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x657eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657eb8: 0xb3a80017  sdl         $t0, 0x17($sp)
    ctx->pc = 0x657eb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657ebc: 0xb7a80010  sdr         $t0, 0x10($sp)
    ctx->pc = 0x657ebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657ec0: 0x8d230018  lw          $v1, 0x18($t1)
    ctx->pc = 0x657ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x657ec4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x657ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x657ec8: 0xc194f94  jal         func_653E50
    ctx->pc = 0x657EC8u;
    SET_GPR_U32(ctx, 31, 0x657ED0u);
    ctx->pc = 0x657ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657EC8u;
    // 0x657ecc: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653E50u, 0x657EC8u, 0x657ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657ED0u;
label_657ed0:
    // 0x657ed0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x657ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x657ed4: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x657ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x657ed8: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x657ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x657edc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x657edcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657ee0: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x657ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x657ee4: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x657ee4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x657ee8: 0x473823  subu        $a3, $v0, $a3
    ctx->pc = 0x657ee8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x657eec: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x657EECu;
    SET_GPR_U32(ctx, 31, 0x657EF4u);
    ctx->pc = 0x657EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657EECu;
    // 0x657ef0: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x657EECu, 0x657EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657EF4u;
label_657ef4:
    // 0x657ef4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x657ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657ef8: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x657EF8u;
    {
        const bool branch_taken_0x657ef8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x657EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657EF8u;
        // 0x657efc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657ef8) {
            ctx->pc = 0x657F34u;
            goto label_657f34;
        }
    }
    ctx->pc = 0x657F00u;
    // 0x657f00: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x657f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x657f04: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x657f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x657f08: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x657f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x657f0c: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x657f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x657f10: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x657f10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x657f14: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x657f14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x657f18: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x657f18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x657f1c: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x657F1Cu;
    SET_GPR_U32(ctx, 31, 0x657F24u);
    ctx->pc = 0x657F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657F1Cu;
    // 0x657f20: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x657F1Cu, 0x657F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657F24u;
label_657f24:
    // 0x657f24: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x657f24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x657f28: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x657f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x657f2c: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x657F2Cu;
    SET_GPR_U32(ctx, 31, 0x657F34u);
    ctx->pc = 0x657F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657F2Cu;
    // 0x657f30: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x657F2Cu, 0x657F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657F34u;
label_657f34:
    // 0x657f34: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x657f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x657f38: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x657f38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x657f3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x657f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x657f40: 0x3e00008  jr          $ra
    ctx->pc = 0x657F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x657F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657F40u;
        // 0x657f44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x657F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x657F48u;
}
