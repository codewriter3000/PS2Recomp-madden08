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

// Function: FUN_005f1448
// Address: 0x5f1448 - 0x5f1958
void FUN_005f1448_0x5f1448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f1448_0x5f1448");
#endif

    switch (ctx->pc) {
        case 0x5f148cu: goto label_5f148c;
        case 0x5f1500u: goto label_5f1500;
        case 0x5f1510u: goto label_5f1510;
        case 0x5f154cu: goto label_5f154c;
        case 0x5f155cu: goto label_5f155c;
        case 0x5f156cu: goto label_5f156c;
        case 0x5f1580u: goto label_5f1580;
        case 0x5f15a0u: goto label_5f15a0;
        case 0x5f15c0u: goto label_5f15c0;
        case 0x5f15d8u: goto label_5f15d8;
        case 0x5f15f8u: goto label_5f15f8;
        case 0x5f1618u: goto label_5f1618;
        case 0x5f1630u: goto label_5f1630;
        case 0x5f1658u: goto label_5f1658;
        case 0x5f16a0u: goto label_5f16a0;
        case 0x5f16e8u: goto label_5f16e8;
        case 0x5f1730u: goto label_5f1730;
        case 0x5f1778u: goto label_5f1778;
        case 0x5f17c4u: goto label_5f17c4;
        case 0x5f17d8u: goto label_5f17d8;
        case 0x5f1804u: goto label_5f1804;
        case 0x5f1818u: goto label_5f1818;
        case 0x5f1854u: goto label_5f1854;
        case 0x5f1868u: goto label_5f1868;
        case 0x5f18a4u: goto label_5f18a4;
        case 0x5f18b8u: goto label_5f18b8;
        case 0x5f18e0u: goto label_5f18e0;
        case 0x5f18ecu: goto label_5f18ec;
        case 0x5f18f8u: goto label_5f18f8;
        case 0x5f191cu: goto label_5f191c;
        case 0x5f1928u: goto label_5f1928;
        default: break;
    }

    ctx->pc = 0x5f1448u;

    // 0x5f1448: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x5f1448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x5f144c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x5f144cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x5f1450: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5f1450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5f1454: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x5f1454u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1458: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x5f1458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x5f145c: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x5f145cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5f1460: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x5f1460u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x5f1464: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x5f1464u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1468: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x5f1468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x5f146c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5f146cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5f1470: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5f1470u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5f1474: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x5f1474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x5f1478: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x5f1478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x5f147c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x5f147cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x5f1480: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5f1480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5f1484: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5F1484u;
    SET_GPR_U32(ctx, 31, 0x5F148Cu);
    ctx->pc = 0x5F1488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1484u;
    // 0x5f1488: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5F1484u, 0x5F148Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F148Cu;
label_5f148c:
    // 0x5f148c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x5f148cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1490: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5f1490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5f1494: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f1494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f1498: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x5f1498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5f149c: 0x2447e830  addiu       $a3, $v0, -0x17D0
    ctx->pc = 0x5f149cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961200));
    // 0x5f14a0: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x5f14a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5f14a4: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x5f14a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5f14a8: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x5f14a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5f14ac: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x5f14acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5f14b0: 0x8ce60010  lw          $a2, 0x10($a3)
    ctx->pc = 0x5f14b0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x8BE840u));
    // 0x5f14b4: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x5f14b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f14b8: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x5f14b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f14bc: 0xb3a5000f  sdl         $a1, 0xF($sp)
    ctx->pc = 0x5f14bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f14c0: 0xb7a50008  sdr         $a1, 0x8($sp)
    ctx->pc = 0x5f14c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f14c4: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x5f14c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x5f14c8: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x5f14c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f14cc: 0x2467e848  addiu       $a3, $v1, -0x17B8
    ctx->pc = 0x5f14ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
    // 0x5f14d0: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x5f14d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5f14d4: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x5f14d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5f14d8: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x5f14d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5f14dc: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x5f14dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5f14e0: 0x8ce60010  lw          $a2, 0x10($a3)
    ctx->pc = 0x5f14e0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x8BE858u));
    // 0x5f14e4: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5f14e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f14e8: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5f14e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f14ec: 0xb3a5002f  sdl         $a1, 0x2F($sp)
    ctx->pc = 0x5f14ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f14f0: 0xb7a50028  sdr         $a1, 0x28($sp)
    ctx->pc = 0x5f14f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f14f4: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x5f14f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x5f14f8: 0xc179d0e  jal         func_5E7438
    ctx->pc = 0x5F14F8u;
    SET_GPR_U32(ctx, 31, 0x5F1500u);
    ctx->pc = 0x5F14FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F14F8u;
    // 0x5f14fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7438u, 0x5F14F8u, 0x5F1500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1500u;
