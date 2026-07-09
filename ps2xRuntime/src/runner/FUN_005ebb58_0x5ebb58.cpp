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

// Function: FUN_005ebb58
// Address: 0x5ebb58 - 0x5ec4c0
void FUN_005ebb58_0x5ebb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ebb58_0x5ebb58");
#endif

    switch (ctx->pc) {
        case 0x5ebba8u: goto label_5ebba8;
        case 0x5ebbbcu: goto label_5ebbbc;
        case 0x5ebbc4u: goto label_5ebbc4;
        case 0x5ebbd8u: goto label_5ebbd8;
        case 0x5ebbe0u: goto label_5ebbe0;
        case 0x5ebbecu: goto label_5ebbec;
        case 0x5ebc0cu: goto label_5ebc0c;
        case 0x5ebc80u: goto label_5ebc80;
        case 0x5ebca0u: goto label_5ebca0;
        case 0x5ebcacu: goto label_5ebcac;
        case 0x5ebcb8u: goto label_5ebcb8;
        case 0x5ebcc0u: goto label_5ebcc0;
        case 0x5ebce0u: goto label_5ebce0;
        case 0x5ebcf4u: goto label_5ebcf4;
        case 0x5ebd20u: goto label_5ebd20;
        case 0x5ebd54u: goto label_5ebd54;
        case 0x5ebd90u: goto label_5ebd90;
        case 0x5ebdb0u: goto label_5ebdb0;
        case 0x5ebe2cu: goto label_5ebe2c;
        case 0x5ebe4cu: goto label_5ebe4c;
        case 0x5ebe58u: goto label_5ebe58;
        case 0x5ebe64u: goto label_5ebe64;
        case 0x5ebe74u: goto label_5ebe74;
        case 0x5ebe7cu: goto label_5ebe7c;
        case 0x5ebe9cu: goto label_5ebe9c;
        case 0x5ebeb0u: goto label_5ebeb0;
        case 0x5ebedcu: goto label_5ebedc;
        case 0x5ebf1cu: goto label_5ebf1c;
        case 0x5ebf44u: goto label_5ebf44;
        case 0x5ebf54u: goto label_5ebf54;
        case 0x5ebf78u: goto label_5ebf78;
        case 0x5ebf90u: goto label_5ebf90;
        case 0x5ec004u: goto label_5ec004;
        case 0x5ec024u: goto label_5ec024;
        case 0x5ec030u: goto label_5ec030;
        case 0x5ec03cu: goto label_5ec03c;
        case 0x5ec044u: goto label_5ec044;
        case 0x5ec064u: goto label_5ec064;
        case 0x5ec078u: goto label_5ec078;
        case 0x5ec0a4u: goto label_5ec0a4;
        case 0x5ec0d8u: goto label_5ec0d8;
        case 0x5ec0f8u: goto label_5ec0f8;
        case 0x5ec108u: goto label_5ec108;
        case 0x5ec128u: goto label_5ec128;
        case 0x5ec1b4u: goto label_5ec1b4;
        case 0x5ec1d4u: goto label_5ec1d4;
        case 0x5ec1e0u: goto label_5ec1e0;
        case 0x5ec1ecu: goto label_5ec1ec;
        case 0x5ec1f4u: goto label_5ec1f4;
        case 0x5ec214u: goto label_5ec214;
        case 0x5ec228u: goto label_5ec228;
        case 0x5ec254u: goto label_5ec254;
        case 0x5ec288u: goto label_5ec288;
        case 0x5ec2b8u: goto label_5ec2b8;
        case 0x5ec2d8u: goto label_5ec2d8;
        case 0x5ec2e0u: goto label_5ec2e0;
        case 0x5ec2ecu: goto label_5ec2ec;
        case 0x5ec2f0u: goto label_5ec2f0;
        case 0x5ec2f8u: goto label_5ec2f8;
        case 0x5ec304u: goto label_5ec304;
        case 0x5ec394u: goto label_5ec394;
        case 0x5ec3bcu: goto label_5ec3bc;
        case 0x5ec3c8u: goto label_5ec3c8;
        case 0x5ec3d4u: goto label_5ec3d4;
        case 0x5ec3dcu: goto label_5ec3dc;
        case 0x5ec3fcu: goto label_5ec3fc;
        case 0x5ec410u: goto label_5ec410;
        case 0x5ec43cu: goto label_5ec43c;
        case 0x5ec47cu: goto label_5ec47c;
        default: break;
    }

    ctx->pc = 0x5ebb58u;

    // 0x5ebb58: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x5ebb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x5ebb5c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x5ebb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x5ebb60: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x5ebb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x5ebb64: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x5ebb64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x5ebb68: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5ebb68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebb6c: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x5ebb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x5ebb70: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5ebb70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ebb74: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x5ebb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x5ebb78: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x5ebb78u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5ebb7c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x5ebb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x5ebb80: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5ebb80u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ebb84: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x5ebb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x5ebb88: 0x24170009  addiu       $s7, $zero, 0x9
    ctx->pc = 0x5ebb88u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5ebb8c: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x5ebb8cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x5ebb90: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x5ebb90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x5ebb94: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x5ebb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x5ebb98: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x5ebb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x5ebb9c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x5ebb9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x5ebba0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EBBA0u;
    SET_GPR_U32(ctx, 31, 0x5EBBA8u);
    ctx->pc = 0x5EBBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBBA0u;
    // 0x5ebba4: 0x241e002c  addiu       $fp, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EBBA0u, 0x5EBBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBBA8u;
label_5ebba8:
    // 0x5ebba8: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5ebba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5ebbac: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5ebbacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5ebbb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ebbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebbb4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5EBBB4u;
    SET_GPR_U32(ctx, 31, 0x5EBBBCu);
    ctx->pc = 0x5EBBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBBB4u;
    // 0x5ebbb8: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5EBBB4u, 0x5EBBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBBBCu;
label_5ebbbc:
    // 0x5ebbbc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5EBBBCu;
    SET_GPR_U32(ctx, 31, 0x5EBBC4u);
    ctx->pc = 0x5EBBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBBBCu;
    // 0x5ebbc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5EBBBCu, 0x5EBBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBBC4u;
