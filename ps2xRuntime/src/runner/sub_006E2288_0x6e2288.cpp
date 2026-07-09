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

// Function: sub_006E2288
// Address: 0x6e2288 - 0x6e2960
void sub_006E2288_0x6e2288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E2288_0x6e2288");
#endif

    switch (ctx->pc) {
        case 0x6e22c8u: goto label_6e22c8;
        case 0x6e2308u: goto label_6e2308;
        case 0x6e2378u: goto label_6e2378;
        case 0x6e23b8u: goto label_6e23b8;
        case 0x6e2410u: goto label_6e2410;
        case 0x6e2444u: goto label_6e2444;
        case 0x6e2478u: goto label_6e2478;
        case 0x6e24c8u: goto label_6e24c8;
        case 0x6e24f4u: goto label_6e24f4;
        case 0x6e2500u: goto label_6e2500;
        case 0x6e25d8u: goto label_6e25d8;
        case 0x6e2608u: goto label_6e2608;
        case 0x6e2648u: goto label_6e2648;
        case 0x6e2674u: goto label_6e2674;
        case 0x6e2680u: goto label_6e2680;
        case 0x6e2714u: goto label_6e2714;
        case 0x6e2750u: goto label_6e2750;
        case 0x6e2758u: goto label_6e2758;
        case 0x6e276cu: goto label_6e276c;
        case 0x6e277cu: goto label_6e277c;
        case 0x6e27acu: goto label_6e27ac;
        case 0x6e27e0u: goto label_6e27e0;
        case 0x6e281cu: goto label_6e281c;
        case 0x6e289cu: goto label_6e289c;
        case 0x6e28e4u: goto label_6e28e4;
        case 0x6e28f0u: goto label_6e28f0;
        case 0x6e2904u: goto label_6e2904;
        default: break;
    }

    ctx->pc = 0x6e2288u;

    // 0x6e2288: 0x27bdfc80  addiu       $sp, $sp, -0x380
    ctx->pc = 0x6e2288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966400));
    // 0x6e228c: 0x7fb30340  sq          $s3, 0x340($sp)
    ctx->pc = 0x6e228cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 19));
    // 0x6e2290: 0x7fb50320  sq          $s5, 0x320($sp)
    ctx->pc = 0x6e2290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), GPR_VEC(ctx, 21));
    // 0x6e2294: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6e2294u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2298: 0x7fb60310  sq          $s6, 0x310($sp)
    ctx->pc = 0x6e2298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), GPR_VEC(ctx, 22));
    // 0x6e229c: 0x7fb00370  sq          $s0, 0x370($sp)
    ctx->pc = 0x6e229cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 16));
    // 0x6e22a0: 0x7fb10360  sq          $s1, 0x360($sp)
    ctx->pc = 0x6e22a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 17));
    // 0x6e22a4: 0x7fb20350  sq          $s2, 0x350($sp)
    ctx->pc = 0x6e22a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 18));
    // 0x6e22a8: 0x7fb40330  sq          $s4, 0x330($sp)
    ctx->pc = 0x6e22a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), GPR_VEC(ctx, 20));
    // 0x6e22ac: 0x7fb70300  sq          $s7, 0x300($sp)
    ctx->pc = 0x6e22acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), GPR_VEC(ctx, 23));
    // 0x6e22b0: 0x7fbe02f0  sq          $fp, 0x2F0($sp)
    ctx->pc = 0x6e22b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 30));
    // 0x6e22b4: 0xffbf02e0  sd          $ra, 0x2E0($sp)
    ctx->pc = 0x6e22b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 736), GPR_U64(ctx, 31));
    // 0x6e22b8: 0xafa402ac  sw          $a0, 0x2AC($sp)
    ctx->pc = 0x6e22b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 684), GPR_U32(ctx, 4));
    // 0x6e22bc: 0xafa602b0  sw          $a2, 0x2B0($sp)
    ctx->pc = 0x6e22bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 688), GPR_U32(ctx, 6));
    // 0x6e22c0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x6E22C0u;
    SET_GPR_U32(ctx, 31, 0x6E22C8u);
    ctx->pc = 0x6E22C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E22C0u;
    // 0x6e22c4: 0xafa702b4  sw          $a3, 0x2B4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 692), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x6E22C0u, 0x6E22C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E22C8u;
label_6e22c8:
    // 0x6e22c8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6e22c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6e22cc: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6e22ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6e22d0: 0x2463d018  addiu       $v1, $v1, -0x2FE8
    ctx->pc = 0x6e22d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955032));
    // 0x6e22d4: 0x2b603  sra         $s6, $v0, 24
    ctx->pc = 0x6e22d4u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6e22d8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x6e22d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6e22dc: 0xafa002bc  sw          $zero, 0x2BC($sp)
    ctx->pc = 0x6e22dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 700), GPR_U32(ctx, 0));
    // 0x6e22e0: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x6e22e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x6e22e4: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6E22E4u;
    {
        const bool branch_taken_0x6e22e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E22E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E22E4u;
        // 0x6e22e8: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e22e4) {
            ctx->pc = 0x6E235Cu;
            goto label_6e235c;
        }
    }
    ctx->pc = 0x6E22ECu;
    // 0x6e22ec: 0x24660140  addiu       $a2, $v1, 0x140
    ctx->pc = 0x6e22ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 320));
    // 0x6e22f0: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6e22f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6e22f4: 0x27b00160  addiu       $s0, $sp, 0x160
    ctx->pc = 0x6e22f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x6e22f8: 0x1620c0  sll         $a0, $s6, 3
    ctx->pc = 0x6e22f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x6e22fc: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x6e22fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6e2300: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x6e2300u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
    // 0x6e2304: 0x13a100  sll         $s4, $s3, 4
    ctx->pc = 0x6e2304u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
