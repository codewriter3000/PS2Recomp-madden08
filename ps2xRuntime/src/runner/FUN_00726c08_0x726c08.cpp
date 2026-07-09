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

// Function: FUN_00726c08
// Address: 0x726c08 - 0x727060
void FUN_00726c08_0x726c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00726c08_0x726c08");
#endif

    switch (ctx->pc) {
        case 0x726c08u: goto label_726c08;
        case 0x726c0cu: goto label_726c0c;
        case 0x726c10u: goto label_726c10;
        case 0x726c14u: goto label_726c14;
        case 0x726c18u: goto label_726c18;
        case 0x726c1cu: goto label_726c1c;
        case 0x726c20u: goto label_726c20;
        case 0x726c24u: goto label_726c24;
        case 0x726c28u: goto label_726c28;
        case 0x726c2cu: goto label_726c2c;
        case 0x726c30u: goto label_726c30;
        case 0x726c34u: goto label_726c34;
        case 0x726c38u: goto label_726c38;
        case 0x726c3cu: goto label_726c3c;
        case 0x726c40u: goto label_726c40;
        case 0x726c44u: goto label_726c44;
        case 0x726c48u: goto label_726c48;
        case 0x726c4cu: goto label_726c4c;
        case 0x726c50u: goto label_726c50;
        case 0x726c54u: goto label_726c54;
        case 0x726c58u: goto label_726c58;
        case 0x726c5cu: goto label_726c5c;
        case 0x726c60u: goto label_726c60;
        case 0x726c64u: goto label_726c64;
        case 0x726c68u: goto label_726c68;
        case 0x726c6cu: goto label_726c6c;
        case 0x726c70u: goto label_726c70;
        case 0x726c74u: goto label_726c74;
        case 0x726c78u: goto label_726c78;
        case 0x726c7cu: goto label_726c7c;
        case 0x726c80u: goto label_726c80;
        case 0x726c84u: goto label_726c84;
        case 0x726c88u: goto label_726c88;
        case 0x726c8cu: goto label_726c8c;
        case 0x726c90u: goto label_726c90;
        case 0x726c94u: goto label_726c94;
        case 0x726c98u: goto label_726c98;
        case 0x726c9cu: goto label_726c9c;
        case 0x726ca0u: goto label_726ca0;
        case 0x726ca4u: goto label_726ca4;
        case 0x726ca8u: goto label_726ca8;
        case 0x726cacu: goto label_726cac;
        case 0x726cb0u: goto label_726cb0;
        case 0x726cb4u: goto label_726cb4;
        case 0x726cb8u: goto label_726cb8;
        case 0x726cbcu: goto label_726cbc;
        case 0x726cc0u: goto label_726cc0;
        case 0x726cc4u: goto label_726cc4;
        case 0x726cc8u: goto label_726cc8;
        case 0x726cccu: goto label_726ccc;
        case 0x726cd0u: goto label_726cd0;
        case 0x726cd4u: goto label_726cd4;
        case 0x726cd8u: goto label_726cd8;
        case 0x726cdcu: goto label_726cdc;
        case 0x726ce0u: goto label_726ce0;
        case 0x726ce4u: goto label_726ce4;
        case 0x726ce8u: goto label_726ce8;
        case 0x726cecu: goto label_726cec;
        case 0x726cf0u: goto label_726cf0;
        case 0x726cf4u: goto label_726cf4;
        case 0x726cf8u: goto label_726cf8;
        case 0x726cfcu: goto label_726cfc;
        case 0x726d00u: goto label_726d00;
        case 0x726d04u: goto label_726d04;
        case 0x726d08u: goto label_726d08;
        case 0x726d0cu: goto label_726d0c;
        case 0x726d10u: goto label_726d10;
        case 0x726d14u: goto label_726d14;
        case 0x726d18u: goto label_726d18;
        case 0x726d1cu: goto label_726d1c;
        case 0x726d20u: goto label_726d20;
        case 0x726d24u: goto label_726d24;
        case 0x726d28u: goto label_726d28;
        case 0x726d2cu: goto label_726d2c;
        case 0x726d30u: goto label_726d30;
        case 0x726d34u: goto label_726d34;
        case 0x726d38u: goto label_726d38;
        case 0x726d3cu: goto label_726d3c;
        case 0x726d40u: goto label_726d40;
        case 0x726d44u: goto label_726d44;
        case 0x726d48u: goto label_726d48;
        case 0x726d4cu: goto label_726d4c;
        case 0x726d50u: goto label_726d50;
        case 0x726d54u: goto label_726d54;
        case 0x726d58u: goto label_726d58;
        case 0x726d5cu: goto label_726d5c;
        case 0x726d60u: goto label_726d60;
        case 0x726d64u: goto label_726d64;
        case 0x726d68u: goto label_726d68;
        case 0x726d6cu: goto label_726d6c;
        case 0x726d70u: goto label_726d70;
        case 0x726d74u: goto label_726d74;
        case 0x726d78u: goto label_726d78;
        case 0x726d7cu: goto label_726d7c;
        case 0x726d80u: goto label_726d80;
        case 0x726d84u: goto label_726d84;
        case 0x726d88u: goto label_726d88;
        case 0x726d8cu: goto label_726d8c;
        case 0x726d90u: goto label_726d90;
        case 0x726d94u: goto label_726d94;
        case 0x726d98u: goto label_726d98;
        case 0x726d9cu: goto label_726d9c;
        case 0x726da0u: goto label_726da0;
        case 0x726da4u: goto label_726da4;
        case 0x726da8u: goto label_726da8;
        case 0x726dacu: goto label_726dac;
        case 0x726db0u: goto label_726db0;
        case 0x726db4u: goto label_726db4;
        case 0x726db8u: goto label_726db8;
        case 0x726dbcu: goto label_726dbc;
        case 0x726dc0u: goto label_726dc0;
        case 0x726dc4u: goto label_726dc4;
        case 0x726dc8u: goto label_726dc8;
        case 0x726dccu: goto label_726dcc;
        case 0x726dd0u: goto label_726dd0;
        case 0x726dd4u: goto label_726dd4;
        case 0x726dd8u: goto label_726dd8;
        case 0x726ddcu: goto label_726ddc;
        case 0x726de0u: goto label_726de0;
        case 0x726de4u: goto label_726de4;
        case 0x726de8u: goto label_726de8;
        case 0x726decu: goto label_726dec;
        case 0x726df0u: goto label_726df0;
        case 0x726df4u: goto label_726df4;
        case 0x726df8u: goto label_726df8;
        case 0x726dfcu: goto label_726dfc;
        case 0x726e00u: goto label_726e00;
        case 0x726e04u: goto label_726e04;
        case 0x726e08u: goto label_726e08;
        case 0x726e0cu: goto label_726e0c;
        case 0x726e10u: goto label_726e10;
        case 0x726e14u: goto label_726e14;
        case 0x726e18u: goto label_726e18;
        case 0x726e1cu: goto label_726e1c;
        case 0x726e20u: goto label_726e20;
        case 0x726e24u: goto label_726e24;
        case 0x726e28u: goto label_726e28;
        case 0x726e2cu: goto label_726e2c;
        case 0x726e30u: goto label_726e30;
        case 0x726e34u: goto label_726e34;
        case 0x726e38u: goto label_726e38;
        case 0x726e3cu: goto label_726e3c;
        case 0x726e40u: goto label_726e40;
        case 0x726e44u: goto label_726e44;
        case 0x726e48u: goto label_726e48;
        case 0x726e4cu: goto label_726e4c;
        case 0x726e50u: goto label_726e50;
        case 0x726e54u: goto label_726e54;
        case 0x726e58u: goto label_726e58;
        case 0x726e5cu: goto label_726e5c;
        case 0x726e60u: goto label_726e60;
        case 0x726e64u: goto label_726e64;
        case 0x726e68u: goto label_726e68;
        case 0x726e6cu: goto label_726e6c;
        case 0x726e70u: goto label_726e70;
        case 0x726e74u: goto label_726e74;
        case 0x726e78u: goto label_726e78;
        case 0x726e7cu: goto label_726e7c;
        case 0x726e80u: goto label_726e80;
        case 0x726e84u: goto label_726e84;
        case 0x726e88u: goto label_726e88;
        case 0x726e8cu: goto label_726e8c;
        case 0x726e90u: goto label_726e90;
        case 0x726e94u: goto label_726e94;
        case 0x726e98u: goto label_726e98;
        case 0x726e9cu: goto label_726e9c;
        case 0x726ea0u: goto label_726ea0;
        case 0x726ea4u: goto label_726ea4;
        case 0x726ea8u: goto label_726ea8;
        case 0x726eacu: goto label_726eac;
        case 0x726eb0u: goto label_726eb0;
        case 0x726eb4u: goto label_726eb4;
        case 0x726eb8u: goto label_726eb8;
        case 0x726ebcu: goto label_726ebc;
        case 0x726ec0u: goto label_726ec0;
        case 0x726ec4u: goto label_726ec4;
        case 0x726ec8u: goto label_726ec8;
        case 0x726eccu: goto label_726ecc;
        case 0x726ed0u: goto label_726ed0;
        case 0x726ed4u: goto label_726ed4;
        case 0x726ed8u: goto label_726ed8;
        case 0x726edcu: goto label_726edc;
        case 0x726ee0u: goto label_726ee0;
        case 0x726ee4u: goto label_726ee4;
        case 0x726ee8u: goto label_726ee8;
        case 0x726eecu: goto label_726eec;
        case 0x726ef0u: goto label_726ef0;
        case 0x726ef4u: goto label_726ef4;
        case 0x726ef8u: goto label_726ef8;
        case 0x726efcu: goto label_726efc;
        case 0x726f00u: goto label_726f00;
        case 0x726f04u: goto label_726f04;
        case 0x726f08u: goto label_726f08;
        case 0x726f0cu: goto label_726f0c;
        case 0x726f10u: goto label_726f10;
        case 0x726f14u: goto label_726f14;
        case 0x726f18u: goto label_726f18;
        case 0x726f1cu: goto label_726f1c;
        case 0x726f20u: goto label_726f20;
        case 0x726f24u: goto label_726f24;
        case 0x726f28u: goto label_726f28;
        case 0x726f2cu: goto label_726f2c;
        case 0x726f30u: goto label_726f30;
        case 0x726f34u: goto label_726f34;
        case 0x726f38u: goto label_726f38;
        case 0x726f3cu: goto label_726f3c;
        case 0x726f40u: goto label_726f40;
        case 0x726f44u: goto label_726f44;
        case 0x726f48u: goto label_726f48;
        case 0x726f4cu: goto label_726f4c;
        case 0x726f50u: goto label_726f50;
        case 0x726f54u: goto label_726f54;
        case 0x726f58u: goto label_726f58;
        case 0x726f5cu: goto label_726f5c;
        case 0x726f60u: goto label_726f60;
        case 0x726f64u: goto label_726f64;
        case 0x726f68u: goto label_726f68;
        case 0x726f6cu: goto label_726f6c;
        case 0x726f70u: goto label_726f70;
        case 0x726f74u: goto label_726f74;
        case 0x726f78u: goto label_726f78;
        case 0x726f7cu: goto label_726f7c;
        case 0x726f80u: goto label_726f80;
        case 0x726f84u: goto label_726f84;
        case 0x726f88u: goto label_726f88;
        case 0x726f8cu: goto label_726f8c;
        case 0x726f90u: goto label_726f90;
        case 0x726f94u: goto label_726f94;
        case 0x726f98u: goto label_726f98;
        case 0x726f9cu: goto label_726f9c;
        case 0x726fa0u: goto label_726fa0;
        case 0x726fa4u: goto label_726fa4;
        case 0x726fa8u: goto label_726fa8;
        case 0x726facu: goto label_726fac;
        case 0x726fb0u: goto label_726fb0;
        case 0x726fb4u: goto label_726fb4;
        case 0x726fb8u: goto label_726fb8;
        case 0x726fbcu: goto label_726fbc;
        case 0x726fc0u: goto label_726fc0;
        case 0x726fc4u: goto label_726fc4;
        case 0x726fc8u: goto label_726fc8;
        case 0x726fccu: goto label_726fcc;
        case 0x726fd0u: goto label_726fd0;
        case 0x726fd4u: goto label_726fd4;
        case 0x726fd8u: goto label_726fd8;
        case 0x726fdcu: goto label_726fdc;
        case 0x726fe0u: goto label_726fe0;
        case 0x726fe4u: goto label_726fe4;
        case 0x726fe8u: goto label_726fe8;
        case 0x726fecu: goto label_726fec;
        case 0x726ff0u: goto label_726ff0;
        case 0x726ff4u: goto label_726ff4;
        case 0x726ff8u: goto label_726ff8;
        case 0x726ffcu: goto label_726ffc;
        case 0x727000u: goto label_727000;
        case 0x727004u: goto label_727004;
        case 0x727008u: goto label_727008;
        case 0x72700cu: goto label_72700c;
        case 0x727010u: goto label_727010;
        case 0x727014u: goto label_727014;
        case 0x727018u: goto label_727018;
        case 0x72701cu: goto label_72701c;
        case 0x727020u: goto label_727020;
        case 0x727024u: goto label_727024;
        case 0x727028u: goto label_727028;
        case 0x72702cu: goto label_72702c;
        case 0x727030u: goto label_727030;
        case 0x727034u: goto label_727034;
        case 0x727038u: goto label_727038;
        case 0x72703cu: goto label_72703c;
        case 0x727040u: goto label_727040;
        case 0x727044u: goto label_727044;
        case 0x727048u: goto label_727048;
        case 0x72704cu: goto label_72704c;
        case 0x727050u: goto label_727050;
        case 0x727054u: goto label_727054;
        case 0x727058u: goto label_727058;
        case 0x72705cu: goto label_72705c;
        default: break;
    }

    ctx->pc = 0x726c08u;

