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

// Function: FUN_005ad178
// Address: 0x5ad178 - 0x5ad320
void FUN_005ad178_0x5ad178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ad178_0x5ad178");
#endif

    switch (ctx->pc) {
        case 0x5ad1ecu: goto label_5ad1ec;
        case 0x5ad244u: goto label_5ad244;
        case 0x5ad2d8u: goto label_5ad2d8;
        case 0x5ad304u: goto label_5ad304;
        default: break;
    }

    ctx->pc = 0x5ad178u;

    // 0x5ad178: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5ad178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5ad17c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5ad17cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5ad180: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5ad180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5ad184: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x5ad184u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad188: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x5ad188u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ad18c: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5ad18cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5ad190: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5ad190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5ad194: 0x2633818  mult        $a3, $s3, $v1
    ctx->pc = 0x5ad194u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x5ad198: 0x1621018  mult        $v0, $t3, $v0
    ctx->pc = 0x5ad198u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5ad19c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5ad19cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5ad1a0: 0x8ca52828  lw          $a1, 0x2828($a1)
    ctx->pc = 0x5ad1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912828u));
    // 0x5ad1a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5ad1a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5ad1a8: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x5ad1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x5ad1ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5ad1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5ad1b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5ad1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5ad1b4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x5ad1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x5ad1b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ad1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ad1bc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x5ad1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5ad1c0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5ad1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5ad1c4: 0x90431fb0  lbu         $v1, 0x1FB0($v0)
    ctx->pc = 0x5ad1c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8112)));
    // 0x5ad1c8: 0x1060004e  beqz        $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x5AD1C8u;
    {
        const bool branch_taken_0x5ad1c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AD1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD1C8u;
        // 0x5ad1cc: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad1c8) {
            ctx->pc = 0x5AD304u;
            goto label_5ad304;
        }
    }
    ctx->pc = 0x5AD1D0u;
    // 0x5ad1d0: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x5ad1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x5ad1d4: 0x24670040  addiu       $a3, $v1, 0x40
    ctx->pc = 0x5ad1d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x5ad1d8: 0xf21025  or          $v0, $a3, $s2
    ctx->pc = 0x5ad1d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 18));
    // 0x5ad1dc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5ad1dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5ad1e0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5AD1E0u;
    {
        const bool branch_taken_0x5ad1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AD1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD1E0u;
        // 0x5ad1e4: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad1e0) {
            ctx->pc = 0x5AD240u;
            goto label_5ad240;
        }
    }
    ctx->pc = 0x5AD1E8u;
    // 0x5ad1e8: 0x24621600  addiu       $v0, $v1, 0x1600
    ctx->pc = 0x5ad1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 5632));
label_5ad1ec:
    // 0x5ad1ec: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x5ad1ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5ad1f0: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x5ad1f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5ad1f4: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x5ad1f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5ad1f8: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x5ad1f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5ad1fc: 0x68e50017  ldl         $a1, 0x17($a3)
    ctx->pc = 0x5ad1fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5ad200: 0x6ce50010  ldr         $a1, 0x10($a3)
    ctx->pc = 0x5ad200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5ad204: 0x68e6001f  ldl         $a2, 0x1F($a3)
    ctx->pc = 0x5ad204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5ad208: 0x6ce60018  ldr         $a2, 0x18($a3)
    ctx->pc = 0x5ad208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5ad20c: 0xb1230007  sdl         $v1, 0x7($t1)
    ctx->pc = 0x5ad20cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad210: 0xb5230000  sdr         $v1, 0x0($t1)
    ctx->pc = 0x5ad210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad214: 0xb124000f  sdl         $a0, 0xF($t1)
    ctx->pc = 0x5ad214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad218: 0xb5240008  sdr         $a0, 0x8($t1)
    ctx->pc = 0x5ad218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad21c: 0xb1250017  sdl         $a1, 0x17($t1)
    ctx->pc = 0x5ad21cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad220: 0xb5250010  sdr         $a1, 0x10($t1)
    ctx->pc = 0x5ad220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad224: 0xb126001f  sdl         $a2, 0x1F($t1)
    ctx->pc = 0x5ad224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad228: 0xb5260018  sdr         $a2, 0x18($t1)
    ctx->pc = 0x5ad228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad22c: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x5ad22cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x5ad230: 0x14e2ffee  bne         $a3, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5AD230u;
    {
        const bool branch_taken_0x5ad230 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AD234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD230u;
        // 0x5ad234: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad230) {
            ctx->pc = 0x5AD1ECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ad1ec;
        }
    }
    ctx->pc = 0x5AD238u;
    // 0x5ad238: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5AD238u;
    {
        const bool branch_taken_0x5ad238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AD23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD238u;
        // 0x5ad23c: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad238) {
            ctx->pc = 0x5AD274u;
            goto label_5ad274;
        }
    }
    ctx->pc = 0x5AD240u;
label_5ad240:
    // 0x5ad240: 0x24621600  addiu       $v0, $v1, 0x1600
    ctx->pc = 0x5ad240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 5632));
