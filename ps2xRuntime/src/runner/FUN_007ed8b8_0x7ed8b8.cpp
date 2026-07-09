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

// Function: FUN_007ed8b8
// Address: 0x7ed8b8 - 0x7edc58
void FUN_007ed8b8_0x7ed8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ed8b8_0x7ed8b8");
#endif

    switch (ctx->pc) {
        case 0x7ed988u: goto label_7ed988;
        case 0x7eda00u: goto label_7eda00;
        case 0x7eda28u: goto label_7eda28;
        case 0x7eda48u: goto label_7eda48;
        case 0x7eda68u: goto label_7eda68;
        case 0x7eda88u: goto label_7eda88;
        case 0x7edaa8u: goto label_7edaa8;
        case 0x7edaccu: goto label_7edacc;
        case 0x7edaf0u: goto label_7edaf0;
        case 0x7edb14u: goto label_7edb14;
        case 0x7edb40u: goto label_7edb40;
        case 0x7edb64u: goto label_7edb64;
        case 0x7edb70u: goto label_7edb70;
        case 0x7edb7cu: goto label_7edb7c;
        case 0x7edb88u: goto label_7edb88;
        case 0x7edb94u: goto label_7edb94;
        case 0x7edba0u: goto label_7edba0;
        case 0x7edbacu: goto label_7edbac;
        case 0x7edbb8u: goto label_7edbb8;
        case 0x7edbc4u: goto label_7edbc4;
        case 0x7edbd0u: goto label_7edbd0;
        case 0x7edbecu: goto label_7edbec;
        case 0x7edc00u: goto label_7edc00;
        case 0x7edc14u: goto label_7edc14;
        case 0x7edc28u: goto label_7edc28;
        default: break;
    }

    ctx->pc = 0x7ed8b8u;

    // 0x7ed8b8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7ed8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x7ed8bc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7ed8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x7ed8c0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7ed8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x7ed8c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ed8c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed8c8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7ed8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x7ed8cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7ed8ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed8d0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7ed8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x7ed8d4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7ed8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x7ed8d8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7ed8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x7ed8dc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7ed8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x7ed8e0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7ed8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x7ed8e4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7ed8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x7ed8e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7ed8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7ed8ec: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7ed8ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ed8f0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x7ed8f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x7ed8f4: 0x104000b8  beqz        $v0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x7ED8F4u;
    {
        const bool branch_taken_0x7ed8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ED8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED8F4u;
        // 0x7ed8f8: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed8f4) {
            ctx->pc = 0x7EDBD8u;
            goto label_7edbd8;
        }
    }
    ctx->pc = 0x7ED8FCu;
    // 0x7ed8fc: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x7ed8fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ed900: 0x3c1e0096  lui         $fp, 0x96
    ctx->pc = 0x7ed900u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)150 << 16));
    // 0x7ed904: 0x96030012  lhu         $v1, 0x12($s0)
    ctx->pc = 0x7ed904u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x7ed908: 0x27c4b0a8  addiu       $a0, $fp, -0x4F58
    ctx->pc = 0x7ed908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294946984));
    // 0x7ed90c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7ed90cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7ed910: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7ed910u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7ed914: 0xc7838110  lwc1        $f3, -0x7EF0($gp)
    ctx->pc = 0x7ed914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934800)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7ed918: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x7ed918u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7ed91c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7ed91cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x7ed920: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7ed920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7ed924: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7ed924u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ed928: 0x260a0030  addiu       $t2, $s0, 0x30
    ctx->pc = 0x7ed928u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x7ed92c: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x7ed92cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x7ed930: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x7ed930u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x7ed934: 0x2626000c  addiu       $a2, $s1, 0xC
    ctx->pc = 0x7ed934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x7ed938: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x7ed938u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x7ed93c: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x7ed93cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7ed940: 0x27ab0010  addiu       $t3, $sp, 0x10
    ctx->pc = 0x7ed940u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7ed944: 0x2609004a  addiu       $t1, $s0, 0x4A
    ctx->pc = 0x7ed944u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 74));
    // 0x7ed948: 0x46000900  add.s       $f4, $f1, $f0
    ctx->pc = 0x7ed948u;
    ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7ed94c: 0x26080048  addiu       $t0, $s0, 0x48
    ctx->pc = 0x7ed94cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x7ed950: 0x460010c0  add.s       $f3, $f2, $f0
    ctx->pc = 0x7ed950u;
    ctx->f[3] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x7ed954: 0x26070046  addiu       $a3, $s0, 0x46
    ctx->pc = 0x7ed954u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 70));
    // 0x7ed958: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x7ed958u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7ed95c: 0x26050032  addiu       $a1, $s0, 0x32
    ctx->pc = 0x7ed95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 50));
    // 0x7ed960: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x7ed960u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x7ed964: 0xe7a40008  swc1        $f4, 0x8($sp)
    ctx->pc = 0x7ed964u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7ed968: 0xe7a3001c  swc1        $f3, 0x1C($sp)
    ctx->pc = 0x7ed968u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x7ed96c: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x7ed96cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x7ed970: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x7ed970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x7ed974: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x7ed974u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7ed978: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x7ed978u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7ed97c: 0xe7a40004  swc1        $f4, 0x4($sp)
    ctx->pc = 0x7ed97cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7ed980: 0xe7a30018  swc1        $f3, 0x18($sp)
    ctx->pc = 0x7ed980u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x7ed984: 0x0  nop
    ctx->pc = 0x7ed984u;
    // NOP
