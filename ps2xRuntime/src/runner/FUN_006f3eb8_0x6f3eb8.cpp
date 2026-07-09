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

// Function: FUN_006f3eb8
// Address: 0x6f3eb8 - 0x6f4328
void FUN_006f3eb8_0x6f3eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f3eb8_0x6f3eb8");
#endif

    switch (ctx->pc) {
        case 0x6f3ef4u: goto label_6f3ef4;
        case 0x6f3f2cu: goto label_6f3f2c;
        case 0x6f3f9cu: goto label_6f3f9c;
        case 0x6f4104u: goto label_6f4104;
        case 0x6f4120u: goto label_6f4120;
        case 0x6f4168u: goto label_6f4168;
        case 0x6f41b4u: goto label_6f41b4;
        case 0x6f4208u: goto label_6f4208;
        case 0x6f4218u: goto label_6f4218;
        case 0x6f4250u: goto label_6f4250;
        case 0x6f4258u: goto label_6f4258;
        case 0x6f426cu: goto label_6f426c;
        case 0x6f4278u: goto label_6f4278;
        case 0x6f42a0u: goto label_6f42a0;
        case 0x6f42c0u: goto label_6f42c0;
        case 0x6f42fcu: goto label_6f42fc;
        default: break;
    }

    ctx->pc = 0x6f3eb8u;

    // 0x6f3eb8: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x6f3eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x6f3ebc: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x6f3ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x6f3ec0: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x6f3ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x6f3ec4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6f3ec4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3ec8: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x6f3ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x6f3ecc: 0x309600ff  andi        $s6, $a0, 0xFF
    ctx->pc = 0x6f3eccu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6f3ed0: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x6f3ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x6f3ed4: 0x24040e10  addiu       $a0, $zero, 0xE10
    ctx->pc = 0x6f3ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x6f3ed8: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x6f3ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x6f3edc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6f3edcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3ee0: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x6f3ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x6f3ee4: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x6f3ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x6f3ee8: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x6f3ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x6f3eec: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6F3EECu;
    SET_GPR_U32(ctx, 31, 0x6F3EF4u);
    ctx->pc = 0x6F3EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3EECu;
    // 0x6f3ef0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6F3EECu, 0x6F3EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3EF4u;
label_6f3ef4:
    // 0x6f3ef4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6f3ef4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3ef8: 0x27a300d0  addiu       $v1, $sp, 0xD0
    ctx->pc = 0x6f3ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x6f3efc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f3efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f3f00: 0x24441860  addiu       $a0, $v0, 0x1860
    ctx->pc = 0x6f3f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6240));
    // 0x6f3f04: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x6f3f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x6f3f08: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6F3F08u;
    {
        const bool branch_taken_0x6f3f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F3F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3F08u;
        // 0x6f3f0c: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3f08) {
            ctx->pc = 0x6F3F80u;
            goto label_6f3f80;
        }
    }
    ctx->pc = 0x6F3F10u;
    // 0x6f3f10: 0x24820060  addiu       $v0, $a0, 0x60
    ctx->pc = 0x6f3f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    // 0x6f3f14: 0x27ab0030  addiu       $t3, $sp, 0x30
    ctx->pc = 0x6f3f14u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6f3f18: 0x27ac0060  addiu       $t4, $sp, 0x60
    ctx->pc = 0x6f3f18u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6f3f1c: 0x27b30090  addiu       $s3, $sp, 0x90
    ctx->pc = 0x6f3f1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x6f3f20: 0x27ad009c  addiu       $t5, $sp, 0x9C
    ctx->pc = 0x6f3f20u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x6f3f24: 0x27ae00a8  addiu       $t6, $sp, 0xA8
    ctx->pc = 0x6f3f24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x6f3f28: 0x27b00130  addiu       $s0, $sp, 0x130
    ctx->pc = 0x6f3f28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_6f3f2c:
    // 0x6f3f2c: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x6f3f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6f3f30: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x6f3f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6f3f34: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x6f3f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6f3f38: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x6f3f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6f3f3c: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x6f3f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6f3f40: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x6f3f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6f3f44: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x6f3f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6f3f48: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x6f3f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6f3f4c: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x6f3f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3f50: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x6f3f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3f54: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x6f3f54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3f58: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x6f3f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3f5c: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x6f3f5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3f60: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x6f3f60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3f64: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x6f3f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3f68: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x6f3f68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f3f6c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x6f3f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x6f3f70: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6F3F70u;
    {
        const bool branch_taken_0x6f3f70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F3F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3F70u;
        // 0x6f3f74: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3f70) {
            ctx->pc = 0x6F3F2Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f3f2c;
        }
    }
    ctx->pc = 0x6F3F78u;
    // 0x6f3f78: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6F3F78u;
    {
        const bool branch_taken_0x6f3f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F3F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3F78u;
        // 0x6f3f7c: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3f78) {
            ctx->pc = 0x6F3FCCu;
            goto label_6f3fcc;
        }
    }
    ctx->pc = 0x6F3F80u;
