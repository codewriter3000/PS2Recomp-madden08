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

// Function: FUN_005f5f00
// Address: 0x5f5f00 - 0x5f6578
void FUN_005f5f00_0x5f5f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f5f00_0x5f5f00");
#endif

    switch (ctx->pc) {
        case 0x5f5f4cu: goto label_5f5f4c;
        case 0x5f5f5cu: goto label_5f5f5c;
        case 0x5f5f64u: goto label_5f5f64;
        case 0x5f5f88u: goto label_5f5f88;
        case 0x5f5f94u: goto label_5f5f94;
        case 0x5f5f98u: goto label_5f5f98;
        case 0x5f5fa0u: goto label_5f5fa0;
        case 0x5f5facu: goto label_5f5fac;
        case 0x5f5fc4u: goto label_5f5fc4;
        case 0x5f6040u: goto label_5f6040;
        case 0x5f6060u: goto label_5f6060;
        case 0x5f606cu: goto label_5f606c;
        case 0x5f6078u: goto label_5f6078;
        case 0x5f6080u: goto label_5f6080;
        case 0x5f60a0u: goto label_5f60a0;
        case 0x5f60b4u: goto label_5f60b4;
        case 0x5f60e0u: goto label_5f60e0;
        case 0x5f6118u: goto label_5f6118;
        case 0x5f612cu: goto label_5f612c;
        case 0x5f6138u: goto label_5f6138;
        case 0x5f61c0u: goto label_5f61c0;
        case 0x5f61f0u: goto label_5f61f0;
        case 0x5f61fcu: goto label_5f61fc;
        case 0x5f6204u: goto label_5f6204;
        case 0x5f6224u: goto label_5f6224;
        case 0x5f6230u: goto label_5f6230;
        case 0x5f623cu: goto label_5f623c;
        case 0x5f6244u: goto label_5f6244;
        case 0x5f6264u: goto label_5f6264;
        case 0x5f6278u: goto label_5f6278;
        case 0x5f62a4u: goto label_5f62a4;
        case 0x5f62dcu: goto label_5f62dc;
        case 0x5f62f8u: goto label_5f62f8;
        case 0x5f6308u: goto label_5f6308;
        case 0x5f6320u: goto label_5f6320;
        case 0x5f6398u: goto label_5f6398;
        case 0x5f63b8u: goto label_5f63b8;
        case 0x5f63c4u: goto label_5f63c4;
        case 0x5f63d0u: goto label_5f63d0;
        case 0x5f63d8u: goto label_5f63d8;
        case 0x5f63f8u: goto label_5f63f8;
        case 0x5f640cu: goto label_5f640c;
        case 0x5f6438u: goto label_5f6438;
        case 0x5f6470u: goto label_5f6470;
        case 0x5f6488u: goto label_5f6488;
        case 0x5f6498u: goto label_5f6498;
        case 0x5f64b8u: goto label_5f64b8;
        case 0x5f64c8u: goto label_5f64c8;
        case 0x5f64f8u: goto label_5f64f8;
        default: break;
    }

    ctx->pc = 0x5f5f00u;

    // 0x5f5f00: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5f5f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5f5f04: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5f5f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x5f5f08: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x5f5f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x5f5f0c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x5f5f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x5f5f10: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5f5f10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f5f14: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x5f5f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x5f5f18: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5f5f18u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5f1c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x5f5f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x5f5f20: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x5f5f20u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5f5f24: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x5f5f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x5f5f28: 0x241700ff  addiu       $s7, $zero, 0xFF
    ctx->pc = 0x5f5f28u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5f5f2c: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x5f5f2cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x5f5f30: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x5f5f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x5f5f34: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5f5f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5f5f38: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5f5f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5f5f3c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5f5f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x5f5f40: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5f5f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5f5f44: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F5F44u;
    SET_GPR_U32(ctx, 31, 0x5F5F4Cu);
    ctx->pc = 0x5F5F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5F44u;
    // 0x5f5f48: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F5F44u, 0x5F5F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5F4Cu;
label_5f5f4c:
    // 0x5f5f4c: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5f5f4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5f5f50: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5f5f50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5f5f54: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5F5F54u;
    SET_GPR_U32(ctx, 31, 0x5F5F5Cu);
    ctx->pc = 0x5F5F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5F54u;
    // 0x5f5f58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5F5F54u, 0x5F5F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5F5Cu;
label_5f5f5c:
    // 0x5f5f5c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5F5F5Cu;
    SET_GPR_U32(ctx, 31, 0x5F5F64u);
    ctx->pc = 0x5F5F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5F5Cu;
    // 0x5f5f60: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5F5F5Cu, 0x5F5F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5F64u;
