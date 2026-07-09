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

// Function: sub_00491D40
// Address: 0x491d40 - 0x4920a8
void sub_00491D40_0x491d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00491D40_0x491d40");
#endif

    switch (ctx->pc) {
        case 0x491d40u: goto label_491d40;
        case 0x491d44u: goto label_491d44;
        case 0x491d48u: goto label_491d48;
        case 0x491d4cu: goto label_491d4c;
        case 0x491d50u: goto label_491d50;
        case 0x491d54u: goto label_491d54;
        case 0x491d58u: goto label_491d58;
        case 0x491d5cu: goto label_491d5c;
        case 0x491d60u: goto label_491d60;
        case 0x491d64u: goto label_491d64;
        case 0x491d68u: goto label_491d68;
        case 0x491d6cu: goto label_491d6c;
        case 0x491d70u: goto label_491d70;
        case 0x491d74u: goto label_491d74;
        case 0x491d78u: goto label_491d78;
        case 0x491d7cu: goto label_491d7c;
        case 0x491d80u: goto label_491d80;
        case 0x491d84u: goto label_491d84;
        case 0x491d88u: goto label_491d88;
        case 0x491d8cu: goto label_491d8c;
        case 0x491d90u: goto label_491d90;
        case 0x491d94u: goto label_491d94;
        case 0x491d98u: goto label_491d98;
        case 0x491d9cu: goto label_491d9c;
        case 0x491da0u: goto label_491da0;
        case 0x491da4u: goto label_491da4;
        case 0x491da8u: goto label_491da8;
        case 0x491dacu: goto label_491dac;
        case 0x491db0u: goto label_491db0;
        case 0x491db4u: goto label_491db4;
        case 0x491db8u: goto label_491db8;
        case 0x491dbcu: goto label_491dbc;
        case 0x491dc0u: goto label_491dc0;
        case 0x491dc4u: goto label_491dc4;
        case 0x491dc8u: goto label_491dc8;
        case 0x491dccu: goto label_491dcc;
        case 0x491dd0u: goto label_491dd0;
        case 0x491dd4u: goto label_491dd4;
        case 0x491dd8u: goto label_491dd8;
        case 0x491ddcu: goto label_491ddc;
        case 0x491de0u: goto label_491de0;
        case 0x491de4u: goto label_491de4;
        case 0x491de8u: goto label_491de8;
        case 0x491decu: goto label_491dec;
        case 0x491df0u: goto label_491df0;
        case 0x491df4u: goto label_491df4;
        case 0x491df8u: goto label_491df8;
        case 0x491dfcu: goto label_491dfc;
        case 0x491e00u: goto label_491e00;
        case 0x491e04u: goto label_491e04;
        case 0x491e08u: goto label_491e08;
        case 0x491e0cu: goto label_491e0c;
        case 0x491e10u: goto label_491e10;
        case 0x491e14u: goto label_491e14;
        case 0x491e18u: goto label_491e18;
        case 0x491e1cu: goto label_491e1c;
        case 0x491e20u: goto label_491e20;
        case 0x491e24u: goto label_491e24;
        case 0x491e28u: goto label_491e28;
        case 0x491e2cu: goto label_491e2c;
        case 0x491e30u: goto label_491e30;
        case 0x491e34u: goto label_491e34;
        case 0x491e38u: goto label_491e38;
        case 0x491e3cu: goto label_491e3c;
        case 0x491e40u: goto label_491e40;
        case 0x491e44u: goto label_491e44;
        case 0x491e48u: goto label_491e48;
        case 0x491e4cu: goto label_491e4c;
        case 0x491e50u: goto label_491e50;
        case 0x491e54u: goto label_491e54;
        case 0x491e58u: goto label_491e58;
        case 0x491e5cu: goto label_491e5c;
        case 0x491e60u: goto label_491e60;
        case 0x491e64u: goto label_491e64;
        case 0x491e68u: goto label_491e68;
        case 0x491e6cu: goto label_491e6c;
        case 0x491e70u: goto label_491e70;
        case 0x491e74u: goto label_491e74;
        case 0x491e78u: goto label_491e78;
        case 0x491e7cu: goto label_491e7c;
        case 0x491e80u: goto label_491e80;
        case 0x491e84u: goto label_491e84;
        case 0x491e88u: goto label_491e88;
        case 0x491e8cu: goto label_491e8c;
        case 0x491e90u: goto label_491e90;
        case 0x491e94u: goto label_491e94;
        case 0x491e98u: goto label_491e98;
        case 0x491e9cu: goto label_491e9c;
        case 0x491ea0u: goto label_491ea0;
        case 0x491ea4u: goto label_491ea4;
        case 0x491ea8u: goto label_491ea8;
        case 0x491eacu: goto label_491eac;
        case 0x491eb0u: goto label_491eb0;
        case 0x491eb4u: goto label_491eb4;
        case 0x491eb8u: goto label_491eb8;
        case 0x491ebcu: goto label_491ebc;
        case 0x491ec0u: goto label_491ec0;
        case 0x491ec4u: goto label_491ec4;
        case 0x491ec8u: goto label_491ec8;
        case 0x491eccu: goto label_491ecc;
        case 0x491ed0u: goto label_491ed0;
        case 0x491ed4u: goto label_491ed4;
        case 0x491ed8u: goto label_491ed8;
        case 0x491edcu: goto label_491edc;
        case 0x491ee0u: goto label_491ee0;
        case 0x491ee4u: goto label_491ee4;
        case 0x491ee8u: goto label_491ee8;
        case 0x491eecu: goto label_491eec;
        case 0x491ef0u: goto label_491ef0;
        case 0x491ef4u: goto label_491ef4;
        case 0x491ef8u: goto label_491ef8;
        case 0x491efcu: goto label_491efc;
        case 0x491f00u: goto label_491f00;
        case 0x491f04u: goto label_491f04;
        case 0x491f08u: goto label_491f08;
        case 0x491f0cu: goto label_491f0c;
        case 0x491f10u: goto label_491f10;
        case 0x491f14u: goto label_491f14;
        case 0x491f18u: goto label_491f18;
        case 0x491f1cu: goto label_491f1c;
        case 0x491f20u: goto label_491f20;
        case 0x491f24u: goto label_491f24;
        case 0x491f28u: goto label_491f28;
        case 0x491f2cu: goto label_491f2c;
        case 0x491f30u: goto label_491f30;
        case 0x491f34u: goto label_491f34;
        case 0x491f38u: goto label_491f38;
        case 0x491f3cu: goto label_491f3c;
        case 0x491f40u: goto label_491f40;
        case 0x491f44u: goto label_491f44;
        case 0x491f48u: goto label_491f48;
        case 0x491f4cu: goto label_491f4c;
        case 0x491f50u: goto label_491f50;
        case 0x491f54u: goto label_491f54;
        case 0x491f58u: goto label_491f58;
        case 0x491f5cu: goto label_491f5c;
        case 0x491f60u: goto label_491f60;
        case 0x491f64u: goto label_491f64;
        case 0x491f68u: goto label_491f68;
        case 0x491f6cu: goto label_491f6c;
        case 0x491f70u: goto label_491f70;
        case 0x491f74u: goto label_491f74;
        case 0x491f78u: goto label_491f78;
        case 0x491f7cu: goto label_491f7c;
        case 0x491f80u: goto label_491f80;
        case 0x491f84u: goto label_491f84;
        case 0x491f88u: goto label_491f88;
        case 0x491f8cu: goto label_491f8c;
        case 0x491f90u: goto label_491f90;
        case 0x491f94u: goto label_491f94;
        case 0x491f98u: goto label_491f98;
        case 0x491f9cu: goto label_491f9c;
        case 0x491fa0u: goto label_491fa0;
        case 0x491fa4u: goto label_491fa4;
        case 0x491fa8u: goto label_491fa8;
        case 0x491facu: goto label_491fac;
        case 0x491fb0u: goto label_491fb0;
        case 0x491fb4u: goto label_491fb4;
        case 0x491fb8u: goto label_491fb8;
        case 0x491fbcu: goto label_491fbc;
        case 0x491fc0u: goto label_491fc0;
        case 0x491fc4u: goto label_491fc4;
        case 0x491fc8u: goto label_491fc8;
        case 0x491fccu: goto label_491fcc;
        case 0x491fd0u: goto label_491fd0;
        case 0x491fd4u: goto label_491fd4;
        case 0x491fd8u: goto label_491fd8;
        case 0x491fdcu: goto label_491fdc;
        case 0x491fe0u: goto label_491fe0;
        case 0x491fe4u: goto label_491fe4;
        case 0x491fe8u: goto label_491fe8;
        case 0x491fecu: goto label_491fec;
        case 0x491ff0u: goto label_491ff0;
        case 0x491ff4u: goto label_491ff4;
        case 0x491ff8u: goto label_491ff8;
        case 0x491ffcu: goto label_491ffc;
        case 0x492000u: goto label_492000;
        case 0x492004u: goto label_492004;
        case 0x492008u: goto label_492008;
        case 0x49200cu: goto label_49200c;
        case 0x492010u: goto label_492010;
        case 0x492014u: goto label_492014;
        case 0x492018u: goto label_492018;
        case 0x49201cu: goto label_49201c;
        case 0x492020u: goto label_492020;
        case 0x492024u: goto label_492024;
        case 0x492028u: goto label_492028;
        case 0x49202cu: goto label_49202c;
        case 0x492030u: goto label_492030;
        case 0x492034u: goto label_492034;
        case 0x492038u: goto label_492038;
        case 0x49203cu: goto label_49203c;
        case 0x492040u: goto label_492040;
        case 0x492044u: goto label_492044;
        case 0x492048u: goto label_492048;
        case 0x49204cu: goto label_49204c;
        case 0x492050u: goto label_492050;
        case 0x492054u: goto label_492054;
        case 0x492058u: goto label_492058;
        case 0x49205cu: goto label_49205c;
        case 0x492060u: goto label_492060;
        case 0x492064u: goto label_492064;
        case 0x492068u: goto label_492068;
        case 0x49206cu: goto label_49206c;
        case 0x492070u: goto label_492070;
        case 0x492074u: goto label_492074;
        case 0x492078u: goto label_492078;
        case 0x49207cu: goto label_49207c;
        case 0x492080u: goto label_492080;
        case 0x492084u: goto label_492084;
        case 0x492088u: goto label_492088;
        case 0x49208cu: goto label_49208c;
        case 0x492090u: goto label_492090;
        case 0x492094u: goto label_492094;
        case 0x492098u: goto label_492098;
        case 0x49209cu: goto label_49209c;
        case 0x4920a0u: goto label_4920a0;
        case 0x4920a4u: goto label_4920a4;
        default: break;
    }

    ctx->pc = 0x491d40u;