label_7ed988:
    // 0x7ed988: 0x88c20003  lwl         $v0, 0x3($a2)
    ctx->pc = 0x7ed988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x7ed98c: 0x98c20000  lwr         $v0, 0x0($a2)
    ctx->pc = 0x7ed98cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x7ed990: 0xa8820003  swl         $v0, 0x3($a0)
    ctx->pc = 0x7ed990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ed994: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x7ed994u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x7ed998: 0xb8820000  swr         $v0, 0x0($a0)
    ctx->pc = 0x7ed998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ed99c: 0x95420000  lhu         $v0, 0x0($t2)
    ctx->pc = 0x7ed99cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x7ed9a0: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x7ed9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x7ed9a4: 0x254afffc  addiu       $t2, $t2, -0x4
    ctx->pc = 0x7ed9a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967292));
    // 0x7ed9a8: 0xa4820004  sh          $v0, 0x4($a0)
    ctx->pc = 0x7ed9a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x7ed9ac: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x7ed9acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ed9b0: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x7ed9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x7ed9b4: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x7ed9b4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x7ed9b8: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x7ed9b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7ed9bc: 0x24e7fffa  addiu       $a3, $a3, -0x6
    ctx->pc = 0x7ed9bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967290));
    // 0x7ed9c0: 0xa4820008  sh          $v0, 0x8($a0)
    ctx->pc = 0x7ed9c0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x7ed9c4: 0x95030000  lhu         $v1, 0x0($t0)
    ctx->pc = 0x7ed9c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x7ed9c8: 0x2508fffa  addiu       $t0, $t0, -0x6
    ctx->pc = 0x7ed9c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967290));
    // 0x7ed9cc: 0xa483000a  sh          $v1, 0xA($a0)
    ctx->pc = 0x7ed9ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x7ed9d0: 0x95220000  lhu         $v0, 0x0($t1)
    ctx->pc = 0x7ed9d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x7ed9d4: 0x2529fffa  addiu       $t1, $t1, -0x6
    ctx->pc = 0x7ed9d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967290));
    // 0x7ed9d8: 0xa482000c  sh          $v0, 0xC($a0)
    ctx->pc = 0x7ed9d8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x7ed9dc: 0x6a1ffea  bgez        $s5, . + 4 + (-0x16 << 2)
    ctx->pc = 0x7ED9DCu;
    {
        const bool branch_taken_0x7ed9dc = (GPR_S32(ctx, 21) >= 0);
        ctx->pc = 0x7ED9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED9DCu;
        // 0x7ed9e0: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed9dc) {
            ctx->pc = 0x7ED988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ed988;
        }
    }
    ctx->pc = 0x7ED9E4u;
    // 0x7ed9e4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7ed9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7ed9e8: 0x160982d  daddu       $s3, $t3, $zero
    ctx->pc = 0x7ed9e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed9ec: 0x2451b0a8  addiu       $s1, $v0, -0x4F58
    ctx->pc = 0x7ed9ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946984));
    // 0x7ed9f0: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x7ed9f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7ed9f4: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x7ed9f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed9f8: 0x26340040  addiu       $s4, $s1, 0x40
    ctx->pc = 0x7ed9f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x7ed9fc: 0x0  nop
    ctx->pc = 0x7ed9fcu;
    // NOP
