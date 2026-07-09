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

// Function: FUN_00666f20
// Address: 0x666f20 - 0x666fe0
void FUN_00666f20_0x666f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00666f20_0x666f20");
#endif

    switch (ctx->pc) {
        case 0x666f80u: goto label_666f80;
        case 0x666fa0u: goto label_666fa0;
        default: break;
    }

    ctx->pc = 0x666f20u;

    // 0x666f20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x666f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x666f24: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x666f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x666f28: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x666f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x666f2c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x666f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666f30: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x666f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x666f34: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
    ctx->pc = 0x666f34u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x666f38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x666f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x666f3c: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x666f3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666f40: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x666f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x666f44: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x666f44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666f48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x666f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x666f4c: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x666f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x666f50: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x666f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x666f54: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x666f54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x666f58: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x666f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x666f5c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x666f5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x666f60: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x666f60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x666f64: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x666f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x666f68: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x666f68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x666f6c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x666f6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x666f70: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x666F70u;
    {
        const bool branch_taken_0x666f70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x666F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666F70u;
        // 0x666f74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666f70) {
            ctx->pc = 0x666FBCu;
            goto label_666fbc;
        }
    }
    ctx->pc = 0x666F78u;
    // 0x666f78: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x666f78u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x666f7c: 0x103900  sll         $a3, $s0, 4
    ctx->pc = 0x666f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_666f80:
    // 0x666f80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666f84: 0x2673821  addu        $a3, $s3, $a3
    ctx->pc = 0x666f84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 7)));
    // 0x666f88: 0x26853090  addiu       $a1, $s4, 0x3090
    ctx->pc = 0x666f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 12432));
    // 0x666f8c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x666f8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666f90: 0x24e80004  addiu       $t0, $a3, 0x4
    ctx->pc = 0x666f90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x666f94: 0x24e90008  addiu       $t1, $a3, 0x8
    ctx->pc = 0x666f94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x666f98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x666F98u;
    SET_GPR_U32(ctx, 31, 0x666FA0u);
    ctx->pc = 0x666F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666F98u;
    // 0x666f9c: 0x24ea000c  addiu       $t2, $a3, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x666F98u, 0x666FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666FA0u;
label_666fa0:
    // 0x666fa0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x666fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x666fa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x666fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666fa8: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x666FA8u;
    {
        const bool branch_taken_0x666fa8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x666FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666FA8u;
        // 0x666fac: 0x3070ffff  andi        $s0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x666fa8) {
            ctx->pc = 0x666FBCu;
            goto label_666fbc;
        }
    }
    ctx->pc = 0x666FB0u;
    // 0x666fb0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x666fb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x666fb4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x666FB4u;
    {
        const bool branch_taken_0x666fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x666FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666FB4u;
        // 0x666fb8: 0x103900  sll         $a3, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666fb4) {
            ctx->pc = 0x666F80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_666f80;
        }
    }
    ctx->pc = 0x666FBCu;
label_666fbc:
    // 0x666fbc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x666fbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x666fc0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x666fc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666fc4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x666fc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x666fc8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x666fc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x666fcc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x666fccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x666fd0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x666fd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x666fd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x666fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x666fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x666FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x666FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666FD8u;
        // 0x666fdc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x666FE0u;
}
