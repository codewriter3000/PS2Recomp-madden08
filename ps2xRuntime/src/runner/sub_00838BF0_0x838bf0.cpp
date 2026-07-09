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

// Function: sub_00838BF0
// Address: 0x838bf0 - 0x839088
void sub_00838BF0_0x838bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00838BF0_0x838bf0");
#endif

    switch (ctx->pc) {
        case 0x838bf0u: goto label_838bf0;
        case 0x838bf4u: goto label_838bf4;
        case 0x838bf8u: goto label_838bf8;
        case 0x838bfcu: goto label_838bfc;
        case 0x838c00u: goto label_838c00;
        case 0x838c04u: goto label_838c04;
        case 0x838c08u: goto label_838c08;
        case 0x838c0cu: goto label_838c0c;
        case 0x838c10u: goto label_838c10;
        case 0x838c14u: goto label_838c14;
        case 0x838c18u: goto label_838c18;
        case 0x838c1cu: goto label_838c1c;
        case 0x838c20u: goto label_838c20;
        case 0x838c24u: goto label_838c24;
        case 0x838c28u: goto label_838c28;
        case 0x838c2cu: goto label_838c2c;
        case 0x838c30u: goto label_838c30;
        case 0x838c34u: goto label_838c34;
        case 0x838c38u: goto label_838c38;
        case 0x838c3cu: goto label_838c3c;
        case 0x838c40u: goto label_838c40;
        case 0x838c44u: goto label_838c44;
        case 0x838c48u: goto label_838c48;
        case 0x838c4cu: goto label_838c4c;
        case 0x838c50u: goto label_838c50;
        case 0x838c54u: goto label_838c54;
        case 0x838c58u: goto label_838c58;
        case 0x838c5cu: goto label_838c5c;
        case 0x838c60u: goto label_838c60;
        case 0x838c64u: goto label_838c64;
        case 0x838c68u: goto label_838c68;
        case 0x838c6cu: goto label_838c6c;
        case 0x838c70u: goto label_838c70;
        case 0x838c74u: goto label_838c74;
        case 0x838c78u: goto label_838c78;
        case 0x838c7cu: goto label_838c7c;
        case 0x838c80u: goto label_838c80;
        case 0x838c84u: goto label_838c84;
        case 0x838c88u: goto label_838c88;
        case 0x838c8cu: goto label_838c8c;
        case 0x838c90u: goto label_838c90;
        case 0x838c94u: goto label_838c94;
        case 0x838c98u: goto label_838c98;
        case 0x838c9cu: goto label_838c9c;
        case 0x838ca0u: goto label_838ca0;
        case 0x838ca4u: goto label_838ca4;
        case 0x838ca8u: goto label_838ca8;
        case 0x838cacu: goto label_838cac;
        case 0x838cb0u: goto label_838cb0;
        case 0x838cb4u: goto label_838cb4;
        case 0x838cb8u: goto label_838cb8;
        case 0x838cbcu: goto label_838cbc;
        case 0x838cc0u: goto label_838cc0;
        case 0x838cc4u: goto label_838cc4;
        case 0x838cc8u: goto label_838cc8;
        case 0x838cccu: goto label_838ccc;
        case 0x838cd0u: goto label_838cd0;
        case 0x838cd4u: goto label_838cd4;
        case 0x838cd8u: goto label_838cd8;
        case 0x838cdcu: goto label_838cdc;
        case 0x838ce0u: goto label_838ce0;
        case 0x838ce4u: goto label_838ce4;
        case 0x838ce8u: goto label_838ce8;
        case 0x838cecu: goto label_838cec;
        case 0x838cf0u: goto label_838cf0;
        case 0x838cf4u: goto label_838cf4;
        case 0x838cf8u: goto label_838cf8;
        case 0x838cfcu: goto label_838cfc;
        case 0x838d00u: goto label_838d00;
        case 0x838d04u: goto label_838d04;
        case 0x838d08u: goto label_838d08;
        case 0x838d0cu: goto label_838d0c;
        case 0x838d10u: goto label_838d10;
        case 0x838d14u: goto label_838d14;
        case 0x838d18u: goto label_838d18;
        case 0x838d1cu: goto label_838d1c;
        case 0x838d20u: goto label_838d20;
        case 0x838d24u: goto label_838d24;
        case 0x838d28u: goto label_838d28;
        case 0x838d2cu: goto label_838d2c;
        case 0x838d30u: goto label_838d30;
        case 0x838d34u: goto label_838d34;
        case 0x838d38u: goto label_838d38;
        case 0x838d3cu: goto label_838d3c;
        case 0x838d40u: goto label_838d40;
        case 0x838d44u: goto label_838d44;
        case 0x838d48u: goto label_838d48;
        case 0x838d4cu: goto label_838d4c;
        case 0x838d50u: goto label_838d50;
        case 0x838d54u: goto label_838d54;
        case 0x838d58u: goto label_838d58;
        case 0x838d5cu: goto label_838d5c;
        case 0x838d60u: goto label_838d60;
        case 0x838d64u: goto label_838d64;
        case 0x838d68u: goto label_838d68;
        case 0x838d6cu: goto label_838d6c;
        case 0x838d70u: goto label_838d70;
        case 0x838d74u: goto label_838d74;
        case 0x838d78u: goto label_838d78;
        case 0x838d7cu: goto label_838d7c;
        case 0x838d80u: goto label_838d80;
        case 0x838d84u: goto label_838d84;
        case 0x838d88u: goto label_838d88;
        case 0x838d8cu: goto label_838d8c;
        case 0x838d90u: goto label_838d90;
        case 0x838d94u: goto label_838d94;
        case 0x838d98u: goto label_838d98;
        case 0x838d9cu: goto label_838d9c;
        case 0x838da0u: goto label_838da0;
        case 0x838da4u: goto label_838da4;
        case 0x838da8u: goto label_838da8;
        case 0x838dacu: goto label_838dac;
        case 0x838db0u: goto label_838db0;
        case 0x838db4u: goto label_838db4;
        case 0x838db8u: goto label_838db8;
        case 0x838dbcu: goto label_838dbc;
        case 0x838dc0u: goto label_838dc0;
        case 0x838dc4u: goto label_838dc4;
        case 0x838dc8u: goto label_838dc8;
        case 0x838dccu: goto label_838dcc;
        case 0x838dd0u: goto label_838dd0;
        case 0x838dd4u: goto label_838dd4;
        case 0x838dd8u: goto label_838dd8;
        case 0x838ddcu: goto label_838ddc;
        case 0x838de0u: goto label_838de0;
        case 0x838de4u: goto label_838de4;
        case 0x838de8u: goto label_838de8;
        case 0x838decu: goto label_838dec;
        case 0x838df0u: goto label_838df0;
        case 0x838df4u: goto label_838df4;
        case 0x838df8u: goto label_838df8;
        case 0x838dfcu: goto label_838dfc;
        case 0x838e00u: goto label_838e00;
        case 0x838e04u: goto label_838e04;
        case 0x838e08u: goto label_838e08;
        case 0x838e0cu: goto label_838e0c;
        case 0x838e10u: goto label_838e10;
        case 0x838e14u: goto label_838e14;
        case 0x838e18u: goto label_838e18;
        case 0x838e1cu: goto label_838e1c;
        case 0x838e20u: goto label_838e20;
        case 0x838e24u: goto label_838e24;
        case 0x838e28u: goto label_838e28;
        case 0x838e2cu: goto label_838e2c;
        case 0x838e30u: goto label_838e30;
        case 0x838e34u: goto label_838e34;
        case 0x838e38u: goto label_838e38;
        case 0x838e3cu: goto label_838e3c;
        case 0x838e40u: goto label_838e40;
        case 0x838e44u: goto label_838e44;
        case 0x838e48u: goto label_838e48;
        case 0x838e4cu: goto label_838e4c;
        case 0x838e50u: goto label_838e50;
        case 0x838e54u: goto label_838e54;
        case 0x838e58u: goto label_838e58;
        case 0x838e5cu: goto label_838e5c;
        case 0x838e60u: goto label_838e60;
        case 0x838e64u: goto label_838e64;
        case 0x838e68u: goto label_838e68;
        case 0x838e6cu: goto label_838e6c;
        case 0x838e70u: goto label_838e70;
        case 0x838e74u: goto label_838e74;
        case 0x838e78u: goto label_838e78;
        case 0x838e7cu: goto label_838e7c;
        case 0x838e80u: goto label_838e80;
        case 0x838e84u: goto label_838e84;
        case 0x838e88u: goto label_838e88;
        case 0x838e8cu: goto label_838e8c;
        case 0x838e90u: goto label_838e90;
        case 0x838e94u: goto label_838e94;
        case 0x838e98u: goto label_838e98;
        case 0x838e9cu: goto label_838e9c;
        case 0x838ea0u: goto label_838ea0;
        case 0x838ea4u: goto label_838ea4;
        case 0x838ea8u: goto label_838ea8;
        case 0x838eacu: goto label_838eac;
        case 0x838eb0u: goto label_838eb0;
        case 0x838eb4u: goto label_838eb4;
        case 0x838eb8u: goto label_838eb8;
        case 0x838ebcu: goto label_838ebc;
        case 0x838ec0u: goto label_838ec0;
        case 0x838ec4u: goto label_838ec4;
        case 0x838ec8u: goto label_838ec8;
        case 0x838eccu: goto label_838ecc;
        case 0x838ed0u: goto label_838ed0;
        case 0x838ed4u: goto label_838ed4;
        case 0x838ed8u: goto label_838ed8;
        case 0x838edcu: goto label_838edc;
        case 0x838ee0u: goto label_838ee0;
        case 0x838ee4u: goto label_838ee4;
        case 0x838ee8u: goto label_838ee8;
        case 0x838eecu: goto label_838eec;
        case 0x838ef0u: goto label_838ef0;
        case 0x838ef4u: goto label_838ef4;
        case 0x838ef8u: goto label_838ef8;
        case 0x838efcu: goto label_838efc;
        case 0x838f00u: goto label_838f00;
        case 0x838f04u: goto label_838f04;
        case 0x838f08u: goto label_838f08;
        case 0x838f0cu: goto label_838f0c;
        case 0x838f10u: goto label_838f10;
        case 0x838f14u: goto label_838f14;
        case 0x838f18u: goto label_838f18;
        case 0x838f1cu: goto label_838f1c;
        case 0x838f20u: goto label_838f20;
        case 0x838f24u: goto label_838f24;
        case 0x838f28u: goto label_838f28;
        case 0x838f2cu: goto label_838f2c;
        case 0x838f30u: goto label_838f30;
        case 0x838f34u: goto label_838f34;
        case 0x838f38u: goto label_838f38;
        case 0x838f3cu: goto label_838f3c;
        case 0x838f40u: goto label_838f40;
        case 0x838f44u: goto label_838f44;
        case 0x838f48u: goto label_838f48;
        case 0x838f4cu: goto label_838f4c;
        case 0x838f50u: goto label_838f50;
        case 0x838f54u: goto label_838f54;
        case 0x838f58u: goto label_838f58;
        case 0x838f5cu: goto label_838f5c;
        case 0x838f60u: goto label_838f60;
        case 0x838f64u: goto label_838f64;
        case 0x838f68u: goto label_838f68;
        case 0x838f6cu: goto label_838f6c;
        case 0x838f70u: goto label_838f70;
        case 0x838f74u: goto label_838f74;
        case 0x838f78u: goto label_838f78;
        case 0x838f7cu: goto label_838f7c;
        case 0x838f80u: goto label_838f80;
        case 0x838f84u: goto label_838f84;
        case 0x838f88u: goto label_838f88;
        case 0x838f8cu: goto label_838f8c;
        case 0x838f90u: goto label_838f90;
        case 0x838f94u: goto label_838f94;
        case 0x838f98u: goto label_838f98;
        case 0x838f9cu: goto label_838f9c;
        case 0x838fa0u: goto label_838fa0;
        case 0x838fa4u: goto label_838fa4;
        case 0x838fa8u: goto label_838fa8;
        case 0x838facu: goto label_838fac;
        case 0x838fb0u: goto label_838fb0;
        case 0x838fb4u: goto label_838fb4;
        case 0x838fb8u: goto label_838fb8;
        case 0x838fbcu: goto label_838fbc;
        case 0x838fc0u: goto label_838fc0;
        case 0x838fc4u: goto label_838fc4;
        case 0x838fc8u: goto label_838fc8;
        case 0x838fccu: goto label_838fcc;
        case 0x838fd0u: goto label_838fd0;
        case 0x838fd4u: goto label_838fd4;
        case 0x838fd8u: goto label_838fd8;
        case 0x838fdcu: goto label_838fdc;
        case 0x838fe0u: goto label_838fe0;
        case 0x838fe4u: goto label_838fe4;
        case 0x838fe8u: goto label_838fe8;
        case 0x838fecu: goto label_838fec;
        case 0x838ff0u: goto label_838ff0;
        case 0x838ff4u: goto label_838ff4;
        case 0x838ff8u: goto label_838ff8;
        case 0x838ffcu: goto label_838ffc;
        case 0x839000u: goto label_839000;
        case 0x839004u: goto label_839004;
        case 0x839008u: goto label_839008;
        case 0x83900cu: goto label_83900c;
        case 0x839010u: goto label_839010;
        case 0x839014u: goto label_839014;
        case 0x839018u: goto label_839018;
        case 0x83901cu: goto label_83901c;
        case 0x839020u: goto label_839020;
        case 0x839024u: goto label_839024;
        case 0x839028u: goto label_839028;
        case 0x83902cu: goto label_83902c;
        case 0x839030u: goto label_839030;
        case 0x839034u: goto label_839034;
        case 0x839038u: goto label_839038;
        case 0x83903cu: goto label_83903c;
        case 0x839040u: goto label_839040;
        case 0x839044u: goto label_839044;
        case 0x839048u: goto label_839048;
        case 0x83904cu: goto label_83904c;
        case 0x839050u: goto label_839050;
        case 0x839054u: goto label_839054;
        case 0x839058u: goto label_839058;
        case 0x83905cu: goto label_83905c;
        case 0x839060u: goto label_839060;
        case 0x839064u: goto label_839064;
        case 0x839068u: goto label_839068;
        case 0x83906cu: goto label_83906c;
        case 0x839070u: goto label_839070;
        case 0x839074u: goto label_839074;
        case 0x839078u: goto label_839078;
        case 0x83907cu: goto label_83907c;
        case 0x839080u: goto label_839080;
        case 0x839084u: goto label_839084;
        default: break;
    }

    ctx->pc = 0x838bf0u;