label_5f5f64:
    // 0x5f5f64: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5f5f64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5f5f68: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x5f5f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5f5f6c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5f5f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5f5f70: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5f5f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5f5f74: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5f5f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5f5f78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f5f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5f7c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5f5f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5f5f80: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F5F80u;
    SET_GPR_U32(ctx, 31, 0x5F5F88u);
    ctx->pc = 0x5F5F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5F80u;
    // 0x5f5f84: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F5F80u, 0x5F5F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5F88u;
label_5f5f88:
    // 0x5f5f88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f5f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5f8c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F5F8Cu;
    SET_GPR_U32(ctx, 31, 0x5F5F94u);
    ctx->pc = 0x5F5F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5F8Cu;
    // 0x5f5f90: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F5F8Cu, 0x5F5F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5F94u;
label_5f5f94:
    // 0x5f5f94: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5f5f94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_5f5f98:
    // 0x5f5f98: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F5F98u;
    SET_GPR_U32(ctx, 31, 0x5F5FA0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F5F98u, 0x5F5FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5FA0u;
label_5f5fa0:
    // 0x5f5fa0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f5fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5fa4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F5FA4u;
    SET_GPR_U32(ctx, 31, 0x5F5FACu);
    ctx->pc = 0x5F5FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5FA4u;
    // 0x5f5fa8: 0x32a5ffff  andi        $a1, $s5, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F5FA4u, 0x5F5FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5FACu;
label_5f5fac:
    // 0x5f5fac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f5facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5fb0: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x5f5fb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5f5fb4: 0x14600062  bnez        $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x5F5FB4u;
    {
        const bool branch_taken_0x5f5fb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F5FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5FB4u;
        // 0x5f5fb8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5fb4) {
            ctx->pc = 0x5F6140u;
            goto label_5f6140;
        }
    }
    ctx->pc = 0x5F5FBCu;
    // 0x5f5fbc: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F5FBCu;
    SET_GPR_U32(ctx, 31, 0x5F5FC4u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F5FBCu, 0x5F5FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5FC4u;
label_5f5fc4:
    // 0x5f5fc4: 0x1040015c  beqz        $v0, . + 4 + (0x15C << 2)
    ctx->pc = 0x5F5FC4u;
    {
        const bool branch_taken_0x5f5fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5FC4u;
        // 0x5f5fc8: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5fc4) {
            ctx->pc = 0x5F6538u;
            goto label_5f6538;
        }
    }
    ctx->pc = 0x5F5FCCu;
    // 0x5f5fcc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5f5fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5f5fd0: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x5f5fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5f5fd4: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5f5fd4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f5fd8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5f5fd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5f5fdc: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x5f5fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x5f5fe0: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5f5fe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5f5fe4: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x5f5fe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f5fe8: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5f5fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5f5fec: 0x2438821  addu        $s1, $s2, $v1
    ctx->pc = 0x5f5fecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5f5ff0: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x5f5ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5f5ff4: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x5f5ff4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x5f5ff8: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x5f5ff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5f5ffc: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x5f5ffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5f6000: 0xb3a60027  sdl         $a2, 0x27($sp)
    ctx->pc = 0x5f6000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f6004: 0xb7a60020  sdr         $a2, 0x20($sp)
    ctx->pc = 0x5f6004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f6008: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5f6008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f600c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5f600cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f6010: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5f6010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5f6014: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5f6014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5f6018: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5f6018u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5f601c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5f601cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5f6020: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5f6020u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5f6024: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5f6024u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5f6028: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f6028u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f602c: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F602Cu;
    {
        const bool branch_taken_0x5f602c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f602c) {
            ctx->pc = 0x5F6030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F602Cu;
            // 0x5f6030: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F6038u;
            goto label_5f6038;
        }
    }
    ctx->pc = 0x5F6034u;
    // 0x5f6034: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5f6034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5f6038:
    // 0x5f6038: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F6038u;
    SET_GPR_U32(ctx, 31, 0x5F6040u);
    ctx->pc = 0x5F603Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6038u;
    // 0x5f603c: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F6038u, 0x5F6040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6040u;
label_5f6040:
    // 0x5f6040: 0xc60e01c8  lwc1        $f14, 0x1C8($s0)
    ctx->pc = 0x5f6040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5f6044: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5f6044u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5f6048: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5f6048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5f604c: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5f604cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5f6050: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f6050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6054: 0x32a500ff  andi        $a1, $s5, 0xFF
    ctx->pc = 0x5f6054u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x5f6058: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5F6058u;
    SET_GPR_U32(ctx, 31, 0x5F6060u);
    ctx->pc = 0x5F605Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6058u;
    // 0x5f605c: 0x46147382  mul.s       $f14, $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5F6058u, 0x5F6060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6060u;
label_5f6060:
    // 0x5f6060: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5f6060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5f6064: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5F6064u;
    SET_GPR_U32(ctx, 31, 0x5F606Cu);
    ctx->pc = 0x5F6068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6064u;
    // 0x5f6068: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5F6064u, 0x5F606Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F606Cu;
