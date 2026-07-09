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

// Function: sub_0065AB38
// Address: 0x65ab38 - 0x65ad38
void sub_0065AB38_0x65ab38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0065AB38_0x65ab38");
#endif

    switch (ctx->pc) {
        case 0x65abb4u: goto label_65abb4;
        case 0x65abecu: goto label_65abec;
        case 0x65abfcu: goto label_65abfc;
        case 0x65ac3cu: goto label_65ac3c;
        case 0x65ac64u: goto label_65ac64;
        case 0x65acb4u: goto label_65acb4;
        case 0x65acd8u: goto label_65acd8;
        case 0x65ad08u: goto label_65ad08;
        case 0x65ad18u: goto label_65ad18;
        default: break;
    }

    ctx->pc = 0x65ab38u;

    // 0x65ab38: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x65ab38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x65ab3c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65ab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65ab40: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x65ab40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x65ab44: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x65ab44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x65ab48: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x65ab48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x65ab4c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x65ab4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ab50: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x65ab50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x65ab54: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x65ab54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ab58: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x65ab58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x65ab5c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x65ab5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x65ab60: 0x8e270010  lw          $a3, 0x10($s1)
    ctx->pc = 0x65ab60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x65ab64: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x65ab64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x65ab68: 0x92280018  lbu         $t0, 0x18($s1)
    ctx->pc = 0x65ab68u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x65ab6c: 0x8e29000c  lw          $t1, 0xC($s1)
    ctx->pc = 0x65ab6cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x65ab70: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x65ab70u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x65ab74: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x65ab74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65ab78: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x65ab78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65ab7c: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x65ab7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x65ab80: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x65ab80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x65ab84: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x65ab84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x65ab88: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x65ab88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x65ab8c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x65ab8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65ab90: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x65ab90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65ab94: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x65ab94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65ab98: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x65ab98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65ab9c: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x65ab9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65aba0: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x65aba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65aba4: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x65aba4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x65aba8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x65aba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x65abac: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65ABACu;
    SET_GPR_U32(ctx, 31, 0x65ABB4u);
    ctx->pc = 0x65ABB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65ABACu;
    // 0x65abb0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65ABACu, 0x65ABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65ABB4u;
label_65abb4:
    // 0x65abb4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x65abb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65abb8: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x65ABB8u;
    {
        const bool branch_taken_0x65abb8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x65ABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65ABB8u;
        // 0x65abbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65abb8) {
            ctx->pc = 0x65ABFCu;
            goto label_65abfc;
        }
    }
    ctx->pc = 0x65ABC0u;
    // 0x65abc0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x65abc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x65abc4: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x65abc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x65abc8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x65abc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x65abcc: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x65abccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x65abd0: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x65abd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x65abd4: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x65abd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x65abd8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x65abd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x65abdc: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x65abdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x65abe0: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x65abe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x65abe4: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65ABE4u;
    SET_GPR_U32(ctx, 31, 0x65ABECu);
    ctx->pc = 0x65ABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65ABE4u;
    // 0x65abe8: 0xafb30000  sw          $s3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65ABE4u, 0x65ABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65ABECu;
label_65abec:
    // 0x65abec: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x65abecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x65abf0: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x65abf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x65abf4: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x65ABF4u;
    SET_GPR_U32(ctx, 31, 0x65ABFCu);
    ctx->pc = 0x65ABF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65ABF4u;
    // 0x65abf8: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x65ABF4u, 0x65ABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65ABFCu;
label_65abfc:
    // 0x65abfc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x65abfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x65ac00: 0x2462fc1f  addiu       $v0, $v1, -0x3E1
    ctx->pc = 0x65ac00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966303));
    // 0x65ac04: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x65ac04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x65ac08: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x65AC08u;
    {
        const bool branch_taken_0x65ac08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AC08u;
        // 0x65ac0c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ac08) {
            ctx->pc = 0x65AD1Cu;
            goto label_65ad1c;
        }
    }
    ctx->pc = 0x65AC10u;
    // 0x65ac10: 0x8e290000  lw          $t1, 0x0($s1)
    ctx->pc = 0x65ac10u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x65ac14: 0x11230040  beq         $t1, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x65AC14u;
    {
        const bool branch_taken_0x65ac14 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        ctx->pc = 0x65AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AC14u;
        // 0x65ac18: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ac14) {
            ctx->pc = 0x65AD18u;
            goto label_65ad18;
        }
    }
    ctx->pc = 0x65AC1Cu;
    // 0x65ac1c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65ac1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65ac20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x65ac20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ac24: 0x24a5b5e0  addiu       $a1, $a1, -0x4A20
    ctx->pc = 0x65ac24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948320));
    // 0x65ac28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ac28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ac2c: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x65ac2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x65ac30: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x65ac30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x65ac34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65AC34u;
    SET_GPR_U32(ctx, 31, 0x65AC3Cu);
    ctx->pc = 0x65AC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AC34u;
    // 0x65ac38: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65AC34u, 0x65AC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AC3Cu;