label_838bf0:
    // 0x838bf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x838bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_838bf4:
    // 0x838bf4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x838bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_838bf8:
    // 0x838bf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_838bfc:
    // 0x838bfc: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
label_838c00:
    if (ctx->pc == 0x838C00u) {
        ctx->pc = 0x838C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838BFCu;
        // 0x838c00: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838C04u;
        goto label_838c04;
    }
    ctx->pc = 0x838BFCu;
    {
        const bool branch_taken_0x838bfc = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x838C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838BFCu;
        // 0x838c00: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838bfc) {
            ctx->pc = 0x838C10u;
            goto label_838c10;
        }
    }
    ctx->pc = 0x838C04u;
label_838c04:
    // 0x838c04: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x838c04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_838c08:
    // 0x838c08: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x838c08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_838c0c:
    // 0x838c0c: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x838c0cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_838c10:
    // 0x838c10: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x838c10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_838c14:
    // 0x838c14: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x838c14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_838c18:
    // 0x838c18: 0x3c013800  lui         $at, 0x3800
    ctx->pc = 0x838c18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14336 << 16));
label_838c1c:
    // 0x838c1c: 0x34210100  ori         $at, $at, 0x100
    ctx->pc = 0x838c1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)256);
label_838c20:
    // 0x838c20: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x838c20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_838c24:
    // 0x838c24: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x838c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_838c28:
    // 0x838c28: 0xc1e34a0  jal         func_78D280