label_491d40:
    // 0x491d40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x491d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_491d44:
    // 0x491d44: 0x3c013ce3  lui         $at, 0x3CE3
    ctx->pc = 0x491d44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15587 << 16));
label_491d48:
    // 0x491d48: 0x34218e39  ori         $at, $at, 0x8E39
    ctx->pc = 0x491d48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36409);
label_491d4c:
    // 0x491d4c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x491d4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_491d50:
    // 0x491d50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x491d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_491d54:
    // 0x491d54: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x491d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_491d58:
    // 0x491d58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x491d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_491d5c:
    // 0x491d5c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x491d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_491d60:
    // 0x491d60: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x491d60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_491d64:
    // 0x491d64: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x491d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_491d68:
    // 0x491d68: 0x684301b7  ldl         $v1, 0x1B7($v0)
    ctx->pc = 0x491d68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_491d6c:
    // 0x491d6c: 0x6c4301b0  ldr         $v1, 0x1B0($v0)
    ctx->pc = 0x491d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_491d70:
    // 0x491d70: 0x8c4401b8  lw          $a0, 0x1B8($v0)
    ctx->pc = 0x491d70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 440)));
label_491d74:
    // 0x491d74: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x491d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_491d78:
    // 0x491d78: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x491d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_491d7c:
    // 0x491d7c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x491d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_491d80:
    // 0x491d80: 0xc4400b14  lwc1        $f0, 0xB14($v0)
    ctx->pc = 0x491d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_491d84:
    // 0x491d84: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x491d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_491d88:
    // 0x491d88: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x491d88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_491d8c:
    // 0x491d8c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x491d8cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_491d90:
    // 0x491d90: 0xc1fd296  jal         func_7F4A58
