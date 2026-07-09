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

// Function: FUN_003e7958
// Address: 0x3e7958 - 0x3e7ba0
void FUN_003e7958_0x3e7958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e7958_0x3e7958");
#endif

    switch (ctx->pc) {
        case 0x3e7994u: goto label_3e7994;
        case 0x3e79f4u: goto label_3e79f4;
        case 0x3e7a40u: goto label_3e7a40;
        case 0x3e7a94u: goto label_3e7a94;
        case 0x3e7adcu: goto label_3e7adc;
        case 0x3e7b38u: goto label_3e7b38;
        case 0x3e7b48u: goto label_3e7b48;
        case 0x3e7b64u: goto label_3e7b64;
        case 0x3e7b84u: goto label_3e7b84;
        default: break;
    }

    ctx->pc = 0x3e7958u;

    // 0x3e7958: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x3e7958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x3e795c: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x3e795cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x3e7960: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3e7960u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7964: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x3e7964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x3e7968: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3e7968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e796c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3e796cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7970: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x3e7970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x3e7974: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x3e7974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x3e7978: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e7978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e797c: 0x32020007  andi        $v0, $s0, 0x7
    ctx->pc = 0x3e797cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x3e7980: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3E7980u;
    {
        const bool branch_taken_0x3e7980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7980u;
        // 0x3e7984: 0xffbf0220  sd          $ra, 0x220($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7980) {
            ctx->pc = 0x3E79E8u;
            goto label_3e79e8;
        }
    }
    ctx->pc = 0x3E7988u;
    // 0x3e7988: 0x26020100  addiu       $v0, $s0, 0x100
    ctx->pc = 0x3e7988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x3e798c: 0x27b10110  addiu       $s1, $sp, 0x110
    ctx->pc = 0x3e798cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x3e7990: 0x24c80100  addiu       $t0, $a2, 0x100
    ctx->pc = 0x3e7990u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 256));
label_3e7994:
    // 0x3e7994: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x3e7994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3e7998: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x3e7998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3e799c: 0x6885000f  ldl         $a1, 0xF($a0)
    ctx->pc = 0x3e799cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3e79a0: 0x6c850008  ldr         $a1, 0x8($a0)
    ctx->pc = 0x3e79a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3e79a4: 0x68890017  ldl         $t1, 0x17($a0)
    ctx->pc = 0x3e79a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3e79a8: 0x6c890010  ldr         $t1, 0x10($a0)
    ctx->pc = 0x3e79a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3e79ac: 0x688a001f  ldl         $t2, 0x1F($a0)
    ctx->pc = 0x3e79acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x3e79b0: 0x6c8a0018  ldr         $t2, 0x18($a0)
    ctx->pc = 0x3e79b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x3e79b4: 0xb0e30007  sdl         $v1, 0x7($a3)
    ctx->pc = 0x3e79b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e79b8: 0xb4e30000  sdr         $v1, 0x0($a3)
    ctx->pc = 0x3e79b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e79bc: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x3e79bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e79c0: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x3e79c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e79c4: 0xb0e90017  sdl         $t1, 0x17($a3)
    ctx->pc = 0x3e79c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e79c8: 0xb4e90010  sdr         $t1, 0x10($a3)
    ctx->pc = 0x3e79c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e79cc: 0xb0ea001f  sdl         $t2, 0x1F($a3)
    ctx->pc = 0x3e79ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e79d0: 0xb4ea0018  sdr         $t2, 0x18($a3)
    ctx->pc = 0x3e79d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e79d4: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x3e79d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x3e79d8: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3E79D8u;
    {
        const bool branch_taken_0x3e79d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E79DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E79D8u;
        // 0x3e79dc: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e79d8) {
            ctx->pc = 0x3E7994u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e7994;
        }
    }
    ctx->pc = 0x3E79E0u;
    // 0x3e79e0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3E79E0u;
    {
        const bool branch_taken_0x3e79e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e79e0) {
            ctx->pc = 0x3E7A20u;
            goto label_3e7a20;
        }
    }
    ctx->pc = 0x3E79E8u;
label_3e79e8:
    // 0x3e79e8: 0x26020100  addiu       $v0, $s0, 0x100
    ctx->pc = 0x3e79e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x3e79ec: 0x27b10110  addiu       $s1, $sp, 0x110
    ctx->pc = 0x3e79ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x3e79f0: 0x24c80100  addiu       $t0, $a2, 0x100
    ctx->pc = 0x3e79f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 256));