label_838c2c:
    if (ctx->pc == 0x838C2Cu) {
        ctx->pc = 0x838C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838C28u;
        // 0x838c2c: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x838C30u;
        goto label_838c30;
    }
    ctx->pc = 0x838C28u;
    SET_GPR_U32(ctx, 31, 0x838C30u);
    ctx->pc = 0x838C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838C28u;
    // 0x838c2c: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D280u, 0x838C28u, 0x838C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838C30u;
label_838c30:
    // 0x838c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x838c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_838c34:
    // 0x838c34: 0x3e00008  jr          $ra
label_838c38:
    if (ctx->pc == 0x838C38u) {
        ctx->pc = 0x838C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838C34u;
        // 0x838c38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838C3Cu;
        goto label_838c3c;
    }
    ctx->pc = 0x838C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838C34u;
        // 0x838c38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838C3Cu;
label_838c3c:
    // 0x838c3c: 0x0  nop
    ctx->pc = 0x838c3cu;
    // NOP
label_838c40:
    // 0x838c40: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x838c40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_838c44:
    // 0x838c44: 0x3c013bb4  lui         $at, 0x3BB4
    ctx->pc = 0x838c44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15284 << 16));
label_838c48:
    // 0x838c48: 0x342100b4  ori         $at, $at, 0xB4
    ctx->pc = 0x838c48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)180);
label_838c4c:
    // 0x838c4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x838c4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_838c50:
    // 0x838c50: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x838c50u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_838c54:
    // 0x838c54: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x838c54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_838c58:
    // 0x838c58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x838c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_838c5c:
    // 0x838c5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_838c60:
    // 0x838c60: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x838c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_838c64:
    // 0x838c64: 0xc20ea8a  jal         func_83AA28
label_838c68:
    if (ctx->pc == 0x838C68u) {
        ctx->pc = 0x838C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838C64u;
        // 0x838c68: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x838C6Cu;
        goto label_838c6c;
    }
    ctx->pc = 0x838C64u;
    SET_GPR_U32(ctx, 31, 0x838C6Cu);
    ctx->pc = 0x838C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838C64u;
    // 0x838c68: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x83AA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AA28u, 0x838C64u, 0x838C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838C6Cu;
label_838c6c:
    // 0x838c6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x838c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_838c70:
    // 0x838c70: 0x3e00008  jr          $ra
label_838c74:
    if (ctx->pc == 0x838C74u) {
        ctx->pc = 0x838C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838C70u;
        // 0x838c74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838C78u;
        goto label_838c78;
    }
    ctx->pc = 0x838C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838C70u;
        // 0x838c74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838C78u;
label_838c78:
    // 0x838c78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x838c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_838c7c:
    // 0x838c7c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x838c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_838c80:
    // 0x838c80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_838c84:
    // 0x838c84: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
label_838c88:
    if (ctx->pc == 0x838C88u) {
        ctx->pc = 0x838C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838C84u;
        // 0x838c88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838C8Cu;
        goto label_838c8c;
    }
    ctx->pc = 0x838C84u;
    {
        const bool branch_taken_0x838c84 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x838C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838C84u;
        // 0x838c88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838c84) {
            ctx->pc = 0x838C98u;
            goto label_838c98;
        }
    }
    ctx->pc = 0x838C8Cu;