label_6e2308:
    // 0x6e2308: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x6e2308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6e230c: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x6e230cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6e2310: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x6e2310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6e2314: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x6e2314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6e2318: 0x68690017  ldl         $t1, 0x17($v1)
    ctx->pc = 0x6e2318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6e231c: 0x6c690010  ldr         $t1, 0x10($v1)
    ctx->pc = 0x6e231cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6e2320: 0x686a001f  ldl         $t2, 0x1F($v1)
    ctx->pc = 0x6e2320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6e2324: 0x6c6a0018  ldr         $t2, 0x18($v1)
    ctx->pc = 0x6e2324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6e2328: 0xb0a70007  sdl         $a3, 0x7($a1)
    ctx->pc = 0x6e2328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e232c: 0xb4a70000  sdr         $a3, 0x0($a1)
    ctx->pc = 0x6e232cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e2330: 0xb0a8000f  sdl         $t0, 0xF($a1)
    ctx->pc = 0x6e2330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e2334: 0xb4a80008  sdr         $t0, 0x8($a1)
    ctx->pc = 0x6e2334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e2338: 0xb0a90017  sdl         $t1, 0x17($a1)
    ctx->pc = 0x6e2338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e233c: 0xb4a90010  sdr         $t1, 0x10($a1)
    ctx->pc = 0x6e233cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e2340: 0xb0aa001f  sdl         $t2, 0x1F($a1)
    ctx->pc = 0x6e2340u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e2344: 0xb4aa0018  sdr         $t2, 0x18($a1)
    ctx->pc = 0x6e2344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e2348: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6e2348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6e234c: 0x1466ffee  bne         $v1, $a2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6E234Cu;
    {
        const bool branch_taken_0x6e234c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x6E2350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E234Cu;
        // 0x6e2350: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e234c) {
            ctx->pc = 0x6E2308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e2308;
        }
    }
    ctx->pc = 0x6E2354u;
    // 0x6e2354: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6E2354u;
    {
        const bool branch_taken_0x6e2354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2354u;
        // 0x6e2358: 0x2443d158  addiu       $v1, $v0, -0x2EA8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2354) {
            ctx->pc = 0x6E23A8u;
            goto label_6e23a8;
        }
    }
    ctx->pc = 0x6E235Cu;
label_6e235c:
    // 0x6e235c: 0x24660140  addiu       $a2, $v1, 0x140
    ctx->pc = 0x6e235cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 320));
    // 0x6e2360: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6e2360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6e2364: 0x27b00160  addiu       $s0, $sp, 0x160
    ctx->pc = 0x6e2364u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x6e2368: 0x1620c0  sll         $a0, $s6, 3
    ctx->pc = 0x6e2368u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x6e236c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x6e236cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6e2370: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x6e2370u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
    // 0x6e2374: 0x13a100  sll         $s4, $s3, 4
    ctx->pc = 0x6e2374u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
label_6e2378:
    // 0x6e2378: 0xdc670000  ld          $a3, 0x0($v1)
    ctx->pc = 0x6e2378u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e237c: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x6e237cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e2380: 0xdc690010  ld          $t1, 0x10($v1)
    ctx->pc = 0x6e2380u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6e2384: 0xdc6a0018  ld          $t2, 0x18($v1)
    ctx->pc = 0x6e2384u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6e2388: 0xfca70000  sd          $a3, 0x0($a1)
    ctx->pc = 0x6e2388u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 7));
    // 0x6e238c: 0xfca80008  sd          $t0, 0x8($a1)
    ctx->pc = 0x6e238cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 8));
    // 0x6e2390: 0xfca90010  sd          $t1, 0x10($a1)
    ctx->pc = 0x6e2390u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 9));
    // 0x6e2394: 0xfcaa0018  sd          $t2, 0x18($a1)
    ctx->pc = 0x6e2394u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 10));
    // 0x6e2398: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6e2398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6e239c: 0x1466fff6  bne         $v1, $a2, . + 4 + (-0xA << 2)
    ctx->pc = 0x6E239Cu;
    {
        const bool branch_taken_0x6e239c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x6E23A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E239Cu;
        // 0x6e23a0: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e239c) {
            ctx->pc = 0x6E2378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e2378;
        }
    }
    ctx->pc = 0x6E23A4u;
    // 0x6e23a4: 0x2443d158  addiu       $v1, $v0, -0x2EA8
    ctx->pc = 0x6e23a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955352));
label_6e23a8:
    // 0x6e23a8: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x6e23a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x6e23ac: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6E23ACu;
    {
        const bool branch_taken_0x6e23ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E23B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E23ACu;
        // 0x6e23b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e23ac) {
            ctx->pc = 0x6E240Cu;
            goto label_6e240c;
        }
    }
    ctx->pc = 0x6E23B4u;
    // 0x6e23b4: 0x24620140  addiu       $v0, $v1, 0x140
    ctx->pc = 0x6e23b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 320));
label_6e23b8:
    // 0x6e23b8: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x6e23b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6e23bc: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x6e23bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6e23c0: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x6e23c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6e23c4: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x6e23c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6e23c8: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x6e23c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6e23cc: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x6e23ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6e23d0: 0x6869001f  ldl         $t1, 0x1F($v1)
    ctx->pc = 0x6e23d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6e23d4: 0x6c690018  ldr         $t1, 0x18($v1)
    ctx->pc = 0x6e23d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6e23d8: 0xb0a60007  sdl         $a2, 0x7($a1)
    ctx->pc = 0x6e23d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e23dc: 0xb4a60000  sdr         $a2, 0x0($a1)
    ctx->pc = 0x6e23dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e23e0: 0xb0a7000f  sdl         $a3, 0xF($a1)
    ctx->pc = 0x6e23e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e23e4: 0xb4a70008  sdr         $a3, 0x8($a1)
    ctx->pc = 0x6e23e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e23e8: 0xb0a80017  sdl         $t0, 0x17($a1)
    ctx->pc = 0x6e23e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e23ec: 0xb4a80010  sdr         $t0, 0x10($a1)
    ctx->pc = 0x6e23ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e23f0: 0xb0a9001f  sdl         $t1, 0x1F($a1)
    ctx->pc = 0x6e23f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e23f4: 0xb4a90018  sdr         $t1, 0x18($a1)
    ctx->pc = 0x6e23f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e23f8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6e23f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6e23fc: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6E23FCu;
    {
        const bool branch_taken_0x6e23fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E2400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E23FCu;
        // 0x6e2400: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e23fc) {
            ctx->pc = 0x6E23B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e23b8;
        }
    }
    ctx->pc = 0x6E2404u;
    // 0x6e2404: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6E2404u;
    {
        const bool branch_taken_0x6e2404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e2404) {
            ctx->pc = 0x6E243Cu;
            goto label_6e243c;
        }
    }
    ctx->pc = 0x6E240Cu;
label_6e240c:
    // 0x6e240c: 0x24620140  addiu       $v0, $v1, 0x140
    ctx->pc = 0x6e240cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 320));
label_6e2410:
    // 0x6e2410: 0xdc6a0000  ld          $t2, 0x0($v1)
    ctx->pc = 0x6e2410u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e2414: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x6e2414u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e2418: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x6e2418u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6e241c: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x6e241cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6e2420: 0xfcaa0000  sd          $t2, 0x0($a1)
    ctx->pc = 0x6e2420u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 10));
    // 0x6e2424: 0xfca60008  sd          $a2, 0x8($a1)
    ctx->pc = 0x6e2424u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 6));
    // 0x6e2428: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x6e2428u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
    // 0x6e242c: 0xfca80018  sd          $t0, 0x18($a1)
    ctx->pc = 0x6e242cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 8));
    // 0x6e2430: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6e2430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6e2434: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6E2434u;
    {
        const bool branch_taken_0x6e2434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E2438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2434u;
        // 0x6e2438: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2434) {
            ctx->pc = 0x6E2410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e2410;
        }
    }
    ctx->pc = 0x6E243Cu;
