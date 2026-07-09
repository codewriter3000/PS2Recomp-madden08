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

// Function: FUN_004337c0
// Address: 0x4337c0 - 0x433b58
void FUN_004337c0_0x4337c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004337c0_0x4337c0");
#endif

    switch (ctx->pc) {
        case 0x433810u: goto label_433810;
        case 0x43382cu: goto label_43382c;
        case 0x433834u: goto label_433834;
        case 0x433860u: goto label_433860;
        case 0x433868u: goto label_433868;
        case 0x4338a8u: goto label_4338a8;
        case 0x433944u: goto label_433944;
        case 0x43394cu: goto label_43394c;
        case 0x43396cu: goto label_43396c;
        case 0x433980u: goto label_433980;
        case 0x4339ccu: goto label_4339cc;
        case 0x433a0cu: goto label_433a0c;
        case 0x433a14u: goto label_433a14;
        case 0x433b14u: goto label_433b14;
        default: break;
    }

    ctx->pc = 0x4337c0u;

    // 0x4337c0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x4337c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x4337c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4337c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4337c8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x4337c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x4337cc: 0x24428020  addiu       $v0, $v0, -0x7FE0
    ctx->pc = 0x4337ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934560));
    // 0x4337d0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x4337d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x4337d4: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x4337d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x4337d8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4337d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4337dc: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x4337dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x4337e0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x4337e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x4337e4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4337e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4337e8: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x4337e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x4337ec: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4337ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4337f0: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x4337f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x4337f4: 0x241e002c  addiu       $fp, $zero, 0x2C
    ctx->pc = 0x4337f4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x4337f8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x4337f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x4337fc: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x4337fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x433800: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x433800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x433804: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x433804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x433808: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x433808u;
    SET_GPR_U32(ctx, 31, 0x433810u);
    ctx->pc = 0x43380Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433808u;
    // 0x43380c: 0xa0400003  sb          $zero, 0x3($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x433808u, 0x433810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433810u;
label_433810:
    // 0x433810: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x433810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x433814: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x433814u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x433818: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x433818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x43381c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x43381cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433820: 0x32a400ff  andi        $a0, $s5, 0xFF
    ctx->pc = 0x433820u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x433824: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x433824u;
    SET_GPR_U32(ctx, 31, 0x43382Cu);
    ctx->pc = 0x433828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433824u;
    // 0x433828: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x433824u, 0x43382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43382Cu;
label_43382c:
    // 0x43382c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x43382Cu;
    SET_GPR_U32(ctx, 31, 0x433834u);
    ctx->pc = 0x433830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43382Cu;
    // 0x433830: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x43382Cu, 0x433834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433834u;
label_433834:
    // 0x433834: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x433834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x433838: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x433838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x43383c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x43383cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x433840: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x433840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x433844: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x433844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x433848: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x433848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x43384c: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x43384cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x433850: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x433850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x433854: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x433854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x433858: 0x32a400ff  andi        $a0, $s5, 0xFF
    ctx->pc = 0x433858u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x43385c: 0x0  nop
    ctx->pc = 0x43385cu;
    // NOP
label_433860:
    // 0x433860: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x433860u;
    SET_GPR_U32(ctx, 31, 0x433868u);
    ctx->pc = 0x433864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433860u;
    // 0x433864: 0x3285ffff  andi        $a1, $s4, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x433860u, 0x433868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433868u;
label_433868:
    // 0x433868: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x433868u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43386c: 0x92320b30  lbu         $s2, 0xB30($s1)
    ctx->pc = 0x43386cu;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x433870: 0x2642ffef  addiu       $v0, $s2, -0x11
    ctx->pc = 0x433870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967279));
    // 0x433874: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x433874u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x433878: 0x144000a4  bnez        $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x433878u;
    {
        const bool branch_taken_0x433878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433878u;
        // 0x43387c: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433878) {
            ctx->pc = 0x433B0Cu;
            goto label_433b0c;
        }
    }
    ctx->pc = 0x433880u;
    // 0x433880: 0x92c20003  lbu         $v0, 0x3($s6)
    ctx->pc = 0x433880u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x433884: 0x24c68024  addiu       $a2, $a2, -0x7FDC
    ctx->pc = 0x433884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934564));
    // 0x433888: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x433888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43388c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x43388cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433890: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x433890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x433894: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x433894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x433898: 0xa2c20003  sb          $v0, 0x3($s6)
    ctx->pc = 0x433898u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x43389c: 0xa0740000  sb          $s4, 0x0($v1)
    ctx->pc = 0x43389cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x4338a0: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x4338A0u;
    SET_GPR_U32(ctx, 31, 0x4338A8u);
    ctx->pc = 0x4338A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4338A0u;
    // 0x4338a4: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x4338A0u, 0x4338A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4338A8u;