label_838c8c:
    // 0x838c8c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x838c8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_838c90:
    // 0x838c90: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x838c90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_838c94:
    // 0x838c94: 0xa2300a  movz        $a2, $a1, $v0
    ctx->pc = 0x838c94u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_838c98:
    // 0x838c98: 0x63203  sra         $a2, $a2, 8
    ctx->pc = 0x838c98u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 8));
label_838c9c:
    // 0x838c9c: 0xc20eb4e  jal         func_83AD38
label_838ca0:
    if (ctx->pc == 0x838CA0u) {
        ctx->pc = 0x838CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838C9Cu;
        // 0x838ca0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838CA4u;
        goto label_838ca4;
    }
    ctx->pc = 0x838C9Cu;
    SET_GPR_U32(ctx, 31, 0x838CA4u);
    ctx->pc = 0x838CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838C9Cu;
    // 0x838ca0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83AD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AD38u, 0x838C9Cu, 0x838CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838CA4u;
label_838ca4:
    // 0x838ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x838ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_838ca8:
    // 0x838ca8: 0x3e00008  jr          $ra
label_838cac:
    if (ctx->pc == 0x838CACu) {
        ctx->pc = 0x838CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838CA8u;
        // 0x838cac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838CB0u;
        goto label_838cb0;
    }
    ctx->pc = 0x838CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838CA8u;
        // 0x838cac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838CB0u;
label_838cb0:
    // 0x838cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x838cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_838cb4:
    // 0x838cb4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x838cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_838cb8:
    // 0x838cb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_838cbc:
    // 0x838cbc: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
label_838cc0:
    if (ctx->pc == 0x838CC0u) {
        ctx->pc = 0x838CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838CBCu;
        // 0x838cc0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838CC4u;
        goto label_838cc4;
    }
    ctx->pc = 0x838CBCu;
    {
        const bool branch_taken_0x838cbc = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x838CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838CBCu;
        // 0x838cc0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838cbc) {
            ctx->pc = 0x838CD0u;
            goto label_838cd0;
        }
    }
    ctx->pc = 0x838CC4u;
label_838cc4:
    // 0x838cc4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x838cc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_838cc8:
    // 0x838cc8: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x838cc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_838ccc:
    // 0x838ccc: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x838cccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_838cd0:
    // 0x838cd0: 0xc20ebd4  jal         func_83AF50
label_838cd4:
    if (ctx->pc == 0x838CD4u) {
        ctx->pc = 0x838CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838CD0u;
        // 0x838cd4: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838CD8u;
        goto label_838cd8;
    }
    ctx->pc = 0x838CD0u;
    SET_GPR_U32(ctx, 31, 0x838CD8u);
    ctx->pc = 0x838CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838CD0u;
    // 0x838cd4: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AF50u, 0x838CD0u, 0x838CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838CD8u;
label_838cd8:
    // 0x838cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x838cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_838cdc:
    // 0x838cdc: 0x3e00008  jr          $ra
label_838ce0:
    if (ctx->pc == 0x838CE0u) {
        ctx->pc = 0x838CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838CDCu;
        // 0x838ce0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838CE4u;
        goto label_838ce4;
    }
    ctx->pc = 0x838CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838CDCu;
        // 0x838ce0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838CE4u;
label_838ce4:
    // 0x838ce4: 0x0  nop
    ctx->pc = 0x838ce4u;
    // NOP
label_838ce8:
    // 0x838ce8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x838ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_838cec:
    // 0x838cec: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x838cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_838cf0:
    // 0x838cf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_838cf4:
    // 0x838cf4: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
label_838cf8:
    if (ctx->pc == 0x838CF8u) {
        ctx->pc = 0x838CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838CF4u;
        // 0x838cf8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838CFCu;
        goto label_838cfc;
    }
    ctx->pc = 0x838CF4u;
    {
        const bool branch_taken_0x838cf4 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x838CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838CF4u;
        // 0x838cf8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838cf4) {
            ctx->pc = 0x838D08u;
            goto label_838d08;
        }
    }
    ctx->pc = 0x838CFCu;
label_838cfc:
    // 0x838cfc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x838cfcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_838d00:
    // 0x838d00: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x838d00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_838d04:
    // 0x838d04: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x838d04u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_838d08:
    // 0x838d08: 0xc20ebaa  jal         func_83AEA8
label_838d0c:
    if (ctx->pc == 0x838D0Cu) {
        ctx->pc = 0x838D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838D08u;
        // 0x838d0c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838D10u;
        goto label_838d10;
    }
    ctx->pc = 0x838D08u;
    SET_GPR_U32(ctx, 31, 0x838D10u);
    ctx->pc = 0x838D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838D08u;
    // 0x838d0c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83AEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AEA8u, 0x838D08u, 0x838D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838D10u;
label_838d10:
    // 0x838d10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x838d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_838d14:
    // 0x838d14: 0x3e00008  jr          $ra
label_838d18:
    if (ctx->pc == 0x838D18u) {
        ctx->pc = 0x838D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838D14u;
        // 0x838d18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838D1Cu;
        goto label_838d1c;
    }
    ctx->pc = 0x838D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838D14u;
        // 0x838d18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838D1Cu;
label_838d1c:
    // 0x838d1c: 0x0  nop
    ctx->pc = 0x838d1cu;
    // NOP
label_838d20:
    // 0x838d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x838d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_838d24:
    // 0x838d24: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x838d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_838d28:
    // 0x838d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_838d2c:
    // 0x838d2c: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
label_838d30:
    if (ctx->pc == 0x838D30u) {
        ctx->pc = 0x838D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838D2Cu;
        // 0x838d30: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838D34u;
        goto label_838d34;
    }
    ctx->pc = 0x838D2Cu;
    {
        const bool branch_taken_0x838d2c = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x838D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838D2Cu;
        // 0x838d30: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838d2c) {
            ctx->pc = 0x838D40u;
            goto label_838d40;
        }
    }
    ctx->pc = 0x838D34u;
label_838d34:
    // 0x838d34: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x838d34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_838d38:
    // 0x838d38: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x838d38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_838d3c:
    // 0x838d3c: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x838d3cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_838d40:
    // 0x838d40: 0xc20ebfa  jal         func_83AFE8