label_3e79f4:
    // 0x3e79f4: 0xdc8b0000  ld          $t3, 0x0($a0)
    ctx->pc = 0x3e79f4u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e79f8: 0xdc830008  ld          $v1, 0x8($a0)
    ctx->pc = 0x3e79f8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3e79fc: 0xdc850010  ld          $a1, 0x10($a0)
    ctx->pc = 0x3e79fcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3e7a00: 0xdc890018  ld          $t1, 0x18($a0)
    ctx->pc = 0x3e7a00u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x3e7a04: 0xfceb0000  sd          $t3, 0x0($a3)
    ctx->pc = 0x3e7a04u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 11));
    // 0x3e7a08: 0xfce30008  sd          $v1, 0x8($a3)
    ctx->pc = 0x3e7a08u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 3));
    // 0x3e7a0c: 0xfce50010  sd          $a1, 0x10($a3)
    ctx->pc = 0x3e7a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 5));
    // 0x3e7a10: 0xfce90018  sd          $t1, 0x18($a3)
    ctx->pc = 0x3e7a10u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 9));
    // 0x3e7a14: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x3e7a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x3e7a18: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E7A18u;
    {
        const bool branch_taken_0x3e7a18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E7A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7A18u;
        // 0x3e7a1c: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7a18) {
            ctx->pc = 0x3E79F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e79f4;
        }
    }
    ctx->pc = 0x3E7A20u;
label_3e7a20:
    // 0x3e7a20: 0x688a0007  ldl         $t2, 0x7($a0)
    ctx->pc = 0x3e7a20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x3e7a24: 0x6c8a0000  ldr         $t2, 0x0($a0)
    ctx->pc = 0x3e7a24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x3e7a28: 0xb0ea0007  sdl         $t2, 0x7($a3)
    ctx->pc = 0x3e7a28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e7a2c: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x3e7a2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7a30: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x3e7a30u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7a34: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x3e7a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x3e7a38: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3E7A38u;
    {
        const bool branch_taken_0x3e7a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7A38u;
        // 0x3e7a3c: 0xb4ea0000  sdr         $t2, 0x0($a3) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7a38) {
            ctx->pc = 0x3E7A94u;
            goto label_3e7a94;
        }
    }
    ctx->pc = 0x3E7A40u;
label_3e7a40:
    // 0x3e7a40: 0x68ca0007  ldl         $t2, 0x7($a2)
    ctx->pc = 0x3e7a40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x3e7a44: 0x6cca0000  ldr         $t2, 0x0($a2)
    ctx->pc = 0x3e7a44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x3e7a48: 0x68cb000f  ldl         $t3, 0xF($a2)
    ctx->pc = 0x3e7a48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x3e7a4c: 0x6ccb0008  ldr         $t3, 0x8($a2)
    ctx->pc = 0x3e7a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x3e7a50: 0x68c20017  ldl         $v0, 0x17($a2)
    ctx->pc = 0x3e7a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3e7a54: 0x6cc20010  ldr         $v0, 0x10($a2)
    ctx->pc = 0x3e7a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3e7a58: 0x68c4001f  ldl         $a0, 0x1F($a2)
    ctx->pc = 0x3e7a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e7a5c: 0x6cc40018  ldr         $a0, 0x18($a2)
    ctx->pc = 0x3e7a5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e7a60: 0xb06a0007  sdl         $t2, 0x7($v1)
    ctx->pc = 0x3e7a60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e7a64: 0xb46a0000  sdr         $t2, 0x0($v1)
    ctx->pc = 0x3e7a64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e7a68: 0xb06b000f  sdl         $t3, 0xF($v1)
    ctx->pc = 0x3e7a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e7a6c: 0xb46b0008  sdr         $t3, 0x8($v1)
    ctx->pc = 0x3e7a6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e7a70: 0xb0620017  sdl         $v0, 0x17($v1)
    ctx->pc = 0x3e7a70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e7a74: 0xb4620010  sdr         $v0, 0x10($v1)
    ctx->pc = 0x3e7a74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e7a78: 0xb064001f  sdl         $a0, 0x1F($v1)
    ctx->pc = 0x3e7a78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e7a7c: 0xb4640018  sdr         $a0, 0x18($v1)
    ctx->pc = 0x3e7a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e7a80: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x3e7a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x3e7a84: 0x14c8ffee  bne         $a2, $t0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3E7A84u;
    {
        const bool branch_taken_0x3e7a84 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        ctx->pc = 0x3E7A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7A84u;
        // 0x3e7a88: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7a84) {
            ctx->pc = 0x3E7A40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e7a40;
        }
    }
    ctx->pc = 0x3E7A8Cu;
    // 0x3e7a8c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3E7A8Cu;
    {
        const bool branch_taken_0x3e7a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e7a8c) {
            ctx->pc = 0x3E7AC0u;
            goto label_3e7ac0;
        }
    }
    ctx->pc = 0x3E7A94u;