label_491d94:
    if (ctx->pc == 0x491D94u) {
        ctx->pc = 0x491D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491D90u;
        // 0x491d94: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x491D98u;
        goto label_491d98;
    }
    ctx->pc = 0x491D90u;
    SET_GPR_U32(ctx, 31, 0x491D98u);
    ctx->pc = 0x491D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491D90u;
    // 0x491d94: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x491D90u, 0x491D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491D98u;
label_491d98:
    // 0x491d98: 0xc1f1048  jal         func_7C4120
label_491d9c:
    if (ctx->pc == 0x491D9Cu) {
        ctx->pc = 0x491D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491D98u;
        // 0x491d9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491DA0u;
        goto label_491da0;
    }
    ctx->pc = 0x491D98u;
    SET_GPR_U32(ctx, 31, 0x491DA0u);
    ctx->pc = 0x491D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491D98u;
    // 0x491d9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x491D98u, 0x491DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491DA0u;
label_491da0:
    // 0x491da0: 0xc1f106c  jal         func_7C41B0
label_491da4:
    if (ctx->pc == 0x491DA4u) {
        ctx->pc = 0x491DA8u;
        goto label_491da8;
    }
    ctx->pc = 0x491DA0u;
    SET_GPR_U32(ctx, 31, 0x491DA8u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x491DA0u, 0x491DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491DA8u;
label_491da8:
    // 0x491da8: 0xc1f138a  jal         func_7C4E28
label_491dac:
    if (ctx->pc == 0x491DACu) {
        ctx->pc = 0x491DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491DA8u;
        // 0x491dac: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491DB0u;
        goto label_491db0;
    }
    ctx->pc = 0x491DA8u;
    SET_GPR_U32(ctx, 31, 0x491DB0u);
    ctx->pc = 0x491DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491DA8u;
    // 0x491dac: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x491DA8u, 0x491DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491DB0u;
label_491db0:
    // 0x491db0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x491db0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_491db4:
    // 0x491db4: 0xc1fd050  jal         func_7F4140
label_491db8:
    if (ctx->pc == 0x491DB8u) {
        ctx->pc = 0x491DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491DB4u;
        // 0x491db8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491DBCu;
        goto label_491dbc;
    }
    ctx->pc = 0x491DB4u;
    SET_GPR_U32(ctx, 31, 0x491DBCu);
    ctx->pc = 0x491DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491DB4u;
    // 0x491db8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4140u, 0x491DB4u, 0x491DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491DBCu;
label_491dbc:
    // 0x491dbc: 0xc7a2001c  lwc1        $f2, 0x1C($sp)
    ctx->pc = 0x491dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_491dc0:
    // 0x491dc0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x491dc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_491dc4:
    // 0x491dc4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x491dc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_491dc8:
    // 0x491dc8: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x491dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_491dcc:
    // 0x491dcc: 0x0  nop
    ctx->pc = 0x491dccu;
    // NOP
label_491dd0:
    // 0x491dd0: 0x0  nop
    ctx->pc = 0x491dd0u;
    // NOP
label_491dd4:
    // 0x491dd4: 0x46022103  div.s       $f4, $f4, $f2
    ctx->pc = 0x491dd4u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[4] = ctx->f[4] / ctx->f[2];
label_491dd8:
    // 0x491dd8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x491dd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_491ddc:
    // 0x491ddc: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x491ddcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_491de0:
    // 0x491de0: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x491de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_491de4:
    // 0x491de4: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x491de4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_491de8:
    // 0x491de8: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x491de8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
label_491dec:
    // 0x491dec: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x491decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_491df0:
    // 0x491df0: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x491df0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
label_491df4:
    // 0x491df4: 0xc6070008  lwc1        $f7, 0x8($s0)
    ctx->pc = 0x491df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
label_491df8:
    // 0x491df8: 0xc6060004  lwc1        $f6, 0x4($s0)
    ctx->pc = 0x491df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_491dfc:
    // 0x491dfc: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x491dfcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
label_491e00:
    // 0x491e00: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x491e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_491e04:
    // 0x491e04: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x491e04u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
label_491e08:
    // 0x491e08: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x491e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_491e0c:
    // 0x491e0c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x491e0cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_491e10:
    // 0x491e10: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x491e10u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
label_491e14:
    // 0x491e14: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x491e14u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_491e18:
    // 0x491e18: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x491e18u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
label_491e1c:
    // 0x491e1c: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x491e1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
label_491e20:
    // 0x491e20: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x491e20u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
label_491e24:
    // 0x491e24: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x491e24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_491e28:
    // 0x491e28: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x491e28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_491e2c:
    // 0x491e2c: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x491e2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_491e30:
    // 0x491e30: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x491e30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_491e34:
    // 0x491e34: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x491e34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_491e38:
    // 0x491e38: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x491e38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_491e3c:
    // 0x491e3c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x491e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_491e40:
    // 0x491e40: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x491e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_491e44:
    // 0x491e44: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x491e44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_491e48:
    // 0x491e48: 0xc1f1084  jal         func_7C4210
label_491e4c:
    if (ctx->pc == 0x491E4Cu) {
        ctx->pc = 0x491E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491E48u;
        // 0x491e4c: 0xae23001c  sw          $v1, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491E50u;
        goto label_491e50;
    }
    ctx->pc = 0x491E48u;
    SET_GPR_U32(ctx, 31, 0x491E50u);
    ctx->pc = 0x491E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491E48u;
    // 0x491e4c: 0xae23001c  sw          $v1, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x491E48u, 0x491E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491E50u;
label_491e50:
    // 0x491e50: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x491e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_491e54:
    // 0x491e54: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x491e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_491e58:
    // 0x491e58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x491e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_491e5c:
    // 0x491e5c: 0x3e00008  jr          $ra
label_491e60:
    if (ctx->pc == 0x491E60u) {
        ctx->pc = 0x491E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491E5Cu;
        // 0x491e60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491E64u;
        goto label_491e64;
    }
    ctx->pc = 0x491E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x491E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491E5Cu;
        // 0x491e60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x491E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x491E64u;
label_491e64:
    // 0x491e64: 0x0  nop
    ctx->pc = 0x491e64u;
    // NOP
label_491e68:
    // 0x491e68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x491e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_491e6c:
    // 0x491e6c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x491e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_491e70:
    // 0x491e70: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x491e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_491e74:
    // 0x491e74: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x491e74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_491e78:
    // 0x491e78: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x491e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_491e7c:
    // 0x491e7c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x491e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_491e80:
    // 0x491e80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x491e80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_491e84:
    // 0x491e84: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x491e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_491e88:
    // 0x491e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x491e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_491e8c:
    // 0x491e8c: 0xc147480  jal         func_51D200
label_491e90:
    if (ctx->pc == 0x491E90u) {
        ctx->pc = 0x491E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491E8Cu;
        // 0x491e90: 0x3c130091  lui         $s3, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491E94u;
        goto label_491e94;
    }
    ctx->pc = 0x491E8Cu;
    SET_GPR_U32(ctx, 31, 0x491E94u);
    ctx->pc = 0x491E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491E8Cu;
    // 0x491e90: 0x3c130091  lui         $s3, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x491E8Cu, 0x491E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491E94u;
label_491e94:
    // 0x491e94: 0x26724e00  addiu       $s2, $s3, 0x4E00
    ctx->pc = 0x491e94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 19968));