label_838d44:
    if (ctx->pc == 0x838D44u) {
        ctx->pc = 0x838D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838D40u;
        // 0x838d44: 0x32a03  sra         $a1, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838D48u;
        goto label_838d48;
    }
    ctx->pc = 0x838D40u;
    SET_GPR_U32(ctx, 31, 0x838D48u);
    ctx->pc = 0x838D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838D40u;
    // 0x838d44: 0x32a03  sra         $a1, $v1, 8 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83AFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AFE8u, 0x838D40u, 0x838D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838D48u;
label_838d48:
    // 0x838d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x838d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_838d4c:
    // 0x838d4c: 0x3e00008  jr          $ra
label_838d50:
    if (ctx->pc == 0x838D50u) {
        ctx->pc = 0x838D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838D4Cu;
        // 0x838d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838D54u;
        goto label_838d54;
    }
    ctx->pc = 0x838D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838D4Cu;
        // 0x838d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838D54u;
label_838d54:
    // 0x838d54: 0x0  nop
    ctx->pc = 0x838d54u;
    // NOP
label_838d58:
    // 0x838d58: 0x3e00008  jr          $ra
label_838d5c:
    if (ctx->pc == 0x838D5Cu) {
        ctx->pc = 0x838D60u;
        goto label_838d60;
    }
    ctx->pc = 0x838D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838D60u;
label_838d60:
    // 0x838d60: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x838d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_838d64:
    // 0x838d64: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x838d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_838d68:
    // 0x838d68: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x838d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_838d6c:
    // 0x838d6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x838d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_838d70:
    // 0x838d70: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x838d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_838d74:
    // 0x838d74: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x838d74u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_838d78:
    // 0x838d78: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x838d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_838d7c:
    // 0x838d7c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x838d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_838d80:
    // 0x838d80: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x838d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_838d84:
    // 0x838d84: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x838d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_838d88:
    // 0x838d88: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x838d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_838d8c:
    // 0x838d8c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x838d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_838d90:
    // 0x838d90: 0xc20e29a  jal         func_838A68
label_838d94:
    if (ctx->pc == 0x838D94u) {
        ctx->pc = 0x838D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838D90u;
        // 0x838d94: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838D98u;
        goto label_838d98;
    }
    ctx->pc = 0x838D90u;
    SET_GPR_U32(ctx, 31, 0x838D98u);
    ctx->pc = 0x838D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838D90u;
    // 0x838d94: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x838A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x838A68u, 0x838D90u, 0x838D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838D98u;
label_838d98:
    // 0x838d98: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x838d98u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_838d9c:
    // 0x838d9c: 0x6e0005d  bltz        $s7, . + 4 + (0x5D << 2)
label_838da0:
    if (ctx->pc == 0x838DA0u) {
        ctx->pc = 0x838DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838D9Cu;
        // 0x838da0: 0x32e5007f  andi        $a1, $s7, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        ctx->pc = 0x838DA4u;
        goto label_838da4;
    }
    ctx->pc = 0x838D9Cu;
    {
        const bool branch_taken_0x838d9c = (GPR_S32(ctx, 23) < 0);
        ctx->pc = 0x838DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838D9Cu;
        // 0x838da0: 0x32e5007f  andi        $a1, $s7, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x838d9c) {
            ctx->pc = 0x838F14u;
            goto label_838f14;
        }
    }
    ctx->pc = 0x838DA4u;
label_838da4:
    // 0x838da4: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x838da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_838da8:
    // 0x838da8: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x838da8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_838dac:
    // 0x838dac: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x838dacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_838db0:
    // 0x838db0: 0x8c83b4bc  lw          $v1, -0x4B44($a0)
    ctx->pc = 0x838db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294948028)));
label_838db4:
    // 0x838db4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x838db4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_838db8:
    // 0x838db8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x838db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_838dbc:
    // 0x838dbc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x838dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_838dc0:
    // 0x838dc0: 0x2e21026  xor         $v0, $s7, $v0
    ctx->pc = 0x838dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 2));
label_838dc4:
    // 0x838dc4: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x838dc4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_838dc8:
    // 0x838dc8: 0xc1e2ebe  jal         func_78BAF8
label_838dcc:
    if (ctx->pc == 0x838DCCu) {
        ctx->pc = 0x838DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838DC8u;
        // 0x838dcc: 0x8e840018  lw          $a0, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838DD0u;
        goto label_838dd0;
    }
    ctx->pc = 0x838DC8u;
    SET_GPR_U32(ctx, 31, 0x838DD0u);
    ctx->pc = 0x838DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838DC8u;
    // 0x838dcc: 0x8e840018  lw          $a0, 0x18($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x838DC8u, 0x838DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838DD0u;
label_838dd0:
    // 0x838dd0: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x838dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_838dd4:
    // 0x838dd4: 0xc1e32b6  jal         func_78CAD8
label_838dd8:
    if (ctx->pc == 0x838DD8u) {
        ctx->pc = 0x838DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838DD4u;
        // 0x838dd8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838DDCu;
        goto label_838ddc;
    }
    ctx->pc = 0x838DD4u;
    SET_GPR_U32(ctx, 31, 0x838DDCu);
    ctx->pc = 0x838DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838DD4u;
    // 0x838dd8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CAD8u, 0x838DD4u, 0x838DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838DDCu;
label_838ddc:
    // 0x838ddc: 0x3c01c974  lui         $at, 0xC974
    ctx->pc = 0x838ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)51572 << 16));
label_838de0:
    // 0x838de0: 0x34212400  ori         $at, $at, 0x2400
    ctx->pc = 0x838de0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9216);
label_838de4:
    // 0x838de4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x838de4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_838de8:
    // 0x838de8: 0x26c7001c  addiu       $a3, $s6, 0x1C
    ctx->pc = 0x838de8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 28));
label_838dec:
    // 0x838dec: 0xa60000f4  sh          $zero, 0xF4($s0)
    ctx->pc = 0x838decu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 244), (uint16_t)GPR_U32(ctx, 0));
label_838df0:
    // 0x838df0: 0x2602013c  addiu       $v0, $s0, 0x13C
    ctx->pc = 0x838df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 316));
label_838df4:
    // 0x838df4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x838df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_838df8:
    // 0x838df8: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x838df8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
label_838dfc:
    // 0x838dfc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x838dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_838e00:
    // 0x838e00: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x838e00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_838e04:
    // 0x838e04: 0x0  nop
    ctx->pc = 0x838e04u;
    // NOP
