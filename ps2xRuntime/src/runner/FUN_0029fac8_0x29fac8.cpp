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

// Function: FUN_0029fac8
// Address: 0x29fac8 - 0x29fc74
void FUN_0029fac8_0x29fac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029fac8_0x29fac8");
#endif

    switch (ctx->pc) {
        case 0x29fba4u: goto label_29fba4;
        case 0x29fbb8u: goto label_29fbb8;
        case 0x29fbd0u: goto label_29fbd0;
        case 0x29fbe0u: goto label_29fbe0;
        case 0x29fc04u: goto label_29fc04;
        case 0x29fc14u: goto label_29fc14;
        case 0x29fc24u: goto label_29fc24;
        case 0x29fc34u: goto label_29fc34;
        case 0x29fc44u: goto label_29fc44;
        default: break;
    }

    ctx->pc = 0x29fac8u;

    // 0x29fac8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x29fac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x29facc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29faccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29fad0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x29fad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x29fad4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x29fad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x29fad8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x29fad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fadc: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x29fadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x29fae0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x29fae0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fae4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x29fae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x29fae8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x29fae8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29faec: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x29faecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x29faf0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x29faf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29faf4: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x29faf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x29faf8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x29faf8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fafc: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x29fafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x29fb00: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x29fb00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fb04: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x29fb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x29fb08: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x29fb08u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fb0c: 0x8fb100f8  lw          $s1, 0xF8($sp)
    ctx->pc = 0x29fb0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x29fb10: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29fb10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29fb14: 0x8fbe00f0  lw          $fp, 0xF0($sp)
    ctx->pc = 0x29fb14u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x29fb18: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x29fb18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x29fb1c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x29fb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x29fb20: 0x24a5bcc0  addiu       $a1, $a1, -0x4340
    ctx->pc = 0x29fb20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950080));
    // 0x29fb24: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x29fb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x29fb28: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x29fb28u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fb2c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x29fb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x29fb30: 0x244abc88  addiu       $t2, $v0, -0x4378
    ctx->pc = 0x29fb30u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950024));
    // 0x29fb34: 0x69430007  ldl         $v1, 0x7($t2)
    ctx->pc = 0x29fb34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29fb38: 0x6d430000  ldr         $v1, 0x0($t2)
    ctx->pc = 0x29fb38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29fb3c: 0x6948000f  ldl         $t0, 0xF($t2)
    ctx->pc = 0x29fb3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x29fb40: 0x6d480008  ldr         $t0, 0x8($t2)
    ctx->pc = 0x29fb40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x29fb44: 0x69490017  ldl         $t1, 0x17($t2)
    ctx->pc = 0x29fb44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x29fb48: 0x6d490010  ldr         $t1, 0x10($t2)
    ctx->pc = 0x29fb48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x29fb4c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x29fb4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb50: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x29fb50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb54: 0xb3a8000f  sdl         $t0, 0xF($sp)
    ctx->pc = 0x29fb54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb58: 0xb7a80008  sdr         $t0, 0x8($sp)
    ctx->pc = 0x29fb58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb5c: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x29fb5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb60: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x29fb60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb64: 0x6943001f  ldl         $v1, 0x1F($t2)
    ctx->pc = 0x29fb64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29fb68: 0x6d430018  ldr         $v1, 0x18($t2)
    ctx->pc = 0x29fb68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29fb6c: 0x69480027  ldl         $t0, 0x27($t2)
    ctx->pc = 0x29fb6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x29fb70: 0x6d480020  ldr         $t0, 0x20($t2)
    ctx->pc = 0x29fb70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x29fb74: 0x6949002f  ldl         $t1, 0x2F($t2)
    ctx->pc = 0x29fb74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x29fb78: 0x6d490028  ldr         $t1, 0x28($t2)
    ctx->pc = 0x29fb78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x29fb7c: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x29fb7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb80: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x29fb80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb84: 0xb3a80027  sdl         $t0, 0x27($sp)
    ctx->pc = 0x29fb84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb88: 0xb7a80020  sdr         $t0, 0x20($sp)
    ctx->pc = 0x29fb88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb8c: 0xb3a9002f  sdl         $t1, 0x2F($sp)
    ctx->pc = 0x29fb8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb90: 0xb7a90028  sdr         $t1, 0x28($sp)
    ctx->pc = 0x29fb90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29fb94: 0x8d430030  lw          $v1, 0x30($t2)
    ctx->pc = 0x29fb94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x16BCB8u));
    // 0x29fb98: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x29fb98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x29fb9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29FB9Cu;
    SET_GPR_U32(ctx, 31, 0x29FBA4u);
    ctx->pc = 0x29FBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FB9Cu;
    // 0x29fba0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29FB9Cu, 0x29FBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FBA4u;