label_65ac3c:
    // 0x65ac3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x65ac3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ac40: 0x54c00036  bnel        $a2, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x65AC40u;
    {
        const bool branch_taken_0x65ac40 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x65ac40) {
            ctx->pc = 0x65AC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65AC40u;
            // 0x65ac44: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65AD1Cu;
            goto label_65ad1c;
        }
    }
    ctx->pc = 0x65AC48u;
    // 0x65ac48: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x65ac48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65ac4c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x65ac4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x65ac50: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65AC50u;
    {
        const bool branch_taken_0x65ac50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x65AC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AC50u;
        // 0x65ac54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ac50) {
            ctx->pc = 0x65AC60u;
            goto label_65ac60;
        }
    }
    ctx->pc = 0x65AC58u;
    // 0x65ac58: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x65AC58u;
    {
        const bool branch_taken_0x65ac58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AC58u;
        // 0x65ac5c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ac58) {
            ctx->pc = 0x65AC8Cu;
            goto label_65ac8c;
        }
    }
    ctx->pc = 0x65AC60u;
label_65ac60:
    // 0x65ac60: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x65ac60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_65ac64:
    // 0x65ac64: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x65ac64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x65ac68: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x65ac68u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x65ac6c: 0x28830003  slti        $v1, $a0, 0x3
    ctx->pc = 0x65ac6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x65ac70: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x65AC70u;
    {
        const bool branch_taken_0x65ac70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65AC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AC70u;
        // 0x65ac74: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ac70) {
            ctx->pc = 0x65AC8Cu;
            goto label_65ac8c;
        }
    }
    ctx->pc = 0x65AC78u;
    // 0x65ac78: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x65ac78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x65ac7c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x65ac7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x65ac80: 0x14a3fff8  bne         $a1, $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x65AC80u;
    {
        const bool branch_taken_0x65ac80 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x65AC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AC80u;
        // 0x65ac84: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ac80) {
            ctx->pc = 0x65AC64u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65ac64;
        }
    }
    ctx->pc = 0x65AC88u;
    // 0x65ac88: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x65ac88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_65ac8c:
    // 0x65ac8c: 0x54c00023  bnel        $a2, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x65AC8Cu;
    {
        const bool branch_taken_0x65ac8c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x65ac8c) {
            ctx->pc = 0x65AC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65AC8Cu;
            // 0x65ac90: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65AD1Cu;
            goto label_65ad1c;
        }
    }
    ctx->pc = 0x65AC94u;
    // 0x65ac94: 0x1a400020  blez        $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x65AC94u;
    {
        const bool branch_taken_0x65ac94 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x65AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AC94u;
        // 0x65ac98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ac94) {
            ctx->pc = 0x65AD18u;
            goto label_65ad18;
        }
    }
    ctx->pc = 0x65AC9Cu;
    // 0x65ac9c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65ac9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65aca0: 0x8e280004  lw          $t0, 0x4($s1)
    ctx->pc = 0x65aca0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x65aca4: 0x24a5b640  addiu       $a1, $a1, -0x49C0
    ctx->pc = 0x65aca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948416));
    // 0x65aca8: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x65aca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65acac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65ACACu;
    SET_GPR_U32(ctx, 31, 0x65ACB4u);
    ctx->pc = 0x65ACB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65ACACu;
    // 0x65acb0: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65ACACu, 0x65ACB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65ACB4u;
label_65acb4:
    // 0x65acb4: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x65ACB4u;
    {
        const bool branch_taken_0x65acb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65ACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65ACB4u;
        // 0x65acb8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65acb4) {
            ctx->pc = 0x65AD1Cu;
            goto label_65ad1c;
        }
    }
    ctx->pc = 0x65ACBCu;
    // 0x65acbc: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x65acbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x65acc0: 0x26470001  addiu       $a3, $s2, 0x1
    ctx->pc = 0x65acc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x65acc4: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x65acc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65acc8: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x65acc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x65accc: 0x8fa90034  lw          $t1, 0x34($sp)
    ctx->pc = 0x65acccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x65acd0: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65ACD0u;
    SET_GPR_U32(ctx, 31, 0x65ACD8u);
    ctx->pc = 0x65ACD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65ACD0u;
    // 0x65acd4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65ACD0u, 0x65ACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65ACD8u;
label_65acd8:
    // 0x65acd8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x65acd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65acdc: 0x10e0000e  beqz        $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x65ACDCu;
    {
        const bool branch_taken_0x65acdc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x65ACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65ACDCu;
        // 0x65ace0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65acdc) {
            ctx->pc = 0x65AD18u;
            goto label_65ad18;
        }
    }
    ctx->pc = 0x65ACE4u;
    // 0x65ace4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x65ace4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x65ace8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x65ace8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x65acec: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x65acecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x65acf0: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x65acf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x65acf4: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x65acf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x65acf8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x65acf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x65acfc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x65acfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x65ad00: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65AD00u;
    SET_GPR_U32(ctx, 31, 0x65AD08u);
    ctx->pc = 0x65AD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AD00u;
    // 0x65ad04: 0xafa70018  sw          $a3, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65AD00u, 0x65AD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AD08u;
label_65ad08:
    // 0x65ad08: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x65ad08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x65ad0c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x65ad0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x65ad10: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x65AD10u;
    SET_GPR_U32(ctx, 31, 0x65AD18u);
    ctx->pc = 0x65AD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AD10u;
    // 0x65ad14: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x65AD10u, 0x65AD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AD18u;
label_65ad18:
    // 0x65ad18: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x65ad18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_65ad1c:
    // 0x65ad1c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x65ad1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65ad20: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x65ad20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65ad24: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x65ad24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65ad28: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x65ad28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65ad2c: 0x3e00008  jr          $ra
    ctx->pc = 0x65AD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65AD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AD2Cu;
        // 0x65ad30: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65AD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65AD34u;
    // 0x65ad34: 0x0  nop
    ctx->pc = 0x65ad34u;
    // NOP
}