label_5f1500:
    // 0x5f1500: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5f1500u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1504: 0x3a420002  xori        $v0, $s2, 0x2
    ctx->pc = 0x5f1504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
    // 0x5f1508: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x5F1508u;
    SET_GPR_U32(ctx, 31, 0x5F1510u);
    ctx->pc = 0x5F150Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1508u;
    // 0x5f150c: 0x3a2800a  movz        $s0, $sp, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x5F1508u, 0x5F1510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1510u;
label_5f1510:
    // 0x5f1510: 0x56c20106  bnel        $s6, $v0, . + 4 + (0x106 << 2)
    ctx->pc = 0x5F1510u;
    {
        const bool branch_taken_0x5f1510 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f1510) {
            ctx->pc = 0x5F1514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F1510u;
            // 0x5f1514: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F192Cu;
            goto label_5f192c;
        }
    }
    ctx->pc = 0x5F1518u;
    // 0x5f1518: 0x26a3ff81  addiu       $v1, $s5, -0x7F
    ctx->pc = 0x5f1518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967169));
    // 0x5f151c: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x5f151cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x5f1520: 0x104000eb  beqz        $v0, . + 4 + (0xEB << 2)
    ctx->pc = 0x5F1520u;
    {
        const bool branch_taken_0x5f1520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1520u;
        // 0x5f1524: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1520) {
            ctx->pc = 0x5F18D0u;
            goto label_5f18d0;
        }
    }
    ctx->pc = 0x5F1528u;
    // 0x5f1528: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f1528u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f152c: 0x2442e860  addiu       $v0, $v0, -0x17A0
    ctx->pc = 0x5f152cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961248));
    // 0x5f1530: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5f1530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5f1534: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5f1534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f1538: 0x800008  jr          $a0
    ctx->pc = 0x5F1538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5F1540u: goto label_5f1540;
            case 0x5F1574u: goto label_5f1574;
            case 0x5F15CCu: goto label_5f15cc;
            case 0x5F1624u: goto label_5f1624;
            case 0x5F164Cu: goto label_5f164c;
            case 0x5F1674u: goto label_5f1674;
            case 0x5F1704u: goto label_5f1704;
            case 0x5F1794u: goto label_5f1794;
            case 0x5F1824u: goto label_5f1824;
            case 0x5F18CCu: goto label_5f18cc;
            case 0x5F18D0u: goto label_5f18d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F1538u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5F1540u;
label_5f1540:
    // 0x5f1540: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5f1540u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5f1544: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F1544u;
    SET_GPR_U32(ctx, 31, 0x5F154Cu);
    ctx->pc = 0x5F1548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1544u;
    // 0x5f1548: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F1544u, 0x5F154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F154Cu;
label_5f154c:
    // 0x5f154c: 0x16140005  bne         $s0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F154Cu;
    {
        const bool branch_taken_0x5f154c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f154c) {
            ctx->pc = 0x5F1564u;
            goto label_5f1564;
        }
    }
    ctx->pc = 0x5F1554u;
    // 0x5f1554: 0xc172596  jal         func_5C9658
    ctx->pc = 0x5F1554u;
    SET_GPR_U32(ctx, 31, 0x5F155Cu);
    ctx->pc = 0x5F1558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1554u;
    // 0x5f1558: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x5F1554u, 0x5F155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F155Cu;