label_491e98:
    // 0x491e98: 0xc179cb4  jal         func_5E72D0
label_491e9c:
    if (ctx->pc == 0x491E9Cu) {
        ctx->pc = 0x491E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491E98u;
        // 0x491e9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491EA0u;
        goto label_491ea0;
    }
    ctx->pc = 0x491E98u;
    SET_GPR_U32(ctx, 31, 0x491EA0u);
    ctx->pc = 0x491E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491E98u;
    // 0x491e9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x491E98u, 0x491EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491EA0u;
label_491ea0:
    // 0x491ea0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_491ea4:
    if (ctx->pc == 0x491EA4u) {
        ctx->pc = 0x491EA8u;
        goto label_491ea8;
    }
    ctx->pc = 0x491EA0u;
    {
        const bool branch_taken_0x491ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x491ea0) {
            ctx->pc = 0x491ECCu;
            goto label_491ecc;
        }
    }
    ctx->pc = 0x491EA8u;
label_491ea8:
    // 0x491ea8: 0xc179d0e  jal         func_5E7438
label_491eac:
    if (ctx->pc == 0x491EACu) {
        ctx->pc = 0x491EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491EA8u;
        // 0x491eac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491EB0u;
        goto label_491eb0;
    }
    ctx->pc = 0x491EA8u;
    SET_GPR_U32(ctx, 31, 0x491EB0u);
    ctx->pc = 0x491EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491EA8u;
    // 0x491eac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7438u, 0x491EA8u, 0x491EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491EB0u;
label_491eb0:
    // 0x491eb0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x491eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_491eb4:
    // 0x491eb4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x491eb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_491eb8:
    // 0x491eb8: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x491eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_491ebc:
    // 0x491ebc: 0xa0f809  jalr        $a1
label_491ec0:
    if (ctx->pc == 0x491EC0u) {
        ctx->pc = 0x491EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491EBCu;
        // 0x491ec0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491EC4u;
        goto label_491ec4;
    }
    ctx->pc = 0x491EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x491EC4u);
        ctx->pc = 0x491EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491EBCu;
        // 0x491ec0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x491EBCu, 0x491EC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x491EC4u;
label_491ec4:
    // 0x491ec4: 0x8e634e00  lw          $v1, 0x4E00($s3)
    ctx->pc = 0x491ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 19968)));
label_491ec8:
    // 0x491ec8: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x491ec8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_491ecc:
    // 0x491ecc: 0x12000068  beqz        $s0, . + 4 + (0x68 << 2)
