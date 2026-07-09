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

// Function: sub_00403E18
// Address: 0x403e18 - 0x404058
void sub_00403E18_0x403e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00403E18_0x403e18");
#endif

    switch (ctx->pc) {
        case 0x403e18u: goto label_403e18;
        case 0x403e1cu: goto label_403e1c;
        case 0x403e20u: goto label_403e20;
        case 0x403e24u: goto label_403e24;
        case 0x403e28u: goto label_403e28;
        case 0x403e2cu: goto label_403e2c;
        case 0x403e30u: goto label_403e30;
        case 0x403e34u: goto label_403e34;
        case 0x403e38u: goto label_403e38;
        case 0x403e3cu: goto label_403e3c;
        case 0x403e40u: goto label_403e40;
        case 0x403e44u: goto label_403e44;
        case 0x403e48u: goto label_403e48;
        case 0x403e4cu: goto label_403e4c;
        case 0x403e50u: goto label_403e50;
        case 0x403e54u: goto label_403e54;
        case 0x403e58u: goto label_403e58;
        case 0x403e5cu: goto label_403e5c;
        case 0x403e60u: goto label_403e60;
        case 0x403e64u: goto label_403e64;
        case 0x403e68u: goto label_403e68;
        case 0x403e6cu: goto label_403e6c;
        case 0x403e70u: goto label_403e70;
        case 0x403e74u: goto label_403e74;
        case 0x403e78u: goto label_403e78;
        case 0x403e7cu: goto label_403e7c;
        case 0x403e80u: goto label_403e80;
        case 0x403e84u: goto label_403e84;
        case 0x403e88u: goto label_403e88;
        case 0x403e8cu: goto label_403e8c;
        case 0x403e90u: goto label_403e90;
        case 0x403e94u: goto label_403e94;
        case 0x403e98u: goto label_403e98;
        case 0x403e9cu: goto label_403e9c;
        case 0x403ea0u: goto label_403ea0;
        case 0x403ea4u: goto label_403ea4;
        case 0x403ea8u: goto label_403ea8;
        case 0x403eacu: goto label_403eac;
        case 0x403eb0u: goto label_403eb0;
        case 0x403eb4u: goto label_403eb4;
        case 0x403eb8u: goto label_403eb8;
        case 0x403ebcu: goto label_403ebc;
        case 0x403ec0u: goto label_403ec0;
        case 0x403ec4u: goto label_403ec4;
        case 0x403ec8u: goto label_403ec8;
        case 0x403eccu: goto label_403ecc;
        case 0x403ed0u: goto label_403ed0;
        case 0x403ed4u: goto label_403ed4;
        case 0x403ed8u: goto label_403ed8;
        case 0x403edcu: goto label_403edc;
        case 0x403ee0u: goto label_403ee0;
        case 0x403ee4u: goto label_403ee4;
        case 0x403ee8u: goto label_403ee8;
        case 0x403eecu: goto label_403eec;
        case 0x403ef0u: goto label_403ef0;
        case 0x403ef4u: goto label_403ef4;
        case 0x403ef8u: goto label_403ef8;
        case 0x403efcu: goto label_403efc;
        case 0x403f00u: goto label_403f00;
        case 0x403f04u: goto label_403f04;
        case 0x403f08u: goto label_403f08;
        case 0x403f0cu: goto label_403f0c;
        case 0x403f10u: goto label_403f10;
        case 0x403f14u: goto label_403f14;
        case 0x403f18u: goto label_403f18;
        case 0x403f1cu: goto label_403f1c;
        case 0x403f20u: goto label_403f20;
        case 0x403f24u: goto label_403f24;
        case 0x403f28u: goto label_403f28;
        case 0x403f2cu: goto label_403f2c;
        case 0x403f30u: goto label_403f30;
        case 0x403f34u: goto label_403f34;
        case 0x403f38u: goto label_403f38;
        case 0x403f3cu: goto label_403f3c;
        case 0x403f40u: goto label_403f40;
        case 0x403f44u: goto label_403f44;
        case 0x403f48u: goto label_403f48;
        case 0x403f4cu: goto label_403f4c;
        case 0x403f50u: goto label_403f50;
        case 0x403f54u: goto label_403f54;
        case 0x403f58u: goto label_403f58;
        case 0x403f5cu: goto label_403f5c;
        case 0x403f60u: goto label_403f60;
        case 0x403f64u: goto label_403f64;
        case 0x403f68u: goto label_403f68;
        case 0x403f6cu: goto label_403f6c;
        case 0x403f70u: goto label_403f70;
        case 0x403f74u: goto label_403f74;
        case 0x403f78u: goto label_403f78;
        case 0x403f7cu: goto label_403f7c;
        case 0x403f80u: goto label_403f80;
        case 0x403f84u: goto label_403f84;
        case 0x403f88u: goto label_403f88;
        case 0x403f8cu: goto label_403f8c;
        case 0x403f90u: goto label_403f90;
        case 0x403f94u: goto label_403f94;
        case 0x403f98u: goto label_403f98;
        case 0x403f9cu: goto label_403f9c;
        case 0x403fa0u: goto label_403fa0;
        case 0x403fa4u: goto label_403fa4;
        case 0x403fa8u: goto label_403fa8;
        case 0x403facu: goto label_403fac;
        case 0x403fb0u: goto label_403fb0;
        case 0x403fb4u: goto label_403fb4;
        case 0x403fb8u: goto label_403fb8;
        case 0x403fbcu: goto label_403fbc;
        case 0x403fc0u: goto label_403fc0;
        case 0x403fc4u: goto label_403fc4;
        case 0x403fc8u: goto label_403fc8;
        case 0x403fccu: goto label_403fcc;
        case 0x403fd0u: goto label_403fd0;
        case 0x403fd4u: goto label_403fd4;
        case 0x403fd8u: goto label_403fd8;
        case 0x403fdcu: goto label_403fdc;
        case 0x403fe0u: goto label_403fe0;
        case 0x403fe4u: goto label_403fe4;
        case 0x403fe8u: goto label_403fe8;
        case 0x403fecu: goto label_403fec;
        case 0x403ff0u: goto label_403ff0;
        case 0x403ff4u: goto label_403ff4;
        case 0x403ff8u: goto label_403ff8;
        case 0x403ffcu: goto label_403ffc;
        case 0x404000u: goto label_404000;
        case 0x404004u: goto label_404004;
        case 0x404008u: goto label_404008;
        case 0x40400cu: goto label_40400c;
        case 0x404010u: goto label_404010;
        case 0x404014u: goto label_404014;
        case 0x404018u: goto label_404018;
        case 0x40401cu: goto label_40401c;
        case 0x404020u: goto label_404020;
        case 0x404024u: goto label_404024;
        case 0x404028u: goto label_404028;
        case 0x40402cu: goto label_40402c;
        case 0x404030u: goto label_404030;
        case 0x404034u: goto label_404034;
        case 0x404038u: goto label_404038;
        case 0x40403cu: goto label_40403c;
        case 0x404040u: goto label_404040;
        case 0x404044u: goto label_404044;
        case 0x404048u: goto label_404048;
        case 0x40404cu: goto label_40404c;
        case 0x404050u: goto label_404050;
        case 0x404054u: goto label_404054;
        default: break;
    }

    ctx->pc = 0x403e18u;