label_6f3f80:
    // 0x6f3f80: 0x24820060  addiu       $v0, $a0, 0x60
    ctx->pc = 0x6f3f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    // 0x6f3f84: 0x27ab0030  addiu       $t3, $sp, 0x30
    ctx->pc = 0x6f3f84u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6f3f88: 0x27ac0060  addiu       $t4, $sp, 0x60
    ctx->pc = 0x6f3f88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6f3f8c: 0x27b30090  addiu       $s3, $sp, 0x90
    ctx->pc = 0x6f3f8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x6f3f90: 0x27ad009c  addiu       $t5, $sp, 0x9C
    ctx->pc = 0x6f3f90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x6f3f94: 0x27ae00a8  addiu       $t6, $sp, 0xA8
    ctx->pc = 0x6f3f94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x6f3f98: 0x27b00130  addiu       $s0, $sp, 0x130
    ctx->pc = 0x6f3f98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_6f3f9c:
    // 0x6f3f9c: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x6f3f9cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6f3fa0: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x6f3fa0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6f3fa4: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x6f3fa4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6f3fa8: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x6f3fa8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x6f3fac: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x6f3facu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x6f3fb0: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x6f3fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x6f3fb4: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x6f3fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x6f3fb8: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x6f3fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
    // 0x6f3fbc: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x6f3fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x6f3fc0: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6F3FC0u;
    {
        const bool branch_taken_0x6f3fc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F3FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3FC0u;
        // 0x6f3fc4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3fc0) {
            ctx->pc = 0x6F3F9Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f3f9c;
        }
    }
    ctx->pc = 0x6F3FC8u;
    // 0x6f3fc8: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6f3fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