label_491ed0:
    if (ctx->pc == 0x491ED0u) {
        ctx->pc = 0x491ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491ECCu;
        // 0x491ed0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491ED4u;
        goto label_491ed4;
    }
    ctx->pc = 0x491ECCu;
    {
        const bool branch_taken_0x491ecc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x491ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491ECCu;
        // 0x491ed0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491ecc) {
            ctx->pc = 0x492070u;
            goto label_492070;
        }
    }
    ctx->pc = 0x491ED4u;
label_491ed4:
    // 0x491ed4: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x491ed4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_491ed8:
    // 0x491ed8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_491edc:
    if (ctx->pc == 0x491EDCu) {
        ctx->pc = 0x491EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491ED8u;
        // 0x491edc: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491EE0u;
        goto label_491ee0;
    }
    ctx->pc = 0x491ED8u;
    {
        const bool branch_taken_0x491ed8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x491EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491ED8u;
        // 0x491edc: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491ed8) {
            ctx->pc = 0x491EE4u;
            goto label_491ee4;
        }
    }
    ctx->pc = 0x491EE0u;
label_491ee0:
    // 0x491ee0: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x491ee0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_491ee4:
    // 0x491ee4: 0xc12e704  jal         func_4B9C10
label_491ee8:
    if (ctx->pc == 0x491EE8u) {
        ctx->pc = 0x491EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491EE4u;
        // 0x491ee8: 0x3c130091  lui         $s3, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491EECu;
        goto label_491eec;
    }
    ctx->pc = 0x491EE4u;
    SET_GPR_U32(ctx, 31, 0x491EECu);
    ctx->pc = 0x491EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491EE4u;
    // 0x491ee8: 0x3c130091  lui         $s3, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9C10u, 0x491EE4u, 0x491EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491EECu;
label_491eec:
    // 0x491eec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x491eecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_491ef0:
    // 0x491ef0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x491ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_491ef4:
    // 0x491ef4: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
label_491ef8:
    if (ctx->pc == 0x491EF8u) {
        ctx->pc = 0x491EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491EF4u;
        // 0x491ef8: 0x3c100086  lui         $s0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491EFCu;
        goto label_491efc;
    }
    ctx->pc = 0x491EF4u;
    {
        const bool branch_taken_0x491ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x491EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491EF4u;
        // 0x491ef8: 0x3c100086  lui         $s0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491ef4) {
            ctx->pc = 0x491F30u;
            goto label_491f30;
        }
    }
    ctx->pc = 0x491EFCu;
label_491efc:
    // 0x491efc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x491efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_491f00:
    // 0x491f00: 0xc124712  jal         func_491C48
label_491f04:
    if (ctx->pc == 0x491F04u) {
        ctx->pc = 0x491F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F00u;
        // 0x491f04: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491F08u;
        goto label_491f08;
    }
    ctx->pc = 0x491F00u;
    SET_GPR_U32(ctx, 31, 0x491F08u);
    ctx->pc = 0x491F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491F00u;
    // 0x491f04: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491C48u, 0x491F00u, 0x491F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491F08u;
label_491f08:
    // 0x491f08: 0x8e654e30  lw          $a1, 0x4E30($s3)
    ctx->pc = 0x491f08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20016)));
label_491f0c:
    // 0x491f0c: 0x24030076  addiu       $v1, $zero, 0x76
    ctx->pc = 0x491f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
label_491f10:
    // 0x491f10: 0x8e069de0  lw          $a2, -0x6220($s0)
    ctx->pc = 0x491f10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942176)));
label_491f14:
    // 0x491f14: 0x24020079  addiu       $v0, $zero, 0x79
    ctx->pc = 0x491f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
label_491f18:
    // 0x491f18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x491f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_491f1c:
    // 0x491f1c: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x491f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_491f20:
    // 0x491f20: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x491f20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_491f24:
    // 0x491f24: 0xae450018  sw          $a1, 0x18($s2)
    ctx->pc = 0x491f24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 5));
label_491f28:
    // 0x491f28: 0xae460024  sw          $a2, 0x24($s2)
    ctx->pc = 0x491f28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 6));
label_491f2c:
    // 0x491f2c: 0xa38489fa  sb          $a0, -0x7606($gp)
    ctx->pc = 0x491f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937082), (uint8_t)GPR_U32(ctx, 4));
label_491f30:
    // 0x491f30: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x491f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_491f34:
    // 0x491f34: 0x2c620077  sltiu       $v0, $v1, 0x77
    ctx->pc = 0x491f34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)119) ? 1 : 0);
label_491f38:
    // 0x491f38: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_491f3c:
    if (ctx->pc == 0x491F3Cu) {
        ctx->pc = 0x491F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F38u;
        // 0x491f3c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491F40u;
        goto label_491f40;
    }
    ctx->pc = 0x491F38u;
    {
        const bool branch_taken_0x491f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x491F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F38u;
        // 0x491f3c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491f38) {
            ctx->pc = 0x491FC4u;
            goto label_491fc4;
        }
    }
    ctx->pc = 0x491F40u;
label_491f40:
    // 0x491f40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x491f40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_491f44:
    // 0x491f44: 0x2442d740  addiu       $v0, $v0, -0x28C0
    ctx->pc = 0x491f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956864));
label_491f48:
    // 0x491f48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x491f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_491f4c:
    // 0x491f4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x491f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_491f50:
    // 0x491f50: 0x800008  jr          $a0