label_5f606c:
    // 0x5f606c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f606cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6070: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5F6070u;
    SET_GPR_U32(ctx, 31, 0x5F6078u);
    ctx->pc = 0x5F6074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6070u;
    // 0x5f6074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5F6070u, 0x5F6078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6078u;
label_5f6078:
    // 0x5f6078: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5F6078u;
    SET_GPR_U32(ctx, 31, 0x5F6080u);
    ctx->pc = 0x5F607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6078u;
    // 0x5f607c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5F6078u, 0x5F6080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6080u;
label_5f6080:
    // 0x5f6080: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5f6080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5f6084: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5f6084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5f6088: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5f6088u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f608c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5f608cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6090: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5f6090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5f6094: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f6094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f6098: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5F6098u;
    SET_GPR_U32(ctx, 31, 0x5F60A0u);
    ctx->pc = 0x5F609Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6098u;
    // 0x5f609c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5F6098u, 0x5F60A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F60A0u;
label_5f60a0:
    // 0x5f60a0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5f60a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5f60a4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5f60a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f60a8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5f60a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f60ac: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5F60ACu;
    SET_GPR_U32(ctx, 31, 0x5F60B4u);
    ctx->pc = 0x5F60B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F60ACu;
    // 0x5f60b0: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5F60ACu, 0x5F60B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F60B4u;
label_5f60b4:
    // 0x5f60b4: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f60b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f60b8: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F60B8u;
    {
        const bool branch_taken_0x5f60b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f60b8) {
            ctx->pc = 0x5F60BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F60B8u;
            // 0x5f60bc: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F60C4u;
            goto label_5f60c4;
        }
    }
    ctx->pc = 0x5F60C0u;
    // 0x5f60c0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5f60c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5f60c4:
    // 0x5f60c4: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x5f60c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f60c8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5f60c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5f60cc: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x5f60ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
    // 0x5f60d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5f60d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f60d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f60d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f60d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F60D8u;
    SET_GPR_U32(ctx, 31, 0x5F60E0u);
    ctx->pc = 0x5F60DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F60D8u;
    // 0x5f60dc: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F60D8u, 0x5F60E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F60E0u;
label_5f60e0:
    // 0x5f60e0: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x5f60e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f60e4: 0xa3a60000  sb          $a2, 0x0($sp)
    ctx->pc = 0x5f60e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x5f60e8: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f60e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f60ec: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F60ECu;
    {
        const bool branch_taken_0x5f60ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f60ec) {
            ctx->pc = 0x5F60F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F60ECu;
            // 0x5f60f0: 0x92220025  lbu         $v0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F60F8u;
            goto label_5f60f8;
        }
    }
    ctx->pc = 0x5F60F4u;
    // 0x5f60f4: 0x92220026  lbu         $v0, 0x26($s1)
    ctx->pc = 0x5f60f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
label_5f60f8:
    // 0x5f60f8: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5f60f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f60fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f60fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6100: 0xa3be0002  sb          $fp, 0x2($sp)
    ctx->pc = 0x5f6100u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 30));
    // 0x5f6104: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5f6104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6108: 0xa3b70003  sb          $s7, 0x3($sp)
    ctx->pc = 0x5f6108u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 23));
    // 0x5f610c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5f610cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6110: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5F6110u;
    SET_GPR_U32(ctx, 31, 0x5F6118u);
    ctx->pc = 0x5F6114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6110u;
    // 0x5f6114: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5F6110u, 0x5F6118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6118u;
label_5f6118:
    // 0x5f6118: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x5f6118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x5f611c: 0xa6160ba8  sh          $s6, 0xBA8($s0)
    ctx->pc = 0x5f611cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2984), (uint16_t)GPR_U32(ctx, 22));
    // 0x5f6120: 0xa6160ba6  sh          $s6, 0xBA6($s0)
    ctx->pc = 0x5f6120u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2982), (uint16_t)GPR_U32(ctx, 22));
    // 0x5f6124: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F6124u;
    SET_GPR_U32(ctx, 31, 0x5F612Cu);
    ctx->pc = 0x5F6128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6124u;
    // 0x5f6128: 0xa6020ba0  sh          $v0, 0xBA0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2976), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F6124u, 0x5F612Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F612Cu;
label_5f612c:
    // 0x5f612c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f612cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6130: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x5F6130u;
    SET_GPR_U32(ctx, 31, 0x5F6138u);
    ctx->pc = 0x5F6134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6130u;
    // 0x5f6134: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x5F6130u, 0x5F6138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6138u;
label_5f6138:
    // 0x5f6138: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x5F6138u;
    {
        const bool branch_taken_0x5f6138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f6138) {
            ctx->pc = 0x5F6480u;
            goto label_5f6480;
        }
    }
    ctx->pc = 0x5F6140u;