label_6f3fcc:
    // 0x6f3fcc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x6f3fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f3fd0: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x6f3fd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x6f3fd4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6f3fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f3fd8: 0x34039282  ori         $v1, $zero, 0x9282
    ctx->pc = 0x6f3fd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37506);
    // 0x6f3fdc: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x6f3fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x6f3fe0: 0x346384a0  ori         $v1, $v1, 0x84A0
    ctx->pc = 0x6f3fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)33952);
    // 0x6f3fe4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x6f3fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x6f3fe8: 0x3463a48e  ori         $v1, $v1, 0xA48E
    ctx->pc = 0x6f3fe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)42126);
    // 0x6f3fec: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x6f3fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x6f3ff0: 0x34634941  ori         $v1, $v1, 0x4941
    ctx->pc = 0x6f3ff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18753);
    // 0x6f3ff4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6f3ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x6f3ff8: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x6f3ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x6f3ffc: 0x34029282  ori         $v0, $zero, 0x9282
    ctx->pc = 0x6f3ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37506);
    // 0x6f4000: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x6f4000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x6f4004: 0x344284a0  ori         $v0, $v0, 0x84A0
    ctx->pc = 0x6f4004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33952);
    // 0x6f4008: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x6f4008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x6f400c: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x6f400cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x6f4010: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x6f4010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x6f4014: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x6f4014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x6f4018: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x6f4018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x6f401c: 0x340898a0  ori         $t0, $zero, 0x98A0
    ctx->pc = 0x6f401cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x6f4020: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x6f4020u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x6f4024: 0x350884a0  ori         $t0, $t0, 0x84A0
    ctx->pc = 0x6f4024u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)33952);
    // 0x6f4028: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x6f4028u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x6f402c: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x6f402cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x6f4030: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x6f4030u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x6f4034: 0x35084250  ori         $t0, $t0, 0x4250
    ctx->pc = 0x6f4034u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)16976);
    // 0x6f4038: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x6f4038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x6f403c: 0x340998a0  ori         $t1, $zero, 0x98A0
    ctx->pc = 0x6f403cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x6f4040: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x6f4040u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x6f4044: 0x352984a0  ori         $t1, $t1, 0x84A0
    ctx->pc = 0x6f4044u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)33952);
    // 0x6f4048: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x6f4048u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x6f404c: 0x352998b2  ori         $t1, $t1, 0x98B2
    ctx->pc = 0x6f404cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)39090);
    // 0x6f4050: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x6f4050u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x6f4054: 0x35294c50  ori         $t1, $t1, 0x4C50
    ctx->pc = 0x6f4054u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)19536);
    // 0x6f4058: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x6f4058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x6f405c: 0x3c064941  lui         $a2, 0x4941
    ctx->pc = 0x6f405cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18753 << 16));
    // 0x6f4060: 0xad640020  sw          $a0, 0x20($t3)
    ctx->pc = 0x6f4060u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 32), GPR_U32(ctx, 4));
    // 0x6f4064: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6f4064u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6f4068: 0xffa20038  sd          $v0, 0x38($sp)
    ctx->pc = 0x6f4068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 2));
    // 0x6f406c: 0x340a98b2  ori         $t2, $zero, 0x98B2
    ctx->pc = 0x6f406cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39090);
    // 0x6f4070: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x6f4070u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x6f4074: 0x354a98a0  ori         $t2, $t2, 0x98A0
    ctx->pc = 0x6f4074u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)39072);
    // 0x6f4078: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x6f4078u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x6f407c: 0x354a98b2  ori         $t2, $t2, 0x98B2
    ctx->pc = 0x6f407cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)39090);
    // 0x6f4080: 0xa53f8  dsll        $t2, $t2, 15
    ctx->pc = 0x6f4080u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 15);
    // 0x6f4084: 0x354a4c50  ori         $t2, $t2, 0x4C50
    ctx->pc = 0x6f4084u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)19536);
    // 0x6f4088: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x6f4088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x6f408c: 0x3c074c50  lui         $a3, 0x4C50
    ctx->pc = 0x6f408cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19536 << 16));
    // 0x6f4090: 0xad650010  sw          $a1, 0x10($t3)
    ctx->pc = 0x6f4090u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 5));
    // 0x6f4094: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6f4094u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6f4098: 0xffa80048  sd          $t0, 0x48($sp)
    ctx->pc = 0x6f4098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 8));
    // 0x6f409c: 0x3c034c59  lui         $v1, 0x4C59
    ctx->pc = 0x6f409cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19545 << 16));
    // 0x6f40a0: 0xad840020  sw          $a0, 0x20($t4)
    ctx->pc = 0x6f40a0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 4));
    // 0x6f40a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6f40a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6f40a8: 0xffa90068  sd          $t1, 0x68($sp)
    ctx->pc = 0x6f40a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 9));
    // 0x6f40ac: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x6f40acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x6f40b0: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x6f40b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x6f40b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6f40b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6f40b8: 0xad850010  sw          $a1, 0x10($t4)
    ctx->pc = 0x6f40b8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 5));
    // 0x6f40bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f40bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f40c0: 0xafa60090  sw          $a2, 0x90($sp)
    ctx->pc = 0x6f40c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 6));
    // 0x6f40c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f40c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f40c8: 0xffaa0078  sd          $t2, 0x78($sp)
    ctx->pc = 0x6f40c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 10));
    // 0x6f40cc: 0x24060e10  addiu       $a2, $zero, 0xE10
    ctx->pc = 0x6f40ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x6f40d0: 0xafbd0098  sw          $sp, 0x98($sp)
    ctx->pc = 0x6f40d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 29));
    // 0x6f40d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6f40d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f40d8: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x6f40d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x6f40dc: 0xadab0008  sw          $t3, 0x8($t5)
    ctx->pc = 0x6f40dcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 11));
    // 0x6f40e0: 0xafa7009c  sw          $a3, 0x9C($sp)
    ctx->pc = 0x6f40e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 7));
    // 0x6f40e4: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x6f40e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x6f40e8: 0xadcc0008  sw          $t4, 0x8($t6)
    ctx->pc = 0x6f40e8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 12));
    // 0x6f40ec: 0xafa300a8  sw          $v1, 0xA8($sp)
    ctx->pc = 0x6f40ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 3));
    // 0x6f40f0: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x6f40f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x6f40f4: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x6f40f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x6f40f8: 0xafa000bc  sw          $zero, 0xBC($sp)
    ctx->pc = 0x6f40f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
    // 0x6f40fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F40FCu;
    SET_GPR_U32(ctx, 31, 0x6F4104u);
    ctx->pc = 0x6F4100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F40FCu;
    // 0x6f4100: 0xafa000b8  sw          $zero, 0xB8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F40FCu, 0x6F4104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4104u;