label_5ebbc4:
    // 0x5ebbc4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5ebbc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5ebbc8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5ebbc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5ebbcc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5ebbccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5ebbd0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5ebbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5ebbd4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5ebbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_5ebbd8:
    // 0x5ebbd8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EBBD8u;
    SET_GPR_U32(ctx, 31, 0x5EBBE0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EBBD8u, 0x5EBBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBBE0u;
label_5ebbe0:
    // 0x5ebbe0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ebbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebbe4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EBBE4u;
    SET_GPR_U32(ctx, 31, 0x5EBBECu);
    ctx->pc = 0x5EBBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBBE4u;
    // 0x5ebbe8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EBBE4u, 0x5EBBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBBECu;
label_5ebbec:
    // 0x5ebbec: 0x2663fff8  addiu       $v1, $s3, -0x8
    ctx->pc = 0x5ebbecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
    // 0x5ebbf0: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x5ebbf0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ebbf4: 0x1060005e  beqz        $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x5EBBF4u;
    {
        const bool branch_taken_0x5ebbf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EBBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBBF4u;
        // 0x5ebbf8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ebbf4) {
            ctx->pc = 0x5EBD70u;
            goto label_5ebd70;
        }
    }
    ctx->pc = 0x5EBBFCu;
    // 0x5ebbfc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5ebbfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5ebc00: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ebc00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ebc04: 0xc14df6c  jal         func_537DB0
    ctx->pc = 0x5EBC04u;
    SET_GPR_U32(ctx, 31, 0x5EBC0Cu);
    ctx->pc = 0x5EBC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBC04u;
    // 0x5ebc08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537DB0u, 0x5EBC04u, 0x5EBC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBC0Cu;
label_5ebc0c:
    // 0x5ebc0c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5ebc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5ebc10: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5ebc10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5ebc14: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5ebc14u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ebc18: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5ebc18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5ebc1c: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x5ebc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x5ebc20: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5ebc20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5ebc24: 0x7e1818  mult        $v1, $v1, $fp
    ctx->pc = 0x5ebc24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ebc28: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5ebc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5ebc2c: 0x2438821  addu        $s1, $s2, $v1
    ctx->pc = 0x5ebc2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5ebc30: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x5ebc30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5ebc34: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x5ebc34u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x5ebc38: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x5ebc38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5ebc3c: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x5ebc3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5ebc40: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x5ebc40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ebc44: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x5ebc44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ebc48: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5ebc48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ebc4c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5ebc4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ebc50: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5ebc50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5ebc54: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5ebc54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5ebc58: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5ebc58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5ebc5c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5ebc5cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5ebc60: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5ebc60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5ebc64: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5ebc64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5ebc68: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ebc68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ebc6c: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EBC6Cu;
    {
        const bool branch_taken_0x5ebc6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ebc6c) {
            ctx->pc = 0x5EBC70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EBC6Cu;
            // 0x5ebc70: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EBC78u;
            goto label_5ebc78;
        }
    }
    ctx->pc = 0x5EBC74u;
    // 0x5ebc74: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5ebc74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5ebc78:
    // 0x5ebc78: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EBC78u;
    SET_GPR_U32(ctx, 31, 0x5EBC80u);
    ctx->pc = 0x5EBC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBC78u;
    // 0x5ebc7c: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EBC78u, 0x5EBC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBC80u;
label_5ebc80:
    // 0x5ebc80: 0xc60e01c8  lwc1        $f14, 0x1C8($s0)
    ctx->pc = 0x5ebc80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5ebc84: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5ebc84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5ebc88: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5ebc88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5ebc8c: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5ebc8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5ebc90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ebc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebc94: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ebc94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebc98: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5EBC98u;
    SET_GPR_U32(ctx, 31, 0x5EBCA0u);
    ctx->pc = 0x5EBC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBC98u;
    // 0x5ebc9c: 0x46147382  mul.s       $f14, $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5EBC98u, 0x5EBCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBCA0u;
label_5ebca0:
    // 0x5ebca0: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5ebca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5ebca4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EBCA4u;
    SET_GPR_U32(ctx, 31, 0x5EBCACu);
    ctx->pc = 0x5EBCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBCA4u;
    // 0x5ebca8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EBCA4u, 0x5EBCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBCACu;
label_5ebcac:
    // 0x5ebcac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ebcacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebcb0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5EBCB0u;
    SET_GPR_U32(ctx, 31, 0x5EBCB8u);
    ctx->pc = 0x5EBCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBCB0u;
    // 0x5ebcb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5EBCB0u, 0x5EBCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBCB8u;
label_5ebcb8:
    // 0x5ebcb8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5EBCB8u;
    SET_GPR_U32(ctx, 31, 0x5EBCC0u);
    ctx->pc = 0x5EBCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBCB8u;
    // 0x5ebcbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5EBCB8u, 0x5EBCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBCC0u;
label_5ebcc0:
    // 0x5ebcc0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5ebcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5ebcc4: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5ebcc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5ebcc8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5ebcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ebccc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5ebcccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebcd0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ebcd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ebcd4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ebcd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ebcd8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5EBCD8u;
    SET_GPR_U32(ctx, 31, 0x5EBCE0u);
    ctx->pc = 0x5EBCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBCD8u;
    // 0x5ebcdc: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5EBCD8u, 0x5EBCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBCE0u;
label_5ebce0:
    // 0x5ebce0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5ebce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5ebce4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ebce4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebce8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5ebce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ebcec: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5EBCECu;
    SET_GPR_U32(ctx, 31, 0x5EBCF4u);
    ctx->pc = 0x5EBCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBCECu;
    // 0x5ebcf0: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5EBCECu, 0x5EBCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBCF4u;
label_5ebcf4:
    // 0x5ebcf4: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ebcf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ebcf8: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EBCF8u;
    {
        const bool branch_taken_0x5ebcf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ebcf8) {
            ctx->pc = 0x5EBCFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EBCF8u;
            // 0x5ebcfc: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EBD04u;
            goto label_5ebd04;
        }
    }
    ctx->pc = 0x5EBD00u;
    // 0x5ebd00: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5ebd00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5ebd04:
    // 0x5ebd04: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x5ebd04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ebd08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ebd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebd0c: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x5ebd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
    // 0x5ebd10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ebd10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebd14: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5ebd14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5ebd18: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EBD18u;
    SET_GPR_U32(ctx, 31, 0x5EBD20u);
    ctx->pc = 0x5EBD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBD18u;
    // 0x5ebd1c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EBD18u, 0x5EBD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBD20u;
label_5ebd20:
    // 0x5ebd20: 0xa3b70000  sb          $s7, 0x0($sp)
    ctx->pc = 0x5ebd20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 23));
    // 0x5ebd24: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ebd24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ebd28: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EBD28u;
    {
        const bool branch_taken_0x5ebd28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ebd28) {
            ctx->pc = 0x5EBD2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EBD28u;
            // 0x5ebd2c: 0x92220025  lbu         $v0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EBD34u;
            goto label_5ebd34;
        }
    }
    ctx->pc = 0x5EBD30u;
    // 0x5ebd30: 0x92220026  lbu         $v0, 0x26($s1)
    ctx->pc = 0x5ebd30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
label_5ebd34:
    // 0x5ebd34: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5ebd34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ebd38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ebd38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebd3c: 0xa3b60002  sb          $s6, 0x2($sp)
    ctx->pc = 0x5ebd3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 22));
    // 0x5ebd40: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ebd40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebd44: 0xa3b50003  sb          $s5, 0x3($sp)
    ctx->pc = 0x5ebd44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 21));
    // 0x5ebd48: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ebd48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebd4c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5EBD4Cu;
    SET_GPR_U32(ctx, 31, 0x5EBD54u);
    ctx->pc = 0x5EBD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBD4Cu;
    // 0x5ebd50: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5EBD4Cu, 0x5EBD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBD54u;