label_6e243c:
    // 0x6e243c: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6E243Cu;
    SET_GPR_U32(ctx, 31, 0x6E2444u);
    ctx->pc = 0x6E2440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E243Cu;
    // 0x6e2440: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6E243Cu, 0x6E2444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2444u;
label_6e2444:
    // 0x6e2444: 0xafa202b8  sw          $v0, 0x2B8($sp)
    ctx->pc = 0x6e2444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 696), GPR_U32(ctx, 2));
    // 0x6e2448: 0x2b41821  addu        $v1, $s5, $s4
    ctx->pc = 0x6e2448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x6e244c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e244cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6e2450: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6e2450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6e2454: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6e2454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6e2458: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6e2458u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6e245c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6e245cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6e2460: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e2460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2464: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x6e2464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x6e2468: 0x2645d298  addiu       $a1, $s2, -0x2D68
    ctx->pc = 0x6e2468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294955672));
    // 0x6e246c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e246cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2470: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E2470u;
    SET_GPR_U32(ctx, 31, 0x6E2478u);
    ctx->pc = 0x6E2474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2470u;
    // 0x6e2474: 0x8c670000  lw          $a3, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E2470u, 0x6E2478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2478u;
label_6e2478:
    // 0x6e2478: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x6e2478u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e247c: 0x76182a  slt         $v1, $v1, $s6
    ctx->pc = 0x6e247cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x6e2480: 0x14600050  bnez        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x6E2480u;
    {
        const bool branch_taken_0x6e2480 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E2484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2480u;
        // 0x6e2484: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2480) {
            ctx->pc = 0x6E25C4u;
            goto label_6e25c4;
        }
    }
    ctx->pc = 0x6E2488u;
    // 0x6e2488: 0x1620004f  bnez        $s1, . + 4 + (0x4F << 2)
    ctx->pc = 0x6E2488u;
    {
        const bool branch_taken_0x6e2488 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2488u;
        // 0x6e248c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2488) {
            ctx->pc = 0x6E25C8u;
            goto label_6e25c8;
        }
    }
    ctx->pc = 0x6E2490u;
    // 0x6e2490: 0x27a20024  addiu       $v0, $sp, 0x24
    ctx->pc = 0x6e2490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6e2494: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x6e2494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6e2498: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x6e2498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x6e249c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x6e249cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x6e24a0: 0x27a9002c  addiu       $t1, $sp, 0x2C
    ctx->pc = 0x6e24a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x6e24a4: 0xafa202c0  sw          $v0, 0x2C0($sp)
    ctx->pc = 0x6e24a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 704), GPR_U32(ctx, 2));
    // 0x6e24a8: 0xafa302c4  sw          $v1, 0x2C4($sp)
    ctx->pc = 0x6e24a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 708), GPR_U32(ctx, 3));
    // 0x6e24ac: 0x27be02a0  addiu       $fp, $sp, 0x2A0
    ctx->pc = 0x6e24acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x6e24b0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6e24b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6e24b4: 0x27b702a4  addiu       $s7, $sp, 0x2A4
    ctx->pc = 0x6e24b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 676));
    // 0x6e24b8: 0xafa902d0  sw          $t1, 0x2D0($sp)
    ctx->pc = 0x6e24b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 720), GPR_U32(ctx, 9));
    // 0x6e24bc: 0x27b502a8  addiu       $s5, $sp, 0x2A8
    ctx->pc = 0x6e24bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 680));
    // 0x6e24c0: 0x2a720004  slti        $s2, $s3, 0x4
    ctx->pc = 0x6e24c0u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6e24c4: 0x8faa02c0  lw          $t2, 0x2C0($sp)
    ctx->pc = 0x6e24c4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 704)));
label_6e24c8:
    // 0x6e24c8: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6e24c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6e24cc: 0x8fa202c4  lw          $v0, 0x2C4($sp)
    ctx->pc = 0x6e24ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 708)));
    // 0x6e24d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e24d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e24d4: 0x8d480000  lw          $t0, 0x0($t2)
    ctx->pc = 0x6e24d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6e24d8: 0x2465d2d8  addiu       $a1, $v1, -0x2D28
    ctx->pc = 0x6e24d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955736));
    // 0x6e24dc: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x6e24dcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6e24e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e24e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e24e4: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x6e24e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e24e8: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x6e24e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e24ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E24ECu;
    SET_GPR_U32(ctx, 31, 0x6E24F4u);
    ctx->pc = 0x6E24F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E24ECu;
    // 0x6e24f0: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E24ECu, 0x6E24F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E24F4u;
label_6e24f4:
    // 0x6e24f4: 0x8fa402a0  lw          $a0, 0x2A0($sp)
    ctx->pc = 0x6e24f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x6e24f8: 0xc19471a  jal         func_651C68
    ctx->pc = 0x6E24F8u;
    SET_GPR_U32(ctx, 31, 0x6E2500u);
    ctx->pc = 0x6E24FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E24F8u;
    // 0x6e24fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x6E24F8u, 0x6E2500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2500u;
label_6e2500:
    // 0x6e2500: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6e2500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6e2504: 0x16200024  bnez        $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x6E2504u;
    {
        const bool branch_taken_0x6e2504 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E2508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2504u;
        // 0x6e2508: 0x28603  sra         $s0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2504) {
            ctx->pc = 0x6E2598u;
            goto label_6e2598;
        }
    }
    ctx->pc = 0x6E250Cu;
    // 0x6e250c: 0x6000020  bltz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6E250Cu;
    {
        const bool branch_taken_0x6e250c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6E2510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E250Cu;
        // 0x6e2510: 0x216102a  slt         $v0, $s0, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e250c) {
            ctx->pc = 0x6E2590u;
            goto label_6e2590;
        }
    }
    ctx->pc = 0x6E2514u;
    // 0x6e2514: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6E2514u;
    {
        const bool branch_taken_0x6e2514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2514u;
        // 0x6e2518: 0x8fa602b8  lw          $a2, 0x2B8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2514) {
            ctx->pc = 0x6E2590u;
            goto label_6e2590;
        }
    }
    ctx->pc = 0x6E251Cu;
    // 0x6e251c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x6e251cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x6e2520: 0x8fa302a0  lw          $v1, 0x2A0($sp)
    ctx->pc = 0x6e2520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x6e2524: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6e2524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2528: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x6e2528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x6e252c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6e252cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6e2530: 0x1267000f  beq         $s3, $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x6E2530u;
    {
        const bool branch_taken_0x6e2530 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 7));
        ctx->pc = 0x6E2534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2530u;
        // 0x6e2534: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2530) {
            ctx->pc = 0x6E2570u;
            goto label_6e2570;
        }
    }
    ctx->pc = 0x6E2538u;
    // 0x6e2538: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E2538u;
    {
        const bool branch_taken_0x6e2538 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2538u;
        // 0x6e253c: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2538) {
            ctx->pc = 0x6E2550u;
            goto label_6e2550;
        }
    }
    ctx->pc = 0x6E2540u;
    // 0x6e2540: 0x12680006  beq         $s3, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E2540u;
    {
        const bool branch_taken_0x6e2540 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 8));
        ctx->pc = 0x6E2544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2540u;
        // 0x6e2544: 0x8faa02b8  lw          $t2, 0x2B8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2540) {
            ctx->pc = 0x6E255Cu;
            goto label_6e255c;
        }
    }
    ctx->pc = 0x6E2548u;
    // 0x6e2548: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6E2548u;
    {
        const bool branch_taken_0x6e2548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2548u;
        // 0x6e254c: 0x8fa302a4  lw          $v1, 0x2A4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2548) {
            ctx->pc = 0x6E2588u;
            goto label_6e2588;
        }
    }
    ctx->pc = 0x6E2550u;