label_6f4104:
    // 0x6f4104: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6f4104u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4108: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6f4108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f410c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6f410cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4110: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6f4110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4114: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6f4114u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4118: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x6F4118u;
    SET_GPR_U32(ctx, 31, 0x6F4120u);
    ctx->pc = 0x6F411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4118u;
    // 0x6f411c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x6F4118u, 0x6F4120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4120u;
label_6f4120:
    // 0x6f4120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f4120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4124: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F4124u;
    {
        const bool branch_taken_0x6f4124 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4124u;
        // 0x6f4128: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4124) {
            ctx->pc = 0x6F4148u;
            goto label_6f4148;
        }
    }
    ctx->pc = 0x6F412Cu;
    // 0x6f412c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6f412cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6f4130: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F4130u;
    {
        const bool branch_taken_0x6f4130 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F4134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4130u;
        // 0x6f4134: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4130) {
            ctx->pc = 0x6F4148u;
            goto label_6f4148;
        }
    }
    ctx->pc = 0x6F4138u;
    // 0x6f4138: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F4138u;
    {
        const bool branch_taken_0x6f4138 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4138u;
        // 0x6f413c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4138) {
            ctx->pc = 0x6F4148u;
            goto label_6f4148;
        }
    }
    ctx->pc = 0x6F4140u;
    // 0x6f4140: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F4140u;
    {
        const bool branch_taken_0x6f4140 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f4140) {
            ctx->pc = 0x6F414Cu;
            goto label_6f414c;
        }
    }
    ctx->pc = 0x6F4148u;
label_6f4148:
    // 0x6f4148: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6f4148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f414c:
    // 0x6f414c: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6F414Cu;
    {
        const bool branch_taken_0x6f414c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F4150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F414Cu;
        // 0x6f4150: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f414c) {
            ctx->pc = 0x6F41C0u;
            goto label_6f41c0;
        }
    }
    ctx->pc = 0x6F4154u;
    // 0x6f4154: 0x8fa40130  lw          $a0, 0x130($sp)
    ctx->pc = 0x6f4154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6f4158: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6f4158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f415c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6f415cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4160: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6F4160u;
    {
        const bool branch_taken_0x6f4160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4160u;
        // 0x6f4164: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4160) {
            ctx->pc = 0x6F41ACu;
            goto label_6f41ac;
        }
    }
    ctx->pc = 0x6F4168u;