label_3e7a94:
    // 0x3e7a94: 0xdcc50000  ld          $a1, 0x0($a2)
    ctx->pc = 0x3e7a94u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3e7a98: 0xdcc70008  ld          $a3, 0x8($a2)
    ctx->pc = 0x3e7a98u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x3e7a9c: 0xdcc90010  ld          $t1, 0x10($a2)
    ctx->pc = 0x3e7a9cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x3e7aa0: 0xdcca0018  ld          $t2, 0x18($a2)
    ctx->pc = 0x3e7aa0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x3e7aa4: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x3e7aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x3e7aa8: 0xfc670008  sd          $a3, 0x8($v1)
    ctx->pc = 0x3e7aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 7));
    // 0x3e7aac: 0xfc690010  sd          $t1, 0x10($v1)
    ctx->pc = 0x3e7aacu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 9));
    // 0x3e7ab0: 0xfc6a0018  sd          $t2, 0x18($v1)
    ctx->pc = 0x3e7ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 10));
    // 0x3e7ab4: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x3e7ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x3e7ab8: 0x14c8fff6  bne         $a2, $t0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E7AB8u;
    {
        const bool branch_taken_0x3e7ab8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        ctx->pc = 0x3E7ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7AB8u;
        // 0x3e7abc: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7ab8) {
            ctx->pc = 0x3E7A94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e7a94;
        }
    }
    ctx->pc = 0x3E7AC0u;
label_3e7ac0:
    // 0x3e7ac0: 0x68cb0007  ldl         $t3, 0x7($a2)
    ctx->pc = 0x3e7ac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x3e7ac4: 0x6ccb0000  ldr         $t3, 0x0($a2)
    ctx->pc = 0x3e7ac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x3e7ac8: 0xb06b0007  sdl         $t3, 0x7($v1)
    ctx->pc = 0x3e7ac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e7acc: 0xb46b0000  sdr         $t3, 0x0($v1)
    ctx->pc = 0x3e7accu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e7ad0: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x3e7ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3e7ad4: 0xc10176a  jal         func_405DA8
    ctx->pc = 0x3E7AD4u;
    SET_GPR_U32(ctx, 31, 0x3E7ADCu);
    ctx->pc = 0x3E7AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7AD4u;
    // 0x3e7ad8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405DA8u, 0x3E7AD4u, 0x3E7ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7ADCu;
label_3e7adc:
    // 0x3e7adc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3e7adcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7ae0: 0x5240000f  beql        $s2, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x3E7AE0u;
    {
        const bool branch_taken_0x3e7ae0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e7ae0) {
            ctx->pc = 0x3E7AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7AE0u;
            // 0x3e7ae4: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7B20u;
            goto label_3e7b20;
        }
    }
    ctx->pc = 0x3E7AE8u;
    // 0x3e7ae8: 0x8e0500e4  lw          $a1, 0xE4($s0)
    ctx->pc = 0x3e7ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x3e7aec: 0x8e2300e4  lw          $v1, 0xE4($s1)
    ctx->pc = 0x3e7aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
    // 0x3e7af0: 0x10a30021  beq         $a1, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x3E7AF0u;
    {
        const bool branch_taken_0x3e7af0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x3E7AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7AF0u;
        // 0x3e7af4: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7af0) {
            ctx->pc = 0x3E7B78u;
            goto label_3e7b78;
        }
    }
    ctx->pc = 0x3E7AF8u;
    // 0x3e7af8: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x3e7af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x3e7afc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E7AFCu;
    {
        const bool branch_taken_0x3e7afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7AFCu;
        // 0x3e7b00: 0x30620204  andi        $v0, $v1, 0x204 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)516);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7afc) {
            ctx->pc = 0x3E7B1Cu;
            goto label_3e7b1c;
        }
    }
    ctx->pc = 0x3E7B04u;
    // 0x3e7b04: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E7B04u;
    {
        const bool branch_taken_0x3e7b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e7b04) {
            ctx->pc = 0x3E7B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7B04u;
            // 0x3e7b08: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7B20u;
            goto label_3e7b20;
        }
    }
    ctx->pc = 0x3E7B0Cu;
    // 0x3e7b0c: 0x3c02ffef  lui         $v0, 0xFFEF
    ctx->pc = 0x3e7b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65519 << 16));
    // 0x3e7b10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3e7b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3e7b14: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3e7b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3e7b18: 0xae2200e4  sw          $v0, 0xE4($s1)
    ctx->pc = 0x3e7b18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 228), GPR_U32(ctx, 2));