label_726c08:
    // 0x726c08: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x726c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
label_726c0c:
    // 0x726c0c: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x726c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
label_726c10:
    // 0x726c10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x726c10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_726c14:
    // 0x726c14: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x726c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
label_726c18:
    // 0x726c18: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x726c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
label_726c1c:
    // 0x726c1c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x726c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_726c20:
    // 0x726c20: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x726c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
label_726c24:
    // 0x726c24: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x726c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
label_726c28:
    // 0x726c28: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x726c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
label_726c2c:
    // 0x726c2c: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x726c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
label_726c30:
    // 0x726c30: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x726c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
label_726c34:
    // 0x726c34: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x726c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
label_726c38:
    // 0x726c38: 0xe7b50158  swc1        $f21, 0x158($sp)
    ctx->pc = 0x726c38u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
label_726c3c:
    // 0x726c3c: 0xc1cab88  jal         func_72AE20
label_726c40:
    if (ctx->pc == 0x726C40u) {
        ctx->pc = 0x726C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726C3Cu;
        // 0x726c40: 0xe7b40150  swc1        $f20, 0x150($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x726C44u;
        goto label_726c44;
    }
    ctx->pc = 0x726C3Cu;
    SET_GPR_U32(ctx, 31, 0x726C44u);
    ctx->pc = 0x726C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726C3Cu;
    // 0x726c40: 0xe7b40150  swc1        $f20, 0x150($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AE20u, 0x726C3Cu, 0x726C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726C44u;
label_726c44:
    // 0x726c44: 0xc1ca928  jal         func_72A4A0
label_726c48:
    if (ctx->pc == 0x726C48u) {
        ctx->pc = 0x726C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726C44u;
        // 0x726c48: 0x27a40094  addiu       $a0, $sp, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726C4Cu;
        goto label_726c4c;
    }
    ctx->pc = 0x726C44u;
    SET_GPR_U32(ctx, 31, 0x726C4Cu);
    ctx->pc = 0x726C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726C44u;
    // 0x726c48: 0x27a40094  addiu       $a0, $sp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4A0u, 0x726C44u, 0x726C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726C4Cu;