label_6f4168:
    // 0x6f4168: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x6f4168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x6f416c: 0x8faa00d0  lw          $t2, 0xD0($sp)
    ctx->pc = 0x6f416cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6f4170: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x6f4170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x6f4174: 0x93ab00e0  lbu         $t3, 0xE0($sp)
    ctx->pc = 0x6f4174u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6f4178: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x6f4178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6f417c: 0x97a900f0  lhu         $t1, 0xF0($sp)
    ctx->pc = 0x6f417cu;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6f4180: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x6f4180u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6f4184: 0x97a80100  lhu         $t0, 0x100($sp)
    ctx->pc = 0x6f4184u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6f4188: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f4188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f418c: 0x8fa40130  lw          $a0, 0x130($sp)
    ctx->pc = 0x6f418cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6f4190: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6f4190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f4194: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x6f4194u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x6f4198: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x6f4198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f419c: 0xac6a0000  sw          $t2, 0x0($v1)
    ctx->pc = 0x6f419cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 10));
    // 0x6f41a0: 0xa06b000e  sb          $t3, 0xE($v1)
    ctx->pc = 0x6f41a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 11));
    // 0x6f41a4: 0xa469000c  sh          $t1, 0xC($v1)
    ctx->pc = 0x6f41a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 9));
    // 0x6f41a8: 0xac680004  sw          $t0, 0x4($v1)
    ctx->pc = 0x6f41a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 8));
label_6f41ac:
    // 0x6f41ac: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x6F41ACu;
    SET_GPR_U32(ctx, 31, 0x6F41B4u);
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x6F41ACu, 0x6F41B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F41B4u;
label_6f41b4:
    // 0x6f41b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f41b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f41b8: 0x1200ffeb  beqz        $s0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x6F41B8u;
    {
        const bool branch_taken_0x6f41b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F41BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F41B8u;
        // 0x6f41bc: 0x97a70110  lhu         $a3, 0x110($sp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f41b8) {
            ctx->pc = 0x6F4168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f4168;
        }
    }
    ctx->pc = 0x6F41C0u;
label_6f41c0:
    // 0x6f41c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f41c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f41c4: 0x16620014  bne         $s3, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6F41C4u;
    {
        const bool branch_taken_0x6f41c4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f41c4) {
            ctx->pc = 0x6F4218u;
            goto label_6f4218;
        }
    }
    ctx->pc = 0x6F41CCu;
    // 0x6f41cc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F41CCu;
    {
        const bool branch_taken_0x6f41cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F41D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F41CCu;
        // 0x6f41d0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f41cc) {
            ctx->pc = 0x6F41F0u;
            goto label_6f41f0;
        }
    }
    ctx->pc = 0x6F41D4u;
    // 0x6f41d4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6f41d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6f41d8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F41D8u;
    {
        const bool branch_taken_0x6f41d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F41DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F41D8u;
        // 0x6f41dc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f41d8) {
            ctx->pc = 0x6F41F0u;
            goto label_6f41f0;
        }
    }
    ctx->pc = 0x6F41E0u;
    // 0x6f41e0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F41E0u;
    {
        const bool branch_taken_0x6f41e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F41E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F41E0u;
        // 0x6f41e4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f41e0) {
            ctx->pc = 0x6F41F0u;
            goto label_6f41f0;
        }
    }
    ctx->pc = 0x6F41E8u;
    // 0x6f41e8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F41E8u;
    {
        const bool branch_taken_0x6f41e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F41ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F41E8u;
        // 0x6f41ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f41e8) {
            ctx->pc = 0x6F41F8u;
            goto label_6f41f8;
        }
    }
    ctx->pc = 0x6F41F0u;