label_7eda00:
    // 0x7eda00: 0xc64c0000  lwc1        $f12, 0x0($s2)
    ctx->pc = 0x7eda00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7eda04: 0x158100  sll         $s0, $s5, 4
    ctx->pc = 0x7eda04u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x7eda08: 0xc66d0000  lwc1        $f13, 0x0($s3)
    ctx->pc = 0x7eda08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7eda0c: 0x26370004  addiu       $s7, $s1, 0x4
    ctx->pc = 0x7eda0cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x7eda10: 0x93c4b0a8  lbu         $a0, -0x4F58($fp)
    ctx->pc = 0x7eda10u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 4294946984)));
    // 0x7eda14: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x7eda14u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x7eda18: 0x92250010  lbu         $a1, 0x10($s1)
    ctx->pc = 0x7eda18u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7eda1c: 0x92260020  lbu         $a2, 0x20($s1)
    ctx->pc = 0x7eda1cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7eda20: 0xc1fb3f6  jal         func_7ECFD8
    ctx->pc = 0x7EDA20u;
    SET_GPR_U32(ctx, 31, 0x7EDA28u);
    ctx->pc = 0x7EDA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDA20u;
    // 0x7eda24: 0x92270030  lbu         $a3, 0x30($s1) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ECFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ECFD8u, 0x7EDA20u, 0x7EDA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDA28u;
label_7eda28:
    // 0x7eda28: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x7eda28u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7eda2c: 0xc64c0000  lwc1        $f12, 0x0($s2)
    ctx->pc = 0x7eda2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7eda30: 0xc66d0000  lwc1        $f13, 0x0($s3)
    ctx->pc = 0x7eda30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7eda34: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x7eda34u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x7eda38: 0x92250011  lbu         $a1, 0x11($s1)
    ctx->pc = 0x7eda38u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x7eda3c: 0x92260021  lbu         $a2, 0x21($s1)
    ctx->pc = 0x7eda3cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x7eda40: 0xc1fb3f6  jal         func_7ECFD8
    ctx->pc = 0x7EDA40u;
    SET_GPR_U32(ctx, 31, 0x7EDA48u);
    ctx->pc = 0x7EDA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDA40u;
    // 0x7eda44: 0x92270031  lbu         $a3, 0x31($s1) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 49)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ECFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ECFD8u, 0x7EDA40u, 0x7EDA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDA48u;
label_7eda48:
    // 0x7eda48: 0xa2820001  sb          $v0, 0x1($s4)
    ctx->pc = 0x7eda48u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x7eda4c: 0xc64c0000  lwc1        $f12, 0x0($s2)
    ctx->pc = 0x7eda4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7eda50: 0xc66d0000  lwc1        $f13, 0x0($s3)
    ctx->pc = 0x7eda50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7eda54: 0x92240002  lbu         $a0, 0x2($s1)
    ctx->pc = 0x7eda54u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7eda58: 0x92250012  lbu         $a1, 0x12($s1)
    ctx->pc = 0x7eda58u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x7eda5c: 0x92260022  lbu         $a2, 0x22($s1)
    ctx->pc = 0x7eda5cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 34)));
    // 0x7eda60: 0xc1fb3f6  jal         func_7ECFD8
    ctx->pc = 0x7EDA60u;
    SET_GPR_U32(ctx, 31, 0x7EDA68u);
    ctx->pc = 0x7EDA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDA60u;
    // 0x7eda64: 0x92270032  lbu         $a3, 0x32($s1) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 50)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ECFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ECFD8u, 0x7EDA60u, 0x7EDA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDA68u;