label_403e18:
    // 0x403e18: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x403e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_403e1c:
    // 0x403e1c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x403e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_403e20:
    // 0x403e20: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x403e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_403e24:
    // 0x403e24: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x403e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_403e28:
    // 0x403e28: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x403e28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_403e2c:
    // 0x403e2c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x403e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_403e30:
    // 0x403e30: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x403e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_403e34:
    // 0x403e34: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x403e34u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_403e38:
    // 0x403e38: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x403e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_403e3c:
    // 0x403e3c: 0x3a0b02d  daddu       $s6, $sp, $zero
    ctx->pc = 0x403e3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_403e40:
    // 0x403e40: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x403e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_403e44:
    // 0x403e44: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x403e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_403e48:
    // 0x403e48: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x403e48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_403e4c:
    // 0x403e4c: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x403e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_403e50:
    // 0x403e50: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x403e50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_403e54:
    // 0x403e54: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x403e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_403e58:
    // 0x403e58: 0x68a60017  ldl         $a2, 0x17($a1)
    ctx->pc = 0x403e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_403e5c:
    // 0x403e5c: 0x6ca60010  ldr         $a2, 0x10($a1)
    ctx->pc = 0x403e5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_403e60:
    // 0x403e60: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x403e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_403e64:
    // 0x403e64: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x403e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_403e68:
    // 0x403e68: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x403e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_403e6c:
    // 0x403e6c: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x403e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_403e70:
    // 0x403e70: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x403e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_403e74:
    // 0x403e74: 0xc100d16  jal         func_403458