label_3e7b1c:
    // 0x3e7b1c: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x3e7b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_3e7b20:
    // 0x3e7b20: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x3e7b20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x3e7b24: 0x8e6800b8  lw          $t0, 0xB8($s3)
    ctx->pc = 0x3e7b24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 184)));
    // 0x3e7b28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e7b28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7b2c: 0x24c67610  addiu       $a2, $a2, 0x7610
    ctx->pc = 0x3e7b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30224));
    // 0x3e7b30: 0xc1015ee  jal         func_4057B8
    ctx->pc = 0x3E7B30u;
    SET_GPR_U32(ctx, 31, 0x3E7B38u);
    ctx->pc = 0x3E7B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7B30u;
    // 0x3e7b34: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4057B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4057B8u, 0x3E7B30u, 0x3E7B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7B38u;
label_3e7b38:
    // 0x3e7b38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e7b38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7b3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e7b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7b40: 0xc0f9aac  jal         func_3E6AB0
    ctx->pc = 0x3E7B40u;
    SET_GPR_U32(ctx, 31, 0x3E7B48u);
    ctx->pc = 0x3E7B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7B40u;
    // 0x3e7b44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AB0u, 0x3E7B40u, 0x3E7B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7B48u;
label_3e7b48:
    // 0x3e7b48: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E7B48u;
    {
        const bool branch_taken_0x3e7b48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e7b48) {
            ctx->pc = 0x3E7B68u;
            goto label_3e7b68;
        }
    }
    ctx->pc = 0x3E7B50u;
    // 0x3e7b50: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x3E7B50u;
    {
        const bool branch_taken_0x3e7b50 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E7B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7B50u;
        // 0x3e7b54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7b50) {
            ctx->pc = 0x3E7B7Cu;
            goto label_3e7b7c;
        }
    }
    ctx->pc = 0x3E7B58u;
    // 0x3e7b58: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x3e7b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3e7b5c: 0xc10176a  jal         func_405DA8
    ctx->pc = 0x3E7B5Cu;
    SET_GPR_U32(ctx, 31, 0x3E7B64u);
    ctx->pc = 0x3E7B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7B5Cu;
    // 0x3e7b60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405DA8u, 0x3E7B5Cu, 0x3E7B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7B64u;
label_3e7b64:
    // 0x3e7b64: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3e7b64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e7b68:
    // 0x3e7b68: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E7B68u;
    {
        const bool branch_taken_0x3e7b68 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E7B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7B68u;
        // 0x3e7b6c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7b68) {
            ctx->pc = 0x3E7B7Cu;
            goto label_3e7b7c;
        }
    }
    ctx->pc = 0x3E7B70u;
    // 0x3e7b70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3E7B70u;
    {
        const bool branch_taken_0x3e7b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7B70u;
        // 0x3e7b74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7b70) {
            ctx->pc = 0x3E7B84u;
            goto label_3e7b84;
        }
    }
    ctx->pc = 0x3E7B78u;
label_3e7b78:
    // 0x3e7b78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e7b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3e7b7c:
    // 0x3e7b7c: 0xc0f9dde  jal         func_3E7778
    ctx->pc = 0x3E7B7Cu;
    SET_GPR_U32(ctx, 31, 0x3E7B84u);
    ctx->pc = 0x3E7B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7B7Cu;
    // 0x3e7b80: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7778u, 0x3E7B7Cu, 0x3E7B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7B84u;
label_3e7b84:
    // 0x3e7b84: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x3e7b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x3e7b88: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x3e7b88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x3e7b8c: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x3e7b8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x3e7b90: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x3e7b90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x3e7b94: 0xdfbf0220  ld          $ra, 0x220($sp)
    ctx->pc = 0x3e7b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x3e7b98: 0x3e00008  jr          $ra
    ctx->pc = 0x3E7B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E7B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7B98u;
        // 0x3e7b9c: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E7B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E7BA0u;
}