label_491f54:
    if (ctx->pc == 0x491F54u) {
        ctx->pc = 0x491F58u;
        goto label_491f58;
    }
    ctx->pc = 0x491F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x491F58u: goto label_491f58;
            case 0x491F60u: goto label_491f60;
            case 0x491F68u: goto label_491f68;
            case 0x491F70u: goto label_491f70;
            case 0x491F78u: goto label_491f78;
            case 0x491F80u: goto label_491f80;
            case 0x491F88u: goto label_491f88;
            case 0x491F90u: goto label_491f90;
            case 0x491F98u: goto label_491f98;
            case 0x491FA0u: goto label_491fa0;
            case 0x491FA8u: goto label_491fa8;
            case 0x491FB0u: goto label_491fb0;
            case 0x491FB8u: goto label_491fb8;
            case 0x491FC0u: goto label_491fc0;
            case 0x491FC4u: goto label_491fc4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x491F50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x491F58u;
label_491f58:
    // 0x491f58: 0x1000001a  b           . + 4 + (0x1A << 2)
label_491f5c:
    if (ctx->pc == 0x491F5Cu) {
        ctx->pc = 0x491F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F58u;
        // 0x491f5c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491F60u;
        goto label_491f60;
    }
    ctx->pc = 0x491F58u;
    {
        const bool branch_taken_0x491f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F58u;
        // 0x491f5c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491f58) {
            ctx->pc = 0x491FC4u;
            goto label_491fc4;
        }
    }
    ctx->pc = 0x491F60u;
label_491f60:
    // 0x491f60: 0x10000018  b           . + 4 + (0x18 << 2)
label_491f64:
    if (ctx->pc == 0x491F64u) {
        ctx->pc = 0x491F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F60u;
        // 0x491f64: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491F68u;
        goto label_491f68;
    }
    ctx->pc = 0x491F60u;
    {
        const bool branch_taken_0x491f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F60u;
        // 0x491f64: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491f60) {
            ctx->pc = 0x491FC4u;
            goto label_491fc4;
        }
    }
    ctx->pc = 0x491F68u;
label_491f68:
    // 0x491f68: 0x10000016  b           . + 4 + (0x16 << 2)
label_491f6c:
    if (ctx->pc == 0x491F6Cu) {
        ctx->pc = 0x491F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F68u;
        // 0x491f6c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491F70u;
        goto label_491f70;
    }
    ctx->pc = 0x491F68u;
    {
        const bool branch_taken_0x491f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F68u;
        // 0x491f6c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491f68) {
            ctx->pc = 0x491FC4u;
            goto label_491fc4;
        }
    }
    ctx->pc = 0x491F70u;
label_491f70:
    // 0x491f70: 0x10000014  b           . + 4 + (0x14 << 2)
label_491f74:
    if (ctx->pc == 0x491F74u) {
        ctx->pc = 0x491F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F70u;
        // 0x491f74: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491F78u;
        goto label_491f78;
    }
    ctx->pc = 0x491F70u;
    {
        const bool branch_taken_0x491f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F70u;
        // 0x491f74: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491f70) {
            ctx->pc = 0x491FC4u;
            goto label_491fc4;
        }
    }
    ctx->pc = 0x491F78u;
label_491f78:
    // 0x491f78: 0x10000012  b           . + 4 + (0x12 << 2)
label_491f7c:
    if (ctx->pc == 0x491F7Cu) {
        ctx->pc = 0x491F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F78u;
        // 0x491f7c: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491F80u;
        goto label_491f80;
    }
    ctx->pc = 0x491F78u;
    {
        const bool branch_taken_0x491f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F78u;
        // 0x491f7c: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491f78) {
            ctx->pc = 0x491FC4u;
            goto label_491fc4;
        }
    }
    ctx->pc = 0x491F80u;
label_491f80:
    // 0x491f80: 0x10000010  b           . + 4 + (0x10 << 2)
label_491f84:
    if (ctx->pc == 0x491F84u) {
        ctx->pc = 0x491F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F80u;
        // 0x491f84: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491F88u;
        goto label_491f88;
    }
    ctx->pc = 0x491F80u;
    {
        const bool branch_taken_0x491f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F80u;
        // 0x491f84: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491f80) {
            ctx->pc = 0x491FC4u;
            goto label_491fc4;
        }
    }
    ctx->pc = 0x491F88u;
label_491f88:
    // 0x491f88: 0x1000000e  b           . + 4 + (0xE << 2)
label_491f8c:
    if (ctx->pc == 0x491F8Cu) {
        ctx->pc = 0x491F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F88u;
        // 0x491f8c: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491F90u;
        goto label_491f90;
    }
    ctx->pc = 0x491F88u;
    {
        const bool branch_taken_0x491f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F88u;
        // 0x491f8c: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491f88) {
            ctx->pc = 0x491FC4u;
            goto label_491fc4;
        }
    }
    ctx->pc = 0x491F90u;
label_491f90:
    // 0x491f90: 0x1000000c  b           . + 4 + (0xC << 2)
label_491f94:
    if (ctx->pc == 0x491F94u) {
        ctx->pc = 0x491F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F90u;
        // 0x491f94: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491F98u;
        goto label_491f98;
    }
    ctx->pc = 0x491F90u;
    {
        const bool branch_taken_0x491f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F90u;
        // 0x491f94: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491f90) {
            ctx->pc = 0x491FC4u;
            goto label_491fc4;
        }
    }
    ctx->pc = 0x491F98u;
label_491f98:
    // 0x491f98: 0x1000000a  b           . + 4 + (0xA << 2)
label_491f9c:
    if (ctx->pc == 0x491F9Cu) {
        ctx->pc = 0x491F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F98u;
        // 0x491f9c: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491FA0u;
        goto label_491fa0;
    }
    ctx->pc = 0x491F98u;
    {
        const bool branch_taken_0x491f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491F98u;
        // 0x491f9c: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491f98) {
            ctx->pc = 0x491FC4u;
            goto label_491fc4;
        }
    }
    ctx->pc = 0x491FA0u;