label_403e78:
    if (ctx->pc == 0x403E78u) {
        ctx->pc = 0x403E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403E74u;
        // 0x403e78: 0xb7a60010  sdr         $a2, 0x10($sp) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x403E7Cu;
        goto label_403e7c;
    }
    ctx->pc = 0x403E74u;
    SET_GPR_U32(ctx, 31, 0x403E7Cu);
    ctx->pc = 0x403E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403E74u;
    // 0x403e78: 0xb7a60010  sdr         $a2, 0x10($sp) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x403458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403458u, 0x403E74u, 0x403E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403E7Cu;
label_403e7c:
    // 0x403e7c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x403e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_403e80:
    // 0x403e80: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x403e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_403e84:
    // 0x403e84: 0xc0f7284  jal         func_3DCA10
label_403e88:
    if (ctx->pc == 0x403E88u) {
        ctx->pc = 0x403E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403E84u;
        // 0x403e88: 0x24a532d0  addiu       $a1, $a1, 0x32D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403E8Cu;
        goto label_403e8c;
    }
    ctx->pc = 0x403E84u;
    SET_GPR_U32(ctx, 31, 0x403E8Cu);
    ctx->pc = 0x403E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403E84u;
    // 0x403e88: 0x24a532d0  addiu       $a1, $a1, 0x32D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x403E84u, 0x403E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403E8Cu;
label_403e8c:
    // 0x403e8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x403e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_403e90:
    // 0x403e90: 0xc0f73f0  jal         func_3DCFC0
label_403e94:
    if (ctx->pc == 0x403E94u) {
        ctx->pc = 0x403E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403E90u;
        // 0x403e94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403E98u;
        goto label_403e98;
    }
    ctx->pc = 0x403E90u;
    SET_GPR_U32(ctx, 31, 0x403E98u);
    ctx->pc = 0x403E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403E90u;
    // 0x403e94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x403E90u, 0x403E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403E98u;
label_403e98:
    // 0x403e98: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x403e98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_403e9c:
    // 0x403e9c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x403e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_403ea0:
    // 0x403ea0: 0x3a820001  xori        $v0, $s4, 0x1
    ctx->pc = 0x403ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
label_403ea4:
    // 0x403ea4: 0x3a830002  xori        $v1, $s4, 0x2
    ctx->pc = 0x403ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)2);
label_403ea8:
    // 0x403ea8: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x403ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_403eac:
    // 0x403eac: 0x2a80b  movn        $s5, $zero, $v0
    ctx->pc = 0x403eacu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_403eb0:
    // 0x403eb0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x403eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_403eb4:
    // 0x403eb4: 0xc3a80a  movz        $s5, $a2, $v1
    ctx->pc = 0x403eb4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 6));
label_403eb8:
    // 0x403eb8: 0xc0f7284  jal         func_3DCA10
label_403ebc:
    if (ctx->pc == 0x403EBCu) {
        ctx->pc = 0x403EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403EB8u;
        // 0x403ebc: 0x24a53248  addiu       $a1, $a1, 0x3248 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12872));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403EC0u;
        goto label_403ec0;
    }
    ctx->pc = 0x403EB8u;
    SET_GPR_U32(ctx, 31, 0x403EC0u);
    ctx->pc = 0x403EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403EB8u;
    // 0x403ebc: 0x24a53248  addiu       $a1, $a1, 0x3248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x403EB8u, 0x403EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403EC0u;
label_403ec0:
    // 0x403ec0: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x403ec0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_403ec4:
    // 0x403ec4: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x403ec4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_403ec8:
    // 0x403ec8: 0x24e73190  addiu       $a3, $a3, 0x3190
    ctx->pc = 0x403ec8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12688));
label_403ecc:
    // 0x403ecc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x403eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_403ed0:
    // 0x403ed0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x403ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_403ed4:
    // 0x403ed4: 0xc0f75f4  jal         func_3DD7D0
label_403ed8:
    if (ctx->pc == 0x403ED8u) {
        ctx->pc = 0x403ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403ED4u;
        // 0x403ed8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403EDCu;
        goto label_403edc;
    }
    ctx->pc = 0x403ED4u;
    SET_GPR_U32(ctx, 31, 0x403EDCu);
    ctx->pc = 0x403ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403ED4u;
    // 0x403ed8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x403ED4u, 0x403EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403EDCu;