label_5f6140:
    // 0x5f6140: 0x14730069  bne         $v1, $s3, . + 4 + (0x69 << 2)
    ctx->pc = 0x5F6140u;
    {
        const bool branch_taken_0x5f6140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x5F6144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6140u;
        // 0x5f6144: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6140) {
            ctx->pc = 0x5F62E8u;
            goto label_5f62e8;
        }
    }
    ctx->pc = 0x5F6148u;
    // 0x5f6148: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5f6148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5f614c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5f614cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5f6150: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x5f6150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5f6154: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5f6154u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f6158: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5f6158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5f615c: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x5f615cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x5f6160: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5f6160u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5f6164: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x5f6164u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f6168: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5f6168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5f616c: 0x2438821  addu        $s1, $s2, $v1
    ctx->pc = 0x5f616cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5f6170: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x5f6170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5f6174: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x5f6174u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x5f6178: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x5f6178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5f617c: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x5f617cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5f6180: 0xb3a60027  sdl         $a2, 0x27($sp)
    ctx->pc = 0x5f6180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f6184: 0xb7a60020  sdr         $a2, 0x20($sp)
    ctx->pc = 0x5f6184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f6188: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5f6188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f618c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5f618cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f6190: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5f6190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5f6194: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5f6194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5f6198: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5f6198u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5f619c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5f619cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5f61a0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5f61a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5f61a4: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5f61a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5f61a8: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f61a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f61ac: 0x54530002  bnel        $v0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F61ACu;
    {
        const bool branch_taken_0x5f61ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x5f61ac) {
            ctx->pc = 0x5F61B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F61ACu;
            // 0x5f61b0: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F61B8u;
            goto label_5f61b8;
        }
    }
    ctx->pc = 0x5F61B4u;
    // 0x5f61b4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5f61b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5f61b8:
    // 0x5f61b8: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F61B8u;
    SET_GPR_U32(ctx, 31, 0x5F61C0u);
    ctx->pc = 0x5F61BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F61B8u;
    // 0x5f61bc: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F61B8u, 0x5F61C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F61C0u;
label_5f61c0:
    // 0x5f61c0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5F61C0u;
    {
        const bool branch_taken_0x5f61c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F61C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F61C0u;
        // 0x5f61c4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f61c0) {
            ctx->pc = 0x5F61FCu;
            goto label_5f61fc;
        }
    }
    ctx->pc = 0x5F61C8u;
    // 0x5f61c8: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x5f61c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x5f61cc: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x5f61ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f61d0: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x5f61d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5f61d4: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x5f61d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f61d8: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x5f61d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x5f61dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f61dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f61e0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5f61e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f61e4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5f61e4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5f61e8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F61E8u;
    SET_GPR_U32(ctx, 31, 0x5F61F0u);
    ctx->pc = 0x5F61ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F61E8u;
    // 0x5f61ec: 0xe7a10020  swc1        $f1, 0x20($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F61E8u, 0x5F61F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F61F0u;
label_5f61f0:
    // 0x5f61f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f61f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f61f4: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x5F61F4u;
    SET_GPR_U32(ctx, 31, 0x5F61FCu);
    ctx->pc = 0x5F61F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F61F4u;
    // 0x5f61f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x5F61F4u, 0x5F61FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F61FCu;
label_5f61fc:
    // 0x5f61fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F61FCu;
    SET_GPR_U32(ctx, 31, 0x5F6204u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F61FCu, 0x5F6204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6204u;
label_5f6204:
    // 0x5f6204: 0xc60e01c8  lwc1        $f14, 0x1C8($s0)
    ctx->pc = 0x5f6204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5f6208: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5f6208u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5f620c: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5f620cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5f6210: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5f6210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5f6214: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f6214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6218: 0x32a500ff  andi        $a1, $s5, 0xFF
    ctx->pc = 0x5f6218u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x5f621c: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5F621Cu;
    SET_GPR_U32(ctx, 31, 0x5F6224u);
    ctx->pc = 0x5F6220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F621Cu;
    // 0x5f6220: 0x46147382  mul.s       $f14, $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5F621Cu, 0x5F6224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6224u;
label_5f6224:
    // 0x5f6224: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5f6224u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5f6228: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5F6228u;
    SET_GPR_U32(ctx, 31, 0x5F6230u);
    ctx->pc = 0x5F622Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6228u;
    // 0x5f622c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5F6228u, 0x5F6230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6230u;
label_5f6230:
    // 0x5f6230: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f6230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6234: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5F6234u;
    SET_GPR_U32(ctx, 31, 0x5F623Cu);
    ctx->pc = 0x5F6238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6234u;
    // 0x5f6238: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5F6234u, 0x5F623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F623Cu;
label_5f623c:
    // 0x5f623c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5F623Cu;
    SET_GPR_U32(ctx, 31, 0x5F6244u);
    ctx->pc = 0x5F6240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F623Cu;
    // 0x5f6240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5F623Cu, 0x5F6244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6244u;
label_5f6244:
    // 0x5f6244: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5f6244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5f6248: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5f6248u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5f624c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5f624cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f6250: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5f6250u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6254: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5f6254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5f6258: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f6258u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f625c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5F625Cu;
    SET_GPR_U32(ctx, 31, 0x5F6264u);
    ctx->pc = 0x5F6260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F625Cu;
    // 0x5f6260: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5F625Cu, 0x5F6264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6264u;
label_5f6264:
    // 0x5f6264: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5f6264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5f6268: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5f6268u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f626c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5f626cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f6270: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5F6270u;
    SET_GPR_U32(ctx, 31, 0x5F6278u);
    ctx->pc = 0x5F6274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6270u;
    // 0x5f6274: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5F6270u, 0x5F6278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6278u;
label_5f6278:
    // 0x5f6278: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f6278u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f627c: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F627Cu;
    {
        const bool branch_taken_0x5f627c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f627c) {
            ctx->pc = 0x5F6280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F627Cu;
            // 0x5f6280: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F6288u;
            goto label_5f6288;
        }
    }
    ctx->pc = 0x5F6284u;
    // 0x5f6284: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5f6284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5f6288:
    // 0x5f6288: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x5f6288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f628c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f628cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6290: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x5f6290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
    // 0x5f6294: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5f6294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6298: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5f6298u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5f629c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F629Cu;
    SET_GPR_U32(ctx, 31, 0x5F62A4u);
    ctx->pc = 0x5F62A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F629Cu;
    // 0x5f62a0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F629Cu, 0x5F62A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F62A4u;
