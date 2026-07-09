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

// Function: FUN_002c5dc8
// Address: 0x2c5dc8 - 0x2c5fc8
void FUN_002c5dc8_0x2c5dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c5dc8_0x2c5dc8");
#endif

    switch (ctx->pc) {
        case 0x2c5dfcu: goto label_2c5dfc;
        case 0x2c5e08u: goto label_2c5e08;
        case 0x2c5e34u: goto label_2c5e34;
        case 0x2c5e44u: goto label_2c5e44;
        case 0x2c5e74u: goto label_2c5e74;
        case 0x2c5e8cu: goto label_2c5e8c;
        case 0x2c5ee0u: goto label_2c5ee0;
        case 0x2c5ee8u: goto label_2c5ee8;
        case 0x2c5efcu: goto label_2c5efc;
        case 0x2c5f40u: goto label_2c5f40;
        case 0x2c5f48u: goto label_2c5f48;
        case 0x2c5f50u: goto label_2c5f50;
        case 0x2c5f58u: goto label_2c5f58;
        case 0x2c5f60u: goto label_2c5f60;
        case 0x2c5f68u: goto label_2c5f68;
        case 0x2c5f70u: goto label_2c5f70;
        case 0x2c5f78u: goto label_2c5f78;
        case 0x2c5fa4u: goto label_2c5fa4;
        default: break;
    }

    ctx->pc = 0x2c5dc8u;

    // 0x2c5dc8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2c5dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2c5dcc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2c5dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2c5dd0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2c5dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2c5dd4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2c5dd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5dd8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2c5dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2c5ddc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2c5ddcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5de0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2c5de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2c5de4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2c5de4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5de8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2c5de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2c5dec: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2c5decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2c5df0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c5df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c5df4: 0xc1fd270  jal         func_7F49C0
    ctx->pc = 0x2C5DF4u;
    SET_GPR_U32(ctx, 31, 0x2C5DFCu);
    ctx->pc = 0x2C5DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5DF4u;
    // 0x2c5df8: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F49C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49C0u, 0x2C5DF4u, 0x2C5DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5DFCu;
label_2c5dfc:
    // 0x2c5dfc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c5dfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5e00: 0xc1fd2a8  jal         func_7F4AA0
    ctx->pc = 0x2C5E00u;
    SET_GPR_U32(ctx, 31, 0x2C5E08u);
    ctx->pc = 0x2C5E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5E00u;
    // 0x2c5e04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AA0u, 0x2C5E00u, 0x2C5E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5E08u;
label_2c5e08:
    // 0x2c5e08: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x2c5e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x2c5e0c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x2c5e0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x2c5e10: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x2c5e10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2c5e14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c5e14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5e18: 0x3c01437a  lui         $at, 0x437A
    ctx->pc = 0x2c5e18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17274 << 16));
    // 0x2c5e1c: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x2c5e1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x2c5e20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c5e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5e24: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x2c5e24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x2c5e28: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2c5e28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c5e2c: 0xc1fd2b4  jal         func_7F4AD0
    ctx->pc = 0x2C5E2Cu;
    SET_GPR_U32(ctx, 31, 0x2C5E34u);
    ctx->pc = 0x2C5E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5E2Cu;
    // 0x2c5e30: 0xc78d57e8  lwc1        $f13, 0x57E8($gp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 22504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AD0u, 0x2C5E2Cu, 0x2C5E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5E34u;
label_2c5e34:
    // 0x2c5e34: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x2c5e34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x2c5e38: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2c5e38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c5e3c: 0xc1fd2dc  jal         func_7F4B70
    ctx->pc = 0x2C5E3Cu;
    SET_GPR_U32(ctx, 31, 0x2C5E44u);
    ctx->pc = 0x2C5E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5E3Cu;
    // 0x2c5e40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4B70u, 0x2C5E3Cu, 0x2C5E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5E44u;