label_5ebd54:
    // 0x5ebd54: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x5ebd54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x5ebd58: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x5ebd58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5ebd5c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5ebd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5ebd60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5ebd60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5ebd64: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x5ebd64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x5ebd68: 0x10000147  b           . + 4 + (0x147 << 2)
    ctx->pc = 0x5EBD68u;
    {
        const bool branch_taken_0x5ebd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EBD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBD68u;
        // 0x5ebd6c: 0xa0730030  sb          $s3, 0x30($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ebd68) {
            ctx->pc = 0x5EC288u;
            goto label_5ec288;
        }
    }
    ctx->pc = 0x5EBD70u;
label_5ebd70:
    // 0x5ebd70: 0x12740005  beq         $s3, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EBD70u;
    {
        const bool branch_taken_0x5ebd70 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        ctx->pc = 0x5EBD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBD70u;
        // 0x5ebd74: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ebd70) {
            ctx->pc = 0x5EBD88u;
            goto label_5ebd88;
        }
    }
    ctx->pc = 0x5EBD78u;
    // 0x5ebd78: 0x5662005e  bnel        $s3, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x5EBD78u;
    {
        const bool branch_taken_0x5ebd78 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ebd78) {
            ctx->pc = 0x5EBD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EBD78u;
            // 0x5ebd7c: 0x92030b30  lbu         $v1, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EBEF4u;
            goto label_5ebef4;
        }
    }
    ctx->pc = 0x5EBD80u;
    // 0x5ebd80: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5EBD80u;
    {
        const bool branch_taken_0x5ebd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ebd80) {
            ctx->pc = 0x5EBDA0u;
            goto label_5ebda0;
        }
    }
    ctx->pc = 0x5EBD88u;
label_5ebd88:
    // 0x5ebd88: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EBD88u;
    SET_GPR_U32(ctx, 31, 0x5EBD90u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EBD88u, 0x5EBD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBD90u;
label_5ebd90:
    // 0x5ebd90: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5ebd90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ebd94: 0x14430142  bne         $v0, $v1, . + 4 + (0x142 << 2)
    ctx->pc = 0x5EBD94u;
    {
        const bool branch_taken_0x5ebd94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5EBD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBD94u;
        // 0x5ebd98: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ebd94) {
            ctx->pc = 0x5EC2A0u;
            goto label_5ec2a0;
        }
    }
    ctx->pc = 0x5EBD9Cu;
    // 0x5ebd9c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5ebd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5ebda0:
    // 0x5ebda0: 0x56620006  bnel        $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EBDA0u;
    {
        const bool branch_taken_0x5ebda0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ebda0) {
            ctx->pc = 0x5EBDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EBDA0u;
            // 0x5ebda4: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EBDBCu;
            goto label_5ebdbc;
        }
    }
    ctx->pc = 0x5EBDA8u;
    // 0x5ebda8: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EBDA8u;
    SET_GPR_U32(ctx, 31, 0x5EBDB0u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EBDA8u, 0x5EBDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBDB0u;
label_5ebdb0:
    // 0x5ebdb0: 0x1840013b  blez        $v0, . + 4 + (0x13B << 2)
    ctx->pc = 0x5EBDB0u;
    {
        const bool branch_taken_0x5ebdb0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5EBDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBDB0u;
        // 0x5ebdb4: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ebdb0) {
            ctx->pc = 0x5EC2A0u;
            goto label_5ec2a0;
        }
    }
    ctx->pc = 0x5EBDB8u;
    // 0x5ebdb8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5ebdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5ebdbc:
    // 0x5ebdbc: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5ebdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5ebdc0: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5ebdc0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ebdc4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5ebdc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5ebdc8: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x5ebdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x5ebdcc: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5ebdccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5ebdd0: 0x7e1818  mult        $v1, $v1, $fp
    ctx->pc = 0x5ebdd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ebdd4: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5ebdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5ebdd8: 0x2438821  addu        $s1, $s2, $v1
    ctx->pc = 0x5ebdd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5ebddc: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x5ebddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5ebde0: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x5ebde0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x5ebde4: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x5ebde4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5ebde8: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x5ebde8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5ebdec: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x5ebdecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ebdf0: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x5ebdf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ebdf4: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5ebdf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ebdf8: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5ebdf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ebdfc: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5ebdfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5ebe00: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5ebe00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5ebe04: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5ebe04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5ebe08: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5ebe08u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5ebe0c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5ebe0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5ebe10: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5ebe10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5ebe14: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ebe14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ebe18: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EBE18u;
    {
        const bool branch_taken_0x5ebe18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ebe18) {
            ctx->pc = 0x5EBE1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EBE18u;
            // 0x5ebe1c: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EBE24u;
            goto label_5ebe24;
        }
    }
    ctx->pc = 0x5EBE20u;
    // 0x5ebe20: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5ebe20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5ebe24:
    // 0x5ebe24: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EBE24u;
    SET_GPR_U32(ctx, 31, 0x5EBE2Cu);
    ctx->pc = 0x5EBE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBE24u;
    // 0x5ebe28: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EBE24u, 0x5EBE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBE2Cu;
label_5ebe2c:
    // 0x5ebe2c: 0xc60e01c8  lwc1        $f14, 0x1C8($s0)
    ctx->pc = 0x5ebe2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5ebe30: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5ebe30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5ebe34: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5ebe34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5ebe38: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5ebe38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5ebe3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ebe3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebe40: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ebe40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebe44: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5EBE44u;
    SET_GPR_U32(ctx, 31, 0x5EBE4Cu);
    ctx->pc = 0x5EBE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBE44u;
    // 0x5ebe48: 0x46147382  mul.s       $f14, $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5EBE44u, 0x5EBE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBE4Cu;
label_5ebe4c:
    // 0x5ebe4c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5ebe4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5ebe50: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EBE50u;
    SET_GPR_U32(ctx, 31, 0x5EBE58u);
    ctx->pc = 0x5EBE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBE50u;
    // 0x5ebe54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EBE50u, 0x5EBE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBE58u;
label_5ebe58:
    // 0x5ebe58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ebe58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebe5c: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5EBE5Cu;
    SET_GPR_U32(ctx, 31, 0x5EBE64u);
    ctx->pc = 0x5EBE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBE5Cu;
    // 0x5ebe60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5EBE5Cu, 0x5EBE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBE64u;
label_5ebe64:
    // 0x5ebe64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ebe64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebe68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ebe68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebe6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EBE6Cu;
    SET_GPR_U32(ctx, 31, 0x5EBE74u);
    ctx->pc = 0x5EBE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBE6Cu;
    // 0x5ebe70: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EBE6Cu, 0x5EBE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBE74u;
label_5ebe74:
    // 0x5ebe74: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5EBE74u;
    SET_GPR_U32(ctx, 31, 0x5EBE7Cu);
    ctx->pc = 0x5EBE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBE74u;
    // 0x5ebe78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5EBE74u, 0x5EBE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBE7Cu;