label_403edc:
    // 0x403edc: 0xc100d58  jal         func_403560
label_403ee0:
    if (ctx->pc == 0x403EE0u) {
        ctx->pc = 0x403EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403EDCu;
        // 0x403ee0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403EE4u;
        goto label_403ee4;
    }
    ctx->pc = 0x403EDCu;
    SET_GPR_U32(ctx, 31, 0x403EE4u);
    ctx->pc = 0x403EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403EDCu;
    // 0x403ee0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403560u, 0x403EDCu, 0x403EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403EE4u;
label_403ee4:
    // 0x403ee4: 0xc1eb99e  jal         func_7AE678
label_403ee8:
    if (ctx->pc == 0x403EE8u) {
        ctx->pc = 0x403EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403EE4u;
        // 0x403ee8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403EECu;
        goto label_403eec;
    }
    ctx->pc = 0x403EE4u;
    SET_GPR_U32(ctx, 31, 0x403EECu);
    ctx->pc = 0x403EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403EE4u;
    // 0x403ee8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x403EE4u, 0x403EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403EECu;
label_403eec:
    // 0x403eec: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
label_403ef0:
    if (ctx->pc == 0x403EF0u) {
        ctx->pc = 0x403EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403EECu;
        // 0x403ef0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403EF4u;
        goto label_403ef4;
    }
    ctx->pc = 0x403EECu;
    {
        const bool branch_taken_0x403eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x403EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403EECu;
        // 0x403ef0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403eec) {
            ctx->pc = 0x40402Cu;
            goto label_40402c;
        }
    }
    ctx->pc = 0x403EF4u;
label_403ef4:
    // 0x403ef4: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x403ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_403ef8:
    // 0x403ef8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_403efc:
    if (ctx->pc == 0x403EFCu) {
        ctx->pc = 0x403EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403EF8u;
        // 0x403efc: 0x8e640958  lw          $a0, 0x958($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403F00u;
        goto label_403f00;
    }
    ctx->pc = 0x403EF8u;
    {
        const bool branch_taken_0x403ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x403ef8) {
            ctx->pc = 0x403EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x403EF8u;
            // 0x403efc: 0x8e640958  lw          $a0, 0x958($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2392)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403F18u;
            goto label_403f18;
        }
    }
    ctx->pc = 0x403F00u;
label_403f00:
    // 0x403f00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x403f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_403f04:
    // 0x403f04: 0xc1eb95a  jal         func_7AE568
label_403f08:
    if (ctx->pc == 0x403F08u) {
        ctx->pc = 0x403F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F04u;
        // 0x403f08: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403F0Cu;
        goto label_403f0c;
    }
    ctx->pc = 0x403F04u;
    SET_GPR_U32(ctx, 31, 0x403F0Cu);
    ctx->pc = 0x403F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403F04u;
    // 0x403f08: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x403F04u, 0x403F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403F0Cu;
label_403f0c:
    // 0x403f0c: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
label_403f10:
    if (ctx->pc == 0x403F10u) {
        ctx->pc = 0x403F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F0Cu;
        // 0x403f10: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403F14u;
        goto label_403f14;
    }
    ctx->pc = 0x403F0Cu;
    {
        const bool branch_taken_0x403f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x403F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F0Cu;
        // 0x403f10: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403f0c) {
            ctx->pc = 0x40402Cu;
            goto label_40402c;
        }
    }
    ctx->pc = 0x403F14u;
label_403f14:
    // 0x403f14: 0x8e640958  lw          $a0, 0x958($s3)
    ctx->pc = 0x403f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2392)));
label_403f18:
    // 0x403f18: 0xc0f6c66  jal         func_3DB198
label_403f1c:
    if (ctx->pc == 0x403F1Cu) {
        ctx->pc = 0x403F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F18u;
        // 0x403f1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403F20u;
        goto label_403f20;
    }
    ctx->pc = 0x403F18u;
    SET_GPR_U32(ctx, 31, 0x403F20u);
    ctx->pc = 0x403F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403F18u;
    // 0x403f1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB198u, 0x403F18u, 0x403F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403F20u;
label_403f20:
    // 0x403f20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x403f20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_403f24:
    // 0x403f24: 0x56200023  bnel        $s1, $zero, . + 4 + (0x23 << 2)