label_5f62a4:
    // 0x5f62a4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x5f62a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f62a8: 0xa3a50000  sb          $a1, 0x0($sp)
    ctx->pc = 0x5f62a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x5f62ac: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f62acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f62b0: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F62B0u;
    {
        const bool branch_taken_0x5f62b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f62b0) {
            ctx->pc = 0x5F62B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F62B0u;
            // 0x5f62b4: 0x92220025  lbu         $v0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F62BCu;
            goto label_5f62bc;
        }
    }
    ctx->pc = 0x5F62B8u;
    // 0x5f62b8: 0x92220026  lbu         $v0, 0x26($s1)
    ctx->pc = 0x5f62b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
label_5f62bc:
    // 0x5f62bc: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5f62bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f62c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f62c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f62c4: 0xa3be0002  sb          $fp, 0x2($sp)
    ctx->pc = 0x5f62c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 30));
    // 0x5f62c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5f62c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f62cc: 0xa3b70003  sb          $s7, 0x3($sp)
    ctx->pc = 0x5f62ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 23));
    // 0x5f62d0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5f62d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f62d4: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5F62D4u;
    SET_GPR_U32(ctx, 31, 0x5F62DCu);
    ctx->pc = 0x5F62D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F62D4u;
    // 0x5f62d8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5F62D4u, 0x5F62DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F62DCu;
label_5f62dc:
    // 0x5f62dc: 0xa6000bae  sh          $zero, 0xBAE($s0)
    ctx->pc = 0x5f62dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2990), (uint16_t)GPR_U32(ctx, 0));
    // 0x5f62e0: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x5F62E0u;
    {
        const bool branch_taken_0x5f62e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F62E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F62E0u;
        // 0x5f62e4: 0xa6000b98  sh          $zero, 0xB98($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f62e0) {
            ctx->pc = 0x5F6480u;
            goto label_5f6480;
        }
    }
    ctx->pc = 0x5F62E8u;
label_5f62e8:
    // 0x5f62e8: 0x14620065  bne         $v1, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x5F62E8u;
    {
        const bool branch_taken_0x5f62e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f62e8) {
            ctx->pc = 0x5F6480u;
            goto label_5f6480;
        }
    }
    ctx->pc = 0x5F62F0u;
    // 0x5f62f0: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F62F0u;
    SET_GPR_U32(ctx, 31, 0x5F62F8u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F62F0u, 0x5F62F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F62F8u;
label_5f62f8:
    // 0x5f62f8: 0x50400090  beql        $v0, $zero, . + 4 + (0x90 << 2)
    ctx->pc = 0x5F62F8u;
    {
        const bool branch_taken_0x5f62f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f62f8) {
            ctx->pc = 0x5F62FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F62F8u;
            // 0x5f62fc: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F653Cu;
            goto label_5f653c;
        }
    }
    ctx->pc = 0x5F6300u;
    // 0x5f6300: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F6300u;
    SET_GPR_U32(ctx, 31, 0x5F6308u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F6300u, 0x5F6308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6308u;
label_5f6308:
    // 0x5f6308: 0x54530006  bnel        $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F6308u;
    {
        const bool branch_taken_0x5f6308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x5f6308) {
            ctx->pc = 0x5F630Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F6308u;
            // 0x5f630c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F6324u;
            goto label_5f6324;
        }
    }
    ctx->pc = 0x5F6310u;
    // 0x5f6310: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5f6310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5f6314: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f6314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f6318: 0xc14df6c  jal         func_537DB0
    ctx->pc = 0x5F6318u;
    SET_GPR_U32(ctx, 31, 0x5F6320u);
    ctx->pc = 0x5F631Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6318u;
    // 0x5f631c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537DB0u, 0x5F6318u, 0x5F6320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6320u;