label_6e2550:
    // 0x6e2550: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x6e2550u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6e2554: 0x1669000b  bne         $s3, $t1, . + 4 + (0xB << 2)
    ctx->pc = 0x6E2554u;
    {
        const bool branch_taken_0x6e2554 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 9));
        ctx->pc = 0x6E2558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2554u;
        // 0x6e2558: 0x8faa02b8  lw          $t2, 0x2B8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2554) {
            ctx->pc = 0x6E2584u;
            goto label_6e2584;
        }
    }
    ctx->pc = 0x6E255Cu;
label_6e255c:
    // 0x6e255c: 0x8fa202a4  lw          $v0, 0x2A4($sp)
    ctx->pc = 0x6e255cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 676)));
    // 0x6e2560: 0x8fa302a8  lw          $v1, 0x2A8($sp)
    ctx->pc = 0x6e2560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 680)));
    // 0x6e2564: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6e2564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6e2568: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6E2568u;
    {
        const bool branch_taken_0x6e2568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2568u;
        // 0x6e256c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2568) {
            ctx->pc = 0x6E2590u;
            goto label_6e2590;
        }
    }
    ctx->pc = 0x6E2570u;
label_6e2570:
    // 0x6e2570: 0x8fa202a4  lw          $v0, 0x2A4($sp)
    ctx->pc = 0x6e2570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 676)));
    // 0x6e2574: 0x8fa302a8  lw          $v1, 0x2A8($sp)
    ctx->pc = 0x6e2574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 680)));
    // 0x6e2578: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x6e2578u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6e257c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6E257Cu;
    {
        const bool branch_taken_0x6e257c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E257Cu;
        // 0x6e2580: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e257c) {
            ctx->pc = 0x6E2590u;
            goto label_6e2590;
        }
    }
    ctx->pc = 0x6E2584u;
label_6e2584:
    // 0x6e2584: 0x8fa302a4  lw          $v1, 0x2A4($sp)
    ctx->pc = 0x6e2584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 676)));
label_6e2588:
    // 0x6e2588: 0xaa1021  addu        $v0, $a1, $t2
    ctx->pc = 0x6e2588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
    // 0x6e258c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x6e258cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_6e2590:
    // 0x6e2590: 0x1220ffcd  beqz        $s1, . + 4 + (-0x33 << 2)
    ctx->pc = 0x6E2590u;
    {
        const bool branch_taken_0x6e2590 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2590u;
        // 0x6e2594: 0x8faa02c0  lw          $t2, 0x2C0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2590) {
            ctx->pc = 0x6E24C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e24c8;
        }
    }
    ctx->pc = 0x6E2598u;
label_6e2598:
    // 0x6e2598: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6e2598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6e259c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E259Cu;
    {
        const bool branch_taken_0x6e259c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E25A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E259Cu;
        // 0x6e25a0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e259c) {
            ctx->pc = 0x6E25B4u;
            goto label_6e25b4;
        }
    }
    ctx->pc = 0x6E25A4u;
    // 0x6e25a4: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E25A4u;
    {
        const bool branch_taken_0x6e25a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E25A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E25A4u;
        // 0x6e25a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e25a4) {
            ctx->pc = 0x6E25B4u;
            goto label_6e25b4;
        }
    }
    ctx->pc = 0x6E25ACu;
    // 0x6e25ac: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E25ACu;
    {
        const bool branch_taken_0x6e25ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E25B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E25ACu;
        // 0x6e25b0: 0x8fa302d0  lw          $v1, 0x2D0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e25ac) {
            ctx->pc = 0x6E25BCu;
            goto label_6e25bc;
        }
    }
    ctx->pc = 0x6E25B4u;
label_6e25b4:
    // 0x6e25b4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6e25b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e25b8: 0x8fa302d0  lw          $v1, 0x2D0($sp)
    ctx->pc = 0x6e25b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 720)));
label_6e25bc:
    // 0x6e25bc: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x6E25BCu;
    {
        const bool branch_taken_0x6e25bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E25C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E25BCu;
        // 0x6e25c0: 0x741021  addu        $v0, $v1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e25bc) {
            ctx->pc = 0x6E2718u;
            goto label_6e2718;
        }
    }
    ctx->pc = 0x6E25C4u;
label_6e25c4:
    // 0x6e25c4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e25c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6e25c8:
    // 0x6e25c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E25C8u;
    {
        const bool branch_taken_0x6e25c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e25c8) {
            ctx->pc = 0x6E25D8u;
            goto label_6e25d8;
        }
    }
    ctx->pc = 0x6E25D0u;
    // 0x6e25d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6E25D0u;
    SET_GPR_U32(ctx, 31, 0x6E25D8u);
    ctx->pc = 0x6E25D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E25D0u;
    // 0x6e25d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6E25D0u, 0x6E25D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E25D8u;
label_6e25d8:
    // 0x6e25d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e25d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6e25dc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6e25dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6e25e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6e25e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6e25e4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6e25e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6e25e8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6e25e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6e25ec: 0x2141821  addu        $v1, $s0, $s4
    ctx->pc = 0x6e25ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x6e25f0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x6e25f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x6e25f4: 0x2645d298  addiu       $a1, $s2, -0x2D68
    ctx->pc = 0x6e25f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294955672));
    // 0x6e25f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e25f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e25fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e25fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2600: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E2600u;
    SET_GPR_U32(ctx, 31, 0x6E2608u);
    ctx->pc = 0x6E2604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2600u;
    // 0x6e2604: 0x8c670000  lw          $a3, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E2600u, 0x6E2608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2608u;