label_726c4c:
    // 0x726c4c: 0xc1c8b34  jal         func_722CD0
label_726c50:
    if (ctx->pc == 0x726C50u) {
        ctx->pc = 0x726C54u;
        goto label_726c54;
    }
    ctx->pc = 0x726C4Cu;
    SET_GPR_U32(ctx, 31, 0x726C54u);
    ctx->pc = 0x722CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD0u, 0x726C4Cu, 0x726C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726C54u;
label_726c54:
    // 0x726c54: 0xc62c0008  lwc1        $f12, 0x8($s1)
    ctx->pc = 0x726c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_726c58:
    // 0x726c58: 0xc1cac74  jal         func_72B1D0
label_726c5c:
    if (ctx->pc == 0x726C5Cu) {
        ctx->pc = 0x726C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726C58u;
        // 0x726c5c: 0x27a40098  addiu       $a0, $sp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726C60u;
        goto label_726c60;
    }
    ctx->pc = 0x726C58u;
    SET_GPR_U32(ctx, 31, 0x726C60u);
    ctx->pc = 0x726C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726C58u;
    // 0x726c5c: 0x27a40098  addiu       $a0, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B1D0u, 0x726C58u, 0x726C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726C60u;
label_726c60:
    // 0x726c60: 0xc1cab5e  jal         func_72AD78
label_726c64:
    if (ctx->pc == 0x726C64u) {
        ctx->pc = 0x726C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726C60u;
        // 0x726c64: 0x27a4009c  addiu       $a0, $sp, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726C68u;
        goto label_726c68;
    }
    ctx->pc = 0x726C60u;
    SET_GPR_U32(ctx, 31, 0x726C68u);
    ctx->pc = 0x726C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726C60u;
    // 0x726c64: 0x27a4009c  addiu       $a0, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x726C60u, 0x726C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726C68u;
label_726c68:
    // 0x726c68: 0xc1782b0  jal         func_5E0AC0
label_726c6c:
    if (ctx->pc == 0x726C6Cu) {
        ctx->pc = 0x726C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726C68u;
        // 0x726c6c: 0x27b000a0  addiu       $s0, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726C70u;
        goto label_726c70;
    }
    ctx->pc = 0x726C68u;
    SET_GPR_U32(ctx, 31, 0x726C70u);
    ctx->pc = 0x726C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726C68u;
    // 0x726c6c: 0x27b000a0  addiu       $s0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x726C68u, 0x726C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726C70u;
label_726c70:
    // 0x726c70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x726c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_726c74:
    // 0x726c74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x726c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_726c78:
    // 0x726c78: 0xc1ca930  jal         func_72A4C0
label_726c7c:
    if (ctx->pc == 0x726C7Cu) {
        ctx->pc = 0x726C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726C78u;
        // 0x726c7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726C80u;
        goto label_726c80;
    }
    ctx->pc = 0x726C78u;
    SET_GPR_U32(ctx, 31, 0x726C80u);
    ctx->pc = 0x726C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726C78u;
    // 0x726c7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x726C78u, 0x726C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726C80u;
label_726c80:
    // 0x726c80: 0xc1caace  jal         func_72AB38
label_726c84:
    if (ctx->pc == 0x726C84u) {
        ctx->pc = 0x726C88u;
        goto label_726c88;
    }
    ctx->pc = 0x726C80u;
    SET_GPR_U32(ctx, 31, 0x726C88u);
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x726C80u, 0x726C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726C88u;
label_726c88:
    // 0x726c88: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x726c88u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_726c8c:
    // 0x726c8c: 0xc14df20  jal         func_537C80
label_726c90:
    if (ctx->pc == 0x726C90u) {
        ctx->pc = 0x726C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726C8Cu;
        // 0x726c90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726C94u;
        goto label_726c94;
    }
    ctx->pc = 0x726C8Cu;
    SET_GPR_U32(ctx, 31, 0x726C94u);
    ctx->pc = 0x726C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726C8Cu;
    // 0x726c90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x726C8Cu, 0x726C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726C94u;
label_726c94:
    // 0x726c94: 0xc147480  jal         func_51D200
label_726c98:
    if (ctx->pc == 0x726C98u) {
        ctx->pc = 0x726C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726C94u;
        // 0x726c98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726C9Cu;
        goto label_726c9c;
    }
    ctx->pc = 0x726C94u;
    SET_GPR_U32(ctx, 31, 0x726C9Cu);
    ctx->pc = 0x726C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726C94u;
    // 0x726c98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x726C94u, 0x726C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726C9Cu;
label_726c9c:
    // 0x726c9c: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
label_726ca0:
    if (ctx->pc == 0x726CA0u) {
        ctx->pc = 0x726CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726C9Cu;
        // 0x726ca0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726CA4u;
        goto label_726ca4;
    }
    ctx->pc = 0x726C9Cu;
    {
        const bool branch_taken_0x726c9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x726CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726C9Cu;
        // 0x726ca0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726c9c) {
            ctx->pc = 0x726CB8u;
            goto label_726cb8;
        }
    }
    ctx->pc = 0x726CA4u;
label_726ca4:
    // 0x726ca4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x726ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_726ca8:
    // 0x726ca8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_726cac:
    if (ctx->pc == 0x726CACu) {
        ctx->pc = 0x726CB0u;
        goto label_726cb0;
    }
    ctx->pc = 0x726CA8u;
    {
        const bool branch_taken_0x726ca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x726ca8) {
            ctx->pc = 0x726CB8u;
            goto label_726cb8;
        }
    }
    ctx->pc = 0x726CB0u;
label_726cb0:
    // 0x726cb0: 0xc1c598a  jal         func_716628
label_726cb4:
    if (ctx->pc == 0x726CB4u) {
        ctx->pc = 0x726CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726CB0u;
        // 0x726cb4: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726CB8u;
        goto label_726cb8;
    }
    ctx->pc = 0x726CB0u;
    SET_GPR_U32(ctx, 31, 0x726CB8u);
    ctx->pc = 0x726CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726CB0u;
    // 0x726cb4: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x726CB0u, 0x726CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726CB8u;
label_726cb8:
    // 0x726cb8: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
label_726cbc:
    if (ctx->pc == 0x726CBCu) {
        ctx->pc = 0x726CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726CB8u;
        // 0x726cbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726CC0u;
        goto label_726cc0;
    }
    ctx->pc = 0x726CB8u;
    {
        const bool branch_taken_0x726cb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x726CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726CB8u;
        // 0x726cbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726cb8) {
            ctx->pc = 0x726CC4u;
            goto label_726cc4;
        }
    }
    ctx->pc = 0x726CC0u;
label_726cc0:
    // 0x726cc0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x726cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_726cc4:
    // 0x726cc4: 0xc1cb93c  jal         func_72E4F0
label_726cc8:
    if (ctx->pc == 0x726CC8u) {
        ctx->pc = 0x726CCCu;
        goto label_726ccc;
    }
    ctx->pc = 0x726CC4u;
    SET_GPR_U32(ctx, 31, 0x726CCCu);
    ctx->pc = 0x72E4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E4F0u, 0x726CC4u, 0x726CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726CCCu;
label_726ccc:
    // 0x726ccc: 0xc16da52  jal         func_5B6948
label_726cd0:
    if (ctx->pc == 0x726CD0u) {
        ctx->pc = 0x726CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726CCCu;
        // 0x726cd0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726CD4u;
        goto label_726cd4;
    }
    ctx->pc = 0x726CCCu;
    SET_GPR_U32(ctx, 31, 0x726CD4u);
    ctx->pc = 0x726CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726CCCu;
    // 0x726cd0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x726CCCu, 0x726CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726CD4u;
label_726cd4:
    // 0x726cd4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_726cd8:
    if (ctx->pc == 0x726CD8u) {
        ctx->pc = 0x726CDCu;
        goto label_726cdc;
    }
    ctx->pc = 0x726CD4u;
    {
        const bool branch_taken_0x726cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x726cd4) {
            ctx->pc = 0x726CECu;
            goto label_726cec;
        }
    }
    ctx->pc = 0x726CDCu;