label_6f41f0:
    // 0x6f41f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6f41f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f41f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f41f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f41f8:
    // 0x6f41f8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F41F8u;
    {
        const bool branch_taken_0x6f41f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f41f8) {
            ctx->pc = 0x6F4210u;
            goto label_6f4210;
        }
    }
    ctx->pc = 0x6F4200u;
    // 0x6f4200: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x6F4200u;
    SET_GPR_U32(ctx, 31, 0x6F4208u);
    ctx->pc = 0x6F4204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4200u;
    // 0x6f4204: 0x8fa40130  lw          $a0, 0x130($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x6F4200u, 0x6F4208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4208u;
label_6f4208:
    // 0x6f4208: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F4208u;
    {
        const bool branch_taken_0x6f4208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4208u;
        // 0x6f420c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4208) {
            ctx->pc = 0x6F4218u;
            goto label_6f4218;
        }
    }
    ctx->pc = 0x6F4210u;
label_6f4210:
    // 0x6f4210: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x6F4210u;
    SET_GPR_U32(ctx, 31, 0x6F4218u);
    ctx->pc = 0x6F4214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4210u;
    // 0x6f4214: 0x8fa40130  lw          $a0, 0x130($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x6F4210u, 0x6F4218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4218u;
label_6f4218:
    // 0x6f4218: 0x16000039  bnez        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x6F4218u;
    {
        const bool branch_taken_0x6f4218 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4218u;
        // 0x6f421c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4218) {
            ctx->pc = 0x6F4300u;
            goto label_6f4300;
        }
    }
    ctx->pc = 0x6F4220u;
    // 0x6f4220: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x6F4220u;
    {
        const bool branch_taken_0x6f4220 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4220u;
        // 0x6f4224: 0x3c08006f  lui         $t0, 0x6F (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)111 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4220) {
            ctx->pc = 0x6F4250u;
            goto label_6f4250;
        }
    }
    ctx->pc = 0x6F4228u;
    // 0x6f4228: 0x3c09006f  lui         $t1, 0x6F
    ctx->pc = 0x6f4228u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)111 << 16));
    // 0x6f422c: 0x25083e30  addiu       $t0, $t0, 0x3E30
    ctx->pc = 0x6f422cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 15920));
    // 0x6f4230: 0x25293e48  addiu       $t1, $t1, 0x3E48
    ctx->pc = 0x6f4230u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 15944));
    // 0x6f4234: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f4234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4238: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6f4238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f423c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6f423cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4240: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x6f4240u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6f4244: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6f4244u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4248: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x6F4248u;
    SET_GPR_U32(ctx, 31, 0x6F4250u);
    ctx->pc = 0x6F424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4248u;
    // 0x6f424c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x6F4248u, 0x6F4250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4250u;
label_6f4250:
    // 0x6f4250: 0xc12687e  jal         func_49A1F8
    ctx->pc = 0x6F4250u;
    SET_GPR_U32(ctx, 31, 0x6F4258u);
    ctx->pc = 0x49A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A1F8u, 0x6F4250u, 0x6F4258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4258u;
label_6f4258:
    // 0x6f4258: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F4258u;
    {
        const bool branch_taken_0x6f4258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4258u;
        // 0x6f425c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4258) {
            ctx->pc = 0x6F426Cu;
            goto label_6f426c;
        }
    }
    ctx->pc = 0x6F4260u;
    // 0x6f4260: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6f4260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4264: 0xc168042  jal         func_5A0108
    ctx->pc = 0x6F4264u;
    SET_GPR_U32(ctx, 31, 0x6F426Cu);
    ctx->pc = 0x6F4268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4264u;
    // 0x6f4268: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0108u, 0x6F4264u, 0x6F426Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F426Cu;
