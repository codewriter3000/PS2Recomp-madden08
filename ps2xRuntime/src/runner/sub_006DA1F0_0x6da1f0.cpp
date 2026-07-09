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

// Function: sub_006DA1F0
// Address: 0x6da1f0 - 0x6da350
void sub_006DA1F0_0x6da1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DA1F0_0x6da1f0");
#endif

    switch (ctx->pc) {
        case 0x6da2a8u: goto label_6da2a8;
        case 0x6da2b0u: goto label_6da2b0;
        case 0x6da2b4u: goto label_6da2b4;
        case 0x6da2c0u: goto label_6da2c0;
        case 0x6da2e8u: goto label_6da2e8;
        case 0x6da2f4u: goto label_6da2f4;
        case 0x6da304u: goto label_6da304;
        case 0x6da314u: goto label_6da314;
        case 0x6da324u: goto label_6da324;
        default: break;
    }

    ctx->pc = 0x6da1f0u;

    // 0x6da1f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6da1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6da1f4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6da1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6da1f8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6da1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6da1fc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6da1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6da200: 0x27b0000e  addiu       $s0, $sp, 0xE
    ctx->pc = 0x6da200u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 14));
    // 0x6da204: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6da204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6da208: 0x27b1001c  addiu       $s1, $sp, 0x1C
    ctx->pc = 0x6da208u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x6da20c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6da20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6da210: 0x27b2002a  addiu       $s2, $sp, 0x2A
    ctx->pc = 0x6da210u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 42));
    // 0x6da214: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6da214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6da218: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6da218u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da21c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6da21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6da220: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6da220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da224: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6da224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da228: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6da228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da22c: 0x244ab2c8  addiu       $t2, $v0, -0x4D38
    ctx->pc = 0x6da22cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947528));
    // 0x6da230: 0x69430007  ldl         $v1, 0x7($t2)
    ctx->pc = 0x6da230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6da234: 0x6d430000  ldr         $v1, 0x0($t2)
    ctx->pc = 0x6da234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6da238: 0x6948000f  ldl         $t0, 0xF($t2)
    ctx->pc = 0x6da238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6da23c: 0x6d480008  ldr         $t0, 0x8($t2)
    ctx->pc = 0x6da23cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6da240: 0x69490017  ldl         $t1, 0x17($t2)
    ctx->pc = 0x6da240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6da244: 0x6d490010  ldr         $t1, 0x10($t2)
    ctx->pc = 0x6da244u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6da248: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6da248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6da24c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6da24cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6da250: 0xb3a8000f  sdl         $t0, 0xF($sp)
    ctx->pc = 0x6da250u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6da254: 0xb7a80008  sdr         $t0, 0x8($sp)
    ctx->pc = 0x6da254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6da258: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x6da258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6da25c: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x6da25cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6da260: 0x6943001f  ldl         $v1, 0x1F($t2)
    ctx->pc = 0x6da260u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6da264: 0x6d430018  ldr         $v1, 0x18($t2)
    ctx->pc = 0x6da264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6da268: 0x69480027  ldl         $t0, 0x27($t2)
    ctx->pc = 0x6da268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6da26c: 0x6d480020  ldr         $t0, 0x20($t2)
    ctx->pc = 0x6da26cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6da270: 0x6949002f  ldl         $t1, 0x2F($t2)
    ctx->pc = 0x6da270u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6da274: 0x6d490028  ldr         $t1, 0x28($t2)
    ctx->pc = 0x6da274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6da278: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x6da278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6da27c: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x6da27cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6da280: 0xb3a80027  sdl         $t0, 0x27($sp)
    ctx->pc = 0x6da280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6da284: 0xb7a80020  sdr         $t0, 0x20($sp)
    ctx->pc = 0x6da284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6da288: 0xb3a9002f  sdl         $t1, 0x2F($sp)
    ctx->pc = 0x6da288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6da28c: 0xb7a90028  sdr         $t1, 0x28($sp)
    ctx->pc = 0x6da28cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6da290: 0x69430037  ldl         $v1, 0x37($t2)
    ctx->pc = 0x6da290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6da294: 0x6d430030  ldr         $v1, 0x30($t2)
    ctx->pc = 0x6da294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6da298: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x6da298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6da29c: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x6da29cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6da2a0: 0xc1b67ee  jal         func_6D9FB8
    ctx->pc = 0x6DA2A0u;
    SET_GPR_U32(ctx, 31, 0x6DA2A8u);
    ctx->pc = 0x6DA2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA2A0u;
    // 0x6da2a4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB8u, 0x6DA2A0u, 0x6DA2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA2A8u;