label_5f6320:
    // 0x5f6320: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5f6320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5f6324:
    // 0x5f6324: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x5f6324u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x5f6328: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x5f6328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5f632c: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5f632cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f6330: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x5f6330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x5f6334: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x5f6334u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x5f6338: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5f6338u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5f633c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5f633cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5f6340: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5f6340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5f6344: 0x2438821  addu        $s1, $s2, $v1
    ctx->pc = 0x5f6344u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5f6348: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x5f6348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5f634c: 0x224100b  movn        $v0, $s1, $a0
    ctx->pc = 0x5f634cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x5f6350: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x5f6350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5f6354: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x5f6354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5f6358: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x5f6358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f635c: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x5f635cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f6360: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5f6360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f6364: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5f6364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5f6368: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5f6368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5f636c: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5f636cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5f6370: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5f6370u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5f6374: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5f6374u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5f6378: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5f6378u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5f637c: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x5f637cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5f6380: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f6380u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f6384: 0x54530002  bnel        $v0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F6384u;
    {
        const bool branch_taken_0x5f6384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x5f6384) {
            ctx->pc = 0x5F6388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F6384u;
            // 0x5f6388: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F6390u;
            goto label_5f6390;
        }
    }
    ctx->pc = 0x5F638Cu;
    // 0x5f638c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5f638cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5f6390:
    // 0x5f6390: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F6390u;
    SET_GPR_U32(ctx, 31, 0x5F6398u);
    ctx->pc = 0x5F6394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6390u;
    // 0x5f6394: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F6390u, 0x5F6398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6398u;
label_5f6398:
    // 0x5f6398: 0xc60e01c8  lwc1        $f14, 0x1C8($s0)
    ctx->pc = 0x5f6398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5f639c: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5f639cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5f63a0: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x5f63a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5f63a4: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x5f63a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5f63a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f63a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f63ac: 0x32a500ff  andi        $a1, $s5, 0xFF
    ctx->pc = 0x5f63acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x5f63b0: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5F63B0u;
    SET_GPR_U32(ctx, 31, 0x5F63B8u);
    ctx->pc = 0x5F63B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F63B0u;
    // 0x5f63b4: 0x46147382  mul.s       $f14, $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5F63B0u, 0x5F63B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F63B8u;
label_5f63b8:
    // 0x5f63b8: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5f63b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5f63bc: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5F63BCu;
    SET_GPR_U32(ctx, 31, 0x5F63C4u);
    ctx->pc = 0x5F63C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F63BCu;
    // 0x5f63c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5F63BCu, 0x5F63C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F63C4u;
label_5f63c4:
    // 0x5f63c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f63c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f63c8: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5F63C8u;
    SET_GPR_U32(ctx, 31, 0x5F63D0u);
    ctx->pc = 0x5F63CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F63C8u;
    // 0x5f63cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5F63C8u, 0x5F63D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F63D0u;
label_5f63d0:
    // 0x5f63d0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5F63D0u;
    SET_GPR_U32(ctx, 31, 0x5F63D8u);
    ctx->pc = 0x5F63D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F63D0u;
    // 0x5f63d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5F63D0u, 0x5F63D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F63D8u;
label_5f63d8:
    // 0x5f63d8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5f63d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5f63dc: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5f63dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5f63e0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5f63e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f63e4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5f63e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f63e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5f63e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5f63ec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f63ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f63f0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5F63F0u;
    SET_GPR_U32(ctx, 31, 0x5F63F8u);
    ctx->pc = 0x5F63F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F63F0u;
    // 0x5f63f4: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5F63F0u, 0x5F63F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F63F8u;
label_5f63f8:
    // 0x5f63f8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5f63f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5f63fc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5f63fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6400: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5f6400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f6404: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5F6404u;
    SET_GPR_U32(ctx, 31, 0x5F640Cu);
    ctx->pc = 0x5F6408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6404u;
    // 0x5f6408: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5F6404u, 0x5F640Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F640Cu;