label_838e08:
    // 0x838e08: 0x0  nop
    ctx->pc = 0x838e08u;
    // NOP
label_838e0c:
    // 0x838e0c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
label_838e10:
    if (ctx->pc == 0x838E10u) {
        ctx->pc = 0x838E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838E0Cu;
        // 0x838e10: 0x24420024  addiu       $v0, $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838E14u;
        goto label_838e14;
    }
    ctx->pc = 0x838E0Cu;
    {
        const bool branch_taken_0x838e0c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x838E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838E0Cu;
        // 0x838e10: 0x24420024  addiu       $v0, $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838e0c) {
            ctx->pc = 0x838DF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838df8;
        }
    }
    ctx->pc = 0x838E14u;
label_838e14:
    // 0x838e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x838e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_838e18:
    // 0x838e18: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x838e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_838e1c:
    // 0x838e1c: 0xa2020012  sb          $v0, 0x12($s0)
    ctx->pc = 0x838e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 2));
label_838e20:
    // 0x838e20: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x838e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_838e24:
    // 0x838e24: 0xae910024  sw          $s1, 0x24($s4)
    ctx->pc = 0x838e24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 17));
label_838e28:
    // 0x838e28: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x838e28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_838e2c:
    // 0x838e2c: 0xae80003c  sw          $zero, 0x3C($s4)
    ctx->pc = 0x838e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 60), GPR_U32(ctx, 0));
label_838e30:
    // 0x838e30: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x838e30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_838e34:
    // 0x838e34: 0x26870030  addiu       $a3, $s4, 0x30
    ctx->pc = 0x838e34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
label_838e38:
    // 0x838e38: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x838e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_838e3c:
    // 0x838e3c: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x838e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_838e40:
    // 0x838e40: 0xae830028  sw          $v1, 0x28($s4)
    ctx->pc = 0x838e40u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 3));
label_838e44:
    // 0x838e44: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x838e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_838e48:
    // 0x838e48: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x838e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_838e4c:
    // 0x838e4c: 0xa2800014  sb          $zero, 0x14($s4)
    ctx->pc = 0x838e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 20), (uint8_t)GPR_U32(ctx, 0));
label_838e50:
    // 0x838e50: 0xae83002c  sw          $v1, 0x2C($s4)
    ctx->pc = 0x838e50u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 3));
label_838e54:
    // 0x838e54: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x838e54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
label_838e58:
    // 0x838e58: 0x92c2000e  lbu         $v0, 0xE($s6)
    ctx->pc = 0x838e58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 14)));
label_838e5c:
    // 0x838e5c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x838e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
label_838e60:
    // 0x838e60: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x838e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_838e64:
    // 0x838e64: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x838e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_838e68:
    // 0x838e68: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x838e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_838e6c:
    // 0x838e6c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x838e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_838e70:
    // 0x838e70: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x838e70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_838e74:
    // 0x838e74: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x838e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_838e78:
    // 0x838e78: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_838e7c:
    if (ctx->pc == 0x838E7Cu) {
        ctx->pc = 0x838E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838E78u;
        // 0x838e7c: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838E80u;
        goto label_838e80;
    }
    ctx->pc = 0x838E78u;
    {
        const bool branch_taken_0x838e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x838E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838E78u;
        // 0x838e7c: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838e78) {
            ctx->pc = 0x838EA8u;
            goto label_838ea8;
        }
    }
    ctx->pc = 0x838E80u;
label_838e80:
    // 0x838e80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x838e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_838e84:
    // 0x838e84: 0x0  nop
    ctx->pc = 0x838e84u;
    // NOP
label_838e88:
    // 0x838e88: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x838e88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_838e8c:
    // 0x838e8c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x838e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_838e90:
    // 0x838e90: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x838e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_838e94:
    // 0x838e94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x838e94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_838e98:
    // 0x838e98: 0x2652000c  addiu       $s2, $s2, 0xC
    ctx->pc = 0x838e98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_838e9c:
    // 0x838e9c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x838e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_838ea0:
    // 0x838ea0: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
label_838ea4:
    if (ctx->pc == 0x838EA4u) {
        ctx->pc = 0x838EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838EA0u;
        // 0x838ea4: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838EA8u;
        goto label_838ea8;
    }
    ctx->pc = 0x838EA0u;
    {
        const bool branch_taken_0x838ea0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x838EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838EA0u;
        // 0x838ea4: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838ea0) {
            ctx->pc = 0x838E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838e88;
        }
    }
    ctx->pc = 0x838EA8u;
label_838ea8:
    // 0x838ea8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x838ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_838eac:
    // 0x838eac: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x838eacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_838eb0:
    // 0x838eb0: 0x24554330  addiu       $s5, $v0, 0x4330
    ctx->pc = 0x838eb0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 17200));
label_838eb4:
    // 0x838eb4: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x838eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_838eb8:
    // 0x838eb8: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x838eb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_838ebc:
    // 0x838ebc: 0x0  nop
    ctx->pc = 0x838ebcu;
    // NOP
label_838ec0:
    // 0x838ec0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x838ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_838ec4:
    // 0x838ec4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x838ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_838ec8:
    // 0x838ec8: 0x50450007  beql        $v0, $a1, . + 4 + (0x7 << 2)
label_838ecc:
    if (ctx->pc == 0x838ECCu) {
        ctx->pc = 0x838ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838EC8u;
        // 0x838ecc: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838ED0u;
        goto label_838ed0;
    }
    ctx->pc = 0x838EC8u;
    {
        const bool branch_taken_0x838ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x838ec8) {
            ctx->pc = 0x838ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838EC8u;
            // 0x838ecc: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838EE8u;
            goto label_838ee8;
        }
    }
    ctx->pc = 0x838ED0u;
label_838ed0:
    // 0x838ed0: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x838ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_838ed4:
    // 0x838ed4: 0x60f809  jalr        $v1
label_838ed8:
    if (ctx->pc == 0x838ED8u) {
        ctx->pc = 0x838ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838ED4u;
        // 0x838ed8: 0x8e840018  lw          $a0, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838EDCu;
        goto label_838edc;
    }
    ctx->pc = 0x838ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x838EDCu);
        ctx->pc = 0x838ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838ED4u;
        // 0x838ed8: 0x8e840018  lw          $a0, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838ED4u, 0x838EDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x838EDCu;
label_838edc:
    // 0x838edc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x838edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_838ee0:
    // 0x838ee0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x838ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_838ee4:
    // 0x838ee4: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x838ee4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