label_726cdc:
    // 0x726cdc: 0xc178302  jal         func_5E0C08
label_726ce0:
    if (ctx->pc == 0x726CE0u) {
        ctx->pc = 0x726CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726CDCu;
        // 0x726ce0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726CE4u;
        goto label_726ce4;
    }
    ctx->pc = 0x726CDCu;
    SET_GPR_U32(ctx, 31, 0x726CE4u);
    ctx->pc = 0x726CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726CDCu;
    // 0x726ce0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x726CDCu, 0x726CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726CE4u;
label_726ce4:
    // 0x726ce4: 0x504000d2  beql        $v0, $zero, . + 4 + (0xD2 << 2)
label_726ce8:
    if (ctx->pc == 0x726CE8u) {
        ctx->pc = 0x726CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726CE4u;
        // 0x726ce8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726CECu;
        goto label_726cec;
    }
    ctx->pc = 0x726CE4u;
    {
        const bool branch_taken_0x726ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x726ce4) {
            ctx->pc = 0x726CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x726CE4u;
            // 0x726ce8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x727030u;
            goto label_727030;
        }
    }
    ctx->pc = 0x726CECu;
label_726cec:
    // 0x726cec: 0xc1caf56  jal         func_72BD58
label_726cf0:
    if (ctx->pc == 0x726CF0u) {
        ctx->pc = 0x726CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726CECu;
        // 0x726cf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726CF4u;
        goto label_726cf4;
    }
    ctx->pc = 0x726CECu;
    SET_GPR_U32(ctx, 31, 0x726CF4u);
    ctx->pc = 0x726CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726CECu;
    // 0x726cf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x726CECu, 0x726CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726CF4u;
label_726cf4:
    // 0x726cf4: 0xc1f8016  jal         func_7E0058
label_726cf8:
    if (ctx->pc == 0x726CF8u) {
        ctx->pc = 0x726CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726CF4u;
        // 0x726cf8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726CFCu;
        goto label_726cfc;
    }
    ctx->pc = 0x726CF4u;
    SET_GPR_U32(ctx, 31, 0x726CFCu);
    ctx->pc = 0x726CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726CF4u;
    // 0x726cf8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x726CF4u, 0x726CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726CFCu;
label_726cfc:
    // 0x726cfc: 0x8f83cc68  lw          $v1, -0x3398($gp)
    ctx->pc = 0x726cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954088)));
label_726d00:
    // 0x726d00: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x726d00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_726d04:
    // 0x726d04: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x726d04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
label_726d08:
    // 0x726d08: 0x544000c9  bnel        $v0, $zero, . + 4 + (0xC9 << 2)
label_726d0c:
    if (ctx->pc == 0x726D0Cu) {
        ctx->pc = 0x726D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726D08u;
        // 0x726d0c: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726D10u;
        goto label_726d10;
    }
    ctx->pc = 0x726D08u;
    {
        const bool branch_taken_0x726d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x726d08) {
            ctx->pc = 0x726D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x726D08u;
            // 0x726d0c: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x727030u;
            goto label_727030;
        }
    }
    ctx->pc = 0x726D10u;
label_726d10:
    // 0x726d10: 0xc1f8016  jal         func_7E0058
label_726d14:
    if (ctx->pc == 0x726D14u) {
        ctx->pc = 0x726D18u;
        goto label_726d18;
    }
    ctx->pc = 0x726D10u;
    SET_GPR_U32(ctx, 31, 0x726D18u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x726D10u, 0x726D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726D18u;
label_726d18:
    // 0x726d18: 0xc147480  jal         func_51D200
label_726d1c:
    if (ctx->pc == 0x726D1Cu) {
        ctx->pc = 0x726D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726D18u;
        // 0x726d1c: 0xaf82cc68  sw          $v0, -0x3398($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954088), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726D20u;
        goto label_726d20;
    }
    ctx->pc = 0x726D18u;
    SET_GPR_U32(ctx, 31, 0x726D20u);
    ctx->pc = 0x726D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726D18u;
    // 0x726d1c: 0xaf82cc68  sw          $v0, -0x3398($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954088), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x726D18u, 0x726D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726D20u;
label_726d20:
    // 0x726d20: 0x560200c3  bnel        $s0, $v0, . + 4 + (0xC3 << 2)
label_726d24:
    if (ctx->pc == 0x726D24u) {
        ctx->pc = 0x726D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726D20u;
        // 0x726d24: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726D28u;
        goto label_726d28;
    }
    ctx->pc = 0x726D20u;
    {
        const bool branch_taken_0x726d20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x726d20) {
            ctx->pc = 0x726D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x726D20u;
            // 0x726d24: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x727030u;
            goto label_727030;
        }
    }
    ctx->pc = 0x726D28u;
label_726d28:
    // 0x726d28: 0x9382cc6c  lbu         $v0, -0x3394($gp)
    ctx->pc = 0x726d28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954092)));
label_726d2c:
    // 0x726d2c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_726d30:
    if (ctx->pc == 0x726D30u) {
        ctx->pc = 0x726D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726D2Cu;
        // 0x726d30: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726D34u;
        goto label_726d34;
    }
    ctx->pc = 0x726D2Cu;
    {
        const bool branch_taken_0x726d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x726D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726D2Cu;
        // 0x726d30: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726d2c) {
            ctx->pc = 0x726D4Cu;
            goto label_726d4c;
        }
    }
    ctx->pc = 0x726D34u;
label_726d34:
    // 0x726d34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x726d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_726d38:
    // 0x726d38: 0xc1d07e8  jal         func_741FA0
label_726d3c:
    if (ctx->pc == 0x726D3Cu) {
        ctx->pc = 0x726D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726D38u;
        // 0x726d3c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726D40u;
        goto label_726d40;
    }
    ctx->pc = 0x726D38u;
    SET_GPR_U32(ctx, 31, 0x726D40u);
    ctx->pc = 0x726D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726D38u;
    // 0x726d3c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x726D38u, 0x726D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726D40u;
label_726d40:
    // 0x726d40: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x726d40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_726d44:
    // 0x726d44: 0x544000ba  bnel        $v0, $zero, . + 4 + (0xBA << 2)
label_726d48:
    if (ctx->pc == 0x726D48u) {
        ctx->pc = 0x726D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726D44u;
        // 0x726d48: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726D4Cu;
        goto label_726d4c;
    }
    ctx->pc = 0x726D44u;
    {
        const bool branch_taken_0x726d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x726d44) {
            ctx->pc = 0x726D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x726D44u;
            // 0x726d48: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x727030u;
            goto label_727030;
        }
    }
    ctx->pc = 0x726D4Cu;
label_726d4c:
    // 0x726d4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x726d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_726d50:
    // 0x726d50: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x726d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_726d54:
    // 0x726d54: 0xa382cc6c  sb          $v0, -0x3394($gp)
    ctx->pc = 0x726d54u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954092), (uint8_t)GPR_U32(ctx, 2));
label_726d58:
    // 0x726d58: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x726d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_726d5c:
    // 0x726d5c: 0x1083004f  beq         $a0, $v1, . + 4 + (0x4F << 2)
label_726d60:
    if (ctx->pc == 0x726D60u) {
        ctx->pc = 0x726D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726D5Cu;
        // 0x726d60: 0x2c820024  sltiu       $v0, $a0, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726D64u;
        goto label_726d64;
    }
    ctx->pc = 0x726D5Cu;
    {
        const bool branch_taken_0x726d5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x726D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726D5Cu;
        // 0x726d60: 0x2c820024  sltiu       $v0, $a0, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x726d5c) {
            ctx->pc = 0x726E9Cu;
            goto label_726e9c;
        }
    }
    ctx->pc = 0x726D64u;