label_491fa0:
    // 0x491fa0: 0x10000008  b           . + 4 + (0x8 << 2)
label_491fa4:
    if (ctx->pc == 0x491FA4u) {
        ctx->pc = 0x491FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491FA0u;
        // 0x491fa4: 0x2411000c  addiu       $s1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491FA8u;
        goto label_491fa8;
    }
    ctx->pc = 0x491FA0u;
    {
        const bool branch_taken_0x491fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491FA0u;
        // 0x491fa4: 0x2411000c  addiu       $s1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491fa0) {
            ctx->pc = 0x491FC4u;
            goto label_491fc4;
        }
    }
    ctx->pc = 0x491FA8u;
label_491fa8:
    // 0x491fa8: 0x10000006  b           . + 4 + (0x6 << 2)
label_491fac:
    if (ctx->pc == 0x491FACu) {
        ctx->pc = 0x491FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491FA8u;
        // 0x491fac: 0x2411000e  addiu       $s1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491FB0u;
        goto label_491fb0;
    }
    ctx->pc = 0x491FA8u;
    {
        const bool branch_taken_0x491fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491FA8u;
        // 0x491fac: 0x2411000e  addiu       $s1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491fa8) {
            ctx->pc = 0x491FC4u;
            goto label_491fc4;
        }
    }
    ctx->pc = 0x491FB0u;
label_491fb0:
    // 0x491fb0: 0x10000004  b           . + 4 + (0x4 << 2)
label_491fb4:
    if (ctx->pc == 0x491FB4u) {
        ctx->pc = 0x491FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491FB0u;
        // 0x491fb4: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491FB8u;
        goto label_491fb8;
    }
    ctx->pc = 0x491FB0u;
    {
        const bool branch_taken_0x491fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491FB0u;
        // 0x491fb4: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491fb0) {
            ctx->pc = 0x491FC4u;
            goto label_491fc4;
        }
    }
    ctx->pc = 0x491FB8u;
label_491fb8:
    // 0x491fb8: 0x10000002  b           . + 4 + (0x2 << 2)
label_491fbc:
    if (ctx->pc == 0x491FBCu) {
        ctx->pc = 0x491FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491FB8u;
        // 0x491fbc: 0x24110011  addiu       $s1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491FC0u;
        goto label_491fc0;
    }
    ctx->pc = 0x491FB8u;
    {
        const bool branch_taken_0x491fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491FB8u;
        // 0x491fbc: 0x24110011  addiu       $s1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491fb8) {
            ctx->pc = 0x491FC4u;
            goto label_491fc4;
        }
    }
    ctx->pc = 0x491FC0u;
label_491fc0:
    // 0x491fc0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x491fc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_491fc4:
    // 0x491fc4: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
label_491fc8:
    if (ctx->pc == 0x491FC8u) {
        ctx->pc = 0x491FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491FC4u;
        // 0x491fc8: 0x3c03008b  lui         $v1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491FCCu;
        goto label_491fcc;
    }
    ctx->pc = 0x491FC4u;
    {
        const bool branch_taken_0x491fc4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x491FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491FC4u;
        // 0x491fc8: 0x3c03008b  lui         $v1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491fc4) {
            ctx->pc = 0x491FF0u;
            goto label_491ff0;
        }
    }
    ctx->pc = 0x491FCCu;
label_491fcc:
    // 0x491fcc: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x491fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_491fd0:
    // 0x491fd0: 0x24020077  addiu       $v0, $zero, 0x77
    ctx->pc = 0x491fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
label_491fd4:
    // 0x491fd4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_491fd8:
    if (ctx->pc == 0x491FD8u) {
        ctx->pc = 0x491FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491FD4u;
        // 0x491fd8: 0x38620078  xori        $v0, $v1, 0x78 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)120);
        ctx->in_delay_slot = false;
        ctx->pc = 0x491FDCu;
        goto label_491fdc;
    }
    ctx->pc = 0x491FD4u;
    {
        const bool branch_taken_0x491fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x491FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491FD4u;
        // 0x491fd8: 0x38620078  xori        $v0, $v1, 0x78 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)120);
        ctx->in_delay_slot = false;
        if (branch_taken_0x491fd4) {
            ctx->pc = 0x491FE8u;
            goto label_491fe8;
        }
    }
    ctx->pc = 0x491FDCu;
label_491fdc:
    // 0x491fdc: 0x2411000d  addiu       $s1, $zero, 0xD
    ctx->pc = 0x491fdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_491fe0:
    // 0x491fe0: 0x10000002  b           . + 4 + (0x2 << 2)
label_491fe4:
    if (ctx->pc == 0x491FE4u) {
        ctx->pc = 0x491FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491FE0u;
        // 0x491fe4: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x491FE8u;
        goto label_491fe8;
    }
    ctx->pc = 0x491FE0u;
    {
        const bool branch_taken_0x491fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491FE0u;
        // 0x491fe4: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491fe0) {
            ctx->pc = 0x491FECu;
            goto label_491fec;
        }
    }
    ctx->pc = 0x491FE8u;
label_491fe8:
    // 0x491fe8: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x491fe8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_491fec:
    // 0x491fec: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x491fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
label_491ff0:
    // 0x491ff0: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x491ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
label_491ff4:
    // 0x491ff4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x491ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_491ff8:
    // 0x491ff8: 0x2463e9a8  addiu       $v1, $v1, -0x1658
    ctx->pc = 0x491ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961576));
label_491ffc:
    // 0x491ffc: 0x2484e9f0  addiu       $a0, $a0, -0x1610
    ctx->pc = 0x491ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961648));