label_7eda68:
    // 0x7eda68: 0xa2820002  sb          $v0, 0x2($s4)
    ctx->pc = 0x7eda68u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x7eda6c: 0xc64c0000  lwc1        $f12, 0x0($s2)
    ctx->pc = 0x7eda6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7eda70: 0xc66d0000  lwc1        $f13, 0x0($s3)
    ctx->pc = 0x7eda70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7eda74: 0x92240003  lbu         $a0, 0x3($s1)
    ctx->pc = 0x7eda74u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x7eda78: 0x92250013  lbu         $a1, 0x13($s1)
    ctx->pc = 0x7eda78u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    // 0x7eda7c: 0x92260023  lbu         $a2, 0x23($s1)
    ctx->pc = 0x7eda7cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 35)));
    // 0x7eda80: 0xc1fb3f6  jal         func_7ECFD8
    ctx->pc = 0x7EDA80u;
    SET_GPR_U32(ctx, 31, 0x7EDA88u);
    ctx->pc = 0x7EDA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDA80u;
    // 0x7eda84: 0x92270033  lbu         $a3, 0x33($s1) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 51)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ECFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ECFD8u, 0x7EDA80u, 0x7EDA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDA88u;
label_7eda88:
    // 0x7eda88: 0xa2820003  sb          $v0, 0x3($s4)
    ctx->pc = 0x7eda88u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x7eda8c: 0xc64c0000  lwc1        $f12, 0x0($s2)
    ctx->pc = 0x7eda8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7eda90: 0xc66d0000  lwc1        $f13, 0x0($s3)
    ctx->pc = 0x7eda90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7eda94: 0x86240004  lh          $a0, 0x4($s1)
    ctx->pc = 0x7eda94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7eda98: 0x86250014  lh          $a1, 0x14($s1)
    ctx->pc = 0x7eda98u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7eda9c: 0x86260024  lh          $a2, 0x24($s1)
    ctx->pc = 0x7eda9cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7edaa0: 0xc1fb410  jal         func_7ED040
    ctx->pc = 0x7EDAA0u;
    SET_GPR_U32(ctx, 31, 0x7EDAA8u);
    ctx->pc = 0x7EDAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDAA0u;
    // 0x7edaa4: 0x86270034  lh          $a3, 0x34($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED040u, 0x7EDAA0u, 0x7EDAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDAA8u;
label_7edaa8:
    // 0x7edaa8: 0x2171821  addu        $v1, $s0, $s7
    ctx->pc = 0x7edaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
    // 0x7edaac: 0xc64c0000  lwc1        $f12, 0x0($s2)
    ctx->pc = 0x7edaacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7edab0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x7edab0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7edab4: 0xc66d0000  lwc1        $f13, 0x0($s3)
    ctx->pc = 0x7edab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7edab8: 0x86240006  lh          $a0, 0x6($s1)
    ctx->pc = 0x7edab8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7edabc: 0x86250016  lh          $a1, 0x16($s1)
    ctx->pc = 0x7edabcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x7edac0: 0x86260026  lh          $a2, 0x26($s1)
    ctx->pc = 0x7edac0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 38)));
    // 0x7edac4: 0xc1fb410  jal         func_7ED040
    ctx->pc = 0x7EDAC4u;
    SET_GPR_U32(ctx, 31, 0x7EDACCu);
    ctx->pc = 0x7EDAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDAC4u;
    // 0x7edac8: 0x86270036  lh          $a3, 0x36($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 54)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED040u, 0x7EDAC4u, 0x7EDACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDACCu;