label_838ee8:
    // 0x838ee8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x838ee8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_838eec:
    // 0x838eec: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x838eecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_838ef0:
    // 0x838ef0: 0x661fff3  bgez        $s3, . + 4 + (-0xD << 2)
label_838ef4:
    if (ctx->pc == 0x838EF4u) {
        ctx->pc = 0x838EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838EF0u;
        // 0x838ef4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838EF8u;
        goto label_838ef8;
    }
    ctx->pc = 0x838EF0u;
    {
        const bool branch_taken_0x838ef0 = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x838EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838EF0u;
        // 0x838ef4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838ef0) {
            ctx->pc = 0x838EC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838ec0;
        }
    }
    ctx->pc = 0x838EF8u;
label_838ef8:
    // 0x838ef8: 0x92c2000f  lbu         $v0, 0xF($s6)
    ctx->pc = 0x838ef8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 15)));
label_838efc:
    // 0x838efc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_838f00:
    if (ctx->pc == 0x838F00u) {
        ctx->pc = 0x838F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838EFCu;
        // 0x838f00: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838F04u;
        goto label_838f04;
    }
    ctx->pc = 0x838EFCu;
    {
        const bool branch_taken_0x838efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x838F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838EFCu;
        // 0x838f00: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838efc) {
            ctx->pc = 0x838F10u;
            goto label_838f10;
        }
    }
    ctx->pc = 0x838F04u;
label_838f04:
    // 0x838f04: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x838f04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_838f08:
    // 0x838f08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x838f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_838f0c:
    // 0x838f0c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x838f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_838f10:
    // 0x838f10: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x838f10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_838f14:
    // 0x838f14: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x838f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_838f18:
    // 0x838f18: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x838f18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_838f1c:
    // 0x838f1c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x838f1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_838f20:
    // 0x838f20: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x838f20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_838f24:
    // 0x838f24: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x838f24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_838f28:
    // 0x838f28: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x838f28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_838f2c:
    // 0x838f2c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x838f2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_838f30:
    // 0x838f30: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x838f30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_838f34:
    // 0x838f34: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x838f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_838f38:
    // 0x838f38: 0x3e00008  jr          $ra
label_838f3c:
    if (ctx->pc == 0x838F3Cu) {
        ctx->pc = 0x838F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838F38u;
        // 0x838f3c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838F40u;
        goto label_838f40;
    }
    ctx->pc = 0x838F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838F38u;
        // 0x838f3c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838F40u;
label_838f40:
    // 0x838f40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x838f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_838f44:
    // 0x838f44: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x838f44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_838f48:
    // 0x838f48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x838f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_838f4c:
    // 0x838f4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x838f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_838f50:
    // 0x838f50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x838f50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_838f54:
    // 0x838f54: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x838f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_838f58:
    // 0x838f58: 0x2471b498  addiu       $s1, $v1, -0x4B68
    ctx->pc = 0x838f58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947992));
label_838f5c:
    // 0x838f5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_838f60:
    // 0x838f60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x838f60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_838f64:
    // 0x838f64: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x838f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_838f68:
    // 0x838f68: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x838f68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_838f6c:
    // 0x838f6c: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x838f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_838f70:
    // 0x838f70: 0x30a2007f  andi        $v0, $a1, 0x7F
    ctx->pc = 0x838f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
label_838f74:
    // 0x838f74: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x838f74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_838f78:
    // 0x838f78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x838f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_838f7c:
    // 0x838f7c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x838f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_838f80:
    // 0x838f80: 0xa42826  xor         $a1, $a1, $a0
    ctx->pc = 0x838f80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 4));
label_838f84:
    // 0x838f84: 0x65800a  movz        $s0, $v1, $a1
    ctx->pc = 0x838f84u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_838f88:
    // 0x838f88: 0x52000020  beql        $s0, $zero, . + 4 + (0x20 << 2)
label_838f8c:
    if (ctx->pc == 0x838F8Cu) {
        ctx->pc = 0x838F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838F88u;
        // 0x838f8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838F90u;
        goto label_838f90;
    }
    ctx->pc = 0x838F88u;
    {
        const bool branch_taken_0x838f88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x838f88) {
            ctx->pc = 0x838F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838F88u;
            // 0x838f8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83900Cu;
            goto label_83900c;
        }
    }
    ctx->pc = 0x838F90u;
label_838f90:
    // 0x838f90: 0xc1e32b6  jal         func_78CAD8
label_838f94:
    if (ctx->pc == 0x838F94u) {
        ctx->pc = 0x838F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838F90u;
        // 0x838f94: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838F98u;
        goto label_838f98;
    }
    ctx->pc = 0x838F90u;
    SET_GPR_U32(ctx, 31, 0x838F98u);
    ctx->pc = 0x838F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838F90u;
    // 0x838f94: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CAD8u, 0x838F90u, 0x838F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838F98u;
label_838f98:
    // 0x838f98: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x838f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_838f9c:
    // 0x838f9c: 0x56030004  bnel        $s0, $v1, . + 4 + (0x4 << 2)
label_838fa0:
    if (ctx->pc == 0x838FA0u) {
        ctx->pc = 0x838FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838F9Cu;
        // 0x838fa0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838FA4u;
        goto label_838fa4;
    }
    ctx->pc = 0x838F9Cu;
    {
        const bool branch_taken_0x838f9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x838f9c) {
            ctx->pc = 0x838FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838F9Cu;
            // 0x838fa0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838FB0u;
            goto label_838fb0;
        }
    }
    ctx->pc = 0x838FA4u;
label_838fa4:
    // 0x838fa4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x838fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_838fa8:
    // 0x838fa8: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x838fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_838fac:
    // 0x838fac: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x838facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_838fb0:
    // 0x838fb0: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_838fb4:
    if (ctx->pc == 0x838FB4u) {
        ctx->pc = 0x838FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838FB0u;
        // 0x838fb4: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838FB8u;
        goto label_838fb8;
    }
    ctx->pc = 0x838FB0u;
    {
        const bool branch_taken_0x838fb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x838fb0) {
            ctx->pc = 0x838FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838FB0u;
            // 0x838fb4: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838FC4u;
            goto label_838fc4;
        }
    }
    ctx->pc = 0x838FB8u;