label_492000:
    // 0x492000: 0x26654e30  addiu       $a1, $s3, 0x4E30
    ctx->pc = 0x492000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 20016));
label_492004:
    // 0x492004: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x492004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_492008:
    // 0x492008: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x492008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_49200c:
    // 0x49200c: 0x26069de0  addiu       $a2, $s0, -0x6220
    ctx->pc = 0x49200cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942176));
label_492010:
    // 0x492010: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x492010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_492014:
    // 0x492014: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x492014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_492018:
    // 0x492018: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x492018u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_49201c:
    // 0x49201c: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x49201cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_492020:
    // 0x492020: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x492020u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_492024:
    // 0x492024: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x492024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_492028:
    // 0x492028: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x492028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_49202c:
    // 0x49202c: 0xae470010  sw          $a3, 0x10($s2)
    ctx->pc = 0x49202cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 7));
label_492030:
    // 0x492030: 0xae460014  sw          $a2, 0x14($s2)
    ctx->pc = 0x492030u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 6));
label_492034:
    // 0x492034: 0xae440024  sw          $a0, 0x24($s2)
    ctx->pc = 0x492034u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 4));
label_492038:
    // 0x492038: 0x14680004  bne         $v1, $t0, . + 4 + (0x4 << 2)
label_49203c:
    if (ctx->pc == 0x49203Cu) {
        ctx->pc = 0x49203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492038u;
        // 0x49203c: 0xae430018  sw          $v1, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x492040u;
        goto label_492040;
    }
    ctx->pc = 0x492038u;
    {
        const bool branch_taken_0x492038 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        ctx->pc = 0x49203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492038u;
        // 0x49203c: 0xae430018  sw          $v1, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492038) {
            ctx->pc = 0x49204Cu;
            goto label_49204c;
        }
    }
    ctx->pc = 0x492040u;
label_492040:
    // 0x492040: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x492040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_492044:
    // 0x492044: 0x10000002  b           . + 4 + (0x2 << 2)
label_492048:
    if (ctx->pc == 0x492048u) {
        ctx->pc = 0x492048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492044u;
        // 0x492048: 0xa2420028  sb          $v0, 0x28($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x49204Cu;
        goto label_49204c;
    }
    ctx->pc = 0x492044u;
    {
        const bool branch_taken_0x492044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x492048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492044u;
        // 0x492048: 0xa2420028  sb          $v0, 0x28($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492044) {
            ctx->pc = 0x492050u;
            goto label_492050;
        }
    }
    ctx->pc = 0x49204Cu;
label_49204c:
    // 0x49204c: 0xa2400028  sb          $zero, 0x28($s2)
    ctx->pc = 0x49204cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 0));
label_492050:
    // 0x492050: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x492050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_492054:
    // 0x492054: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x492054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_492058:
    // 0x492058: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_49205c:
    if (ctx->pc == 0x49205Cu) {
        ctx->pc = 0x49205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492058u;
        // 0x49205c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x492060u;
        goto label_492060;
    }
    ctx->pc = 0x492058u;
    {
        const bool branch_taken_0x492058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492058u;
        // 0x49205c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492058) {
            ctx->pc = 0x492088u;
            goto label_492088;
        }
    }
    ctx->pc = 0x492060u;
label_492060:
    // 0x492060: 0xc124750  jal         func_491D40
label_492064:
    if (ctx->pc == 0x492064u) {
        ctx->pc = 0x492064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492060u;
        // 0x492064: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x492068u;
        goto label_492068;
    }
    ctx->pc = 0x492060u;
    SET_GPR_U32(ctx, 31, 0x492068u);
    ctx->pc = 0x492064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492060u;
    // 0x492064: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491D40u;
    goto label_491d40;
    ctx->pc = 0x492068u;
label_492068:
    // 0x492068: 0x10000008  b           . + 4 + (0x8 << 2)
label_49206c:
    if (ctx->pc == 0x49206Cu) {
        ctx->pc = 0x49206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492068u;
        // 0x49206c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x492070u;
        goto label_492070;
    }
    ctx->pc = 0x492068u;
    {
        const bool branch_taken_0x492068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492068u;
        // 0x49206c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492068) {
            ctx->pc = 0x49208Cu;
            goto label_49208c;
        }
    }
    ctx->pc = 0x492070u;
label_492070:
    // 0x492070: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x492070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_492074:
    // 0x492074: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x492074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_492078:
    // 0x492078: 0x8c444e30  lw          $a0, 0x4E30($v0)
    ctx->pc = 0x492078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20016)));
label_49207c:
    // 0x49207c: 0x8c659de0  lw          $a1, -0x6220($v1)
    ctx->pc = 0x49207cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294942176)));
label_492080:
    // 0x492080: 0xae440018  sw          $a0, 0x18($s2)
    ctx->pc = 0x492080u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 4));
label_492084:
    // 0x492084: 0xae450024  sw          $a1, 0x24($s2)
    ctx->pc = 0x492084u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 5));
label_492088:
    // 0x492088: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x492088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_49208c:
    // 0x49208c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x49208cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_492090:
    // 0x492090: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x492090u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_492094:
    // 0x492094: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x492094u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_492098:
    // 0x492098: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x492098u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_49209c:
    // 0x49209c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49209cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4920a0:
    // 0x4920a0: 0x3e00008  jr          $ra
label_4920a4:
    if (ctx->pc == 0x4920A4u) {
        ctx->pc = 0x4920A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4920A0u;
        // 0x4920a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4920A8u;
        goto label_fallthrough_0x4920a0;
    }
    ctx->pc = 0x4920A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4920A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4920A0u;
        // 0x4920a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4920A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4920a0:
    ctx->pc = 0x4920A8u;
}