label_5ebe7c:
    // 0x5ebe7c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5ebe7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5ebe80: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5ebe80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5ebe84: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5ebe84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ebe88: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5ebe88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebe8c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ebe8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ebe90: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ebe90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ebe94: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5EBE94u;
    SET_GPR_U32(ctx, 31, 0x5EBE9Cu);
    ctx->pc = 0x5EBE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBE94u;
    // 0x5ebe98: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5EBE94u, 0x5EBE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBE9Cu;
label_5ebe9c:
    // 0x5ebe9c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5ebe9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5ebea0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ebea0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebea4: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5ebea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ebea8: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5EBEA8u;
    SET_GPR_U32(ctx, 31, 0x5EBEB0u);
    ctx->pc = 0x5EBEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBEA8u;
    // 0x5ebeac: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5EBEA8u, 0x5EBEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBEB0u;
label_5ebeb0:
    // 0x5ebeb0: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ebeb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ebeb4: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EBEB4u;
    {
        const bool branch_taken_0x5ebeb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ebeb4) {
            ctx->pc = 0x5EBEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EBEB4u;
            // 0x5ebeb8: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EBEC0u;
            goto label_5ebec0;
        }
    }
    ctx->pc = 0x5EBEBCu;
    // 0x5ebebc: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5ebebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5ebec0:
    // 0x5ebec0: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x5ebec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ebec4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ebec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebec8: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x5ebec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
    // 0x5ebecc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ebeccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebed0: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5ebed0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5ebed4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EBED4u;
    SET_GPR_U32(ctx, 31, 0x5EBEDCu);
    ctx->pc = 0x5EBED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBED4u;
    // 0x5ebed8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EBED4u, 0x5EBEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBEDCu;
label_5ebedc:
    // 0x5ebedc: 0xa3b70000  sb          $s7, 0x0($sp)
    ctx->pc = 0x5ebedcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 23));
    // 0x5ebee0: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ebee0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ebee4: 0x50540074  beql        $v0, $s4, . + 4 + (0x74 << 2)
    ctx->pc = 0x5EBEE4u;
    {
        const bool branch_taken_0x5ebee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x5ebee4) {
            ctx->pc = 0x5EBEE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EBEE4u;
            // 0x5ebee8: 0x92220026  lbu         $v0, 0x26($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC0B8u;
            goto label_5ec0b8;
        }
    }
    ctx->pc = 0x5EBEECu;
    // 0x5ebeec: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x5EBEECu;
    {
        const bool branch_taken_0x5ebeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EBEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBEECu;
        // 0x5ebef0: 0x92220025  lbu         $v0, 0x25($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ebeec) {
            ctx->pc = 0x5EC0B8u;
            goto label_5ec0b8;
        }
    }
    ctx->pc = 0x5EBEF4u;
label_5ebef4:
    // 0x5ebef4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x5ebef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5ebef8: 0x14620079  bne         $v1, $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x5EBEF8u;
    {
        const bool branch_taken_0x5ebef8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5EBEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBEF8u;
        // 0x5ebefc: 0x2462fff6  addiu       $v0, $v1, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ebef8) {
            ctx->pc = 0x5EC0E0u;
            goto label_5ec0e0;
        }
    }
    ctx->pc = 0x5EBF00u;
    // 0x5ebf00: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5ebf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5ebf04: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EBF04u;
    {
        const bool branch_taken_0x5ebf04 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5EBF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBF04u;
        // 0x5ebf08: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ebf04) {
            ctx->pc = 0x5EBF14u;
            goto label_5ebf14;
        }
    }
    ctx->pc = 0x5EBF0Cu;
    // 0x5ebf0c: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EBF0Cu;
    {
        const bool branch_taken_0x5ebf0c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5EBF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBF0Cu;
        // 0x5ebf10: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ebf0c) {
            ctx->pc = 0x5EBF2Cu;
            goto label_5ebf2c;
        }
    }
    ctx->pc = 0x5EBF14u;
label_5ebf14:
    // 0x5ebf14: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EBF14u;
    SET_GPR_U32(ctx, 31, 0x5EBF1Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EBF14u, 0x5EBF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBF1Cu;
label_5ebf1c:
    // 0x5ebf1c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5ebf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ebf20: 0x144300df  bne         $v0, $v1, . + 4 + (0xDF << 2)
    ctx->pc = 0x5EBF20u;
    {
        const bool branch_taken_0x5ebf20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5EBF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBF20u;
        // 0x5ebf24: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ebf20) {
            ctx->pc = 0x5EC2A0u;
            goto label_5ec2a0;
        }
    }
    ctx->pc = 0x5EBF28u;
    // 0x5ebf28: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5ebf28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_5ebf2c:
    // 0x5ebf2c: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EBF2Cu;
    {
        const bool branch_taken_0x5ebf2c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5EBF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBF2Cu;
        // 0x5ebf30: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ebf2c) {
            ctx->pc = 0x5EBF3Cu;
            goto label_5ebf3c;
        }
    }
    ctx->pc = 0x5EBF34u;
    // 0x5ebf34: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5EBF34u;
    {
        const bool branch_taken_0x5ebf34 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5EBF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBF34u;
        // 0x5ebf38: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ebf34) {
            ctx->pc = 0x5EBF60u;
            goto label_5ebf60;
        }
    }
    ctx->pc = 0x5EBF3Cu;
label_5ebf3c:
    // 0x5ebf3c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EBF3Cu;
    SET_GPR_U32(ctx, 31, 0x5EBF44u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EBF3Cu, 0x5EBF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBF44u;
label_5ebf44:
    // 0x5ebf44: 0x184000d6  blez        $v0, . + 4 + (0xD6 << 2)
    ctx->pc = 0x5EBF44u;
    {
        const bool branch_taken_0x5ebf44 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5EBF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBF44u;
        // 0x5ebf48: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ebf44) {
            ctx->pc = 0x5EC2A0u;
            goto label_5ec2a0;
        }
    }
    ctx->pc = 0x5EBF4Cu;
    // 0x5ebf4c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EBF4Cu;
    SET_GPR_U32(ctx, 31, 0x5EBF54u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EBF4Cu, 0x5EBF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBF54u;
label_5ebf54:
    // 0x5ebf54: 0x144000d2  bnez        $v0, . + 4 + (0xD2 << 2)
    ctx->pc = 0x5EBF54u;
    {
        const bool branch_taken_0x5ebf54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EBF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBF54u;
        // 0x5ebf58: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ebf54) {
            ctx->pc = 0x5EC2A0u;
            goto label_5ec2a0;
        }
    }
    ctx->pc = 0x5EBF5Cu;
    // 0x5ebf5c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5ebf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_5ebf60:
    // 0x5ebf60: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EBF60u;
    {
        const bool branch_taken_0x5ebf60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5EBF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBF60u;
        // 0x5ebf64: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ebf60) {
            ctx->pc = 0x5EBF70u;
            goto label_5ebf70;
        }
    }
    ctx->pc = 0x5EBF68u;
    // 0x5ebf68: 0x5662000a  bnel        $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5EBF68u;
    {
        const bool branch_taken_0x5ebf68 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ebf68) {
            ctx->pc = 0x5EBF6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EBF68u;
            // 0x5ebf6c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EBF94u;
            goto label_5ebf94;
        }
    }
    ctx->pc = 0x5EBF70u;