label_7edacc:
    // 0x7edacc: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x7edaccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x7edad0: 0xc64c0000  lwc1        $f12, 0x0($s2)
    ctx->pc = 0x7edad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7edad4: 0xa4620006  sh          $v0, 0x6($v1)
    ctx->pc = 0x7edad4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x7edad8: 0xc66d0000  lwc1        $f13, 0x0($s3)
    ctx->pc = 0x7edad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7edadc: 0x86240008  lh          $a0, 0x8($s1)
    ctx->pc = 0x7edadcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7edae0: 0x86250018  lh          $a1, 0x18($s1)
    ctx->pc = 0x7edae0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7edae4: 0x86260028  lh          $a2, 0x28($s1)
    ctx->pc = 0x7edae4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x7edae8: 0xc1fb410  jal         func_7ED040
    ctx->pc = 0x7EDAE8u;
    SET_GPR_U32(ctx, 31, 0x7EDAF0u);
    ctx->pc = 0x7EDAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDAE8u;
    // 0x7edaec: 0x86270038  lh          $a3, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED040u, 0x7EDAE8u, 0x7EDAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDAF0u;
label_7edaf0:
    // 0x7edaf0: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x7edaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x7edaf4: 0xc64c0000  lwc1        $f12, 0x0($s2)
    ctx->pc = 0x7edaf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7edaf8: 0xa4620008  sh          $v0, 0x8($v1)
    ctx->pc = 0x7edaf8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x7edafc: 0xc66d0000  lwc1        $f13, 0x0($s3)
    ctx->pc = 0x7edafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7edb00: 0x8624000a  lh          $a0, 0xA($s1)
    ctx->pc = 0x7edb00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x7edb04: 0x8625001a  lh          $a1, 0x1A($s1)
    ctx->pc = 0x7edb04u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x7edb08: 0x8626002a  lh          $a2, 0x2A($s1)
    ctx->pc = 0x7edb08u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 42)));
    // 0x7edb0c: 0xc1fb410  jal         func_7ED040
    ctx->pc = 0x7EDB0Cu;
    SET_GPR_U32(ctx, 31, 0x7EDB14u);
    ctx->pc = 0x7EDB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDB0Cu;
    // 0x7edb10: 0x8627003a  lh          $a3, 0x3A($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 58)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED040u, 0x7EDB0Cu, 0x7EDB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDB14u;
label_7edb14:
    // 0x7edb14: 0xc64c0000  lwc1        $f12, 0x0($s2)
    ctx->pc = 0x7edb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7edb18: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x7edb18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x7edb1c: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x7edb1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x7edb20: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x7edb20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x7edb24: 0xc66d0000  lwc1        $f13, 0x0($s3)
    ctx->pc = 0x7edb24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7edb28: 0x8624000c  lh          $a0, 0xC($s1)
    ctx->pc = 0x7edb28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7edb2c: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x7edb2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x7edb30: 0x8625001c  lh          $a1, 0x1C($s1)
    ctx->pc = 0x7edb30u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7edb34: 0x8626002c  lh          $a2, 0x2C($s1)
    ctx->pc = 0x7edb34u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x7edb38: 0xc1fb410  jal         func_7ED040
    ctx->pc = 0x7EDB38u;
    SET_GPR_U32(ctx, 31, 0x7EDB40u);
    ctx->pc = 0x7EDB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDB38u;
    // 0x7edb3c: 0x8627003c  lh          $a3, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED040u, 0x7EDB38u, 0x7EDB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDB40u;
label_7edb40:
    // 0x7edb40: 0xa682000c  sh          $v0, 0xC($s4)
    ctx->pc = 0x7edb40u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x7edb44: 0x2aa20008  slti        $v0, $s5, 0x8
    ctx->pc = 0x7edb44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x7edb48: 0x1440ffad  bnez        $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x7EDB48u;
    {
        const bool branch_taken_0x7edb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EDB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDB48u;
        // 0x7edb4c: 0x26940010  addiu       $s4, $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7edb48) {
            ctx->pc = 0x7EDA00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7eda00;
        }
    }
    ctx->pc = 0x7EDB50u;
    // 0x7edb50: 0x26f0fffc  addiu       $s0, $s7, -0x4
    ctx->pc = 0x7edb50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967292));
    // 0x7edb54: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7edb54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edb58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7edb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edb5c: 0xc1fb742  jal         func_7EDD08
    ctx->pc = 0x7EDB5Cu;
    SET_GPR_U32(ctx, 31, 0x7EDB64u);
    ctx->pc = 0x7EDB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDB5Cu;
    // 0x7edb60: 0x26f1003c  addiu       $s1, $s7, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDD08u, 0x7EDB5Cu, 0x7EDB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDB64u;