label_4338a8:
    // 0x4338a8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4338a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4338ac: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x4338acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x4338b0: 0x9264156b  lbu         $a0, 0x156B($s3)
    ctx->pc = 0x4338b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x4338b4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x4338b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4338b8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x4338b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
    // 0x4338bc: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x4338bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x4338c0: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x4338c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x4338c4: 0x7e1818  mult        $v1, $v1, $fp
    ctx->pc = 0x4338c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4338c8: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x4338c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x4338cc: 0x2638021  addu        $s0, $s3, $v1
    ctx->pc = 0x4338ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x4338d0: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x4338d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x4338d4: 0x204100b  movn        $v0, $s0, $a0
    ctx->pc = 0x4338d4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x4338d8: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x4338d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4338dc: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x4338dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4338e0: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x4338e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4338e4: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x4338e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4338e8: 0x16450008  bne         $s2, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4338E8u;
    {
        const bool branch_taken_0x4338e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 5));
        ctx->pc = 0x4338ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4338E8u;
        // 0x4338ec: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4338e8) {
            ctx->pc = 0x43390Cu;
            goto label_43390c;
        }
    }
    ctx->pc = 0x4338F0u;
    // 0x4338f0: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x4338f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x4338f4: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4338f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4338f8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4338f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4338fc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4338fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x433900: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x433900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x433904: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x433904u;
    {
        const bool branch_taken_0x433904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x433908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433904u;
        // 0x433908: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x433904) {
            ctx->pc = 0x433910u;
            goto label_433910;
        }
    }
    ctx->pc = 0x43390Cu;
label_43390c:
    // 0x43390c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x43390cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_433910:
    // 0x433910: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x433910u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x433914: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x433914u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x433918: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x433918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43391c: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x43391cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x433920: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x433920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x433924: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x433924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x433928: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x433928u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x43392c: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x43392cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x433930: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x433930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x433934: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x433934u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x433938: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x433938u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x43393c: 0xc105b96  jal         func_416E58
    ctx->pc = 0x43393Cu;
    SET_GPR_U32(ctx, 31, 0x433944u);
    ctx->pc = 0x433940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43393Cu;
    // 0x433940: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x43393Cu, 0x433944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433944u;
label_433944:
    // 0x433944: 0xc14df66  jal         func_537D98
    ctx->pc = 0x433944u;
    SET_GPR_U32(ctx, 31, 0x43394Cu);
    ctx->pc = 0x433948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433944u;
    // 0x433948: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x433944u, 0x43394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43394Cu;
label_43394c:
    // 0x43394c: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x43394cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x433950: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x433950u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433954: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x433954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x433958: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x433958u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x43395c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x43395cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x433960: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x433960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x433964: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x433964u;
    SET_GPR_U32(ctx, 31, 0x43396Cu);
    ctx->pc = 0x433968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433964u;
    // 0x433968: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x433964u, 0x43396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43396Cu;
label_43396c:
    // 0x43396c: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x43396cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x433970: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x433970u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433974: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x433974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x433978: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x433978u;
    SET_GPR_U32(ctx, 31, 0x433980u);
    ctx->pc = 0x43397Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433978u;
    // 0x43397c: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x433978u, 0x433980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433980u;