label_726d64:
    // 0x726d64: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_726d68:
    if (ctx->pc == 0x726D68u) {
        ctx->pc = 0x726D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726D64u;
        // 0x726d68: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726D6Cu;
        goto label_726d6c;
    }
    ctx->pc = 0x726D64u;
    {
        const bool branch_taken_0x726d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x726D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726D64u;
        // 0x726d68: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726d64) {
            ctx->pc = 0x726D84u;
            goto label_726d84;
        }
    }
    ctx->pc = 0x726D6Cu;
label_726d6c:
    // 0x726d6c: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
label_726d70:
    if (ctx->pc == 0x726D70u) {
        ctx->pc = 0x726D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726D6Cu;
        // 0x726d70: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726D74u;
        goto label_726d74;
    }
    ctx->pc = 0x726D6Cu;
    {
        const bool branch_taken_0x726d6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x726D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726D6Cu;
        // 0x726d70: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726d6c) {
            ctx->pc = 0x726D98u;
            goto label_726d98;
        }
    }
    ctx->pc = 0x726D74u;
label_726d74:
    // 0x726d74: 0x50820033  beql        $a0, $v0, . + 4 + (0x33 << 2)
label_726d78:
    if (ctx->pc == 0x726D78u) {
        ctx->pc = 0x726D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726D74u;
        // 0x726d78: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726D7Cu;
        goto label_726d7c;
    }
    ctx->pc = 0x726D74u;
    {
        const bool branch_taken_0x726d74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x726d74) {
            ctx->pc = 0x726D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x726D74u;
            // 0x726d78: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x726E44u;
            goto label_726e44;
        }
    }
    ctx->pc = 0x726D7Cu;
label_726d7c:
    // 0x726d7c: 0x1000005b  b           . + 4 + (0x5B << 2)
label_726d80:
    if (ctx->pc == 0x726D80u) {
        ctx->pc = 0x726D84u;
        goto label_726d84;
    }
    ctx->pc = 0x726D7Cu;
    {
        const bool branch_taken_0x726d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x726d7c) {
            ctx->pc = 0x726EECu;
            goto label_726eec;
        }
    }
    ctx->pc = 0x726D84u;
label_726d84:
    // 0x726d84: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x726d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_726d88:
    // 0x726d88: 0x5082001c  beql        $a0, $v0, . + 4 + (0x1C << 2)
label_726d8c:
    if (ctx->pc == 0x726D8Cu) {
        ctx->pc = 0x726D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726D88u;
        // 0x726d8c: 0x92060001  lbu         $a2, 0x1($s0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726D90u;
        goto label_726d90;
    }
    ctx->pc = 0x726D88u;
    {
        const bool branch_taken_0x726d88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x726d88) {
            ctx->pc = 0x726D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x726D88u;
            // 0x726d8c: 0x92060001  lbu         $a2, 0x1($s0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x726DFCu;
            goto label_726dfc;
        }
    }
    ctx->pc = 0x726D90u;
label_726d90:
    // 0x726d90: 0x10000056  b           . + 4 + (0x56 << 2)
label_726d94:
    if (ctx->pc == 0x726D94u) {
        ctx->pc = 0x726D98u;
        goto label_726d98;
    }
    ctx->pc = 0x726D90u;
    {
        const bool branch_taken_0x726d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x726d90) {
            ctx->pc = 0x726EECu;
            goto label_726eec;
        }
    }
    ctx->pc = 0x726D98u;
label_726d98:
    // 0x726d98: 0xc173f22  jal         func_5CFC88
label_726d9c:
    if (ctx->pc == 0x726D9Cu) {
        ctx->pc = 0x726DA0u;
        goto label_726da0;
    }
    ctx->pc = 0x726D98u;
    SET_GPR_U32(ctx, 31, 0x726DA0u);
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x726D98u, 0x726DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726DA0u;
label_726da0:
    // 0x726da0: 0xc1cafc0  jal         func_72BF00
label_726da4:
    if (ctx->pc == 0x726DA4u) {
        ctx->pc = 0x726DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726DA0u;
        // 0x726da4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726DA8u;
        goto label_726da8;
    }
    ctx->pc = 0x726DA0u;
    SET_GPR_U32(ctx, 31, 0x726DA8u);
    ctx->pc = 0x726DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726DA0u;
    // 0x726da4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF00u, 0x726DA0u, 0x726DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726DA8u;
label_726da8:
    // 0x726da8: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x726da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_726dac:
    // 0x726dac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x726dacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_726db0:
    // 0x726db0: 0x0  nop
    ctx->pc = 0x726db0u;
    // NOP
label_726db4:
    // 0x726db4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x726db4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_726db8:
    // 0x726db8: 0x0  nop
    ctx->pc = 0x726db8u;
    // NOP
label_726dbc:
    // 0x726dbc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_726dc0:
    if (ctx->pc == 0x726DC0u) {
        ctx->pc = 0x726DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726DBCu;
        // 0x726dc0: 0x28420004  slti        $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726DC4u;
        goto label_726dc4;
    }
    ctx->pc = 0x726DBCu;
    {
        const bool branch_taken_0x726dbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x726DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726DBCu;
        // 0x726dc0: 0x28420004  slti        $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x726dbc) {
            ctx->pc = 0x726DCCu;
            goto label_726dcc;
        }
    }
    ctx->pc = 0x726DC4u;
label_726dc4:
    // 0x726dc4: 0x5440009a  bnel        $v0, $zero, . + 4 + (0x9A << 2)
label_726dc8:
    if (ctx->pc == 0x726DC8u) {
        ctx->pc = 0x726DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726DC4u;
        // 0x726dc8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726DCCu;
        goto label_726dcc;
    }
    ctx->pc = 0x726DC4u;
    {
        const bool branch_taken_0x726dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x726dc4) {
            ctx->pc = 0x726DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x726DC4u;
            // 0x726dc8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x727030u;
            goto label_727030;
        }
    }
    ctx->pc = 0x726DCCu;
label_726dcc:
    // 0x726dcc: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x726dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_726dd0:
    // 0x726dd0: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x726dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_726dd4:
    // 0x726dd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x726dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_726dd8:
    // 0x726dd8: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x726dd8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
label_726ddc:
    // 0x726ddc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x726ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_726de0:
    // 0x726de0: 0x28430004  slti        $v1, $v0, 0x4
    ctx->pc = 0x726de0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
label_726de4:
    // 0x726de4: 0x10600041  beqz        $v1, . + 4 + (0x41 << 2)
label_726de8:
    if (ctx->pc == 0x726DE8u) {
        ctx->pc = 0x726DECu;
        goto label_726dec;
    }
    ctx->pc = 0x726DE4u;
    {
        const bool branch_taken_0x726de4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x726de4) {
            ctx->pc = 0x726EECu;
            goto label_726eec;
        }
    }
    ctx->pc = 0x726DECu;
label_726dec:
    // 0x726dec: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
label_726df0:
    if (ctx->pc == 0x726DF0u) {
        ctx->pc = 0x726DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726DECu;
        // 0x726df0: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726DF4u;
        goto label_726df4;
    }
    ctx->pc = 0x726DECu;
    {
        const bool branch_taken_0x726dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x726DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726DECu;
        // 0x726df0: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726dec) {
            ctx->pc = 0x726EECu;
            goto label_726eec;
        }
    }
    ctx->pc = 0x726DF4u;
label_726df4:
    // 0x726df4: 0x1000003c  b           . + 4 + (0x3C << 2)
label_726df8:
    if (ctx->pc == 0x726DF8u) {
        ctx->pc = 0x726DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726DF4u;
        // 0x726df8: 0x34420080  ori         $v0, $v0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726DFCu;
        goto label_726dfc;
    }
    ctx->pc = 0x726DF4u;
    {
        const bool branch_taken_0x726df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726DF4u;
        // 0x726df8: 0x34420080  ori         $v0, $v0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x726df4) {
            ctx->pc = 0x726EE8u;
            goto label_726ee8;
        }
    }
    ctx->pc = 0x726DFCu;
label_726dfc:
    // 0x726dfc: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x726dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