label_7edb64:
    // 0x7edb64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7edb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edb68: 0xc1fb742  jal         func_7EDD08
    ctx->pc = 0x7EDB68u;
    SET_GPR_U32(ctx, 31, 0x7EDB70u);
    ctx->pc = 0x7EDB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDB68u;
    // 0x7edb6c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDD08u, 0x7EDB68u, 0x7EDB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDB70u;
label_7edb70:
    // 0x7edb70: 0x26e4000c  addiu       $a0, $s7, 0xC
    ctx->pc = 0x7edb70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 12));
    // 0x7edb74: 0xc1fb742  jal         func_7EDD08
    ctx->pc = 0x7EDB74u;
    SET_GPR_U32(ctx, 31, 0x7EDB7Cu);
    ctx->pc = 0x7EDB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDB74u;
    // 0x7edb78: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDD08u, 0x7EDB74u, 0x7EDB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDB7Cu;
label_7edb7c:
    // 0x7edb7c: 0x26e4004c  addiu       $a0, $s7, 0x4C
    ctx->pc = 0x7edb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 76));
    // 0x7edb80: 0xc1fb742  jal         func_7EDD08
    ctx->pc = 0x7EDB80u;
    SET_GPR_U32(ctx, 31, 0x7EDB88u);
    ctx->pc = 0x7EDB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDB80u;
    // 0x7edb84: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDD08u, 0x7EDB80u, 0x7EDB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDB88u;
label_7edb88:
    // 0x7edb88: 0x26e4001c  addiu       $a0, $s7, 0x1C
    ctx->pc = 0x7edb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 28));
    // 0x7edb8c: 0xc1fb742  jal         func_7EDD08
    ctx->pc = 0x7EDB8Cu;
    SET_GPR_U32(ctx, 31, 0x7EDB94u);
    ctx->pc = 0x7EDB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDB8Cu;
    // 0x7edb90: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDD08u, 0x7EDB8Cu, 0x7EDB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDB94u;
label_7edb94:
    // 0x7edb94: 0x26e4005c  addiu       $a0, $s7, 0x5C
    ctx->pc = 0x7edb94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 92));
    // 0x7edb98: 0xc1fb742  jal         func_7EDD08
    ctx->pc = 0x7EDB98u;
    SET_GPR_U32(ctx, 31, 0x7EDBA0u);
    ctx->pc = 0x7EDB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDB98u;
    // 0x7edb9c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDD08u, 0x7EDB98u, 0x7EDBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDBA0u;
label_7edba0:
    // 0x7edba0: 0x26e4002c  addiu       $a0, $s7, 0x2C
    ctx->pc = 0x7edba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 44));
    // 0x7edba4: 0xc1fb742  jal         func_7EDD08
    ctx->pc = 0x7EDBA4u;
    SET_GPR_U32(ctx, 31, 0x7EDBACu);
    ctx->pc = 0x7EDBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDBA4u;
    // 0x7edba8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDD08u, 0x7EDBA4u, 0x7EDBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDBACu;
label_7edbac:
    // 0x7edbac: 0x26e4006c  addiu       $a0, $s7, 0x6C
    ctx->pc = 0x7edbacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 108));
    // 0x7edbb0: 0xc1fb742  jal         func_7EDD08
    ctx->pc = 0x7EDBB0u;
    SET_GPR_U32(ctx, 31, 0x7EDBB8u);
    ctx->pc = 0x7EDBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDBB0u;
    // 0x7edbb4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDD08u, 0x7EDBB0u, 0x7EDBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDBB8u;
label_7edbb8:
    // 0x7edbb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7edbb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edbbc: 0xc1fb742  jal         func_7EDD08
    ctx->pc = 0x7EDBBCu;
    SET_GPR_U32(ctx, 31, 0x7EDBC4u);
    ctx->pc = 0x7EDBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDBBCu;
    // 0x7edbc0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDD08u, 0x7EDBBCu, 0x7EDBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDBC4u;