label_5f155c:
    // 0x5f155c: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x5F155Cu;
    {
        const bool branch_taken_0x5f155c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F155Cu;
        // 0x5f1560: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f155c) {
            ctx->pc = 0x5F18D0u;
            goto label_5f18d0;
        }
    }
    ctx->pc = 0x5F1564u;
label_5f1564:
    // 0x5f1564: 0xc172596  jal         func_5C9658
    ctx->pc = 0x5F1564u;
    SET_GPR_U32(ctx, 31, 0x5F156Cu);
    ctx->pc = 0x5F1568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1564u;
    // 0x5f1568: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x5F1564u, 0x5F156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F156Cu;
label_5f156c:
    // 0x5f156c: 0x100000d8  b           . + 4 + (0xD8 << 2)
    ctx->pc = 0x5F156Cu;
    {
        const bool branch_taken_0x5f156c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F156Cu;
        // 0x5f1570: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f156c) {
            ctx->pc = 0x5F18D0u;
            goto label_5f18d0;
        }
    }
    ctx->pc = 0x5F1574u;
label_5f1574:
    // 0x5f1574: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x5f1574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5f1578: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F1578u;
    SET_GPR_U32(ctx, 31, 0x5F1580u);
    ctx->pc = 0x5F157Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1578u;
    // 0x5f157c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F1578u, 0x5F1580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1580u;
label_5f1580:
    // 0x5f1580: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5f1580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f1584: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F1584u;
    {
        const bool branch_taken_0x5f1584 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F1588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1584u;
        // 0x5f1588: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1584) {
            ctx->pc = 0x5F15ACu;
            goto label_5f15ac;
        }
    }
    ctx->pc = 0x5F158Cu;
    // 0x5f158c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f158cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1590: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f1590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1594: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f1594u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1598: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5F1598u;
    SET_GPR_U32(ctx, 31, 0x5F15A0u);
    ctx->pc = 0x5F159Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1598u;
    // 0x5f159c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5F1598u, 0x5F15A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F15A0u;