label_433980:
    // 0x433980: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x433980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x433984: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x433984u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x433988: 0x9263156b  lbu         $v1, 0x156B($s3)
    ctx->pc = 0x433988u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x43398c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x43398cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x433990: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x433990u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x433994: 0x5e1018  mult        $v0, $v0, $fp
    ctx->pc = 0x433994u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x433998: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x433998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x43399c: 0x14770003  bne         $v1, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x43399Cu;
    {
        const bool branch_taken_0x43399c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        ctx->pc = 0x4339A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43399Cu;
        // 0x4339a0: 0x2628021  addu        $s0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43399c) {
            ctx->pc = 0x4339ACu;
            goto label_4339ac;
        }
    }
    ctx->pc = 0x4339A4u;
    // 0x4339a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4339A4u;
    {
        const bool branch_taken_0x4339a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4339A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4339A4u;
        // 0x4339a8: 0x8e030014  lw          $v1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4339a4) {
            ctx->pc = 0x4339B0u;
            goto label_4339b0;
        }
    }
    ctx->pc = 0x4339ACu;
label_4339ac:
    // 0x4339ac: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x4339acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_4339b0:
    // 0x4339b0: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x4339b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4339b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4339b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4339b8: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x4339b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
    // 0x4339bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4339bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4339c0: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x4339c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x4339c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4339C4u;
    SET_GPR_U32(ctx, 31, 0x4339CCu);
    ctx->pc = 0x4339C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4339C4u;
    // 0x4339c8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4339C4u, 0x4339CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4339CCu;
label_4339cc:
    // 0x4339cc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x4339ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4339d0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4339d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4339d4: 0x9262156b  lbu         $v0, 0x156B($s3)
    ctx->pc = 0x4339d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x4339d8: 0x54570002  bnel        $v0, $s7, . + 4 + (0x2 << 2)
    ctx->pc = 0x4339D8u;
    {
        const bool branch_taken_0x4339d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x4339d8) {
            ctx->pc = 0x4339DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4339D8u;
            // 0x4339dc: 0x92040025  lbu         $a0, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4339E4u;
            goto label_4339e4;
        }
    }
    ctx->pc = 0x4339E0u;
    // 0x4339e0: 0x92040026  lbu         $a0, 0x26($s0)
    ctx->pc = 0x4339e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_4339e4:
    // 0x4339e4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4339e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4339e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4339e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4339ec: 0xa3a40001  sb          $a0, 0x1($sp)
    ctx->pc = 0x4339ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x4339f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4339f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4339f4: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x4339f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x4339f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4339f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4339fc: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x4339fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x433a00: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x433a00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433a04: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x433A04u;
    SET_GPR_U32(ctx, 31, 0x433A0Cu);
    ctx->pc = 0x433A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433A04u;
    // 0x433a08: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x433A04u, 0x433A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433A0Cu;
label_433a0c:
    // 0x433a0c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x433A0Cu;
    SET_GPR_U32(ctx, 31, 0x433A14u);
    ctx->pc = 0x433A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433A0Cu;
    // 0x433a10: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x433A0Cu, 0x433A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433A14u;
