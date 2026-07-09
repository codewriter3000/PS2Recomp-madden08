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

// Function: FUN_006d9450
// Address: 0x6d9450 - 0x6d9598
void FUN_006d9450_0x6d9450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d9450_0x6d9450");
#endif

    switch (ctx->pc) {
        case 0x6d958cu: goto label_6d958c;
        default: break;
    }

    ctx->pc = 0x6d9450u;

    // 0x6d9450: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6d9450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6d9454: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d9454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d9458: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x6d9458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x6d945c: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x6d945cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x6d9460: 0x244bb2a8  addiu       $t3, $v0, -0x4D58
    ctx->pc = 0x6d9460u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947496));
    // 0x6d9464: 0x69680007  ldl         $t0, 0x7($t3)
    ctx->pc = 0x6d9464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6d9468: 0x6d680000  ldr         $t0, 0x0($t3)
    ctx->pc = 0x6d9468u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6d946c: 0x8d690008  lw          $t1, 0x8($t3)
    ctx->pc = 0x6d946cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x6d9470: 0xb3a80087  sdl         $t0, 0x87($sp)
    ctx->pc = 0x6d9470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d9474: 0xb7a80080  sdr         $t0, 0x80($sp)
    ctx->pc = 0x6d9474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d9478: 0xafa90088  sw          $t1, 0x88($sp)
    ctx->pc = 0x6d9478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 9));
    // 0x6d947c: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6d947cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6d9480: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x6d9480u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x6d9484: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x6d9484u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9488: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x6d9488u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x6d948c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6d948cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9490: 0x27ac0080  addiu       $t4, $sp, 0x80
    ctx->pc = 0x6d9490u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6d9494: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x6d9494u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x6d9498: 0x246bb2b8  addiu       $t3, $v1, -0x4D48
    ctx->pc = 0x6d9498u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947512));
    // 0x6d949c: 0x69640007  ldl         $a0, 0x7($t3)
    ctx->pc = 0x6d949cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6d94a0: 0x6d640000  ldr         $a0, 0x0($t3)
    ctx->pc = 0x6d94a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6d94a4: 0x8d690008  lw          $t1, 0x8($t3)
    ctx->pc = 0x6d94a4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x6d94a8: 0xb3a40097  sdl         $a0, 0x97($sp)
    ctx->pc = 0x6d94a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d94ac: 0xb7a40090  sdr         $a0, 0x90($sp)
    ctx->pc = 0x6d94acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d94b0: 0xafa90098  sw          $t1, 0x98($sp)
    ctx->pc = 0x6d94b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 9));
    // 0x6d94b4: 0x10a70035  beq         $a1, $a3, . + 4 + (0x35 << 2)
    ctx->pc = 0x6D94B4u;
    {
        const bool branch_taken_0x6d94b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        ctx->pc = 0x6D94B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D94B4u;
        // 0x6d94b8: 0x27a80090  addiu       $t0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d94b4) {
            ctx->pc = 0x6D958Cu;
            goto label_6d958c;
        }
    }
    ctx->pc = 0x6D94BCu;
    // 0x6d94bc: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x6d94bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d94c0: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x6d94c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x6d94c4: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x6d94c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x6d94c8: 0x5483c  dsll32      $t1, $a1, 0
    ctx->pc = 0x6d94c8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) << (32 + 0));
    // 0x6d94cc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6d94ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6d94d0: 0x27a4000c  addiu       $a0, $sp, 0xC
    ctx->pc = 0x6d94d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6d94d4: 0xafab0004  sw          $t3, 0x4($sp)
    ctx->pc = 0x6d94d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 11));
    // 0x6d94d8: 0x3c027743  lui         $v0, 0x7743
    ctx->pc = 0x6d94d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30531 << 16));
    // 0x6d94dc: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x6d94dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x6d94e0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6d94e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6d94e4: 0x1221025  or          $v0, $t1, $v0
    ctx->pc = 0x6d94e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
    // 0x6d94e8: 0xac8b0004  sw          $t3, 0x4($a0)
    ctx->pc = 0x6d94e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 11));
    // 0x6d94ec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x6d94ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6d94f0: 0xffa20070  sd          $v0, 0x70($sp)
    ctx->pc = 0x6d94f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 2));
    // 0x6d94f4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6d94f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x6d94f8: 0xffa30078  sd          $v1, 0x78($sp)
    ctx->pc = 0x6d94f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 3));
    // 0x6d94fc: 0x1062021  addu        $a0, $t0, $a2
    ctx->pc = 0x6d94fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x6d9500: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x6d9500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x6d9504: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x6d9504u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6d9508: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6d9508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6d950c: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x6d950cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x6d9510: 0xad020020  sw          $v0, 0x20($t0)
    ctx->pc = 0x6d9510u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 2));
    // 0x6d9514: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6d9514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6d9518: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x6d9518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x6d951c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x6d951cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x6d9520: 0x27aa0048  addiu       $t2, $sp, 0x48
    ctx->pc = 0x6d9520u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x6d9524: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x6d9524u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d9528: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6d9528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6d952c: 0xad0a0008  sw          $t2, 0x8($t0)
    ctx->pc = 0x6d952cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 10));
    // 0x6d9530: 0xad070010  sw          $a3, 0x10($t0)
    ctx->pc = 0x6d9530u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 7));
    // 0x6d9534: 0x1231825  or          $v1, $t1, $v1
    ctx->pc = 0x6d9534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) | GPR_U64(ctx, 3));
    // 0x6d9538: 0xffa30038  sd          $v1, 0x38($sp)
    ctx->pc = 0x6d9538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 3));
    // 0x6d953c: 0x1863021  addu        $a2, $t4, $a2
    ctx->pc = 0x6d953cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x6d9540: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x6d9540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x6d9544: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x6d9544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6d9548: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6d9548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6d954c: 0x34a50010  ori         $a1, $a1, 0x10
    ctx->pc = 0x6d954cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16);
    // 0x6d9550: 0xad450020  sw          $a1, 0x20($t2)
    ctx->pc = 0x6d9550u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 32), GPR_U32(ctx, 5));
    // 0x6d9554: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x6d9554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9558: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x6d9558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6d955c: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x6d955cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x6d9560: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6d9560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6d9564: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6d9564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9568: 0x1224825  or          $t1, $t1, $v0
    ctx->pc = 0x6d9568u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
    // 0x6d956c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d956cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9570: 0xffa90050  sd          $t1, 0x50($sp)
    ctx->pc = 0x6d9570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 9));
    // 0x6d9574: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x6d9574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6d9578: 0xad4b0010  sw          $t3, 0x10($t2)
    ctx->pc = 0x6d9578u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 11));
    // 0x6d957c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6d957cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9580: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6d9580u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9584: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x6D9584u;
    SET_GPR_U32(ctx, 31, 0x6D958Cu);
    ctx->pc = 0x6D9588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9584u;
    // 0x6d9588: 0xafa30060  sw          $v1, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x6D9584u, 0x6D958Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D958Cu;
label_6d958c:
    // 0x6d958c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x6d958cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d9590: 0x3e00008  jr          $ra
    ctx->pc = 0x6D9590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D9594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9590u;
        // 0x6d9594: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D9590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D9598u;
}