label_5ebf70:
    // 0x5ebf70: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EBF70u;
    SET_GPR_U32(ctx, 31, 0x5EBF78u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EBF70u, 0x5EBF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBF78u;
label_5ebf78:
    // 0x5ebf78: 0x54540006  bnel        $v0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EBF78u;
    {
        const bool branch_taken_0x5ebf78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ebf78) {
            ctx->pc = 0x5EBF7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EBF78u;
            // 0x5ebf7c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EBF94u;
            goto label_5ebf94;
        }
    }
    ctx->pc = 0x5EBF80u;
    // 0x5ebf80: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5ebf80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5ebf84: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ebf84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ebf88: 0xc14df6c  jal         func_537DB0
    ctx->pc = 0x5EBF88u;
    SET_GPR_U32(ctx, 31, 0x5EBF90u);
    ctx->pc = 0x5EBF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBF88u;
    // 0x5ebf8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537DB0u, 0x5EBF88u, 0x5EBF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBF90u;
label_5ebf90:
    // 0x5ebf90: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5ebf90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5ebf94:
    // 0x5ebf94: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5ebf94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5ebf98: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5ebf98u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ebf9c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5ebf9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5ebfa0: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x5ebfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x5ebfa4: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5ebfa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5ebfa8: 0x7e1818  mult        $v1, $v1, $fp
    ctx->pc = 0x5ebfa8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ebfac: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5ebfacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5ebfb0: 0x2438821  addu        $s1, $s2, $v1
    ctx->pc = 0x5ebfb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5ebfb4: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x5ebfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5ebfb8: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x5ebfb8u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x5ebfbc: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x5ebfbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5ebfc0: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x5ebfc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5ebfc4: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x5ebfc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ebfc8: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x5ebfc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ebfcc: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5ebfccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ebfd0: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5ebfd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ebfd4: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5ebfd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5ebfd8: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5ebfd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5ebfdc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5ebfdcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5ebfe0: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5ebfe0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5ebfe4: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5ebfe4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5ebfe8: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5ebfe8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5ebfec: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ebfecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ebff0: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EBFF0u;
    {
        const bool branch_taken_0x5ebff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ebff0) {
            ctx->pc = 0x5EBFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EBFF0u;
            // 0x5ebff4: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EBFFCu;
            goto label_5ebffc;
        }
    }
    ctx->pc = 0x5EBFF8u;
    // 0x5ebff8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5ebff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5ebffc:
    // 0x5ebffc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EBFFCu;
    SET_GPR_U32(ctx, 31, 0x5EC004u);
    ctx->pc = 0x5EC000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBFFCu;
    // 0x5ec000: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EBFFCu, 0x5EC004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC004u;
label_5ec004:
    // 0x5ec004: 0xc60e01c8  lwc1        $f14, 0x1C8($s0)
    ctx->pc = 0x5ec004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5ec008: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5ec008u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5ec00c: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5ec00cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5ec010: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5ec010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5ec014: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ec014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec018: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ec018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec01c: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5EC01Cu;
    SET_GPR_U32(ctx, 31, 0x5EC024u);
    ctx->pc = 0x5EC020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC01Cu;
    // 0x5ec020: 0x46147382  mul.s       $f14, $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5EC01Cu, 0x5EC024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC024u;
label_5ec024:
    // 0x5ec024: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5ec024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5ec028: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EC028u;
    SET_GPR_U32(ctx, 31, 0x5EC030u);
    ctx->pc = 0x5EC02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC028u;
    // 0x5ec02c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EC028u, 0x5EC030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC030u;
label_5ec030:
    // 0x5ec030: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ec030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec034: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5EC034u;
    SET_GPR_U32(ctx, 31, 0x5EC03Cu);
    ctx->pc = 0x5EC038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC034u;
    // 0x5ec038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5EC034u, 0x5EC03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC03Cu;
label_5ec03c:
    // 0x5ec03c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5EC03Cu;
    SET_GPR_U32(ctx, 31, 0x5EC044u);
    ctx->pc = 0x5EC040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC03Cu;
    // 0x5ec040: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5EC03Cu, 0x5EC044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC044u;
label_5ec044:
    // 0x5ec044: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5ec044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5ec048: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5ec048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5ec04c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5ec04cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ec050: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5ec050u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec054: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ec054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ec058: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ec058u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ec05c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5EC05Cu;
    SET_GPR_U32(ctx, 31, 0x5EC064u);
    ctx->pc = 0x5EC060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC05Cu;
    // 0x5ec060: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5EC05Cu, 0x5EC064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC064u;
label_5ec064:
    // 0x5ec064: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5ec064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5ec068: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ec068u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec06c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5ec06cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ec070: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5EC070u;
    SET_GPR_U32(ctx, 31, 0x5EC078u);
    ctx->pc = 0x5EC074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC070u;
    // 0x5ec074: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5EC070u, 0x5EC078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC078u;
label_5ec078:
    // 0x5ec078: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ec078u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec07c: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EC07Cu;
    {
        const bool branch_taken_0x5ec07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ec07c) {
            ctx->pc = 0x5EC080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC07Cu;
            // 0x5ec080: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC088u;
            goto label_5ec088;
        }
    }
    ctx->pc = 0x5EC084u;
    // 0x5ec084: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5ec084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5ec088:
    // 0x5ec088: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x5ec088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ec08c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ec08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec090: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x5ec090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
    // 0x5ec094: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ec094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec098: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5ec098u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5ec09c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EC09Cu;
    SET_GPR_U32(ctx, 31, 0x5EC0A4u);
    ctx->pc = 0x5EC0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC09Cu;
    // 0x5ec0a0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EC09Cu, 0x5EC0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC0A4u;
label_5ec0a4:
    // 0x5ec0a4: 0xa3b70000  sb          $s7, 0x0($sp)
    ctx->pc = 0x5ec0a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 23));
    // 0x5ec0a8: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ec0a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec0ac: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EC0ACu;
    {
        const bool branch_taken_0x5ec0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ec0ac) {
            ctx->pc = 0x5EC0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC0ACu;
            // 0x5ec0b0: 0x92220025  lbu         $v0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC0B8u;
            goto label_5ec0b8;
        }
    }
    ctx->pc = 0x5EC0B4u;
    // 0x5ec0b4: 0x92220026  lbu         $v0, 0x26($s1)
    ctx->pc = 0x5ec0b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