label_5f15a0:
    // 0x5f15a0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f15a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f15a4: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x5F15A4u;
    {
        const bool branch_taken_0x5f15a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F15A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F15A4u;
        // 0x5f15a8: 0x2403002d  addiu       $v1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f15a4) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F15ACu;
label_5f15ac:
    // 0x5f15ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f15acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f15b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5f15b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f15b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f15b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f15b8: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5F15B8u;
    SET_GPR_U32(ctx, 31, 0x5F15C0u);
    ctx->pc = 0x5F15BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F15B8u;
    // 0x5f15bc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5F15B8u, 0x5F15C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F15C0u;
label_5f15c0:
    // 0x5f15c0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f15c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f15c4: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x5F15C4u;
    {
        const bool branch_taken_0x5f15c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F15C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F15C4u;
        // 0x5f15c8: 0x24030025  addiu       $v1, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f15c4) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F15CCu;
label_5f15cc:
    // 0x5f15cc: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x5f15ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5f15d0: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F15D0u;
    SET_GPR_U32(ctx, 31, 0x5F15D8u);
    ctx->pc = 0x5F15D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F15D0u;
    // 0x5f15d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F15D0u, 0x5F15D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F15D8u;
label_5f15d8:
    // 0x5f15d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5f15d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f15dc: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F15DCu;
    {
        const bool branch_taken_0x5f15dc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F15E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F15DCu;
        // 0x5f15e0: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f15dc) {
            ctx->pc = 0x5F1604u;
            goto label_5f1604;
        }
    }
    ctx->pc = 0x5F15E4u;
    // 0x5f15e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f15e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f15e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f15e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f15ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f15ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f15f0: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5F15F0u;
    SET_GPR_U32(ctx, 31, 0x5F15F8u);
    ctx->pc = 0x5F15F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F15F0u;
    // 0x5f15f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5F15F0u, 0x5F15F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F15F8u;
label_5f15f8:
    // 0x5f15f8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f15f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f15fc: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x5F15FCu;
    {
        const bool branch_taken_0x5f15fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F15FCu;
        // 0x5f1600: 0x2403002e  addiu       $v1, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f15fc) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F1604u;
label_5f1604:
    // 0x5f1604: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f1604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1608: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5f1608u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f160c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f160cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1610: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5F1610u;
    SET_GPR_U32(ctx, 31, 0x5F1618u);
    ctx->pc = 0x5F1614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1610u;
    // 0x5f1614: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5F1610u, 0x5F1618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1618u;
label_5f1618:
    // 0x5f1618: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f1618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f161c: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x5F161Cu;
    {
        const bool branch_taken_0x5f161c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F161Cu;
        // 0x5f1620: 0x24030026  addiu       $v1, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f161c) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F1624u;
label_5f1624:
    // 0x5f1624: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x5f1624u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5f1628: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F1628u;
    SET_GPR_U32(ctx, 31, 0x5F1630u);
    ctx->pc = 0x5F162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1628u;
    // 0x5f162c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F1628u, 0x5F1630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1630u;
label_5f1630:
    // 0x5f1630: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5f1630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f1634: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F1634u;
    {
        const bool branch_taken_0x5f1634 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F1638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1634u;
        // 0x5f1638: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1634) {
            ctx->pc = 0x5F1644u;
            goto label_5f1644;
        }
    }
    ctx->pc = 0x5F163Cu;
    // 0x5f163c: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x5F163Cu;
    {
        const bool branch_taken_0x5f163c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F163Cu;
        // 0x5f1640: 0x2403002b  addiu       $v1, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f163c) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F1644u;
label_5f1644:
    // 0x5f1644: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x5F1644u;
    {
        const bool branch_taken_0x5f1644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1644u;
        // 0x5f1648: 0x24030023  addiu       $v1, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1644) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F164Cu;
label_5f164c:
    // 0x5f164c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x5f164cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f1650: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F1650u;
    SET_GPR_U32(ctx, 31, 0x5F1658u);
    ctx->pc = 0x5F1654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1650u;
    // 0x5f1654: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F1650u, 0x5F1658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1658u;
label_5f1658:
    // 0x5f1658: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5f1658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f165c: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F165Cu;
    {
        const bool branch_taken_0x5f165c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F1660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F165Cu;
        // 0x5f1660: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f165c) {
            ctx->pc = 0x5F166Cu;
            goto label_5f166c;
        }
    }
    ctx->pc = 0x5F1664u;
    // 0x5f1664: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x5F1664u;
    {
        const bool branch_taken_0x5f1664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1664u;
        // 0x5f1668: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1664) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F166Cu;
label_5f166c:
    // 0x5f166c: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x5F166Cu;
    {
        const bool branch_taken_0x5f166c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F166Cu;
        // 0x5f1670: 0x24030024  addiu       $v1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f166c) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F1674u;
label_5f1674:
    // 0x5f1674: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f1674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f1678: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1678u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f167c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f167cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1680: 0x0  nop
    ctx->pc = 0x5f1680u;
    // NOP
    // 0x5f1684: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f1684u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1688: 0x0  nop
    ctx->pc = 0x5f1688u;
    // NOP
    // 0x5f168c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x5F168Cu;
    {
        const bool branch_taken_0x5f168c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f168c) {
            ctx->pc = 0x5F16BCu;
            goto label_5f16bc;
        }
    }
    ctx->pc = 0x5F1694u;
    // 0x5f1694: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x5f1694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5f1698: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F1698u;
    SET_GPR_U32(ctx, 31, 0x5F16A0u);
    ctx->pc = 0x5F169Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1698u;
    // 0x5f169c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F1698u, 0x5F16A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F16A0u;
label_5f16a0:
    // 0x5f16a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5f16a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f16a4: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F16A4u;
    {
        const bool branch_taken_0x5f16a4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F16A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F16A4u;
        // 0x5f16a8: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f16a4) {
            ctx->pc = 0x5F16B4u;
            goto label_5f16b4;
        }
    }
    ctx->pc = 0x5F16ACu;
    // 0x5f16ac: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x5F16ACu;
    {
        const bool branch_taken_0x5f16ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F16B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F16ACu;
        // 0x5f16b0: 0x2403002e  addiu       $v1, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f16ac) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F16B4u;
label_5f16b4:
    // 0x5f16b4: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x5F16B4u;
    {
        const bool branch_taken_0x5f16b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F16B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F16B4u;
        // 0x5f16b8: 0x24030026  addiu       $v1, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f16b4) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F16BCu;
label_5f16bc:
    // 0x5f16bc: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f16bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f16c0: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f16c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f16c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f16c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f16c8: 0x0  nop
    ctx->pc = 0x5f16c8u;
    // NOP
    // 0x5f16cc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f16ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f16d0: 0x0  nop
    ctx->pc = 0x5f16d0u;
    // NOP
    // 0x5f16d4: 0x4500007e  bc1f        . + 4 + (0x7E << 2)
    ctx->pc = 0x5F16D4u;
    {
        const bool branch_taken_0x5f16d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F16D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F16D4u;
        // 0x5f16d8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f16d4) {
            ctx->pc = 0x5F18D0u;
            goto label_5f18d0;
        }
    }
    ctx->pc = 0x5F16DCu;
    // 0x5f16dc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x5f16dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5f16e0: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F16E0u;
    SET_GPR_U32(ctx, 31, 0x5F16E8u);
    ctx->pc = 0x5F16E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F16E0u;
    // 0x5f16e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F16E0u, 0x5F16E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F16E8u;
label_5f16e8:
    // 0x5f16e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5f16e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f16ec: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F16ECu;
    {
        const bool branch_taken_0x5f16ec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F16F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F16ECu;
        // 0x5f16f0: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f16ec) {
            ctx->pc = 0x5F16FCu;
            goto label_5f16fc;
        }
    }
    ctx->pc = 0x5F16F4u;
    // 0x5f16f4: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x5F16F4u;
    {
        const bool branch_taken_0x5f16f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F16F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F16F4u;
        // 0x5f16f8: 0x2403002d  addiu       $v1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f16f4) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F16FCu;
label_5f16fc:
    // 0x5f16fc: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x5F16FCu;
    {
        const bool branch_taken_0x5f16fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F16FCu;
        // 0x5f1700: 0x24030025  addiu       $v1, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f16fc) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F1704u;
label_5f1704:
    // 0x5f1704: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f1704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f1708: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1708u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f170c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f170cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1710: 0x0  nop
    ctx->pc = 0x5f1710u;
    // NOP
    // 0x5f1714: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f1714u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1718: 0x0  nop
    ctx->pc = 0x5f1718u;
    // NOP
    // 0x5f171c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x5F171Cu;
    {
        const bool branch_taken_0x5f171c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f171c) {
            ctx->pc = 0x5F174Cu;
            goto label_5f174c;
        }
    }
    ctx->pc = 0x5F1724u;
    // 0x5f1724: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x5f1724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f1728: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F1728u;
    SET_GPR_U32(ctx, 31, 0x5F1730u);
    ctx->pc = 0x5F172Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1728u;
    // 0x5f172c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F1728u, 0x5F1730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1730u;
label_5f1730:
    // 0x5f1730: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5f1730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f1734: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F1734u;
    {
        const bool branch_taken_0x5f1734 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F1738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1734u;
        // 0x5f1738: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1734) {
            ctx->pc = 0x5F1744u;
            goto label_5f1744;
        }
    }
    ctx->pc = 0x5F173Cu;
    // 0x5f173c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x5F173Cu;
    {
        const bool branch_taken_0x5f173c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F173Cu;
        // 0x5f1740: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f173c) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F1744u;
label_5f1744:
    // 0x5f1744: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x5F1744u;
    {
        const bool branch_taken_0x5f1744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1744u;
        // 0x5f1748: 0x24030024  addiu       $v1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1744) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F174Cu;
label_5f174c:
    // 0x5f174c: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f174cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f1750: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1750u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1754: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1754u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1758: 0x0  nop
    ctx->pc = 0x5f1758u;
    // NOP
    // 0x5f175c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f175cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1760: 0x0  nop
    ctx->pc = 0x5f1760u;
    // NOP
    // 0x5f1764: 0x4500005a  bc1f        . + 4 + (0x5A << 2)
    ctx->pc = 0x5F1764u;
    {
        const bool branch_taken_0x5f1764 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F1768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1764u;
        // 0x5f1768: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1764) {
            ctx->pc = 0x5F18D0u;
            goto label_5f18d0;
        }
    }
    ctx->pc = 0x5F176Cu;
    // 0x5f176c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x5f176cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5f1770: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F1770u;
    SET_GPR_U32(ctx, 31, 0x5F1778u);
    ctx->pc = 0x5F1774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1770u;
    // 0x5f1774: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F1770u, 0x5F1778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1778u;
label_5f1778:
    // 0x5f1778: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5f1778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f177c: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F177Cu;
    {
        const bool branch_taken_0x5f177c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F177Cu;
        // 0x5f1780: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f177c) {
            ctx->pc = 0x5F178Cu;
            goto label_5f178c;
        }
    }
    ctx->pc = 0x5F1784u;
    // 0x5f1784: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x5F1784u;
    {
        const bool branch_taken_0x5f1784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1784u;
        // 0x5f1788: 0x2403002b  addiu       $v1, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1784) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F178Cu;
label_5f178c:
    // 0x5f178c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x5F178Cu;
    {
        const bool branch_taken_0x5f178c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F178Cu;
        // 0x5f1790: 0x24030023  addiu       $v1, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f178c) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F1794u;
label_5f1794:
    // 0x5f1794: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f1794u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f1798: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1798u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f179c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f179cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f17a0: 0x0  nop
    ctx->pc = 0x5f17a0u;
    // NOP
    // 0x5f17a4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f17a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f17a8: 0x0  nop
    ctx->pc = 0x5f17a8u;
    // NOP
    // 0x5f17ac: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5F17ACu;
    {
        const bool branch_taken_0x5f17ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f17ac) {
            ctx->pc = 0x5F17E4u;
            goto label_5f17e4;
        }
    }
    ctx->pc = 0x5F17B4u;
    // 0x5f17b4: 0x16140006  bne         $s0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F17B4u;
    {
        const bool branch_taken_0x5f17b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f17b4) {
            ctx->pc = 0x5F17D0u;
            goto label_5f17d0;
        }
    }
    ctx->pc = 0x5F17BCu;
    // 0x5f17bc: 0xc172596  jal         func_5C9658
    ctx->pc = 0x5F17BCu;
    SET_GPR_U32(ctx, 31, 0x5F17C4u);
    ctx->pc = 0x5F17C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F17BCu;
    // 0x5f17c0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x5F17BCu, 0x5F17C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F17C4u;
label_5f17c4:
    // 0x5f17c4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f17c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f17c8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x5F17C8u;
    {
        const bool branch_taken_0x5f17c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F17CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F17C8u;
        // 0x5f17cc: 0x2403002a  addiu       $v1, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f17c8) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F17D0u;
label_5f17d0:
    // 0x5f17d0: 0xc172596  jal         func_5C9658
    ctx->pc = 0x5F17D0u;
    SET_GPR_U32(ctx, 31, 0x5F17D8u);
    ctx->pc = 0x5F17D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F17D0u;
    // 0x5f17d4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x5F17D0u, 0x5F17D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F17D8u;
label_5f17d8:
    // 0x5f17d8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f17d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f17dc: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x5F17DCu;
    {
        const bool branch_taken_0x5f17dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F17E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F17DCu;
        // 0x5f17e0: 0x24030032  addiu       $v1, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f17dc) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F17E4u;
label_5f17e4:
    // 0x5f17e4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f17e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f17e8: 0x0  nop
    ctx->pc = 0x5f17e8u;
    // NOP
    // 0x5f17ec: 0x45000038  bc1f        . + 4 + (0x38 << 2)
    ctx->pc = 0x5F17ECu;
    {
        const bool branch_taken_0x5f17ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F17F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F17ECu;
        // 0x5f17f0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f17ec) {
            ctx->pc = 0x5F18D0u;
            goto label_5f18d0;
        }
    }
    ctx->pc = 0x5F17F4u;
    // 0x5f17f4: 0x16140006  bne         $s0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F17F4u;
    {
        const bool branch_taken_0x5f17f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f17f4) {
            ctx->pc = 0x5F1810u;
            goto label_5f1810;
        }
    }
    ctx->pc = 0x5F17FCu;
    // 0x5f17fc: 0xc172596  jal         func_5C9658
    ctx->pc = 0x5F17FCu;
    SET_GPR_U32(ctx, 31, 0x5F1804u);
    ctx->pc = 0x5F1800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F17FCu;
    // 0x5f1800: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x5F17FCu, 0x5F1804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1804u;
label_5f1804:
    // 0x5f1804: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f1804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f1808: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x5F1808u;
    {
        const bool branch_taken_0x5f1808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1808u;
        // 0x5f180c: 0x24030029  addiu       $v1, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1808) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F1810u;
label_5f1810:
    // 0x5f1810: 0xc172596  jal         func_5C9658
    ctx->pc = 0x5F1810u;
    SET_GPR_U32(ctx, 31, 0x5F1818u);
    ctx->pc = 0x5F1814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1810u;
    // 0x5f1814: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x5F1810u, 0x5F1818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1818u;
label_5f1818:
    // 0x5f1818: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f1818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f181c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x5F181Cu;
    {
        const bool branch_taken_0x5f181c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F181Cu;
        // 0x5f1820: 0x24030031  addiu       $v1, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f181c) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F1824u;
label_5f1824:
    // 0x5f1824: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f1824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f1828: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1828u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f182c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f182cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1830: 0x0  nop
    ctx->pc = 0x5f1830u;
    // NOP
    // 0x5f1834: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f1834u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1838: 0x0  nop
    ctx->pc = 0x5f1838u;
    // NOP
    // 0x5f183c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5F183Cu;
    {
        const bool branch_taken_0x5f183c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f183c) {
            ctx->pc = 0x5F1874u;
            goto label_5f1874;
        }
    }
    ctx->pc = 0x5F1844u;
    // 0x5f1844: 0x16140006  bne         $s0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F1844u;
    {
        const bool branch_taken_0x5f1844 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f1844) {
            ctx->pc = 0x5F1860u;
            goto label_5f1860;
        }
    }
    ctx->pc = 0x5F184Cu;
    // 0x5f184c: 0xc172596  jal         func_5C9658
    ctx->pc = 0x5F184Cu;
    SET_GPR_U32(ctx, 31, 0x5F1854u);
    ctx->pc = 0x5F1850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F184Cu;
    // 0x5f1850: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x5F184Cu, 0x5F1854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1854u;
label_5f1854:
    // 0x5f1854: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f1854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f1858: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5F1858u;
    {
        const bool branch_taken_0x5f1858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1858u;
        // 0x5f185c: 0x24030027  addiu       $v1, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1858) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F1860u;
label_5f1860:
    // 0x5f1860: 0xc172596  jal         func_5C9658
    ctx->pc = 0x5F1860u;
    SET_GPR_U32(ctx, 31, 0x5F1868u);
    ctx->pc = 0x5F1864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1860u;
    // 0x5f1864: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x5F1860u, 0x5F1868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1868u;
label_5f1868:
    // 0x5f1868: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f1868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f186c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5F186Cu;
    {
        const bool branch_taken_0x5f186c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F186Cu;
        // 0x5f1870: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f186c) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F1874u;
label_5f1874:
    // 0x5f1874: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f1874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f1878: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1878u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f187c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f187cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1880: 0x0  nop
    ctx->pc = 0x5f1880u;
    // NOP
    // 0x5f1884: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f1884u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1888: 0x0  nop
    ctx->pc = 0x5f1888u;
    // NOP
    // 0x5f188c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x5F188Cu;
    {
        const bool branch_taken_0x5f188c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F1890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F188Cu;
        // 0x5f1890: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f188c) {
            ctx->pc = 0x5F18D0u;
            goto label_5f18d0;
        }
    }
    ctx->pc = 0x5F1894u;
    // 0x5f1894: 0x16140006  bne         $s0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F1894u;
    {
        const bool branch_taken_0x5f1894 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f1894) {
            ctx->pc = 0x5F18B0u;
            goto label_5f18b0;
        }
    }
    ctx->pc = 0x5F189Cu;
    // 0x5f189c: 0xc172596  jal         func_5C9658
    ctx->pc = 0x5F189Cu;
    SET_GPR_U32(ctx, 31, 0x5F18A4u);
    ctx->pc = 0x5F18A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F189Cu;
    // 0x5f18a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x5F189Cu, 0x5F18A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F18A4u;
label_5f18a4:
    // 0x5f18a4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f18a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f18a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5F18A8u;
    {
        const bool branch_taken_0x5f18a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F18ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F18A8u;
        // 0x5f18ac: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f18a8) {
            ctx->pc = 0x5F18C0u;
            goto label_5f18c0;
        }
    }
    ctx->pc = 0x5F18B0u;
label_5f18b0:
    // 0x5f18b0: 0xc172596  jal         func_5C9658
    ctx->pc = 0x5F18B0u;
    SET_GPR_U32(ctx, 31, 0x5F18B8u);
    ctx->pc = 0x5F18B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F18B0u;
    // 0x5f18b4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x5F18B0u, 0x5F18B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F18B8u;
label_5f18b8:
    // 0x5f18b8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f18b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f18bc: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x5f18bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_5f18c0:
    // 0x5f18c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f18c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f18c4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f18c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f18c8: 0xac430034  sw          $v1, 0x34($v0)
    ctx->pc = 0x5f18c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
label_5f18cc:
    // 0x5f18cc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5f18ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f18d0:
    // 0x5f18d0: 0x12600015  beqz        $s3, . + 4 + (0x15 << 2)
    ctx->pc = 0x5F18D0u;
    {
        const bool branch_taken_0x5f18d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F18D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F18D0u;
        // 0x5f18d4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f18d0) {
            ctx->pc = 0x5F1928u;
            goto label_5f1928;
        }
    }
    ctx->pc = 0x5F18D8u;
    // 0x5f18d8: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F18D8u;
    SET_GPR_U32(ctx, 31, 0x5F18E0u);
    ctx->pc = 0x5F18DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F18D8u;
    // 0x5f18dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F18D8u, 0x5F18E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F18E0u;
label_5f18e0:
    // 0x5f18e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f18e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f18e4: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F18E4u;
    SET_GPR_U32(ctx, 31, 0x5F18ECu);
    ctx->pc = 0x5F18E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F18E4u;
    // 0x5f18e8: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F18E4u, 0x5F18ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F18ECu;
label_5f18ec:
    // 0x5f18ec: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5f18ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f18f0: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F18F0u;
    SET_GPR_U32(ctx, 31, 0x5F18F8u);
    ctx->pc = 0x5F18F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F18F0u;
    // 0x5f18f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F18F0u, 0x5F18F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F18F8u;
label_5f18f8:
    // 0x5f18f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5f18f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f18fc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x5f18fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x5f1900: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x5f1900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x5f1904: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f1904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f1908: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f1908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f190c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5f190cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1910: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f1910u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f1914: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F1914u;
    SET_GPR_U32(ctx, 31, 0x5F191Cu);
    ctx->pc = 0x5F1918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1914u;
    // 0x5f1918: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F1914u, 0x5F191Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F191Cu;
label_5f191c:
    // 0x5f191c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5f191cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1920: 0xc152852  jal         func_54A148
    ctx->pc = 0x5F1920u;
    SET_GPR_U32(ctx, 31, 0x5F1928u);
    ctx->pc = 0x5F1924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1920u;
    // 0x5f1924: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54A148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A148u, 0x5F1920u, 0x5F1928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1928u;
label_5f1928:
    // 0x5f1928: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5f1928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_5f192c:
    // 0x5f192c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5f192cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5f1930: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5f1930u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5f1934: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5f1934u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5f1938: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5f1938u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5f193c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x5f193cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5f1940: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x5f1940u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f1944: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x5f1944u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f1948: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5f1948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f194c: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x5f194cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f1950: 0x3e00008  jr          $ra
    ctx->pc = 0x5F1950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F1954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1950u;
        // 0x5f1954: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F1950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F1958u;
}