label_6e2608:
    // 0x6e2608: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6e2608u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e260c: 0x1620003a  bnez        $s1, . + 4 + (0x3A << 2)
    ctx->pc = 0x6E260Cu;
    {
        const bool branch_taken_0x6e260c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E2610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E260Cu;
        // 0x6e2610: 0x8fa802b0  lw          $t0, 0x2B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 688)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e260c) {
            ctx->pc = 0x6E26F8u;
            goto label_6e26f8;
        }
    }
    ctx->pc = 0x6E2614u;
    // 0x6e2614: 0x27a20164  addiu       $v0, $sp, 0x164
    ctx->pc = 0x6e2614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x6e2618: 0x27a30168  addiu       $v1, $sp, 0x168
    ctx->pc = 0x6e2618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x6e261c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x6e261cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x6e2620: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x6e2620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x6e2624: 0xafa202c8  sw          $v0, 0x2C8($sp)
    ctx->pc = 0x6e2624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 712), GPR_U32(ctx, 2));
    // 0x6e2628: 0x27be02a0  addiu       $fp, $sp, 0x2A0
    ctx->pc = 0x6e2628u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x6e262c: 0xafa302cc  sw          $v1, 0x2CC($sp)
    ctx->pc = 0x6e262cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 716), GPR_U32(ctx, 3));
    // 0x6e2630: 0x27b702a4  addiu       $s7, $sp, 0x2A4
    ctx->pc = 0x6e2630u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 676));
    // 0x6e2634: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6e2634u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6e2638: 0x27b502a8  addiu       $s5, $sp, 0x2A8
    ctx->pc = 0x6e2638u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 680));
    // 0x6e263c: 0x27b2016c  addiu       $s2, $sp, 0x16C
    ctx->pc = 0x6e263cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
    // 0x6e2640: 0x8fa502cc  lw          $a1, 0x2CC($sp)
    ctx->pc = 0x6e2640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 716)));
    // 0x6e2644: 0x0  nop
    ctx->pc = 0x6e2644u;
    // NOP
label_6e2648:
    // 0x6e2648: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6e2648u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6e264c: 0x8fa402c8  lw          $a0, 0x2C8($sp)
    ctx->pc = 0x6e264cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 712)));
    // 0x6e2650: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x6e2650u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2654: 0x8caa0000  lw          $t2, 0x0($a1)
    ctx->pc = 0x6e2654u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6e2658: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x6e2658u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e265c: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x6e265cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6e2660: 0x24c5d2d8  addiu       $a1, $a2, -0x2D28
    ctx->pc = 0x6e2660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955736));
    // 0x6e2664: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e2664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2668: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e2668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e266c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E266Cu;
    SET_GPR_U32(ctx, 31, 0x6E2674u);
    ctx->pc = 0x6E2670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E266Cu;
    // 0x6e2670: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E266Cu, 0x6E2674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2674u;
label_6e2674:
    // 0x6e2674: 0x8fa402a0  lw          $a0, 0x2A0($sp)
    ctx->pc = 0x6e2674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x6e2678: 0xc19471a  jal         func_651C68
    ctx->pc = 0x6E2678u;
    SET_GPR_U32(ctx, 31, 0x6E2680u);
    ctx->pc = 0x6E267Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2678u;
    // 0x6e267c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x6E2678u, 0x6E2680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2680u;
label_6e2680:
    // 0x6e2680: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6e2680u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6e2684: 0x16200013  bnez        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x6E2684u;
    {
        const bool branch_taken_0x6e2684 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E2688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2684u;
        // 0x6e2688: 0x28603  sra         $s0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2684) {
            ctx->pc = 0x6E26D4u;
            goto label_6e26d4;
        }
    }
    ctx->pc = 0x6E268Cu;
    // 0x6e268c: 0x600000f  bltz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x6E268Cu;
    {
        const bool branch_taken_0x6e268c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6E2690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E268Cu;
        // 0x6e2690: 0x216102a  slt         $v0, $s0, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e268c) {
            ctx->pc = 0x6E26CCu;
            goto label_6e26cc;
        }
    }
    ctx->pc = 0x6E2694u;
    // 0x6e2694: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6E2694u;
    {
        const bool branch_taken_0x6e2694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2694u;
        // 0x6e2698: 0x8fa702b8  lw          $a3, 0x2B8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2694) {
            ctx->pc = 0x6E26CCu;
            goto label_6e26cc;
        }
    }
    ctx->pc = 0x6E269Cu;
    // 0x6e269c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x6e269cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x6e26a0: 0x8fa302a0  lw          $v1, 0x2A0($sp)
    ctx->pc = 0x6e26a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x6e26a4: 0x472021  addu        $a0, $v0, $a3
    ctx->pc = 0x6e26a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x6e26a8: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E26A8u;
    {
        const bool branch_taken_0x6e26a8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E26ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E26A8u;
        // 0x6e26ac: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e26a8) {
            ctx->pc = 0x6E26C4u;
            goto label_6e26c4;
        }
    }
    ctx->pc = 0x6E26B0u;
    // 0x6e26b0: 0x8fa202a4  lw          $v0, 0x2A4($sp)
    ctx->pc = 0x6e26b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 676)));
    // 0x6e26b4: 0x8fa302a8  lw          $v1, 0x2A8($sp)
    ctx->pc = 0x6e26b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 680)));
    // 0x6e26b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6e26b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6e26bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6E26BCu;
    {
        const bool branch_taken_0x6e26bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E26C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E26BCu;
        // 0x6e26c0: 0x21042  srl         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e26bc) {
            ctx->pc = 0x6E26C8u;
            goto label_6e26c8;
        }
    }
    ctx->pc = 0x6E26C4u;
label_6e26c4:
    // 0x6e26c4: 0x8fa202a4  lw          $v0, 0x2A4($sp)
    ctx->pc = 0x6e26c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 676)));
label_6e26c8:
    // 0x6e26c8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x6e26c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_6e26cc:
    // 0x6e26cc: 0x1220ffde  beqz        $s1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x6E26CCu;
    {
        const bool branch_taken_0x6e26cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E26D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E26CCu;
        // 0x6e26d0: 0x8fa502cc  lw          $a1, 0x2CC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e26cc) {
            ctx->pc = 0x6E2648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e2648;
        }
    }
    ctx->pc = 0x6E26D4u;
label_6e26d4:
    // 0x6e26d4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6e26d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6e26d8: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E26D8u;
    {
        const bool branch_taken_0x6e26d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E26DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E26D8u;
        // 0x6e26dc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e26d8) {
            ctx->pc = 0x6E26F0u;
            goto label_6e26f0;
        }
    }
    ctx->pc = 0x6E26E0u;
    // 0x6e26e0: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E26E0u;
    {
        const bool branch_taken_0x6e26e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E26E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E26E0u;
        // 0x6e26e4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e26e0) {
            ctx->pc = 0x6E26F0u;
            goto label_6e26f0;
        }
    }
    ctx->pc = 0x6E26E8u;
    // 0x6e26e8: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6E26E8u;
    {
        const bool branch_taken_0x6e26e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E26ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E26E8u;
        // 0x6e26ec: 0x2541021  addu        $v0, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e26e8) {
            ctx->pc = 0x6E2718u;
            goto label_6e2718;
        }
    }
    ctx->pc = 0x6E26F0u;