label_403f28:
    if (ctx->pc == 0x403F28u) {
        ctx->pc = 0x403F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F24u;
        // 0x403f28: 0x8e64095c  lw          $a0, 0x95C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403F2Cu;
        goto label_403f2c;
    }
    ctx->pc = 0x403F24u;
    {
        const bool branch_taken_0x403f24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x403f24) {
            ctx->pc = 0x403F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x403F24u;
            // 0x403f28: 0x8e64095c  lw          $a0, 0x95C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403FB4u;
            goto label_403fb4;
        }
    }
    ctx->pc = 0x403F2Cu;
label_403f2c:
    // 0x403f2c: 0xc1eb99e  jal         func_7AE678
label_403f30:
    if (ctx->pc == 0x403F30u) {
        ctx->pc = 0x403F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F2Cu;
        // 0x403f30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403F34u;
        goto label_403f34;
    }
    ctx->pc = 0x403F2Cu;
    SET_GPR_U32(ctx, 31, 0x403F34u);
    ctx->pc = 0x403F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403F2Cu;
    // 0x403f30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x403F2Cu, 0x403F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403F34u;
label_403f34:
    // 0x403f34: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x403f34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
label_403f38:
    // 0x403f38: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_403f3c:
    if (ctx->pc == 0x403F3Cu) {
        ctx->pc = 0x403F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F38u;
        // 0x403f3c: 0x3c056275  lui         $a1, 0x6275 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25205 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403F40u;
        goto label_403f40;
    }
    ctx->pc = 0x403F38u;
    {
        const bool branch_taken_0x403f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x403F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F38u;
        // 0x403f3c: 0x3c056275  lui         $a1, 0x6275 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25205 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403f38) {
            ctx->pc = 0x403FA8u;
            goto label_403fa8;
        }
    }
    ctx->pc = 0x403F40u;
label_403f40:
    // 0x403f40: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x403f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_403f44:
    // 0x403f44: 0x8e660014  lw          $a2, 0x14($s3)
    ctx->pc = 0x403f44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_403f48:
    // 0x403f48: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x403f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
label_403f4c:
    // 0x403f4c: 0x40f809  jalr        $v0
label_403f50:
    if (ctx->pc == 0x403F50u) {
        ctx->pc = 0x403F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F4Cu;
        // 0x403f50: 0x34a56464  ori         $a1, $a1, 0x6464 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
        ctx->in_delay_slot = false;
        ctx->pc = 0x403F54u;
        goto label_403f54;
    }
    ctx->pc = 0x403F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x403F54u);
        ctx->pc = 0x403F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F4Cu;
        // 0x403f50: 0x34a56464  ori         $a1, $a1, 0x6464 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x403F4Cu, 0x403F54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x403F54u;
label_403f54:
    // 0x403f54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x403f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_403f58:
    // 0x403f58: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
label_403f5c:
    if (ctx->pc == 0x403F5Cu) {
        ctx->pc = 0x403F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F58u;
        // 0x403f5c: 0x24060108  addiu       $a2, $zero, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403F60u;
        goto label_403f60;
    }
    ctx->pc = 0x403F58u;
    {
        const bool branch_taken_0x403f58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x403F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F58u;
        // 0x403f5c: 0x24060108  addiu       $a2, $zero, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403f58) {
            ctx->pc = 0x403F68u;
            goto label_403f68;
        }
    }
    ctx->pc = 0x403F60u;
label_403f60:
    // 0x403f60: 0x10000032  b           . + 4 + (0x32 << 2)
label_403f64:
    if (ctx->pc == 0x403F64u) {
        ctx->pc = 0x403F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F60u;
        // 0x403f64: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403F68u;
        goto label_403f68;
    }
    ctx->pc = 0x403F60u;
    {
        const bool branch_taken_0x403f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x403F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F60u;
        // 0x403f64: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403f60) {
            ctx->pc = 0x40402Cu;
            goto label_40402c;
        }
    }
    ctx->pc = 0x403F68u;
label_403f68:
    // 0x403f68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x403f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_403f6c:
    // 0x403f6c: 0xc1eb53a  jal         func_7AD4E8
label_403f70:
    if (ctx->pc == 0x403F70u) {
        ctx->pc = 0x403F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F6Cu;
        // 0x403f70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403F74u;
        goto label_403f74;
    }
    ctx->pc = 0x403F6Cu;
    SET_GPR_U32(ctx, 31, 0x403F74u);
    ctx->pc = 0x403F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403F6Cu;
    // 0x403f70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x403F6Cu, 0x403F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403F74u;