label_726e00:
    // 0x726e00: 0x27a500a4  addiu       $a1, $sp, 0xA4
    ctx->pc = 0x726e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
label_726e04:
    // 0x726e04: 0xc14fcda  jal         func_53F368
label_726e08:
    if (ctx->pc == 0x726E08u) {
        ctx->pc = 0x726E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E04u;
        // 0x726e08: 0x38c60001  xori        $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726E0Cu;
        goto label_726e0c;
    }
    ctx->pc = 0x726E04u;
    SET_GPR_U32(ctx, 31, 0x726E0Cu);
    ctx->pc = 0x726E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726E04u;
    // 0x726e08: 0x38c60001  xori        $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x726E04u, 0x726E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726E0Cu;
label_726e0c:
    // 0x726e0c: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x726e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_726e10:
    // 0x726e10: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x726e10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
label_726e14:
    // 0x726e14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x726e14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_726e18:
    // 0x726e18: 0x0  nop
    ctx->pc = 0x726e18u;
    // NOP
label_726e1c:
    // 0x726e1c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x726e1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_726e20:
    // 0x726e20: 0x0  nop
    ctx->pc = 0x726e20u;
    // NOP
label_726e24:
    // 0x726e24: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_726e28:
    if (ctx->pc == 0x726E28u) {
        ctx->pc = 0x726E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E24u;
        // 0x726e28: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726E2Cu;
        goto label_726e2c;
    }
    ctx->pc = 0x726E24u;
    {
        const bool branch_taken_0x726e24 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x726E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E24u;
        // 0x726e28: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726e24) {
            ctx->pc = 0x726E3Cu;
            goto label_726e3c;
        }
    }
    ctx->pc = 0x726E2Cu;
label_726e2c:
    // 0x726e2c: 0xc16da52  jal         func_5B6948
label_726e30:
    if (ctx->pc == 0x726E30u) {
        ctx->pc = 0x726E34u;
        goto label_726e34;
    }
    ctx->pc = 0x726E2Cu;
    SET_GPR_U32(ctx, 31, 0x726E34u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x726E2Cu, 0x726E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726E34u;
label_726e34:
    // 0x726e34: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_726e38:
    if (ctx->pc == 0x726E38u) {
        ctx->pc = 0x726E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E34u;
        // 0x726e38: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726E3Cu;
        goto label_726e3c;
    }
    ctx->pc = 0x726E34u;
    {
        const bool branch_taken_0x726e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x726E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E34u;
        // 0x726e38: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726e34) {
            ctx->pc = 0x726EECu;
            goto label_726eec;
        }
    }
    ctx->pc = 0x726E3Cu;
label_726e3c:
    // 0x726e3c: 0x1000002a  b           . + 4 + (0x2A << 2)
label_726e40:
    if (ctx->pc == 0x726E40u) {
        ctx->pc = 0x726E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E3Cu;
        // 0x726e40: 0x34420040  ori         $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726E44u;
        goto label_726e44;
    }
    ctx->pc = 0x726E3Cu;
    {
        const bool branch_taken_0x726e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E3Cu;
        // 0x726e40: 0x34420040  ori         $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x726e3c) {
            ctx->pc = 0x726EE8u;
            goto label_726ee8;
        }
    }
    ctx->pc = 0x726E44u;
label_726e44:
    // 0x726e44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x726e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_726e48:
    // 0x726e48: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
label_726e4c:
    if (ctx->pc == 0x726E4Cu) {
        ctx->pc = 0x726E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E48u;
        // 0x726e4c: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726E50u;
        goto label_726e50;
    }
    ctx->pc = 0x726E48u;
    {
        const bool branch_taken_0x726e48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x726E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E48u;
        // 0x726e4c: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726e48) {
            ctx->pc = 0x726E94u;
            goto label_726e94;
        }
    }
    ctx->pc = 0x726E50u;
label_726e50:
    // 0x726e50: 0xc1c597c  jal         func_7165F0
label_726e54:
    if (ctx->pc == 0x726E54u) {
        ctx->pc = 0x726E58u;
        goto label_726e58;
    }
    ctx->pc = 0x726E50u;
    SET_GPR_U32(ctx, 31, 0x726E58u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x726E50u, 0x726E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726E58u;
label_726e58:
    // 0x726e58: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x726e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_726e5c:
    // 0x726e5c: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x726e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_726e60:
    // 0x726e60: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
label_726e64:
    if (ctx->pc == 0x726E64u) {
        ctx->pc = 0x726E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E60u;
        // 0x726e64: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726E68u;
        goto label_726e68;
    }
    ctx->pc = 0x726E60u;
    {
        const bool branch_taken_0x726e60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x726E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E60u;
        // 0x726e64: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726e60) {
            ctx->pc = 0x726E94u;
            goto label_726e94;
        }
    }
    ctx->pc = 0x726E68u;
label_726e68:
    // 0x726e68: 0xc1c597c  jal         func_7165F0
label_726e6c:
    if (ctx->pc == 0x726E6Cu) {
        ctx->pc = 0x726E70u;
        goto label_726e70;
    }
    ctx->pc = 0x726E68u;
    SET_GPR_U32(ctx, 31, 0x726E70u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x726E68u, 0x726E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726E70u;
label_726e70:
    // 0x726e70: 0x9043009c  lbu         $v1, 0x9C($v0)
    ctx->pc = 0x726e70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 156)));
label_726e74:
    // 0x726e74: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_726e78:
    if (ctx->pc == 0x726E78u) {
        ctx->pc = 0x726E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E74u;
        // 0x726e78: 0x3c030100  lui         $v1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726E7Cu;
        goto label_726e7c;
    }
    ctx->pc = 0x726E74u;
    {
        const bool branch_taken_0x726e74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x726E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E74u;
        // 0x726e78: 0x3c030100  lui         $v1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726e74) {
            ctx->pc = 0x726E88u;
            goto label_726e88;
        }
    }
    ctx->pc = 0x726E7Cu;
label_726e7c:
    // 0x726e7c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x726e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_726e80:
    // 0x726e80: 0x10000019  b           . + 4 + (0x19 << 2)
label_726e84:
    if (ctx->pc == 0x726E84u) {
        ctx->pc = 0x726E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E80u;
        // 0x726e84: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726E88u;
        goto label_726e88;
    }
    ctx->pc = 0x726E80u;
    {
        const bool branch_taken_0x726e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E80u;
        // 0x726e84: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726e80) {
            ctx->pc = 0x726EE8u;
            goto label_726ee8;
        }
    }
    ctx->pc = 0x726E88u;
label_726e88:
    // 0x726e88: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x726e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_726e8c:
    // 0x726e8c: 0x10000016  b           . + 4 + (0x16 << 2)
label_726e90:
    if (ctx->pc == 0x726E90u) {
        ctx->pc = 0x726E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E8Cu;
        // 0x726e90: 0x34420020  ori         $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726E94u;
        goto label_726e94;
    }
    ctx->pc = 0x726E8Cu;
    {
        const bool branch_taken_0x726e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E8Cu;
        // 0x726e90: 0x34420020  ori         $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x726e8c) {
            ctx->pc = 0x726EE8u;
            goto label_726ee8;
        }
    }
    ctx->pc = 0x726E94u;
label_726e94:
    // 0x726e94: 0x10000014  b           . + 4 + (0x14 << 2)
label_726e98:
    if (ctx->pc == 0x726E98u) {
        ctx->pc = 0x726E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E94u;
        // 0x726e98: 0x34420020  ori         $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726E9Cu;
        goto label_726e9c;
    }
    ctx->pc = 0x726E94u;
    {
        const bool branch_taken_0x726e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726E94u;
        // 0x726e98: 0x34420020  ori         $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x726e94) {
            ctx->pc = 0x726EE8u;
            goto label_726ee8;
        }
    }
    ctx->pc = 0x726E9Cu;