label_5ec0b8:
    // 0x5ec0b8: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5ec0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ec0bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ec0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec0c0: 0xa3b60002  sb          $s6, 0x2($sp)
    ctx->pc = 0x5ec0c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 22));
    // 0x5ec0c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ec0c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec0c8: 0xa3b50003  sb          $s5, 0x3($sp)
    ctx->pc = 0x5ec0c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 21));
    // 0x5ec0cc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ec0ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec0d0: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5EC0D0u;
    SET_GPR_U32(ctx, 31, 0x5EC0D8u);
    ctx->pc = 0x5EC0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC0D0u;
    // 0x5ec0d4: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5EC0D0u, 0x5EC0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC0D8u;
label_5ec0d8:
    // 0x5ec0d8: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x5EC0D8u;
    {
        const bool branch_taken_0x5ec0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EC0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EC0D8u;
        // 0x5ec0dc: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ec0d8) {
            ctx->pc = 0x5EC28Cu;
            goto label_5ec28c;
        }
    }
    ctx->pc = 0x5EC0E0u;
label_5ec0e0:
    // 0x5ec0e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5ec0e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5ec0e4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5ec0e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5ec0e8: 0x50400068  beql        $v0, $zero, . + 4 + (0x68 << 2)
    ctx->pc = 0x5EC0E8u;
    {
        const bool branch_taken_0x5ec0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ec0e8) {
            ctx->pc = 0x5EC0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC0E8u;
            // 0x5ec0ec: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC28Cu;
            goto label_5ec28c;
        }
    }
    ctx->pc = 0x5EC0F0u;
    // 0x5ec0f0: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EC0F0u;
    SET_GPR_U32(ctx, 31, 0x5EC0F8u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EC0F0u, 0x5EC0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC0F8u;
label_5ec0f8:
    // 0x5ec0f8: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x5EC0F8u;
    {
        const bool branch_taken_0x5ec0f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ec0f8) {
            ctx->pc = 0x5EC0FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC0F8u;
            // 0x5ec0fc: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC144u;
            goto label_5ec144;
        }
    }
    ctx->pc = 0x5EC100u;
    // 0x5ec100: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5EC100u;
    SET_GPR_U32(ctx, 31, 0x5EC108u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5EC100u, 0x5EC108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC108u;
label_5ec108:
    // 0x5ec108: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5ec108u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ec10c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EC10Cu;
    {
        const bool branch_taken_0x5ec10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EC110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EC10Cu;
        // 0x5ec110: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ec10c) {
            ctx->pc = 0x5EC120u;
            goto label_5ec120;
        }
    }
    ctx->pc = 0x5EC114u;
    // 0x5ec114: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x5ec114u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5ec118: 0x10620061  beq         $v1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x5EC118u;
    {
        const bool branch_taken_0x5ec118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5EC11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EC118u;
        // 0x5ec11c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ec118) {
            ctx->pc = 0x5EC2A0u;
            goto label_5ec2a0;
        }
    }
    ctx->pc = 0x5EC120u;
label_5ec120:
    // 0x5ec120: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5EC120u;
    SET_GPR_U32(ctx, 31, 0x5EC128u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5EC120u, 0x5EC128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC128u;
label_5ec128:
    // 0x5ec128: 0x5c400006  bgtzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EC128u;
    {
        const bool branch_taken_0x5ec128 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x5ec128) {
            ctx->pc = 0x5EC12Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC128u;
            // 0x5ec12c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC144u;
            goto label_5ec144;
        }
    }
    ctx->pc = 0x5EC130u;
    // 0x5ec130: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x5ec130u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5ec134: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x5ec134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5ec138: 0x10620059  beq         $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x5EC138u;
    {
        const bool branch_taken_0x5ec138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5EC13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EC138u;
        // 0x5ec13c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ec138) {
            ctx->pc = 0x5EC2A0u;
            goto label_5ec2a0;
        }
    }
    ctx->pc = 0x5EC140u;
    // 0x5ec140: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5ec140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5ec144:
    // 0x5ec144: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5ec144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5ec148: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5ec148u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec14c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5ec14cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5ec150: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x5ec150u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x5ec154: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5ec154u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5ec158: 0x7e1818  mult        $v1, $v1, $fp
    ctx->pc = 0x5ec158u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ec15c: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5ec15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5ec160: 0x2438821  addu        $s1, $s2, $v1
    ctx->pc = 0x5ec160u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5ec164: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x5ec164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5ec168: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x5ec168u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x5ec16c: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x5ec16cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5ec170: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x5ec170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5ec174: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x5ec174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ec178: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x5ec178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ec17c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5ec17cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ec180: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5ec180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ec184: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5ec184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5ec188: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5ec188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5ec18c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5ec18cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5ec190: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5ec190u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5ec194: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5ec194u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5ec198: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5ec198u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5ec19c: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ec19cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec1a0: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EC1A0u;
    {
        const bool branch_taken_0x5ec1a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ec1a0) {
            ctx->pc = 0x5EC1A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC1A0u;
            // 0x5ec1a4: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC1ACu;
            goto label_5ec1ac;
        }
    }
    ctx->pc = 0x5EC1A8u;
    // 0x5ec1a8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5ec1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5ec1ac:
    // 0x5ec1ac: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EC1ACu;
    SET_GPR_U32(ctx, 31, 0x5EC1B4u);
    ctx->pc = 0x5EC1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC1ACu;
    // 0x5ec1b0: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EC1ACu, 0x5EC1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC1B4u;
label_5ec1b4:
    // 0x5ec1b4: 0xc60e01c8  lwc1        $f14, 0x1C8($s0)
    ctx->pc = 0x5ec1b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5ec1b8: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5ec1b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5ec1bc: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5ec1bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5ec1c0: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5ec1c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5ec1c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ec1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec1c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ec1c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec1cc: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5EC1CCu;
    SET_GPR_U32(ctx, 31, 0x5EC1D4u);
    ctx->pc = 0x5EC1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC1CCu;
    // 0x5ec1d0: 0x46147382  mul.s       $f14, $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5EC1CCu, 0x5EC1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC1D4u;
label_5ec1d4:
    // 0x5ec1d4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5ec1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5ec1d8: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EC1D8u;
    SET_GPR_U32(ctx, 31, 0x5EC1E0u);
    ctx->pc = 0x5EC1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC1D8u;
    // 0x5ec1dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EC1D8u, 0x5EC1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC1E0u;
label_5ec1e0:
    // 0x5ec1e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ec1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec1e4: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5EC1E4u;
    SET_GPR_U32(ctx, 31, 0x5EC1ECu);
    ctx->pc = 0x5EC1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC1E4u;
    // 0x5ec1e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5EC1E4u, 0x5EC1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC1ECu;
label_5ec1ec:
    // 0x5ec1ec: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5EC1ECu;
    SET_GPR_U32(ctx, 31, 0x5EC1F4u);
    ctx->pc = 0x5EC1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC1ECu;
    // 0x5ec1f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5EC1ECu, 0x5EC1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC1F4u;