label_403f74:
    // 0x403f74: 0x2403656e  addiu       $v1, $zero, 0x656E
    ctx->pc = 0x403f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25966));
label_403f78:
    // 0x403f78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x403f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_403f7c:
    // 0x403f7c: 0xa60300e0  sh          $v1, 0xE0($s0)
    ctx->pc = 0x403f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 224), (uint16_t)GPR_U32(ctx, 3));
label_403f80:
    // 0x403f80: 0xc1eb8d2  jal         func_7AE348
label_403f84:
    if (ctx->pc == 0x403F84u) {
        ctx->pc = 0x403F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F80u;
        // 0x403f84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403F88u;
        goto label_403f88;
    }
    ctx->pc = 0x403F80u;
    SET_GPR_U32(ctx, 31, 0x403F88u);
    ctx->pc = 0x403F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403F80u;
    // 0x403f84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x403F80u, 0x403F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403F88u;
label_403f88:
    // 0x403f88: 0x8e64095c  lw          $a0, 0x95C($s3)
    ctx->pc = 0x403f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2396)));
label_403f8c:
    // 0x403f8c: 0xc0f6a44  jal         func_3DA910
label_403f90:
    if (ctx->pc == 0x403F90u) {
        ctx->pc = 0x403F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403F8Cu;
        // 0x403f90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403F94u;
        goto label_403f94;
    }
    ctx->pc = 0x403F8Cu;
    SET_GPR_U32(ctx, 31, 0x403F94u);
    ctx->pc = 0x403F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403F8Cu;
    // 0x403f90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x403F8Cu, 0x403F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403F94u;
label_403f94:
    // 0x403f94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x403f94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_403f98:
    // 0x403f98: 0x8e640958  lw          $a0, 0x958($s3)
    ctx->pc = 0x403f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2392)));
label_403f9c:
    // 0x403f9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x403f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_403fa0:
    // 0x403fa0: 0xc0f6c34  jal         func_3DB0D0
label_403fa4:
    if (ctx->pc == 0x403FA4u) {
        ctx->pc = 0x403FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403FA0u;
        // 0x403fa4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403FA8u;
        goto label_403fa8;
    }
    ctx->pc = 0x403FA0u;
    SET_GPR_U32(ctx, 31, 0x403FA8u);
    ctx->pc = 0x403FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403FA0u;
    // 0x403fa4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB0D0u, 0x403FA0u, 0x403FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403FA8u;
label_403fa8:
    // 0x403fa8: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
label_403fac:
    if (ctx->pc == 0x403FACu) {
        ctx->pc = 0x403FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403FA8u;
        // 0x403fac: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403FB0u;
        goto label_403fb0;
    }
    ctx->pc = 0x403FA8u;
    {
        const bool branch_taken_0x403fa8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x403FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403FA8u;
        // 0x403fac: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403fa8) {
            ctx->pc = 0x40402Cu;
            goto label_40402c;
        }
    }
    ctx->pc = 0x403FB0u;
label_403fb0:
    // 0x403fb0: 0x8e64095c  lw          $a0, 0x95C($s3)
    ctx->pc = 0x403fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2396)));
label_403fb4:
    // 0x403fb4: 0xc0f6a98  jal         func_3DAA60
label_403fb8:
    if (ctx->pc == 0x403FB8u) {
        ctx->pc = 0x403FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403FB4u;
        // 0x403fb8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403FBCu;
        goto label_403fbc;
    }
    ctx->pc = 0x403FB4u;
    SET_GPR_U32(ctx, 31, 0x403FBCu);
    ctx->pc = 0x403FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403FB4u;
    // 0x403fb8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x403FB4u, 0x403FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403FBCu;
label_403fbc:
    // 0x403fbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x403fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_403fc0:
    // 0x403fc0: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_403fc4:
    if (ctx->pc == 0x403FC4u) {
        ctx->pc = 0x403FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403FC0u;
        // 0x403fc4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403FC8u;
        goto label_403fc8;
    }
    ctx->pc = 0x403FC0u;
    {
        const bool branch_taken_0x403fc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x403FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403FC0u;
        // 0x403fc4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403fc0) {
            ctx->pc = 0x40402Cu;
            goto label_40402c;
        }
    }
    ctx->pc = 0x403FC8u;
label_403fc8:
    // 0x403fc8: 0x8e0200e4  lw          $v0, 0xE4($s0)
    ctx->pc = 0x403fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