label_726e9c:
    // 0x726e9c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x726e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_726ea0:
    // 0x726ea0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x726ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_726ea4:
    // 0x726ea4: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_726ea8:
    if (ctx->pc == 0x726EA8u) {
        ctx->pc = 0x726EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726EA4u;
        // 0x726ea8: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726EACu;
        goto label_726eac;
    }
    ctx->pc = 0x726EA4u;
    {
        const bool branch_taken_0x726ea4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x726EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726EA4u;
        // 0x726ea8: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726ea4) {
            ctx->pc = 0x726EE4u;
            goto label_726ee4;
        }
    }
    ctx->pc = 0x726EACu;
label_726eac:
    // 0x726eac: 0xc1c597c  jal         func_7165F0
label_726eb0:
    if (ctx->pc == 0x726EB0u) {
        ctx->pc = 0x726EB4u;
        goto label_726eb4;
    }
    ctx->pc = 0x726EACu;
    SET_GPR_U32(ctx, 31, 0x726EB4u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x726EACu, 0x726EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726EB4u;
label_726eb4:
    // 0x726eb4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x726eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_726eb8:
    // 0x726eb8: 0x8c430050  lw          $v1, 0x50($v0)
    ctx->pc = 0x726eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
label_726ebc:
    // 0x726ebc: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
label_726ec0:
    if (ctx->pc == 0x726EC0u) {
        ctx->pc = 0x726EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726EBCu;
        // 0x726ec0: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726EC4u;
        goto label_726ec4;
    }
    ctx->pc = 0x726EBCu;
    {
        const bool branch_taken_0x726ebc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x726EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726EBCu;
        // 0x726ec0: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726ebc) {
            ctx->pc = 0x726EE4u;
            goto label_726ee4;
        }
    }
    ctx->pc = 0x726EC4u;
label_726ec4:
    // 0x726ec4: 0xc1c597c  jal         func_7165F0
label_726ec8:
    if (ctx->pc == 0x726EC8u) {
        ctx->pc = 0x726ECCu;
        goto label_726ecc;
    }
    ctx->pc = 0x726EC4u;
    SET_GPR_U32(ctx, 31, 0x726ECCu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x726EC4u, 0x726ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726ECCu;
label_726ecc:
    // 0x726ecc: 0x9043009d  lbu         $v1, 0x9D($v0)
    ctx->pc = 0x726eccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 157)));
label_726ed0:
    // 0x726ed0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_726ed4:
    if (ctx->pc == 0x726ED4u) {
        ctx->pc = 0x726ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726ED0u;
        // 0x726ed4: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726ED8u;
        goto label_726ed8;
    }
    ctx->pc = 0x726ED0u;
    {
        const bool branch_taken_0x726ed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x726ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726ED0u;
        // 0x726ed4: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726ed0) {
            ctx->pc = 0x726EE4u;
            goto label_726ee4;
        }
    }
    ctx->pc = 0x726ED8u;
label_726ed8:
    // 0x726ed8: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x726ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
label_726edc:
    // 0x726edc: 0x10000002  b           . + 4 + (0x2 << 2)
label_726ee0:
    if (ctx->pc == 0x726EE0u) {
        ctx->pc = 0x726EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726EDCu;
        // 0x726ee0: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726EE4u;
        goto label_726ee4;
    }
    ctx->pc = 0x726EDCu;
    {
        const bool branch_taken_0x726edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x726EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726EDCu;
        // 0x726ee0: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x726edc) {
            ctx->pc = 0x726EE8u;
            goto label_726ee8;
        }
    }
    ctx->pc = 0x726EE4u;
label_726ee4:
    // 0x726ee4: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x726ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_726ee8:
    // 0x726ee8: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x726ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_726eec:
    // 0x726eec: 0xc17819c  jal         func_5E0670
label_726ef0:
    if (ctx->pc == 0x726EF0u) {
        ctx->pc = 0x726EF4u;
        goto label_726ef4;
    }
    ctx->pc = 0x726EECu;
    SET_GPR_U32(ctx, 31, 0x726EF4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x726EECu, 0x726EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726EF4u;
label_726ef4:
    // 0x726ef4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x726ef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_726ef8:
    // 0x726ef8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x726ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_726efc:
    // 0x726efc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x726efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_726f00:
    // 0x726f00: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x726f00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_726f04:
    // 0x726f04: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x726f04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
label_726f08:
    // 0x726f08: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x726f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_726f0c:
    // 0x726f0c: 0xc61501b4  lwc1        $f21, 0x1B4($s0)
    ctx->pc = 0x726f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_726f10:
    // 0x726f10: 0xc1c597c  jal         func_7165F0
label_726f14:
    if (ctx->pc == 0x726F14u) {
        ctx->pc = 0x726F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726F10u;
        // 0x726f14: 0x4600ad41  sub.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726F18u;
        goto label_726f18;
    }
    ctx->pc = 0x726F10u;
    SET_GPR_U32(ctx, 31, 0x726F18u);
    ctx->pc = 0x726F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726F10u;
    // 0x726f14: 0x4600ad41  sub.s       $f21, $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x726F10u, 0x726F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726F18u;
label_726f18:
    // 0x726f18: 0xc61401b4  lwc1        $f20, 0x1B4($s0)
    ctx->pc = 0x726f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_726f1c:
    // 0x726f1c: 0xc4400088  lwc1        $f0, 0x88($v0)
    ctx->pc = 0x726f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_726f20:
    // 0x726f20: 0x27b000a8  addiu       $s0, $sp, 0xA8
    ctx->pc = 0x726f20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
label_726f24:
    // 0x726f24: 0xc1c8cc8  jal         func_723320
label_726f28:
    if (ctx->pc == 0x726F28u) {
        ctx->pc = 0x726F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726F24u;
        // 0x726f28: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726F2Cu;
        goto label_726f2c;
    }
    ctx->pc = 0x726F24u;
    SET_GPR_U32(ctx, 31, 0x726F2Cu);
    ctx->pc = 0x726F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726F24u;
    // 0x726f28: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x723320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723320u, 0x726F24u, 0x726F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726F2Cu;
label_726f2c:
    // 0x726f2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x726f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_726f30:
    // 0x726f30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x726f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_726f34:
    // 0x726f34: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x726f34u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_726f38:
    // 0x726f38: 0xc1ca988  jal         func_72A620
label_726f3c:
    if (ctx->pc == 0x726F3Cu) {
        ctx->pc = 0x726F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726F38u;
        // 0x726f3c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x726F40u;
        goto label_726f40;
    }
    ctx->pc = 0x726F38u;
    SET_GPR_U32(ctx, 31, 0x726F40u);
    ctx->pc = 0x726F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726F38u;
    // 0x726f3c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A620u, 0x726F38u, 0x726F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726F40u;
label_726f40:
    // 0x726f40: 0xc173f22  jal         func_5CFC88
label_726f44:
    if (ctx->pc == 0x726F44u) {
        ctx->pc = 0x726F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726F40u;
        // 0x726f44: 0x27b000ac  addiu       $s0, $sp, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726F48u;
        goto label_726f48;
    }
    ctx->pc = 0x726F40u;
    SET_GPR_U32(ctx, 31, 0x726F48u);
    ctx->pc = 0x726F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726F40u;
    // 0x726f44: 0x27b000ac  addiu       $s0, $sp, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x726F40u, 0x726F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726F48u;
label_726f48:
    // 0x726f48: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x726f48u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_726f4c:
    // 0x726f4c: 0xc1c8d7e  jal         func_7235F8
label_726f50:
    if (ctx->pc == 0x726F50u) {
        ctx->pc = 0x726F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726F4Cu;
        // 0x726f50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726F54u;
        goto label_726f54;
    }
    ctx->pc = 0x726F4Cu;
    SET_GPR_U32(ctx, 31, 0x726F54u);
    ctx->pc = 0x726F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726F4Cu;
    // 0x726f50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7235F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7235F8u, 0x726F4Cu, 0x726F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726F54u;
label_726f54:
    // 0x726f54: 0xc1782b0  jal         func_5E0AC0
label_726f58:
    if (ctx->pc == 0x726F58u) {
        ctx->pc = 0x726F5Cu;
        goto label_726f5c;
    }
    ctx->pc = 0x726F54u;
    SET_GPR_U32(ctx, 31, 0x726F5Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x726F54u, 0x726F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726F5Cu;
label_726f5c:
    // 0x726f5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x726f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_726f60:
    // 0x726f60: 0xc1c8d4c  jal         func_723530
label_726f64:
    if (ctx->pc == 0x726F64u) {
        ctx->pc = 0x726F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726F60u;
        // 0x726f64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726F68u;
        goto label_726f68;
    }
    ctx->pc = 0x726F60u;
    SET_GPR_U32(ctx, 31, 0x726F68u);
    ctx->pc = 0x726F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726F60u;
    // 0x726f64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723530u, 0x726F60u, 0x726F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726F68u;
label_726f68:
    // 0x726f68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x726f68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_726f6c:
    // 0x726f6c: 0xc1caf56  jal         func_72BD58
label_726f70:
    if (ctx->pc == 0x726F70u) {
        ctx->pc = 0x726F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726F6Cu;
        // 0x726f70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726F74u;
        goto label_726f74;
    }
    ctx->pc = 0x726F6Cu;
    SET_GPR_U32(ctx, 31, 0x726F74u);
    ctx->pc = 0x726F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726F6Cu;
    // 0x726f70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x726F6Cu, 0x726F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726F74u;
label_726f74:
    // 0x726f74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x726f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_726f78:
    // 0x726f78: 0xc1caf7a  jal         func_72BDE8
label_726f7c:
    if (ctx->pc == 0x726F7Cu) {
        ctx->pc = 0x726F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726F78u;
        // 0x726f7c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726F80u;
        goto label_726f80;
    }
    ctx->pc = 0x726F78u;
    SET_GPR_U32(ctx, 31, 0x726F80u);
    ctx->pc = 0x726F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726F78u;
    // 0x726f7c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x726F78u, 0x726F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726F80u;
label_726f80:
    // 0x726f80: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x726f80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_726f84:
    // 0x726f84: 0xc1ca36c  jal         func_728DB0
label_726f88:
    if (ctx->pc == 0x726F88u) {
        ctx->pc = 0x726F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726F84u;
        // 0x726f88: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726F8Cu;
        goto label_726f8c;
    }
    ctx->pc = 0x726F84u;
    SET_GPR_U32(ctx, 31, 0x726F8Cu);
    ctx->pc = 0x726F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726F84u;
    // 0x726f88: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x728DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x728DB0u, 0x726F84u, 0x726F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726F8Cu;
label_726f8c:
    // 0x726f8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x726f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_726f90:
    // 0x726f90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x726f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_726f94:
    // 0x726f94: 0xc1e84ae  jal         func_7A12B8
label_726f98:
    if (ctx->pc == 0x726F98u) {
        ctx->pc = 0x726F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x726F94u;
        // 0x726f98: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x726F9Cu;
        goto label_726f9c;
    }
    ctx->pc = 0x726F94u;
    SET_GPR_U32(ctx, 31, 0x726F9Cu);
    ctx->pc = 0x726F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x726F94u;
    // 0x726f98: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x726F94u, 0x726F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x726F9Cu;
label_726f9c:
    // 0x726f9c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x726f9cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_726fa0:
    // 0x726fa0: 0x8e312cc8  lw          $s1, 0x2CC8($s1)
    ctx->pc = 0x726fa0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11464)));