label_2c5e44:
    // 0x2c5e44: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x2c5e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c5e48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c5e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5e4c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2c5e4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2c5e50: 0xc4222f5c  lwc1        $f2, 0x2F5C($at)
    ctx->pc = 0x2c5e50u;
    { uint32_t bits = FAST_READ32(0x912F5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c5e54: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x2c5e54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2c5e58: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x2c5e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c5e5c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x2c5e5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x2c5e60: 0xc62c000c  lwc1        $f12, 0xC($s1)
    ctx->pc = 0x2c5e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2c5e64: 0xc62d0010  lwc1        $f13, 0x10($s1)
    ctx->pc = 0x2c5e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2c5e68: 0x46026302  mul.s       $f12, $f12, $f2
    ctx->pc = 0x2c5e68u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x2c5e6c: 0xc1fd27a  jal         func_7F49E8
    ctx->pc = 0x2C5E6Cu;
    SET_GPR_U32(ctx, 31, 0x2C5E74u);
    ctx->pc = 0x2C5E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5E6Cu;
    // 0x2c5e70: 0x46026b42  mul.s       $f13, $f13, $f2 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F49E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49E8u, 0x2C5E6Cu, 0x2C5E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5E74u;
label_2c5e74:
    // 0x2c5e74: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2c5e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2c5e78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c5e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5e7c: 0x244336f0  addiu       $v1, $v0, 0x36F0
    ctx->pc = 0x2c5e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14064));
    // 0x2c5e80: 0xc44c36f0  lwc1        $f12, 0x36F0($v0)
    ctx->pc = 0x2c5e80u;
    { uint32_t bits = FAST_READ32(0x9436F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2c5e84: 0xc1fd276  jal         func_7F49D8
    ctx->pc = 0x2C5E84u;
    SET_GPR_U32(ctx, 31, 0x2C5E8Cu);
    ctx->pc = 0x2C5E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5E84u;
    // 0x2c5e88: 0xc46d0004  lwc1        $f13, 0x4($v1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F49D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49D8u, 0x2C5E84u, 0x2C5E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5E8Cu;
label_2c5e8c:
    // 0x2c5e8c: 0x6a02000b  ldl         $v0, 0xB($s0)
    ctx->pc = 0x2c5e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x2c5e90: 0x6e020004  ldr         $v0, 0x4($s0)
    ctx->pc = 0x2c5e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x2c5e94: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x2c5e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2c5e98: 0xb2620007  sdl         $v0, 0x7($s3)
    ctx->pc = 0x2c5e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c5e9c: 0xb6620000  sdr         $v0, 0x0($s3)
    ctx->pc = 0x2c5e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c5ea0: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x2c5ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
    // 0x2c5ea4: 0x6a06001b  ldl         $a2, 0x1B($s0)
    ctx->pc = 0x2c5ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x2c5ea8: 0x6e060014  ldr         $a2, 0x14($s0)
    ctx->pc = 0x2c5ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x2c5eac: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2c5eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2c5eb0: 0xb2860007  sdl         $a2, 0x7($s4)
    ctx->pc = 0x2c5eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c5eb4: 0xb6860000  sdr         $a2, 0x0($s4)
    ctx->pc = 0x2c5eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c5eb8: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x2c5eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x2c5ebc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c5ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5ec0: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c5ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c5ec4: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x2c5ec4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x2c5ec8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2c5ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2c5ecc: 0xc4212f54  lwc1        $f1, 0x2F54($at)
    ctx->pc = 0x2c5eccu;
    { uint32_t bits = FAST_READ32(0x912F54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c5ed0: 0xc60d0024  lwc1        $f13, 0x24($s0)
    ctx->pc = 0x2c5ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2c5ed4: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x2c5ed4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x2c5ed8: 0xc1ebce0  jal         func_7AF380
    ctx->pc = 0x2C5ED8u;
    SET_GPR_U32(ctx, 31, 0x2C5EE0u);
    ctx->pc = 0x2C5EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5ED8u;
    // 0x2c5edc: 0xe6010020  swc1        $f1, 0x20($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x2C5ED8u, 0x2C5EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5EE0u;
label_2c5ee0:
    // 0x2c5ee0: 0xc1fd2a8  jal         func_7F4AA0
    ctx->pc = 0x2C5EE0u;
    SET_GPR_U32(ctx, 31, 0x2C5EE8u);
    ctx->pc = 0x2C5EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5EE0u;
    // 0x2c5ee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AA0u, 0x2C5EE0u, 0x2C5EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5EE8u;
label_2c5ee8:
    // 0x2c5ee8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c5ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5eec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c5eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5ef0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c5ef0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5ef4: 0xc148ad4  jal         func_522B50
    ctx->pc = 0x2C5EF4u;
    SET_GPR_U32(ctx, 31, 0x2C5EFCu);
    ctx->pc = 0x2C5EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5EF4u;
    // 0x2c5ef8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B50u, 0x2C5EF4u, 0x2C5EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5EFCu;
label_2c5efc:
    // 0x2c5efc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2c5efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2c5f00: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2c5f00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x2c5f04: 0xc44136d0  lwc1        $f1, 0x36D0($v0)
    ctx->pc = 0x2c5f04u;
    { uint32_t bits = FAST_READ32(0x9436D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c5f08: 0x246436e0  addiu       $a0, $v1, 0x36E0
    ctx->pc = 0x2c5f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 14048));
    // 0x2c5f0c: 0x244236d0  addiu       $v0, $v0, 0x36D0
    ctx->pc = 0x2c5f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14032));
    // 0x2c5f10: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x2c5f10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x2c5f14: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x2c5f14u;
    { uint32_t bits = FAST_READ32(0x9436D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c5f18: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x2c5f18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x2c5f1c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x2c5f1cu;
    { uint32_t bits = FAST_READ32(0x9436D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c5f20: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x2c5f20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x2c5f24: 0x8c6236e0  lw          $v0, 0x36E0($v1)
    ctx->pc = 0x2c5f24u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9436E0u));
    // 0x2c5f28: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x2c5f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x2c5f2c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2c5f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9436E4u));
    // 0x2c5f30: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x2c5f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x2c5f34: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2c5f34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9436E8u));
    // 0x2c5f38: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x2C5F38u;
    SET_GPR_U32(ctx, 31, 0x2C5F40u);
    ctx->pc = 0x2C5F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5F38u;
    // 0x2c5f3c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x2C5F38u, 0x2C5F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5F40u;
label_2c5f40:
    // 0x2c5f40: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x2C5F40u;
    SET_GPR_U32(ctx, 31, 0x2C5F48u);
    ctx->pc = 0x2C5F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5F40u;
    // 0x2c5f44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x2C5F40u, 0x2C5F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5F48u;
label_2c5f48:
    // 0x2c5f48: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x2C5F48u;
    SET_GPR_U32(ctx, 31, 0x2C5F50u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x2C5F48u, 0x2C5F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5F50u;
label_2c5f50:
    // 0x2c5f50: 0xc0b1758  jal         func_2C5D60
    ctx->pc = 0x2C5F50u;
    SET_GPR_U32(ctx, 31, 0x2C5F58u);
    ctx->pc = 0x2C5F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5F50u;
    // 0x2c5f54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5D60u, 0x2C5F50u, 0x2C5F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5F58u;
label_2c5f58:
    // 0x2c5f58: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x2C5F58u;
    SET_GPR_U32(ctx, 31, 0x2C5F60u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x2C5F58u, 0x2C5F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5F60u;
label_2c5f60:
    // 0x2c5f60: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x2C5F60u;
    SET_GPR_U32(ctx, 31, 0x2C5F68u);
    ctx->pc = 0x2C5F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5F60u;
    // 0x2c5f64: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x2C5F60u, 0x2C5F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5F68u;
label_2c5f68:
    // 0x2c5f68: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x2C5F68u;
    SET_GPR_U32(ctx, 31, 0x2C5F70u);
    ctx->pc = 0x2C5F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5F68u;
    // 0x2c5f6c: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x2C5F68u, 0x2C5F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5F70u;
label_2c5f70:
    // 0x2c5f70: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x2C5F70u;
    SET_GPR_U32(ctx, 31, 0x2C5F78u);
    ctx->pc = 0x2C5F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5F70u;
    // 0x2c5f74: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x2C5F70u, 0x2C5F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5F78u;
label_2c5f78:
    // 0x2c5f78: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2c5f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c5f7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2c5f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5f80: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x2c5f80u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x2c5f84: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x2c5f84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2c5f88: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x2c5f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c5f8c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2c5f8cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2c5f90: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x2c5f90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2c5f94: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x2c5f94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c5f98: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x2c5f98u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x2c5f9c: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x2C5F9Cu;
    SET_GPR_U32(ctx, 31, 0x2C5FA4u);
    ctx->pc = 0x2C5FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5F9Cu;
    // 0x2c5fa0: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x2C5F9Cu, 0x2C5FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5FA4u;
label_2c5fa4:
    // 0x2c5fa4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2c5fa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c5fa8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2c5fa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c5fac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2c5facu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c5fb0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2c5fb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c5fb4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2c5fb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c5fb8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2c5fb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c5fbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c5fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c5fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C5FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C5FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5FC0u;
        // 0x2c5fc4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5FC8u;
}