label_403fcc:
    // 0x403fcc: 0x3c03fff7  lui         $v1, 0xFFF7
    ctx->pc = 0x403fccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65527 << 16));
label_403fd0:
    // 0x403fd0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x403fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_403fd4:
    // 0x403fd4: 0x3c04fffb  lui         $a0, 0xFFFB
    ctx->pc = 0x403fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65531 << 16));
label_403fd8:
    // 0x403fd8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x403fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_403fdc:
    // 0x403fdc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x403fdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_403fe0:
    // 0x403fe0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x403fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_403fe4:
    // 0x403fe4: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
label_403fe8:
    if (ctx->pc == 0x403FE8u) {
        ctx->pc = 0x403FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403FE4u;
        // 0x403fe8: 0xae0200e4  sw          $v0, 0xE4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403FECu;
        goto label_403fec;
    }
    ctx->pc = 0x403FE4u;
    {
        const bool branch_taken_0x403fe4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x403FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403FE4u;
        // 0x403fe8: 0xae0200e4  sw          $v0, 0xE4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403fe4) {
            ctx->pc = 0x403FF4u;
            goto label_403ff4;
        }
    }
    ctx->pc = 0x403FECu;
label_403fec:
    // 0x403fec: 0x551025  or          $v0, $v0, $s5
    ctx->pc = 0x403fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 21));
label_403ff0:
    // 0x403ff0: 0xae0200e4  sw          $v0, 0xE4($s0)
    ctx->pc = 0x403ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 2));
label_403ff4:
    // 0x403ff4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x403ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_403ff8:
    // 0x403ff8: 0xc100cd4  jal         func_403350
label_403ffc:
    if (ctx->pc == 0x403FFCu) {
        ctx->pc = 0x403FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403FF8u;
        // 0x403ffc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404000u;
        goto label_404000;
    }
    ctx->pc = 0x403FF8u;
    SET_GPR_U32(ctx, 31, 0x404000u);
    ctx->pc = 0x403FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403FF8u;
    // 0x403ffc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403350u, 0x403FF8u, 0x404000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404000u;
label_404000:
    // 0x404000: 0x8e0400e4  lw          $a0, 0xE4($s0)
    ctx->pc = 0x404000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
label_404004:
    // 0x404004: 0x3c03000c  lui         $v1, 0xC
    ctx->pc = 0x404004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12 << 16));
label_404008:
    // 0x404008: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x404008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_40400c:
    // 0x40400c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x40400cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_404010:
    // 0x404010: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_404014:
    if (ctx->pc == 0x404014u) {
        ctx->pc = 0x404014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404010u;
        // 0x404014: 0xae0400e4  sw          $a0, 0xE4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404018u;
        goto label_404018;
    }
    ctx->pc = 0x404010u;
    {
        const bool branch_taken_0x404010 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x404014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404010u;
        // 0x404014: 0xae0400e4  sw          $a0, 0xE4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404010) {
            ctx->pc = 0x404028u;
            goto label_404028;
        }
    }
    ctx->pc = 0x404018u;
label_404018:
    // 0x404018: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x404018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_40401c:
    // 0x40401c: 0x3442fffb  ori         $v0, $v0, 0xFFFB
    ctx->pc = 0x40401cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65531);
label_404020:
    // 0x404020: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x404020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_404024:
    // 0x404024: 0xae0200e4  sw          $v0, 0xE4($s0)
    ctx->pc = 0x404024u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 2));
label_404028:
    // 0x404028: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x404028u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_40402c:
    // 0x40402c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x40402cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_404030:
    // 0x404030: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x404030u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_404034:
    // 0x404034: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x404034u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_404038:
    // 0x404038: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x404038u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_40403c:
    // 0x40403c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x40403cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_404040:
    // 0x404040: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x404040u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_404044:
    // 0x404044: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x404044u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_404048:
    // 0x404048: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x404048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_40404c:
    // 0x40404c: 0x3e00008  jr          $ra
label_404050:
    if (ctx->pc == 0x404050u) {
        ctx->pc = 0x404050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40404Cu;
        // 0x404050: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x404054u;
        goto label_404054;
    }
    ctx->pc = 0x40404Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x404050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40404Cu;
        // 0x404050: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40404Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x404054u;
label_404054:
    // 0x404054: 0x0  nop
    ctx->pc = 0x404054u;
    // NOP
}