label_7edbc4:
    // 0x7edbc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7edbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edbc8: 0xc1fb742  jal         func_7EDD08
    ctx->pc = 0x7EDBC8u;
    SET_GPR_U32(ctx, 31, 0x7EDBD0u);
    ctx->pc = 0x7EDBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDBC8u;
    // 0x7edbcc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDD08u, 0x7EDBC8u, 0x7EDBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDBD0u;
label_7edbd0:
    // 0x7edbd0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7EDBD0u;
    {
        const bool branch_taken_0x7edbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EDBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDBD0u;
        // 0x7edbd4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7edbd0) {
            ctx->pc = 0x7EDC2Cu;
            goto label_7edc2c;
        }
    }
    ctx->pc = 0x7EDBD8u;
label_7edbd8:
    // 0x7edbd8: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x7edbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x7edbdc: 0x26050024  addiu       $a1, $s0, 0x24
    ctx->pc = 0x7edbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x7edbe0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7edbe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edbe4: 0xc1fb728  jal         func_7EDCA0
    ctx->pc = 0x7EDBE4u;
    SET_GPR_U32(ctx, 31, 0x7EDBECu);
    ctx->pc = 0x7EDBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDBE4u;
    // 0x7edbe8: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDCA0u, 0x7EDBE4u, 0x7EDBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDBECu;
label_7edbec:
    // 0x7edbec: 0x2604003a  addiu       $a0, $s0, 0x3A
    ctx->pc = 0x7edbecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 58));
    // 0x7edbf0: 0x26050028  addiu       $a1, $s0, 0x28
    ctx->pc = 0x7edbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x7edbf4: 0x26260004  addiu       $a2, $s1, 0x4
    ctx->pc = 0x7edbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x7edbf8: 0xc1fb728  jal         func_7EDCA0
    ctx->pc = 0x7EDBF8u;
    SET_GPR_U32(ctx, 31, 0x7EDC00u);
    ctx->pc = 0x7EDBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDBF8u;
    // 0x7edbfc: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDCA0u, 0x7EDBF8u, 0x7EDC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDC00u;
label_7edc00:
    // 0x7edc00: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x7edc00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x7edc04: 0x2605002c  addiu       $a1, $s0, 0x2C
    ctx->pc = 0x7edc04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x7edc08: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x7edc08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x7edc0c: 0xc1fb728  jal         func_7EDCA0
    ctx->pc = 0x7EDC0Cu;
    SET_GPR_U32(ctx, 31, 0x7EDC14u);
    ctx->pc = 0x7EDC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDC0Cu;
    // 0x7edc10: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDCA0u, 0x7EDC0Cu, 0x7EDC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDC14u;
label_7edc14:
    // 0x7edc14: 0x26050030  addiu       $a1, $s0, 0x30
    ctx->pc = 0x7edc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x7edc18: 0x2626000c  addiu       $a2, $s1, 0xC
    ctx->pc = 0x7edc18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x7edc1c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x7edc1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7edc20: 0xc1fb728  jal         func_7EDCA0
    ctx->pc = 0x7EDC20u;
    SET_GPR_U32(ctx, 31, 0x7EDC28u);
    ctx->pc = 0x7EDC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EDC20u;
    // 0x7edc24: 0x26040046  addiu       $a0, $s0, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 70));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDCA0u, 0x7EDC20u, 0x7EDC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EDC28u;
label_7edc28:
    // 0x7edc28: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7edc28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7edc2c:
    // 0x7edc2c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7edc2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7edc30: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7edc30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7edc34: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7edc34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7edc38: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7edc38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7edc3c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7edc3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7edc40: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7edc40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7edc44: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x7edc44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7edc48: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x7edc48u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7edc4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7edc4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7edc50: 0x3e00008  jr          $ra
    ctx->pc = 0x7EDC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EDC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EDC50u;
        // 0x7edc54: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EDC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EDC58u;
}