label_5ad244:
    // 0x5ad244: 0xdce30000  ld          $v1, 0x0($a3)
    ctx->pc = 0x5ad244u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5ad248: 0xdce40008  ld          $a0, 0x8($a3)
    ctx->pc = 0x5ad248u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x5ad24c: 0xdce50010  ld          $a1, 0x10($a3)
    ctx->pc = 0x5ad24cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x5ad250: 0xdce60018  ld          $a2, 0x18($a3)
    ctx->pc = 0x5ad250u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x5ad254: 0xfd230000  sd          $v1, 0x0($t1)
    ctx->pc = 0x5ad254u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 3));
    // 0x5ad258: 0xfd240008  sd          $a0, 0x8($t1)
    ctx->pc = 0x5ad258u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 4));
    // 0x5ad25c: 0xfd250010  sd          $a1, 0x10($t1)
    ctx->pc = 0x5ad25cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 16), GPR_U64(ctx, 5));
    // 0x5ad260: 0xfd260018  sd          $a2, 0x18($t1)
    ctx->pc = 0x5ad260u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 24), GPR_U64(ctx, 6));
    // 0x5ad264: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x5ad264u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x5ad268: 0x14e2fff6  bne         $a3, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5AD268u;
    {
        const bool branch_taken_0x5ad268 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AD26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD268u;
        // 0x5ad26c: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad268) {
            ctx->pc = 0x5AD244u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ad244;
        }
    }
    ctx->pc = 0x5AD270u;
    // 0x5ad270: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x5ad270u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
label_5ad274:
    // 0x5ad274: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5ad274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5ad278: 0x36102044  ori         $s0, $s0, 0x2044
    ctx->pc = 0x5ad278u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8260);
    // 0x5ad27c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x5ad27cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ad280: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x5ad280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ad284: 0xb1220007  sdl         $v0, 0x7($t1)
    ctx->pc = 0x5ad284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad288: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x5ad288u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5ad28c: 0x1631818  mult        $v1, $t3, $v1
    ctx->pc = 0x5ad28cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ad290: 0xb5220000  sdr         $v0, 0x0($t1)
    ctx->pc = 0x5ad290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad294: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5ad294u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad298: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x5ad298u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x5ad29c: 0x8cc62828  lw          $a2, 0x2828($a2)
    ctx->pc = 0x5ad29cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912828u));
    // 0x5ad2a0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5ad2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5ad2a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ad2a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad2a8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5ad2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5ad2ac: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x5ad2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5ad2b0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x5ad2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ad2b4: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x5ad2b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x5ad2b8: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x5ad2b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad2bc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5ad2bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad2c0: 0x8c871fa4  lw          $a3, 0x1FA4($a0)
    ctx->pc = 0x5ad2c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8100)));
    // 0x5ad2c4: 0x8cc4000c  lw          $a0, 0xC($a2)
    ctx->pc = 0x5ad2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x5ad2c8: 0x91261fa0  lbu         $a2, 0x1FA0($t1)
    ctx->pc = 0x5ad2c8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 8096)));
    // 0x5ad2cc: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x5ad2ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x5ad2d0: 0xc169c2e  jal         func_5A70B8
    ctx->pc = 0x5AD2D0u;
    SET_GPR_U32(ctx, 31, 0x5AD2D8u);
    ctx->pc = 0x5AD2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD2D0u;
    // 0x5ad2d4: 0x8c511fa8  lw          $s1, 0x1FA8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A70B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A70B8u, 0x5AD2D0u, 0x5AD2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD2D8u;
label_5ad2d8:
    // 0x5ad2d8: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x5ad2d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x5ad2dc: 0x8ce72828  lw          $a3, 0x2828($a3)
    ctx->pc = 0x5ad2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912828u));
    // 0x5ad2e0: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x5ad2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5ad2e4: 0x8e451588  lw          $a1, 0x1588($s2)
    ctx->pc = 0x5ad2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5512)));
    // 0x5ad2e8: 0x2626ffff  addiu       $a2, $s1, -0x1
    ctx->pc = 0x5ad2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x5ad2ec: 0xf08021  addu        $s0, $a3, $s0
    ctx->pc = 0x5ad2ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x5ad2f0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5ad2f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad2f4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5ad2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5ad2f8: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x5ad2f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x5ad2fc: 0xc169c38  jal         func_5A70E0
    ctx->pc = 0x5AD2FCu;
    SET_GPR_U32(ctx, 31, 0x5AD304u);
    ctx->pc = 0x5AD300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD2FCu;
    // 0x5ad300: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A70E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A70E0u, 0x5AD2FCu, 0x5AD304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD304u;
label_5ad304:
    // 0x5ad304: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5ad304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ad308: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5ad308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ad30c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5ad30cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ad310: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5ad310u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ad314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ad314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ad318: 0x3e00008  jr          $ra
    ctx->pc = 0x5AD318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AD31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD318u;
        // 0x5ad31c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AD318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AD320u;
}
