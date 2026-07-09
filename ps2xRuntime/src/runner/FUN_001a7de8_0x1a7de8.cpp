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

// Function: FUN_001a7de8
// Address: 0x1a7de8 - 0x1a7f00
void FUN_001a7de8_0x1a7de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a7de8_0x1a7de8");
#endif

    switch (ctx->pc) {
        case 0x1a7e68u: goto label_1a7e68;
        case 0x1a7e90u: goto label_1a7e90;
        case 0x1a7eccu: goto label_1a7ecc;
        default: break;
    }

    ctx->pc = 0x1a7de8u;

    // 0x1a7de8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1a7de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1a7dec: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1a7decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1a7df0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1a7df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1a7df4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a7df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7df8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1a7df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1a7dfc: 0x3a0b02d  daddu       $s6, $sp, $zero
    ctx->pc = 0x1a7dfcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e00: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x1a7e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x1a7e04: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1a7e04u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e08: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1a7e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1a7e0c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1a7e0cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e10: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1a7e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1a7e14: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1a7e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1a7e18: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1a7e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1a7e1c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a7e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a7e20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a7e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a7e24: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x1a7e24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a7e28: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x1a7e28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a7e2c: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x1a7e2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a7e30: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x1a7e30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a7e34: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x1a7e34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a7e38: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x1a7e38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a7e3c: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x1a7e3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a7e40: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x1a7e40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a7e44: 0x12e0001c  beqz        $s7, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A7E44u;
    {
        const bool branch_taken_0x1a7e44 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E44u;
        // 0x1a7e48: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7e44) {
            ctx->pc = 0x1A7EB8u;
            goto label_1a7eb8;
        }
    }
    ctx->pc = 0x1A7E4Cu;
    // 0x1a7e4c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1a7e4cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e50: 0x24b40010  addiu       $s4, $a1, 0x10
    ctx->pc = 0x1a7e50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1a7e54: 0x24b3000c  addiu       $s3, $a1, 0xC
    ctx->pc = 0x1a7e54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x1a7e58: 0x24b20008  addiu       $s2, $a1, 0x8
    ctx->pc = 0x1a7e58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1a7e5c: 0x24b10004  addiu       $s1, $a1, 0x4
    ctx->pc = 0x1a7e5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1a7e60: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1a7e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1a7e64: 0x0  nop
    ctx->pc = 0x1a7e64u;
    // NOP
label_1a7e68:
    // 0x1a7e68: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1a7e68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e6c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1a7e6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e70: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1a7e70u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e74: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x1a7e74u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e78: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x1a7e78u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e80: 0x2445b3f8  addiu       $a1, $v0, -0x4C08
    ctx->pc = 0x1a7e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947832));
    // 0x1a7e84: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1a7e84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7E88u;
    SET_GPR_U32(ctx, 31, 0x1A7E90u);
    ctx->pc = 0x1A7E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7E88u;
    // 0x1a7e8c: 0x26940014  addiu       $s4, $s4, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7E88u, 0x1A7E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7E90u;
label_1a7e90:
    // 0x1a7e90: 0x26730014  addiu       $s3, $s3, 0x14
    ctx->pc = 0x1a7e90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x1a7e94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7e94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7e98: 0x26520014  addiu       $s2, $s2, 0x14
    ctx->pc = 0x1a7e98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x1a7e9c: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x1a7e9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x1a7ea0: 0x26b50014  addiu       $s5, $s5, 0x14
    ctx->pc = 0x1a7ea0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
    // 0x1a7ea4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A7EA4u;
    {
        const bool branch_taken_0x1a7ea4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7EA4u;
        // 0x1a7ea8: 0x27de0001  addiu       $fp, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7ea4) {
            ctx->pc = 0x1A7EB8u;
            goto label_1a7eb8;
        }
    }
    ctx->pc = 0x1A7EACu;
    // 0x1a7eac: 0x3d7102b  sltu        $v0, $fp, $s7
    ctx->pc = 0x1a7eacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x1a7eb0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1A7EB0u;
    {
        const bool branch_taken_0x1a7eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7EB0u;
        // 0x1a7eb4: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7eb0) {
            ctx->pc = 0x1A7E68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a7e68;
        }
    }
    ctx->pc = 0x1A7EB8u;
label_1a7eb8:
    // 0x1a7eb8: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x1a7eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a7ebc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A7EBCu;
    {
        const bool branch_taken_0x1a7ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7EBCu;
        // 0x1a7ec0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7ebc) {
            ctx->pc = 0x1A7ED0u;
            goto label_1a7ed0;
        }
    }
    ctx->pc = 0x1A7EC4u;
    // 0x1a7ec4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A7EC4u;
    SET_GPR_U32(ctx, 31, 0x1A7ECCu);
    ctx->pc = 0x1A7EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7EC4u;
    // 0x1a7ec8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A7EC4u, 0x1A7ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7ECCu;
label_1a7ecc:
    // 0x1a7ecc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a7eccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a7ed0:
    // 0x1a7ed0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1a7ed0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a7ed4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1a7ed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a7ed8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1a7ed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a7edc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1a7edcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a7ee0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1a7ee0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a7ee4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a7ee4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a7ee8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1a7ee8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a7eec: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1a7eecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a7ef0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x1a7ef0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7ef4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a7ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a7ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7EF8u;
        // 0x1a7efc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7F00u;
}