label_6e26f0:
    // 0x6e26f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E26F0u;
    {
        const bool branch_taken_0x6e26f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E26F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E26F0u;
        // 0x6e26f4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e26f0) {
            ctx->pc = 0x6E2714u;
            goto label_6e2714;
        }
    }
    ctx->pc = 0x6E26F8u;
label_6e26f8:
    // 0x6e26f8: 0x11000006  beqz        $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E26F8u;
    {
        const bool branch_taken_0x6e26f8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E26FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E26F8u;
        // 0x6e26fc: 0x27b2016c  addiu       $s2, $sp, 0x16C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e26f8) {
            ctx->pc = 0x6E2714u;
            goto label_6e2714;
        }
    }
    ctx->pc = 0x6E2700u;
    // 0x6e2700: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e2700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e2704: 0x8fa602b4  lw          $a2, 0x2B4($sp)
    ctx->pc = 0x6e2704u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 692)));
    // 0x6e2708: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x6e2708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e270c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E270Cu;
    SET_GPR_U32(ctx, 31, 0x6E2714u);
    ctx->pc = 0x6E2710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E270Cu;
    // 0x6e2710: 0x24a59ce0  addiu       $a1, $a1, -0x6320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E270Cu, 0x6E2714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2714u;
label_6e2714:
    // 0x6e2714: 0x2541021  addu        $v0, $s2, $s4
    ctx->pc = 0x6e2714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
label_6e2718:
    // 0x6e2718: 0x16200073  bnez        $s1, . + 4 + (0x73 << 2)
    ctx->pc = 0x6E2718u;
    {
        const bool branch_taken_0x6e2718 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2718u;
        // 0x6e271c: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2718) {
            ctx->pc = 0x6E28E8u;
            goto label_6e28e8;
        }
    }
    ctx->pc = 0x6E2720u;
    // 0x6e2720: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e2720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e2724: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6E2724u;
    {
        const bool branch_taken_0x6e2724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E2728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2724u;
        // 0x6e2728: 0x3c08006e  lui         $t0, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)110 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2724) {
            ctx->pc = 0x6E2788u;
            goto label_6e2788;
        }
    }
    ctx->pc = 0x6E272Cu;
    // 0x6e272c: 0x8fa502b8  lw          $a1, 0x2B8($sp)
    ctx->pc = 0x6e272cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 696)));
    // 0x6e2730: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e2730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2734: 0x25082938  addiu       $t0, $t0, 0x2938
    ctx->pc = 0x6e2734u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 10552));
    // 0x6e2738: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6e2738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e273c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x6e273cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6e2740: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6e2740u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2744: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6e2744u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2748: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x6E2748u;
    SET_GPR_U32(ctx, 31, 0x6E2750u);
    ctx->pc = 0x6E274Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2748u;
    // 0x6e274c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x6E2748u, 0x6E2750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2750u;
label_6e2750:
    // 0x6e2750: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6E2750u;
    {
        const bool branch_taken_0x6e2750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2750u;
        // 0x6e2754: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2750) {
            ctx->pc = 0x6E27B0u;
            goto label_6e27b0;
        }
    }
    ctx->pc = 0x6E2758u;
label_6e2758:
    // 0x6e2758: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6e2758u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6e275c: 0x8fa402b0  lw          $a0, 0x2B0($sp)
    ctx->pc = 0x6e275cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x6e2760: 0x8fa502b4  lw          $a1, 0x2B4($sp)
    ctx->pc = 0x6e2760u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 692)));
    // 0x6e2764: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x6E2764u;
    {
        const bool branch_taken_0x6e2764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2764u;
        // 0x6e2768: 0x24c69cf0  addiu       $a2, $a2, -0x6310 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2764) {
            ctx->pc = 0x6E2894u;
            goto label_6e2894;
        }
    }
    ctx->pc = 0x6E276Cu;
label_6e276c:
    // 0x6e276c: 0x8fa402b0  lw          $a0, 0x2B0($sp)
    ctx->pc = 0x6e276cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x6e2770: 0x8fa502b4  lw          $a1, 0x2B4($sp)
    ctx->pc = 0x6e2770u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 692)));
    // 0x6e2774: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x6E2774u;
    {
        const bool branch_taken_0x6e2774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2774u;
        // 0x6e2778: 0x24c69cf8  addiu       $a2, $a2, -0x6308 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2774) {
            ctx->pc = 0x6E2894u;
            goto label_6e2894;
        }
    }
    ctx->pc = 0x6E277Cu;
label_6e277c:
    // 0x6e277c: 0x8fa502b4  lw          $a1, 0x2B4($sp)
    ctx->pc = 0x6e277cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 692)));
    // 0x6e2780: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x6E2780u;
    {
        const bool branch_taken_0x6e2780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2780u;
        // 0x6e2784: 0x24c69d00  addiu       $a2, $a2, -0x6300 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2780) {
            ctx->pc = 0x6E2894u;
            goto label_6e2894;
        }
    }
    ctx->pc = 0x6E2788u;
label_6e2788:
    // 0x6e2788: 0x8fa502b8  lw          $a1, 0x2B8($sp)
    ctx->pc = 0x6e2788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 696)));
    // 0x6e278c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e278cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2790: 0x25082938  addiu       $t0, $t0, 0x2938
    ctx->pc = 0x6e2790u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 10552));
    // 0x6e2794: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6e2794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2798: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x6e2798u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6e279c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6e279cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e27a0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6e27a0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e27a4: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x6E27A4u;
    SET_GPR_U32(ctx, 31, 0x6E27ACu);
    ctx->pc = 0x6E27A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E27A4u;
    // 0x6e27a8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x6E27A4u, 0x6E27ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E27ACu;
label_6e27ac:
    // 0x6e27ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6e27acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6e27b0:
    // 0x6e27b0: 0x1ac00045  blez        $s6, . + 4 + (0x45 << 2)
    ctx->pc = 0x6E27B0u;
    {
        const bool branch_taken_0x6e27b0 = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x6E27B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E27B0u;
        // 0x6e27b4: 0x8fa902b8  lw          $t1, 0x2B8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e27b0) {
            ctx->pc = 0x6E28C8u;
            goto label_6e28c8;
        }
    }
    ctx->pc = 0x6E27B8u;
    // 0x6e27b8: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x6e27b8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x6e27bc: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x6e27bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6e27c0: 0x2413000d  addiu       $s3, $zero, 0xD
    ctx->pc = 0x6e27c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6e27c4: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x6e27c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x6e27c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6e27c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e27cc: 0x25230004  addiu       $v1, $t1, 0x4
    ctx->pc = 0x6e27ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x6e27d0: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x6e27d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6e27d4: 0x2415000b  addiu       $s5, $zero, 0xB
    ctx->pc = 0x6e27d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6e27d8: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x6e27d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
    // 0x6e27dc: 0x0  nop
    ctx->pc = 0x6e27dcu;
    // NOP