label_6da2a8:
    // 0x6da2a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6DA2A8u;
    {
        const bool branch_taken_0x6da2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA2A8u;
        // 0x6da2ac: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da2a8) {
            ctx->pc = 0x6DA2CCu;
            goto label_6da2cc;
        }
    }
    ctx->pc = 0x6DA2B0u;
label_6da2b0:
    // 0x6da2b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6da2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_6da2b4:
    // 0x6da2b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6da2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da2b8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6DA2B8u;
    SET_GPR_U32(ctx, 31, 0x6DA2C0u);
    ctx->pc = 0x6DA2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA2B8u;
    // 0x6da2bc: 0x24a59928  addiu       $a1, $a1, -0x66D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6DA2B8u, 0x6DA2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA2C0u;
label_6da2c0:
    // 0x6da2c0: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x6da2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x6da2c4: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x6da2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x6da2c8: 0x3a603  sra         $s4, $v1, 24
    ctx->pc = 0x6da2c8u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 3), 24));
label_6da2cc:
    // 0x6da2cc: 0x2a820005  slti        $v0, $s4, 0x5
    ctx->pc = 0x6da2ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6da2d0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6DA2D0u;
    {
        const bool branch_taken_0x6da2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA2D0u;
        // 0x6da2d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da2d0) {
            ctx->pc = 0x6DA32Cu;
            goto label_6da32c;
        }
    }
    ctx->pc = 0x6DA2D8u;
    // 0x6da2d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6da2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6da2dc: 0x24a59920  addiu       $a1, $a1, -0x66E0
    ctx->pc = 0x6da2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940960));
    // 0x6da2e0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6DA2E0u;
    SET_GPR_U32(ctx, 31, 0x6DA2E8u);
    ctx->pc = 0x6DA2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA2E0u;
    // 0x6da2e4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6DA2E0u, 0x6DA2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA2E8u;
label_6da2e8:
    // 0x6da2e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6da2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da2ec: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DA2ECu;
    SET_GPR_U32(ctx, 31, 0x6DA2F4u);
    ctx->pc = 0x6DA2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA2ECu;
    // 0x6da2f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DA2ECu, 0x6DA2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA2F4u;
label_6da2f4:
    // 0x6da2f4: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6DA2F4u;
    {
        const bool branch_taken_0x6da2f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA2F4u;
        // 0x6da2f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da2f4) {
            ctx->pc = 0x6DA2B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6da2b0;
        }
    }
    ctx->pc = 0x6DA2FCu;
    // 0x6da2fc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DA2FCu;
    SET_GPR_U32(ctx, 31, 0x6DA304u);
    ctx->pc = 0x6DA300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA2FCu;
    // 0x6da300: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DA2FCu, 0x6DA304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA304u;
label_6da304:
    // 0x6da304: 0x1040ffea  beqz        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x6DA304u;
    {
        const bool branch_taken_0x6da304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA304u;
        // 0x6da308: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da304) {
            ctx->pc = 0x6DA2B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6da2b0;
        }
    }
    ctx->pc = 0x6DA30Cu;
    // 0x6da30c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DA30Cu;
    SET_GPR_U32(ctx, 31, 0x6DA314u);
    ctx->pc = 0x6DA310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA30Cu;
    // 0x6da310: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DA30Cu, 0x6DA314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA314u;
label_6da314:
    // 0x6da314: 0x1040ffe6  beqz        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x6DA314u;
    {
        const bool branch_taken_0x6da314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA314u;
        // 0x6da318: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da314) {
            ctx->pc = 0x6DA2B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6da2b0;
        }
    }
    ctx->pc = 0x6DA31Cu;
    // 0x6da31c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DA31Cu;
    SET_GPR_U32(ctx, 31, 0x6DA324u);
    ctx->pc = 0x6DA320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA31Cu;
    // 0x6da320: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DA31Cu, 0x6DA324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA324u;
label_6da324:
    // 0x6da324: 0x5040ffe3  beql        $v0, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x6DA324u;
    {
        const bool branch_taken_0x6da324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6da324) {
            ctx->pc = 0x6DA328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DA324u;
            // 0x6da328: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DA2B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6da2b4;
        }
    }
    ctx->pc = 0x6DA32Cu;
label_6da32c:
    // 0x6da32c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6da32cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6da330: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6da330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6da334: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6da334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6da338: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6da338u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6da33c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6da33cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6da340: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6da340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6da344: 0x3e00008  jr          $ra
    ctx->pc = 0x6DA344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DA348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA344u;
        // 0x6da348: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DA344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DA34Cu;
    // 0x6da34c: 0x0  nop
    ctx->pc = 0x6da34cu;
    // NOP
}