label_838fb8:
    // 0x838fb8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x838fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_838fbc:
    // 0x838fbc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x838fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_838fc0:
    // 0x838fc0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x838fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_838fc4:
    // 0x838fc4: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_838fc8:
    if (ctx->pc == 0x838FC8u) {
        ctx->pc = 0x838FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838FC4u;
        // 0x838fc8: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838FCCu;
        goto label_838fcc;
    }
    ctx->pc = 0x838FC4u;
    {
        const bool branch_taken_0x838fc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x838fc4) {
            ctx->pc = 0x838FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838FC4u;
            // 0x838fc8: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838FD8u;
            goto label_838fd8;
        }
    }
    ctx->pc = 0x838FCCu;
label_838fcc:
    // 0x838fcc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x838fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_838fd0:
    // 0x838fd0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x838fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_838fd4:
    // 0x838fd4: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x838fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_838fd8:
    // 0x838fd8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x838fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_838fdc:
    // 0x838fdc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x838fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_838fe0:
    // 0x838fe0: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x838fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_838fe4:
    // 0x838fe4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_838fe8:
    if (ctx->pc == 0x838FE8u) {
        ctx->pc = 0x838FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838FE4u;
        // 0x838fe8: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838FECu;
        goto label_838fec;
    }
    ctx->pc = 0x838FE4u;
    {
        const bool branch_taken_0x838fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x838fe4) {
            ctx->pc = 0x838FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838FE4u;
            // 0x838fe8: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838FECu;
            goto label_838fec;
        }
    }
    ctx->pc = 0x838FECu;
label_838fec:
    // 0x838fec: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x838fecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
label_838ff0:
    // 0x838ff0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x838ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_838ff4:
    // 0x838ff4: 0x8242000c  lb          $v0, 0xC($s2)
    ctx->pc = 0x838ff4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
label_838ff8:
    // 0x838ff8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_838ffc:
    if (ctx->pc == 0x838FFCu) {
        ctx->pc = 0x838FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838FF8u;
        // 0x838ffc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839000u;
        goto label_839000;
    }
    ctx->pc = 0x838FF8u;
    {
        const bool branch_taken_0x838ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x838FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838FF8u;
        // 0x838ffc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838ff8) {
            ctx->pc = 0x83900Cu;
            goto label_83900c;
        }
    }
    ctx->pc = 0x839000u;
label_839000:
    // 0x839000: 0xc20e422  jal         func_839088
label_839004:
    if (ctx->pc == 0x839004u) {
        ctx->pc = 0x839004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839000u;
        // 0x839004: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839008u;
        goto label_839008;
    }
    ctx->pc = 0x839000u;
    SET_GPR_U32(ctx, 31, 0x839008u);
    ctx->pc = 0x839004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839000u;
    // 0x839004: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839088u, 0x839000u, 0x839008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839008u;
label_839008:
    // 0x839008: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x839008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83900c:
    // 0x83900c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x83900cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_839010:
    // 0x839010: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x839010u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_839014:
    // 0x839014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x839014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_839018:
    // 0x839018: 0x3e00008  jr          $ra
label_83901c:
    if (ctx->pc == 0x83901Cu) {
        ctx->pc = 0x83901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839018u;
        // 0x83901c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839020u;
        goto label_839020;
    }
    ctx->pc = 0x839018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839018u;
        // 0x83901c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x839018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x839020u;
label_839020:
    // 0x839020: 0x3083007f  andi        $v1, $a0, 0x7F
    ctx->pc = 0x839020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
label_839024:
    // 0x839024: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x839024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_839028:
    // 0x839028: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x839028u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_83902c:
    // 0x83902c: 0x3c050098  lui         $a1, 0x98
    ctx->pc = 0x83902cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
label_839030:
    // 0x839030: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x839030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_839034:
    // 0x839034: 0x8ca2b4bc  lw          $v0, -0x4B44($a1)
    ctx->pc = 0x839034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294948028)));
label_839038:
    // 0x839038: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x839038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_83903c:
    // 0x83903c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83903cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_839040:
    // 0x839040: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x839040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_839044:
    // 0x839044: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x839044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_839048:
    // 0x839048: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x839048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_83904c:
    // 0x83904c: 0x852026  xor         $a0, $a0, $a1
    ctx->pc = 0x83904cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 5));
label_839050:
    // 0x839050: 0x44800a  movz        $s0, $v0, $a0
    ctx->pc = 0x839050u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_839054:
    // 0x839054: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
label_839058:
    if (ctx->pc == 0x839058u) {
        ctx->pc = 0x839058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839054u;
        // 0x839058: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83905Cu;
        goto label_83905c;
    }
    ctx->pc = 0x839054u;
    {
        const bool branch_taken_0x839054 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x839054) {
            ctx->pc = 0x839058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x839054u;
            // 0x839058: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83907Cu;
            goto label_83907c;
        }
    }
    ctx->pc = 0x83905Cu;
label_83905c:
    // 0x83905c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x83905cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_839060:
    // 0x839060: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x839060u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_839064:
    // 0x839064: 0xc1e34a0  jal         func_78D280
label_839068:
    if (ctx->pc == 0x839068u) {
        ctx->pc = 0x839068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839064u;
        // 0x839068: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83906Cu;
        goto label_83906c;
    }
    ctx->pc = 0x839064u;
    SET_GPR_U32(ctx, 31, 0x83906Cu);
    ctx->pc = 0x839068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839064u;
    // 0x839068: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D280u, 0x839064u, 0x83906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83906Cu;
label_83906c:
    // 0x83906c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x83906cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_839070:
    // 0x839070: 0xc20ebe4  jal         func_83AF90
label_839074:
    if (ctx->pc == 0x839074u) {
        ctx->pc = 0x839074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839070u;
        // 0x839074: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839078u;
        goto label_839078;
    }
    ctx->pc = 0x839070u;
    SET_GPR_U32(ctx, 31, 0x839078u);
    ctx->pc = 0x839074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839070u;
    // 0x839074: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83AF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AF90u, 0x839070u, 0x839078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839078u;
label_839078:
    // 0x839078: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x839078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83907c:
    // 0x83907c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83907cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_839080:
    // 0x839080: 0x3e00008  jr          $ra
label_839084:
    if (ctx->pc == 0x839084u) {
        ctx->pc = 0x839084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839080u;
        // 0x839084: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x839088u;
        goto label_fallthrough_0x839080;
    }
    ctx->pc = 0x839080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x839084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839080u;
        // 0x839084: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x839080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x839080:
    ctx->pc = 0x839088u;
}