label_5ec1f4:
    // 0x5ec1f4: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5ec1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5ec1f8: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5ec1f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5ec1fc: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5ec1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ec200: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5ec200u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec204: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ec204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ec208: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ec208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ec20c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5EC20Cu;
    SET_GPR_U32(ctx, 31, 0x5EC214u);
    ctx->pc = 0x5EC210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC20Cu;
    // 0x5ec210: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5EC20Cu, 0x5EC214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC214u;
label_5ec214:
    // 0x5ec214: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5ec214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5ec218: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ec218u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec21c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5ec21cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ec220: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5EC220u;
    SET_GPR_U32(ctx, 31, 0x5EC228u);
    ctx->pc = 0x5EC224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC220u;
    // 0x5ec224: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5EC220u, 0x5EC228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC228u;
label_5ec228:
    // 0x5ec228: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ec228u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec22c: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EC22Cu;
    {
        const bool branch_taken_0x5ec22c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ec22c) {
            ctx->pc = 0x5EC230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC22Cu;
            // 0x5ec230: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC238u;
            goto label_5ec238;
        }
    }
    ctx->pc = 0x5EC234u;
    // 0x5ec234: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5ec234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5ec238:
    // 0x5ec238: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x5ec238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ec23c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ec23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec240: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x5ec240u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
    // 0x5ec244: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ec244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec248: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5ec248u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5ec24c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EC24Cu;
    SET_GPR_U32(ctx, 31, 0x5EC254u);
    ctx->pc = 0x5EC250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC24Cu;
    // 0x5ec250: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EC24Cu, 0x5EC254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC254u;
label_5ec254:
    // 0x5ec254: 0xa3b70000  sb          $s7, 0x0($sp)
    ctx->pc = 0x5ec254u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 23));
    // 0x5ec258: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ec258u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec25c: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EC25Cu;
    {
        const bool branch_taken_0x5ec25c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ec25c) {
            ctx->pc = 0x5EC260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC25Cu;
            // 0x5ec260: 0x92220025  lbu         $v0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC268u;
            goto label_5ec268;
        }
    }
    ctx->pc = 0x5EC264u;
    // 0x5ec264: 0x92220026  lbu         $v0, 0x26($s1)
    ctx->pc = 0x5ec264u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
label_5ec268:
    // 0x5ec268: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5ec268u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ec26c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ec26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec270: 0xa3b60002  sb          $s6, 0x2($sp)
    ctx->pc = 0x5ec270u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 22));
    // 0x5ec274: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ec274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec278: 0xa3b50003  sb          $s5, 0x3($sp)
    ctx->pc = 0x5ec278u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 21));
    // 0x5ec27c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ec27cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec280: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5EC280u;
    SET_GPR_U32(ctx, 31, 0x5EC288u);
    ctx->pc = 0x5EC284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC280u;
    // 0x5ec284: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5EC280u, 0x5EC288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC288u;
label_5ec288:
    // 0x5ec288: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5ec288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5ec28c:
    // 0x5ec28c: 0x3c02fbff  lui         $v0, 0xFBFF
    ctx->pc = 0x5ec28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64511 << 16));
    // 0x5ec290: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5ec290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5ec294: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5ec294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5ec298: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x5ec298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x5ec29c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5ec29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5ec2a0:
    // 0x5ec2a0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5ec2a0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5ec2a4: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x5ec2a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ec2a8: 0x1460fe4b  bnez        $v1, . + 4 + (-0x1B5 << 2)
    ctx->pc = 0x5EC2A8u;
    {
        const bool branch_taken_0x5ec2a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ec2a8) {
            ctx->pc = 0x5EBBD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ebbd8;
        }
    }
    ctx->pc = 0x5EC2B0u;
    // 0x5ec2b0: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EC2B0u;
    SET_GPR_U32(ctx, 31, 0x5EC2B8u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EC2B0u, 0x5EC2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC2B8u;
label_5ec2b8:
    // 0x5ec2b8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EC2B8u;
    {
        const bool branch_taken_0x5ec2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EC2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EC2B8u;
        // 0x5ec2bc: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ec2b8) {
            ctx->pc = 0x5EC2D8u;
            goto label_5ec2d8;
        }
    }
    ctx->pc = 0x5EC2C0u;
    // 0x5ec2c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ec2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ec2c4: 0x93a50030  lbu         $a1, 0x30($sp)
    ctx->pc = 0x5ec2c4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ec2c8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x5ec2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5ec2cc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5ec2ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ec2d0: 0xc105d56  jal         func_417558
    ctx->pc = 0x5EC2D0u;
    SET_GPR_U32(ctx, 31, 0x5EC2D8u);
    ctx->pc = 0x5EC2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC2D0u;
    // 0x5ec2d4: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x5EC2D0u, 0x5EC2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC2D8u;
label_5ec2d8:
    // 0x5ec2d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EC2D8u;
    SET_GPR_U32(ctx, 31, 0x5EC2E0u);
    ctx->pc = 0x5EC2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC2D8u;
    // 0x5ec2dc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EC2D8u, 0x5EC2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC2E0u;
label_5ec2e0:
    // 0x5ec2e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ec2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec2e4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5EC2E4u;
    SET_GPR_U32(ctx, 31, 0x5EC2ECu);
    ctx->pc = 0x5EC2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC2E4u;
    // 0x5ec2e8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5EC2E4u, 0x5EC2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC2ECu;
label_5ec2ec:
    // 0x5ec2ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ec2ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5ec2f0:
    // 0x5ec2f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EC2F0u;
    SET_GPR_U32(ctx, 31, 0x5EC2F8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EC2F0u, 0x5EC2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC2F8u;
label_5ec2f8:
    // 0x5ec2f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ec2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec2fc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EC2FCu;
    SET_GPR_U32(ctx, 31, 0x5EC304u);
    ctx->pc = 0x5EC300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC2FCu;
    // 0x5ec300: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EC2FCu, 0x5EC304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC304u;
label_5ec304:
    // 0x5ec304: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ec304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec308: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x5ec308u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5ec30c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5ec30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5ec310: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EC310u;
    {
        const bool branch_taken_0x5ec310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5EC314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EC310u;
        // 0x5ec314: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ec310) {
            ctx->pc = 0x5EC328u;
            goto label_5ec328;
        }
    }
    ctx->pc = 0x5EC318u;
    // 0x5ec318: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EC318u;
    {
        const bool branch_taken_0x5ec318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5EC31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EC318u;
        // 0x5ec31c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ec318) {
            ctx->pc = 0x5EC328u;
            goto label_5ec328;
        }
    }
    ctx->pc = 0x5EC320u;
    // 0x5ec320: 0x14620057  bne         $v1, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x5EC320u;
    {
        const bool branch_taken_0x5ec320 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5EC324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EC320u;
        // 0x5ec324: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ec320) {
            ctx->pc = 0x5EC480u;
            goto label_5ec480;
        }
    }
    ctx->pc = 0x5EC328u;