label_6e27e0:
    // 0x6e27e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6e27e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e27e4: 0x8faa02ac  lw          $t2, 0x2AC($sp)
    ctx->pc = 0x6e27e4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 684)));
    // 0x6e27e8: 0x144a002e  bne         $v0, $t2, . + 4 + (0x2E << 2)
    ctx->pc = 0x6E27E8u;
    {
        const bool branch_taken_0x6e27e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        ctx->pc = 0x6E27ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E27E8u;
        // 0x6e27ec: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e27e8) {
            ctx->pc = 0x6E28A4u;
            goto label_6e28a4;
        }
    }
    ctx->pc = 0x6E27F0u;
    // 0x6e27f0: 0x8fa202b0  lw          $v0, 0x2B0($sp)
    ctx->pc = 0x6e27f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x6e27f4: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6E27F4u;
    {
        const bool branch_taken_0x6e27f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E27F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E27F4u;
        // 0x6e27f8: 0xafa502bc  sw          $a1, 0x2BC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 700), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e27f4) {
            ctx->pc = 0x6E28BCu;
            goto label_6e28bc;
        }
    }
    ctx->pc = 0x6E27FCu;
    // 0x6e27fc: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x6e27fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6e2800: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E2800u;
    {
        const bool branch_taken_0x6e2800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E2804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2800u;
        // 0x6e2804: 0x2602fffe  addiu       $v0, $s0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2800) {
            ctx->pc = 0x6E2820u;
            goto label_6e2820;
        }
    }
    ctx->pc = 0x6E2808u;
    // 0x6e2808: 0x8fa402b0  lw          $a0, 0x2B0($sp)
    ctx->pc = 0x6e2808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x6e280c: 0x26469ce8  addiu       $a2, $s2, -0x6318
    ctx->pc = 0x6e280cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941928));
    // 0x6e2810: 0x8fa502b4  lw          $a1, 0x2B4($sp)
    ctx->pc = 0x6e2810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 692)));
    // 0x6e2814: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E2814u;
    SET_GPR_U32(ctx, 31, 0x6E281Cu);
    ctx->pc = 0x6E2818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2814u;
    // 0x6e2818: 0x8fa702bc  lw          $a3, 0x2BC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 700)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E2814u, 0x6E281Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E281Cu;
label_6e281c:
    // 0x6e281c: 0x2602fffe  addiu       $v0, $s0, -0x2
    ctx->pc = 0x6e281cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
label_6e2820:
    // 0x6e2820: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6E2820u;
    {
        const bool branch_taken_0x6e2820 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e2820) {
            ctx->pc = 0x6E2824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E2820u;
            // 0x6e2824: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E2828u;
            goto label_6e2828;
        }
    }
    ctx->pc = 0x6E2828u;
label_6e2828:
    // 0x6e2828: 0x51001a  div         $zero, $v0, $s1
    ctx->pc = 0x6e2828u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6e282c: 0x1810  mfhi        $v1
    ctx->pc = 0x6e282cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x6e2830: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E2830u;
    {
        const bool branch_taken_0x6e2830 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E2834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2830u;
        // 0x6e2834: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2830) {
            ctx->pc = 0x6E2844u;
            goto label_6e2844;
        }
    }
    ctx->pc = 0x6E2838u;
    // 0x6e2838: 0x8fa202bc  lw          $v0, 0x2BC($sp)
    ctx->pc = 0x6e2838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 700)));
    // 0x6e283c: 0x1453ffc6  bne         $v0, $s3, . + 4 + (-0x3A << 2)
    ctx->pc = 0x6E283Cu;
    {
        const bool branch_taken_0x6e283c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x6E2840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E283Cu;
        // 0x6e2840: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e283c) {
            ctx->pc = 0x6E2758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e2758;
        }
    }
    ctx->pc = 0x6E2844u;
label_6e2844:
    // 0x6e2844: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6E2844u;
    {
        const bool branch_taken_0x6e2844 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e2844) {
            ctx->pc = 0x6E2848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E2844u;
            // 0x6e2848: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E284Cu;
            goto label_6e284c;
        }
    }
    ctx->pc = 0x6E284Cu;
label_6e284c:
    // 0x6e284c: 0x51001a  div         $zero, $v0, $s1
    ctx->pc = 0x6e284cu;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6e2850: 0x1810  mfhi        $v1
    ctx->pc = 0x6e2850u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x6e2854: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E2854u;
    {
        const bool branch_taken_0x6e2854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e2854) {
            ctx->pc = 0x6E2858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E2854u;
            // 0x6e2858: 0x211001a  div         $zero, $s0, $s1 (Delay Slot)
            { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E286Cu;
            goto label_6e286c;
        }
    }
    ctx->pc = 0x6E285Cu;
    // 0x6e285c: 0x8fa202bc  lw          $v0, 0x2BC($sp)
    ctx->pc = 0x6e285cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 700)));
    // 0x6e2860: 0x1454ffc2  bne         $v0, $s4, . + 4 + (-0x3E << 2)
    ctx->pc = 0x6E2860u;
    {
        const bool branch_taken_0x6e2860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x6E2864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2860u;
        // 0x6e2864: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2860) {
            ctx->pc = 0x6E276Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e276c;
        }
    }
    ctx->pc = 0x6E2868u;
    // 0x6e2868: 0x211001a  div         $zero, $s0, $s1
    ctx->pc = 0x6e2868u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_6e286c:
    // 0x6e286c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6E286Cu;
    {
        const bool branch_taken_0x6e286c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e286c) {
            ctx->pc = 0x6E2870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E286Cu;
            // 0x6e2870: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E2874u;
            goto label_6e2874;
        }
    }
    ctx->pc = 0x6E2874u;
label_6e2874:
    // 0x6e2874: 0x1010  mfhi        $v0
    ctx->pc = 0x6e2874u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x6e2878: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E2878u;
    {
        const bool branch_taken_0x6e2878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2878u;
        // 0x6e287c: 0x8fa402b0  lw          $a0, 0x2B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 688)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2878) {
            ctx->pc = 0x6E288Cu;
            goto label_6e288c;
        }
    }
    ctx->pc = 0x6E2880u;
    // 0x6e2880: 0x8fa202bc  lw          $v0, 0x2BC($sp)
    ctx->pc = 0x6e2880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 700)));
    // 0x6e2884: 0x1455ffbd  bne         $v0, $s5, . + 4 + (-0x43 << 2)
    ctx->pc = 0x6E2884u;
    {
        const bool branch_taken_0x6e2884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x6E2888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2884u;
        // 0x6e2888: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2884) {
            ctx->pc = 0x6E277Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e277c;
        }
    }
    ctx->pc = 0x6E288Cu;