label_29fba4:
    // 0x29fba4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29fba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29fba8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29fba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fbac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29fbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fbb0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FBB0u;
    SET_GPR_U32(ctx, 31, 0x29FBB8u);
    ctx->pc = 0x29FBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FBB0u;
    // 0x29fbb4: 0x24a5bcf8  addiu       $a1, $a1, -0x4308 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FBB0u, 0x29FBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FBB8u;
label_29fbb8:
    // 0x29fbb8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x29fbb8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x29fbbc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29fbbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fbc0: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x29fbc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x29fbc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29fbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fbc8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FBC8u;
    SET_GPR_U32(ctx, 31, 0x29FBD0u);
    ctx->pc = 0x29FBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FBC8u;
    // 0x29fbcc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FBC8u, 0x29FBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FBD0u;
label_29fbd0:
    // 0x29fbd0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29fbd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fbd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x29fbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fbd8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FBD8u;
    SET_GPR_U32(ctx, 31, 0x29FBE0u);
    ctx->pc = 0x29FBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FBD8u;
    // 0x29fbdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FBD8u, 0x29FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FBE0u;
label_29fbe0:
    // 0x29fbe0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x29fbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29fbe4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29fbe4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fbe8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29fbe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fbec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29fbecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fbf0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29fbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29fbf4: 0x24c6bd08  addiu       $a2, $a2, -0x42F8
    ctx->pc = 0x29fbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950152));
    // 0x29fbf8: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x29fbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x29fbfc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FBFCu;
    SET_GPR_U32(ctx, 31, 0x29FC04u);
    ctx->pc = 0x29FC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FBFCu;
    // 0x29fc00: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FBFCu, 0x29FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FC04u;
label_29fc04:
    // 0x29fc04: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29fc04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29fc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc0c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FC0Cu;
    SET_GPR_U32(ctx, 31, 0x29FC14u);
    ctx->pc = 0x29FC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FC0Cu;
    // 0x29fc10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FC0Cu, 0x29FC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FC14u;
label_29fc14:
    // 0x29fc14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29fc14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc18: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29fc18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc1c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FC1Cu;
    SET_GPR_U32(ctx, 31, 0x29FC24u);
    ctx->pc = 0x29FC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FC1Cu;
    // 0x29fc20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FC1Cu, 0x29FC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FC24u;
label_29fc24:
    // 0x29fc24: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29fc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29fc28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc2c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FC2Cu;
    SET_GPR_U32(ctx, 31, 0x29FC34u);
    ctx->pc = 0x29FC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FC2Cu;
    // 0x29fc30: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FC2Cu, 0x29FC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FC34u;
label_29fc34:
    // 0x29fc34: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29fc34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29fc38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc3c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FC3Cu;
    SET_GPR_U32(ctx, 31, 0x29FC44u);
    ctx->pc = 0x29FC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FC3Cu;
    // 0x29fc40: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FC3Cu, 0x29FC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FC44u;
label_29fc44:
    // 0x29fc44: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x29fc44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x29fc48: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x29fc48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x29fc4c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x29fc4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x29fc50: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x29fc50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x29fc54: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x29fc54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x29fc58: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x29fc58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29fc5c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x29fc5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29fc60: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x29fc60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29fc64: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x29fc64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29fc68: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x29fc68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29fc6c: 0x3e00008  jr          $ra
    ctx->pc = 0x29FC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29FC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FC6Cu;
        // 0x29fc70: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29FC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29FC74u;
}