label_726fa4:
    // 0x726fa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x726fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_726fa8:
    // 0x726fa8: 0x8fb20094  lw          $s2, 0x94($sp)
    ctx->pc = 0x726fa8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_726fac:
    // 0x726fac: 0x2403270f  addiu       $v1, $zero, 0x270F
    ctx->pc = 0x726facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_726fb0:
    // 0x726fb0: 0x8fb00090  lw          $s0, 0x90($sp)
    ctx->pc = 0x726fb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_726fb4:
    // 0x726fb4: 0x240c270f  addiu       $t4, $zero, 0x270F
    ctx->pc = 0x726fb4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_726fb8:
    // 0x726fb8: 0x8faf0098  lw          $t7, 0x98($sp)
    ctx->pc = 0x726fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_726fbc:
    // 0x726fbc: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x726fbcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_726fc0:
    // 0x726fc0: 0x8fad00a0  lw          $t5, 0xA0($sp)
    ctx->pc = 0x726fc0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_726fc4:
    // 0x726fc4: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x726fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_726fc8:
    // 0x726fc8: 0x8fae009c  lw          $t6, 0x9C($sp)
    ctx->pc = 0x726fc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_726fcc:
    // 0x726fcc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x726fccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_726fd0:
    // 0x726fd0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x726fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_726fd4:
    // 0x726fd4: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x726fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_726fd8:
    // 0x726fd8: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x726fd8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
label_726fdc:
    // 0x726fdc: 0x8fa600a8  lw          $a2, 0xA8($sp)
    ctx->pc = 0x726fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_726fe0:
    // 0x726fe0: 0x8fa700ac  lw          $a3, 0xAC($sp)
    ctx->pc = 0x726fe0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_726fe4:
    // 0x726fe4: 0x8fa900b0  lw          $t1, 0xB0($sp)
    ctx->pc = 0x726fe4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_726fe8:
    // 0x726fe8: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x726fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_726fec:
    // 0x726fec: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x726fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_726ff0:
    // 0x726ff0: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x726ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
label_726ff4:
    // 0x726ff4: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x726ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
label_726ff8:
    // 0x726ff8: 0xafb50038  sw          $s5, 0x38($sp)
    ctx->pc = 0x726ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 21));
label_726ffc:
    // 0x726ffc: 0xafb20040  sw          $s2, 0x40($sp)
    ctx->pc = 0x726ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 18));
label_727000:
    // 0x727000: 0xafb00048  sw          $s0, 0x48($sp)
    ctx->pc = 0x727000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 16));
label_727004:
    // 0x727004: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x727004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
label_727008:
    // 0x727008: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x727008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
label_72700c:
    // 0x72700c: 0xafb70068  sw          $s7, 0x68($sp)
    ctx->pc = 0x72700cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 23));
label_727010:
    // 0x727010: 0xafae0070  sw          $t6, 0x70($sp)
    ctx->pc = 0x727010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
label_727014:
    // 0x727014: 0xafb40078  sw          $s4, 0x78($sp)
    ctx->pc = 0x727014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 20));
label_727018:
    // 0x727018: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x727018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_72701c:
    // 0x72701c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x72701cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_727020:
    // 0x727020: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x727020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_727024:
    // 0x727024: 0x40f809  jalr        $v0
label_727028:
    if (ctx->pc == 0x727028u) {
        ctx->pc = 0x727028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727024u;
        // 0x727028: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72702Cu;
        goto label_72702c;
    }
    ctx->pc = 0x727024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x72702Cu);
        ctx->pc = 0x727028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727024u;
        // 0x727028: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x727024u, 0x72702Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x72702Cu;
label_72702c:
    // 0x72702c: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x72702cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_727030:
    // 0x727030: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x727030u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_727034:
    // 0x727034: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x727034u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_727038:
    // 0x727038: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x727038u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_72703c:
    // 0x72703c: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x72703cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_727040:
    // 0x727040: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x727040u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_727044:
    // 0x727044: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x727044u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_727048:
    // 0x727048: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x727048u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_72704c:
    // 0x72704c: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x72704cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_727050:
    // 0x727050: 0xc7b50158  lwc1        $f21, 0x158($sp)
    ctx->pc = 0x727050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_727054:
    // 0x727054: 0xc7b40150  lwc1        $f20, 0x150($sp)
    ctx->pc = 0x727054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_727058:
    // 0x727058: 0x3e00008  jr          $ra
label_72705c:
    if (ctx->pc == 0x72705Cu) {
        ctx->pc = 0x72705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727058u;
        // 0x72705c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x727060u;
        goto label_fallthrough_0x727058;
    }
    ctx->pc = 0x727058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x727058u;
        // 0x72705c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x727058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x727058:
    ctx->pc = 0x727060u;
}