label_433a14:
    // 0x433a14: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x433a14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x433a18: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x433a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x433a1c: 0x2484a408  addiu       $a0, $a0, -0x5BF8
    ctx->pc = 0x433a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943752));
    // 0x433a20: 0x800013  mtlo        $a0
    ctx->pc = 0x433a20u;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x433a24: 0x70431000  madd        $v0, $v0, $v1
    ctx->pc = 0x433a24u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x433a28: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x433a28u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x433a2c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x433a2cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x433a30: 0x0  nop
    ctx->pc = 0x433a30u;
    // NOP
    // 0x433a34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x433a34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x433a38: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x433a38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x433a3c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x433a3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x433a40: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x433a40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x433a44: 0xa6230b9c  sh          $v1, 0xB9C($s1)
    ctx->pc = 0x433a44u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2972), (uint16_t)GPR_U32(ctx, 3));
    // 0x433a48: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x433a48u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x433a4c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x433a4cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x433a50: 0x0  nop
    ctx->pc = 0x433a50u;
    // NOP
    // 0x433a54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x433a54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x433a58: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x433a58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x433a5c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x433a5cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x433a60: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x433a60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x433a64: 0xa6230b98  sh          $v1, 0xB98($s1)
    ctx->pc = 0x433a64u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2968), (uint16_t)GPR_U32(ctx, 3));
    // 0x433a68: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x433a68u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x433a6c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x433a6cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x433a70: 0x0  nop
    ctx->pc = 0x433a70u;
    // NOP
    // 0x433a74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x433a74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x433a78: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x433a78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x433a7c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x433a7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x433a80: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x433a80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x433a84: 0xa6230ba0  sh          $v1, 0xBA0($s1)
    ctx->pc = 0x433a84u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2976), (uint16_t)GPR_U32(ctx, 3));
    // 0x433a88: 0x90440003  lbu         $a0, 0x3($v0)
    ctx->pc = 0x433a88u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x433a8c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x433a8cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x433a90: 0x0  nop
    ctx->pc = 0x433a90u;
    // NOP
    // 0x433a94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x433a94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x433a98: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x433a98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x433a9c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x433a9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x433aa0: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x433aa0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x433aa4: 0xa6230b9a  sh          $v1, 0xB9A($s1)
    ctx->pc = 0x433aa4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2970), (uint16_t)GPR_U32(ctx, 3));
    // 0x433aa8: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x433aa8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x433aac: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x433aacu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x433ab0: 0x0  nop
    ctx->pc = 0x433ab0u;
    // NOP
    // 0x433ab4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x433ab4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x433ab8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x433ab8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x433abc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x433abcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x433ac0: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x433ac0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x433ac4: 0xa6230b9e  sh          $v1, 0xB9E($s1)
    ctx->pc = 0x433ac4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2974), (uint16_t)GPR_U32(ctx, 3));
    // 0x433ac8: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x433ac8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x433acc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x433accu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x433ad0: 0x0  nop
    ctx->pc = 0x433ad0u;
    // NOP
    // 0x433ad4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x433ad4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x433ad8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x433ad8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x433adc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x433adcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x433ae0: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x433ae0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x433ae4: 0xa6230bb2  sh          $v1, 0xBB2($s1)
    ctx->pc = 0x433ae4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2994), (uint16_t)GPR_U32(ctx, 3));
    // 0x433ae8: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x433ae8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x433aec: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x433aecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x433af0: 0x0  nop
    ctx->pc = 0x433af0u;
    // NOP
    // 0x433af4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x433af4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x433af8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x433af8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x433afc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x433afcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x433b00: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x433b00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x433b04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x433B04u;
    {
        const bool branch_taken_0x433b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x433B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433B04u;
        // 0x433b08: 0xa6220bb4  sh          $v0, 0xBB4($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 2996), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433b04) {
            ctx->pc = 0x433B18u;
            goto label_433b18;
        }
    }
    ctx->pc = 0x433B0Cu;
label_433b0c:
    // 0x433b0c: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x433B0Cu;
    SET_GPR_U32(ctx, 31, 0x433B14u);
    ctx->pc = 0x433B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433B0Cu;
    // 0x433b10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x433B0Cu, 0x433B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433B14u;
label_433b14:
    // 0x433b14: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x433b14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_433b18:
    // 0x433b18: 0x2e82000b  sltiu       $v0, $s4, 0xB
    ctx->pc = 0x433b18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x433b1c: 0x5440ff50  bnel        $v0, $zero, . + 4 + (-0xB0 << 2)
    ctx->pc = 0x433B1Cu;
    {
        const bool branch_taken_0x433b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x433b1c) {
            ctx->pc = 0x433B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x433B1Cu;
            // 0x433b20: 0x32a400ff  andi        $a0, $s5, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x433860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_433860;
        }
    }
    ctx->pc = 0x433B24u;
    // 0x433b24: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x433b24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x433b28: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x433b28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x433b2c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x433b2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x433b30: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x433b30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x433b34: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x433b34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x433b38: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x433b38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x433b3c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x433b3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x433b40: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x433b40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x433b44: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x433b44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x433b48: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x433b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x433b4c: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x433b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x433b50: 0x3e00008  jr          $ra
    ctx->pc = 0x433B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x433B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433B50u;
        // 0x433b54: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x433B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x433B58u;
}