label_6f426c:
    // 0x6f426c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f426cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4270: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F4270u;
    {
        const bool branch_taken_0x6f4270 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4270u;
        // 0x6f4274: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4270) {
            ctx->pc = 0x6F4298u;
            goto label_6f4298;
        }
    }
    ctx->pc = 0x6F4278u;
label_6f4278:
    // 0x6f4278: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x6f4278u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x6f427c: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x6f427cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6f4280: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x6f4280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6f4284: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x6f4284u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x6f4288: 0x9444000c  lhu         $a0, 0xC($v0)
    ctx->pc = 0x6f4288u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x6f428c: 0xd1182b  sltu        $v1, $a2, $s1
    ctx->pc = 0x6f428cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x6f4290: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6F4290u;
    {
        const bool branch_taken_0x6f4290 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F4294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4290u;
        // 0x6f4294: 0xa42821  addu        $a1, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4290) {
            ctx->pc = 0x6F4278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f4278;
        }
    }
    ctx->pc = 0x6F4298u;
label_6f4298:
    // 0x6f4298: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x6F4298u;
    SET_GPR_U32(ctx, 31, 0x6F42A0u);
    ctx->pc = 0x6F429Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4298u;
    // 0x6f429c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6F4298u, 0x6F42A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F42A0u;
label_6f42a0:
    // 0x6f42a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6f42a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f42a4: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F42A4u;
    {
        const bool branch_taken_0x6f42a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F42A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F42A4u;
        // 0x6f42a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f42a4) {
            ctx->pc = 0x6F42E8u;
            goto label_6f42e8;
        }
    }
    ctx->pc = 0x6F42ACu;
    // 0x6f42ac: 0x9645000c  lhu         $a1, 0xC($s2)
    ctx->pc = 0x6f42acu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6f42b0: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x6f42b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6f42b4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6F42B4u;
    {
        const bool branch_taken_0x6f42b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F42B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F42B4u;
        // 0x6f42b8: 0x61100  sll         $v0, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f42b4) {
            ctx->pc = 0x6F42ECu;
            goto label_6f42ec;
        }
    }
    ctx->pc = 0x6F42BCu;
    // 0x6f42bc: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x6f42bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_6f42c0:
    // 0x6f42c0: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x6f42c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6f42c4: 0xd1182b  sltu        $v1, $a2, $s1
    ctx->pc = 0x6f42c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x6f42c8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F42C8u;
    {
        const bool branch_taken_0x6f42c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F42CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F42C8u;
        // 0x6f42cc: 0x61100  sll         $v0, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f42c8) {
            ctx->pc = 0x6F42E8u;
            goto label_6f42e8;
        }
    }
    ctx->pc = 0x6F42D0u;
    // 0x6f42d0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x6f42d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6f42d4: 0x9443000c  lhu         $v1, 0xC($v0)
    ctx->pc = 0x6f42d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x6f42d8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x6f42d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x6f42dc: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x6f42dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6f42e0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6F42E0u;
    {
        const bool branch_taken_0x6f42e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F42E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F42E0u;
        // 0x6f42e4: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f42e0) {
            ctx->pc = 0x6F42C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f42c0;
        }
    }
    ctx->pc = 0x6F42E8u;
label_6f42e8:
    // 0x6f42e8: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x6f42e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_6f42ec:
    // 0x6f42ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f42ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f42f0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x6f42f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6f42f4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6F42F4u;
    SET_GPR_U32(ctx, 31, 0x6F42FCu);
    ctx->pc = 0x6F42F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F42F4u;
    // 0x6f42f8: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6F42F4u, 0x6F42FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F42FCu;
label_6f42fc:
    // 0x6f42fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6f42fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6f4300:
    // 0x6f4300: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x6f4300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x6f4304: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x6f4304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x6f4308: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x6f4308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x6f430c: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x6f430cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6f4310: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x6f4310u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6f4314: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x6f4314u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6f4318: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x6f4318u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6f431c: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x6f431cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6f4320: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4320u;
        // 0x6f4324: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4328u;
}