label_5f640c:
    // 0x5f640c: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f640cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f6410: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F6410u;
    {
        const bool branch_taken_0x5f6410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f6410) {
            ctx->pc = 0x5F6414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F6410u;
            // 0x5f6414: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F641Cu;
            goto label_5f641c;
        }
    }
    ctx->pc = 0x5F6418u;
    // 0x5f6418: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5f6418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5f641c:
    // 0x5f641c: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x5f641cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5f6420: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5f6420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6424: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x5f6424u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
    // 0x5f6428: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f6428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f642c: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5f642cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5f6430: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F6430u;
    SET_GPR_U32(ctx, 31, 0x5F6438u);
    ctx->pc = 0x5F6434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6430u;
    // 0x5f6434: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F6430u, 0x5F6438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6438u;
label_5f6438:
    // 0x5f6438: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5f6438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5f643c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5f643cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f6440: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x5f6440u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5f6444: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F6444u;
    {
        const bool branch_taken_0x5f6444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5f6444) {
            ctx->pc = 0x5F6448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F6444u;
            // 0x5f6448: 0x92220025  lbu         $v0, 0x25($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F6450u;
            goto label_5f6450;
        }
    }
    ctx->pc = 0x5F644Cu;
    // 0x5f644c: 0x92220026  lbu         $v0, 0x26($s1)
    ctx->pc = 0x5f644cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
label_5f6450:
    // 0x5f6450: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5f6450u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5f6454: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f6454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6458: 0xa3be0002  sb          $fp, 0x2($sp)
    ctx->pc = 0x5f6458u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 30));
    // 0x5f645c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5f645cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6460: 0xa3b70003  sb          $s7, 0x3($sp)
    ctx->pc = 0x5f6460u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 23));
    // 0x5f6464: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5f6464u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6468: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5F6468u;
    SET_GPR_U32(ctx, 31, 0x5F6470u);
    ctx->pc = 0x5F646Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6468u;
    // 0x5f646c: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5F6468u, 0x5F6470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6470u;
label_5f6470:
    // 0x5f6470: 0x26020b98  addiu       $v0, $s0, 0xB98
    ctx->pc = 0x5f6470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2968));
    // 0x5f6474: 0xa456001e  sh          $s6, 0x1E($v0)
    ctx->pc = 0x5f6474u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 30), (uint16_t)GPR_U32(ctx, 22));
    // 0x5f6478: 0xa4560008  sh          $s6, 0x8($v0)
    ctx->pc = 0x5f6478u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 22));
    // 0x5f647c: 0xa6160ba2  sh          $s6, 0xBA2($s0)
    ctx->pc = 0x5f647cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2978), (uint16_t)GPR_U32(ctx, 22));
label_5f6480:
    // 0x5f6480: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F6480u;
    SET_GPR_U32(ctx, 31, 0x5F6488u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F6480u, 0x5F6488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6488u;
label_5f6488:
    // 0x5f6488: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F6488u;
    {
        const bool branch_taken_0x5f6488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f6488) {
            ctx->pc = 0x5F64B0u;
            goto label_5f64b0;
        }
    }
    ctx->pc = 0x5F6490u;
    // 0x5f6490: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F6490u;
    SET_GPR_U32(ctx, 31, 0x5F6498u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F6490u, 0x5F6498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6498u;
label_5f6498:
    // 0x5f6498: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5F6498u;
    {
        const bool branch_taken_0x5f6498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6498u;
        // 0x5f649c: 0x24040041  addiu       $a0, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6498) {
            ctx->pc = 0x5F650Cu;
            goto label_5f650c;
        }
    }
    ctx->pc = 0x5F64A0u;
    // 0x5f64a0: 0x1054000f  beq         $v0, $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x5F64A0u;
    {
        const bool branch_taken_0x5f64a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x5F64A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F64A0u;
        // 0x5f64a4: 0x2404004b  addiu       $a0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f64a0) {
            ctx->pc = 0x5F64E0u;
            goto label_5f64e0;
        }
    }
    ctx->pc = 0x5F64A8u;
    // 0x5f64a8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5F64A8u;
    {
        const bool branch_taken_0x5f64a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F64ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F64A8u;
        // 0x5f64ac: 0x41200  sll         $v0, $a0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f64a8) {
            ctx->pc = 0x5F6510u;
            goto label_5f6510;
        }
    }
    ctx->pc = 0x5F64B0u;
label_5f64b0:
    // 0x5f64b0: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F64B0u;
    SET_GPR_U32(ctx, 31, 0x5F64B8u);
    ctx->pc = 0x5F64B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F64B0u;
    // 0x5f64b4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F64B0u, 0x5F64B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F64B8u;