label_6e288c:
    // 0x6e288c: 0x26469ce8  addiu       $a2, $s2, -0x6318
    ctx->pc = 0x6e288cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941928));
    // 0x6e2890: 0x8fa502b4  lw          $a1, 0x2B4($sp)
    ctx->pc = 0x6e2890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 692)));
label_6e2894:
    // 0x6e2894: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E2894u;
    SET_GPR_U32(ctx, 31, 0x6E289Cu);
    ctx->pc = 0x6E2898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2894u;
    // 0x6e2898: 0x8fa702bc  lw          $a3, 0x2BC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 700)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E2894u, 0x6E289Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E289Cu;
label_6e289c:
    // 0x6e289c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E289Cu;
    {
        const bool branch_taken_0x6e289c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E28A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E289Cu;
        // 0x6e28a0: 0x216102a  slt         $v0, $s0, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e289c) {
            ctx->pc = 0x6E28C0u;
            goto label_6e28c0;
        }
    }
    ctx->pc = 0x6E28A4u;
label_6e28a4:
    // 0x6e28a4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6e28a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6e28a8: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x6e28a8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6e28ac: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x6e28acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x6e28b0: 0x216102a  slt         $v0, $s0, $s6
    ctx->pc = 0x6e28b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x6e28b4: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x6E28B4u;
    {
        const bool branch_taken_0x6e28b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E28B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E28B4u;
        // 0x6e28b8: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e28b4) {
            ctx->pc = 0x6E27E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e27e0;
        }
    }
    ctx->pc = 0x6E28BCu;
label_6e28bc:
    // 0x6e28bc: 0x216102a  slt         $v0, $s0, $s6
    ctx->pc = 0x6e28bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_6e28c0:
    // 0x6e28c0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E28C0u;
    {
        const bool branch_taken_0x6e28c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e28c0) {
            ctx->pc = 0x6E28E8u;
            goto label_6e28e8;
        }
    }
    ctx->pc = 0x6E28C8u;
label_6e28c8:
    // 0x6e28c8: 0x8fa302b0  lw          $v1, 0x2B0($sp)
    ctx->pc = 0x6e28c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x6e28cc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E28CCu;
    {
        const bool branch_taken_0x6e28cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E28D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E28CCu;
        // 0x6e28d0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e28cc) {
            ctx->pc = 0x6E28E4u;
            goto label_6e28e4;
        }
    }
    ctx->pc = 0x6E28D4u;
    // 0x6e28d4: 0x8fa602b4  lw          $a2, 0x2B4($sp)
    ctx->pc = 0x6e28d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 692)));
    // 0x6e28d8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6e28d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e28dc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E28DCu;
    SET_GPR_U32(ctx, 31, 0x6E28E4u);
    ctx->pc = 0x6E28E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E28DCu;
    // 0x6e28e0: 0x24a59d08  addiu       $a1, $a1, -0x62F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E28DCu, 0x6E28E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E28E4u;
label_6e28e4:
    // 0x6e28e4: 0xafa002bc  sw          $zero, 0x2BC($sp)
    ctx->pc = 0x6e28e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 700), GPR_U32(ctx, 0));
label_6e28e8:
    // 0x6e28e8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6E28E8u;
    SET_GPR_U32(ctx, 31, 0x6E28F0u);
    ctx->pc = 0x6E28ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E28E8u;
    // 0x6e28ec: 0x8fa402b8  lw          $a0, 0x2B8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6E28E8u, 0x6E28F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E28F0u;
label_6e28f0:
    // 0x6e28f0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e28f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e28f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E28F4u;
    {
        const bool branch_taken_0x6e28f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E28F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E28F4u;
        // 0x6e28f8: 0x8fa202bc  lw          $v0, 0x2BC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 700)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e28f4) {
            ctx->pc = 0x6E2908u;
            goto label_6e2908;
        }
    }
    ctx->pc = 0x6E28FCu;
    // 0x6e28fc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6E28FCu;
    SET_GPR_U32(ctx, 31, 0x6E2904u);
    ctx->pc = 0x6E2900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E28FCu;
    // 0x6e2900: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6E28FCu, 0x6E2904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2904u;
label_6e2904:
    // 0x6e2904: 0x8fa202bc  lw          $v0, 0x2BC($sp)
    ctx->pc = 0x6e2904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 700)));
label_6e2908:
    // 0x6e2908: 0x7bb00370  lq          $s0, 0x370($sp)
    ctx->pc = 0x6e2908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x6e290c: 0x7bb10360  lq          $s1, 0x360($sp)
    ctx->pc = 0x6e290cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x6e2910: 0x7bb20350  lq          $s2, 0x350($sp)
    ctx->pc = 0x6e2910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x6e2914: 0x7bb30340  lq          $s3, 0x340($sp)
    ctx->pc = 0x6e2914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x6e2918: 0x7bb40330  lq          $s4, 0x330($sp)
    ctx->pc = 0x6e2918u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x6e291c: 0x7bb50320  lq          $s5, 0x320($sp)
    ctx->pc = 0x6e291cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x6e2920: 0x7bb60310  lq          $s6, 0x310($sp)
    ctx->pc = 0x6e2920u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x6e2924: 0x7bb70300  lq          $s7, 0x300($sp)
    ctx->pc = 0x6e2924u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x6e2928: 0x7bbe02f0  lq          $fp, 0x2F0($sp)
    ctx->pc = 0x6e2928u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x6e292c: 0xdfbf02e0  ld          $ra, 0x2E0($sp)
    ctx->pc = 0x6e292cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x6e2930: 0x3e00008  jr          $ra
    ctx->pc = 0x6E2930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E2934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2930u;
        // 0x6e2934: 0x27bd0380  addiu       $sp, $sp, 0x380 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E2930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E2938u;
    // 0x6e2938: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x6e2938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6e293c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x6e293cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6e2940: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x6e2940u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x6e2944: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E2944u;
    {
        const bool branch_taken_0x6e2944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E2948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2944u;
        // 0x6e2948: 0x83182a  slt         $v1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2944) {
            ctx->pc = 0x6E2958u;
            goto label_6e2958;
        }
    }
    ctx->pc = 0x6E294Cu;
    // 0x6e294c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6e294cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e2950: 0x3e00008  jr          $ra
    ctx->pc = 0x6E2950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E2954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2950u;
        // 0x6e2954: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E2950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E2958u;
label_6e2958:
    // 0x6e2958: 0x3e00008  jr          $ra
    ctx->pc = 0x6E2958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2958u;
        // 0x6e295c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E2958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E2960u;
}