label_5ec328:
    // 0x5ec328: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x5ec328u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x5ec32c: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x5ec32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5ec330: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5ec330u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec334: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5ec334u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ec338: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5ec338u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5ec33c: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5ec33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5ec340: 0x2438821  addu        $s1, $s2, $v1
    ctx->pc = 0x5ec340u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5ec344: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x5ec344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5ec348: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x5ec348u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x5ec34c: 0x68440007  ldl         $a0, 0x7($v0)
    ctx->pc = 0x5ec34cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5ec350: 0x6c440000  ldr         $a0, 0x0($v0)
    ctx->pc = 0x5ec350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5ec354: 0xb3a40027  sdl         $a0, 0x27($sp)
    ctx->pc = 0x5ec354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ec358: 0xb7a40020  sdr         $a0, 0x20($sp)
    ctx->pc = 0x5ec358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ec35c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5ec35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ec360: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5ec360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ec364: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5ec364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5ec368: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5ec368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5ec36c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5ec36cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5ec370: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5ec370u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5ec374: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5ec374u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5ec378: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5ec378u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5ec37c: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ec37cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec380: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EC380u;
    {
        const bool branch_taken_0x5ec380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ec380) {
            ctx->pc = 0x5EC384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC380u;
            // 0x5ec384: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC38Cu;
            goto label_5ec38c;
        }
    }
    ctx->pc = 0x5EC388u;
    // 0x5ec388: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5ec388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5ec38c:
    // 0x5ec38c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EC38Cu;
    SET_GPR_U32(ctx, 31, 0x5EC394u);
    ctx->pc = 0x5EC390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC38Cu;
    // 0x5ec390: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EC38Cu, 0x5EC394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC394u;
label_5ec394:
    // 0x5ec394: 0xc60001c8  lwc1        $f0, 0x1C8($s0)
    ctx->pc = 0x5ec394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ec398: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5ec398u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5ec39c: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5ec39cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5ec3a0: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x5ec3a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5ec3a4: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5ec3a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5ec3a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ec3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec3ac: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5ec3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5ec3b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ec3b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec3b4: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5EC3B4u;
    SET_GPR_U32(ctx, 31, 0x5EC3BCu);
    ctx->pc = 0x5EC3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC3B4u;
    // 0x5ec3b8: 0x460e0382  mul.s       $f14, $f0, $f14 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5EC3B4u, 0x5EC3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC3BCu;
label_5ec3bc:
    // 0x5ec3bc: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5ec3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5ec3c0: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EC3C0u;
    SET_GPR_U32(ctx, 31, 0x5EC3C8u);
    ctx->pc = 0x5EC3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC3C0u;
    // 0x5ec3c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EC3C0u, 0x5EC3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC3C8u;
label_5ec3c8:
    // 0x5ec3c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ec3c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec3cc: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5EC3CCu;
    SET_GPR_U32(ctx, 31, 0x5EC3D4u);
    ctx->pc = 0x5EC3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC3CCu;
    // 0x5ec3d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5EC3CCu, 0x5EC3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC3D4u;
label_5ec3d4:
    // 0x5ec3d4: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5EC3D4u;
    SET_GPR_U32(ctx, 31, 0x5EC3DCu);
    ctx->pc = 0x5EC3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC3D4u;
    // 0x5ec3d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5EC3D4u, 0x5EC3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC3DCu;
label_5ec3dc:
    // 0x5ec3dc: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5ec3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5ec3e0: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5ec3e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5ec3e4: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5ec3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ec3e8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5ec3e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec3ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ec3ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ec3f0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ec3f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ec3f4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5EC3F4u;
    SET_GPR_U32(ctx, 31, 0x5EC3FCu);
    ctx->pc = 0x5EC3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC3F4u;
    // 0x5ec3f8: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5EC3F4u, 0x5EC3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC3FCu;
label_5ec3fc:
    // 0x5ec3fc: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5ec3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5ec400: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ec400u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec404: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5ec404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ec408: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5EC408u;
    SET_GPR_U32(ctx, 31, 0x5EC410u);
    ctx->pc = 0x5EC40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC408u;
    // 0x5ec40c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5EC408u, 0x5EC410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC410u;
label_5ec410:
    // 0x5ec410: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ec410u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec414: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EC414u;
    {
        const bool branch_taken_0x5ec414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ec414) {
            ctx->pc = 0x5EC418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC414u;
            // 0x5ec418: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC420u;
            goto label_5ec420;
        }
    }
    ctx->pc = 0x5EC41Cu;
    // 0x5ec41c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5ec41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5ec420:
    // 0x5ec420: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x5ec420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5ec424: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ec424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec428: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x5ec428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
    // 0x5ec42c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ec42cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec430: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5ec430u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5ec434: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EC434u;
    SET_GPR_U32(ctx, 31, 0x5EC43Cu);
    ctx->pc = 0x5EC438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC434u;
    // 0x5ec438: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EC434u, 0x5EC43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC43Cu;
label_5ec43c:
    // 0x5ec43c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5ec43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5ec440: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ec440u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ec444: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5ec444u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5ec448: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EC448u;
    {
        const bool branch_taken_0x5ec448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ec448) {
            ctx->pc = 0x5EC44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EC448u;
            // 0x5ec44c: 0x92240025  lbu         $a0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EC454u;
            goto label_5ec454;
        }
    }
    ctx->pc = 0x5EC450u;
    // 0x5ec450: 0x92240026  lbu         $a0, 0x26($s1)
    ctx->pc = 0x5ec450u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
label_5ec454:
    // 0x5ec454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ec454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ec458: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5ec458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5ec45c: 0xa3a40001  sb          $a0, 0x1($sp)
    ctx->pc = 0x5ec45cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x5ec460: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ec460u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec464: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5ec464u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ec468: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ec468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec46c: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x5ec46cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ec470: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ec470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ec474: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5EC474u;
    SET_GPR_U32(ctx, 31, 0x5EC47Cu);
    ctx->pc = 0x5EC478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EC474u;
    // 0x5ec478: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5EC474u, 0x5EC47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EC47Cu;
label_5ec47c:
    // 0x5ec47c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5ec47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5ec480:
    // 0x5ec480: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5ec480u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5ec484: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x5ec484u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ec488: 0x1460ff99  bnez        $v1, . + 4 + (-0x67 << 2)
    ctx->pc = 0x5EC488u;
    {
        const bool branch_taken_0x5ec488 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EC48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EC488u;
        // 0x5ec48c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ec488) {
            ctx->pc = 0x5EC2F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ec2f0;
        }
    }
    ctx->pc = 0x5EC490u;
    // 0x5ec490: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x5ec490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5ec494: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x5ec494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5ec498: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x5ec498u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5ec49c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x5ec49cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5ec4a0: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x5ec4a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ec4a4: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x5ec4a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ec4a8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x5ec4a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ec4ac: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x5ec4acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ec4b0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x5ec4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ec4b4: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x5ec4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ec4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5EC4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EC4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EC4B8u;
        // 0x5ec4bc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EC4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EC4C0u;
}