label_5f64b8:
    // 0x5f64b8: 0x1451000d  bne         $v0, $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x5F64B8u;
    {
        const bool branch_taken_0x5f64b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x5f64b8) {
            ctx->pc = 0x5F64F0u;
            goto label_5f64f0;
        }
    }
    ctx->pc = 0x5F64C0u;
    // 0x5f64c0: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F64C0u;
    SET_GPR_U32(ctx, 31, 0x5F64C8u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F64C0u, 0x5F64C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F64C8u;
label_5f64c8:
    // 0x5f64c8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5F64C8u;
    {
        const bool branch_taken_0x5f64c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F64CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F64C8u;
        // 0x5f64cc: 0x24040046  addiu       $a0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f64c8) {
            ctx->pc = 0x5F650Cu;
            goto label_5f650c;
        }
    }
    ctx->pc = 0x5F64D0u;
    // 0x5f64d0: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F64D0u;
    {
        const bool branch_taken_0x5f64d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x5F64D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F64D0u;
        // 0x5f64d4: 0x24040050  addiu       $a0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f64d0) {
            ctx->pc = 0x5F64E8u;
            goto label_5f64e8;
        }
    }
    ctx->pc = 0x5F64D8u;
    // 0x5f64d8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5F64D8u;
    {
        const bool branch_taken_0x5f64d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F64DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F64D8u;
        // 0x5f64dc: 0x41200  sll         $v0, $a0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f64d8) {
            ctx->pc = 0x5F6510u;
            goto label_5f6510;
        }
    }
    ctx->pc = 0x5F64E0u;
label_5f64e0:
    // 0x5f64e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5F64E0u;
    {
        const bool branch_taken_0x5f64e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F64E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F64E0u;
        // 0x5f64e4: 0x24040046  addiu       $a0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f64e0) {
            ctx->pc = 0x5F650Cu;
            goto label_5f650c;
        }
    }
    ctx->pc = 0x5F64E8u;
label_5f64e8:
    // 0x5f64e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F64E8u;
    {
        const bool branch_taken_0x5f64e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F64ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F64E8u;
        // 0x5f64ec: 0x2404004b  addiu       $a0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f64e8) {
            ctx->pc = 0x5F650Cu;
            goto label_5f650c;
        }
    }
    ctx->pc = 0x5F64F0u;
label_5f64f0:
    // 0x5f64f0: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F64F0u;
    SET_GPR_U32(ctx, 31, 0x5F64F8u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F64F0u, 0x5F64F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F64F8u;
label_5f64f8:
    // 0x5f64f8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F64F8u;
    {
        const bool branch_taken_0x5f64f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F64FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F64F8u;
        // 0x5f64fc: 0x24040050  addiu       $a0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f64f8) {
            ctx->pc = 0x5F650Cu;
            goto label_5f650c;
        }
    }
    ctx->pc = 0x5F6500u;
    // 0x5f6500: 0x14510002  bne         $v0, $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F6500u;
    {
        const bool branch_taken_0x5f6500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x5F6504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6500u;
        // 0x5f6504: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6500) {
            ctx->pc = 0x5F650Cu;
            goto label_5f650c;
        }
    }
    ctx->pc = 0x5F6508u;
    // 0x5f6508: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x5f6508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
label_5f650c:
    // 0x5f650c: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x5f650cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_5f6510:
    // 0x5f6510: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x5f6510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x5f6514: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x5f6514u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f6518: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5F6518u;
    {
        const bool branch_taken_0x5f6518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f6518) {
            ctx->pc = 0x5F651Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F6518u;
            // 0x5f651c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F6520u;
            goto label_5f6520;
        }
    }
    ctx->pc = 0x5F6520u;
label_5f6520:
    // 0x5f6520: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x5f6520u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x5f6524: 0x26040b98  addiu       $a0, $s0, 0xB98
    ctx->pc = 0x5f6524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2968));
    // 0x5f6528: 0x1012  mflo        $v0
    ctx->pc = 0x5f6528u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5f652c: 0xa4820002  sh          $v0, 0x2($a0)
    ctx->pc = 0x5f652cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x5f6530: 0xa4820006  sh          $v0, 0x6($a0)
    ctx->pc = 0x5f6530u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x5f6534: 0xa6020b9c  sh          $v0, 0xB9C($s0)
    ctx->pc = 0x5f6534u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 2));
label_5f6538:
    // 0x5f6538: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x5f6538u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_5f653c:
    // 0x5f653c: 0x2ea2000b  sltiu       $v0, $s5, 0xB
    ctx->pc = 0x5f653cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f6540: 0x1440fe95  bnez        $v0, . + 4 + (-0x16B << 2)
    ctx->pc = 0x5F6540u;
    {
        const bool branch_taken_0x5f6540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F6544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6540u;
        // 0x5f6544: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6540) {
            ctx->pc = 0x5F5F98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f5f98;
        }
    }
    ctx->pc = 0x5F6548u;
    // 0x5f6548: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x5f6548u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5f654c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x5f654cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5f6550: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x5f6550u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5f6554: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x5f6554u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5f6558: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x5f6558u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5f655c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x5f655cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5f6560: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x5f6560u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f6564: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x5f6564u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f6568: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5f6568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f656c: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x5f656cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f6570: 0x3e00008  jr          $ra
    ctx->pc = 0x5F6570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F6574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6570u;
        // 0x5f6574: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F6570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F6578u;
}
