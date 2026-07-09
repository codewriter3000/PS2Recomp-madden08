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

// Function: sub_00312CE0
// Address: 0x312ce0 - 0x3131d8
void sub_00312CE0_0x312ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00312CE0_0x312ce0");
#endif

    switch (ctx->pc) {
        case 0x312ce0u: goto label_312ce0;
        case 0x312ce4u: goto label_312ce4;
        case 0x312ce8u: goto label_312ce8;
        case 0x312cecu: goto label_312cec;
        case 0x312cf0u: goto label_312cf0;
        case 0x312cf4u: goto label_312cf4;
        case 0x312cf8u: goto label_312cf8;
        case 0x312cfcu: goto label_312cfc;
        case 0x312d00u: goto label_312d00;
        case 0x312d04u: goto label_312d04;
        case 0x312d08u: goto label_312d08;
        case 0x312d0cu: goto label_312d0c;
        case 0x312d10u: goto label_312d10;
        case 0x312d14u: goto label_312d14;
        case 0x312d18u: goto label_312d18;
        case 0x312d1cu: goto label_312d1c;
        case 0x312d20u: goto label_312d20;
        case 0x312d24u: goto label_312d24;
        case 0x312d28u: goto label_312d28;
        case 0x312d2cu: goto label_312d2c;
        case 0x312d30u: goto label_312d30;
        case 0x312d34u: goto label_312d34;
        case 0x312d38u: goto label_312d38;
        case 0x312d3cu: goto label_312d3c;
        case 0x312d40u: goto label_312d40;
        case 0x312d44u: goto label_312d44;
        case 0x312d48u: goto label_312d48;
        case 0x312d4cu: goto label_312d4c;
        case 0x312d50u: goto label_312d50;
        case 0x312d54u: goto label_312d54;
        case 0x312d58u: goto label_312d58;
        case 0x312d5cu: goto label_312d5c;
        case 0x312d60u: goto label_312d60;
        case 0x312d64u: goto label_312d64;
        case 0x312d68u: goto label_312d68;
        case 0x312d6cu: goto label_312d6c;
        case 0x312d70u: goto label_312d70;
        case 0x312d74u: goto label_312d74;
        case 0x312d78u: goto label_312d78;
        case 0x312d7cu: goto label_312d7c;
        case 0x312d80u: goto label_312d80;
        case 0x312d84u: goto label_312d84;
        case 0x312d88u: goto label_312d88;
        case 0x312d8cu: goto label_312d8c;
        case 0x312d90u: goto label_312d90;
        case 0x312d94u: goto label_312d94;
        case 0x312d98u: goto label_312d98;
        case 0x312d9cu: goto label_312d9c;
        case 0x312da0u: goto label_312da0;
        case 0x312da4u: goto label_312da4;
        case 0x312da8u: goto label_312da8;
        case 0x312dacu: goto label_312dac;
        case 0x312db0u: goto label_312db0;
        case 0x312db4u: goto label_312db4;
        case 0x312db8u: goto label_312db8;
        case 0x312dbcu: goto label_312dbc;
        case 0x312dc0u: goto label_312dc0;
        case 0x312dc4u: goto label_312dc4;
        case 0x312dc8u: goto label_312dc8;
        case 0x312dccu: goto label_312dcc;
        case 0x312dd0u: goto label_312dd0;
        case 0x312dd4u: goto label_312dd4;
        case 0x312dd8u: goto label_312dd8;
        case 0x312ddcu: goto label_312ddc;
        case 0x312de0u: goto label_312de0;
        case 0x312de4u: goto label_312de4;
        case 0x312de8u: goto label_312de8;
        case 0x312decu: goto label_312dec;
        case 0x312df0u: goto label_312df0;
        case 0x312df4u: goto label_312df4;
        case 0x312df8u: goto label_312df8;
        case 0x312dfcu: goto label_312dfc;
        case 0x312e00u: goto label_312e00;
        case 0x312e04u: goto label_312e04;
        case 0x312e08u: goto label_312e08;
        case 0x312e0cu: goto label_312e0c;
        case 0x312e10u: goto label_312e10;
        case 0x312e14u: goto label_312e14;
        case 0x312e18u: goto label_312e18;
        case 0x312e1cu: goto label_312e1c;
        case 0x312e20u: goto label_312e20;
        case 0x312e24u: goto label_312e24;
        case 0x312e28u: goto label_312e28;
        case 0x312e2cu: goto label_312e2c;
        case 0x312e30u: goto label_312e30;
        case 0x312e34u: goto label_312e34;
        case 0x312e38u: goto label_312e38;
        case 0x312e3cu: goto label_312e3c;
        case 0x312e40u: goto label_312e40;
        case 0x312e44u: goto label_312e44;
        case 0x312e48u: goto label_312e48;
        case 0x312e4cu: goto label_312e4c;
        case 0x312e50u: goto label_312e50;
        case 0x312e54u: goto label_312e54;
        case 0x312e58u: goto label_312e58;
        case 0x312e5cu: goto label_312e5c;
        case 0x312e60u: goto label_312e60;
        case 0x312e64u: goto label_312e64;
        case 0x312e68u: goto label_312e68;
        case 0x312e6cu: goto label_312e6c;
        case 0x312e70u: goto label_312e70;
        case 0x312e74u: goto label_312e74;
        case 0x312e78u: goto label_312e78;
        case 0x312e7cu: goto label_312e7c;
        case 0x312e80u: goto label_312e80;
        case 0x312e84u: goto label_312e84;
        case 0x312e88u: goto label_312e88;
        case 0x312e8cu: goto label_312e8c;
        case 0x312e90u: goto label_312e90;
        case 0x312e94u: goto label_312e94;
        case 0x312e98u: goto label_312e98;
        case 0x312e9cu: goto label_312e9c;
        case 0x312ea0u: goto label_312ea0;
        case 0x312ea4u: goto label_312ea4;
        case 0x312ea8u: goto label_312ea8;
        case 0x312eacu: goto label_312eac;
        case 0x312eb0u: goto label_312eb0;
        case 0x312eb4u: goto label_312eb4;
        case 0x312eb8u: goto label_312eb8;
        case 0x312ebcu: goto label_312ebc;
        case 0x312ec0u: goto label_312ec0;
        case 0x312ec4u: goto label_312ec4;
        case 0x312ec8u: goto label_312ec8;
        case 0x312eccu: goto label_312ecc;
        case 0x312ed0u: goto label_312ed0;
        case 0x312ed4u: goto label_312ed4;
        case 0x312ed8u: goto label_312ed8;
        case 0x312edcu: goto label_312edc;
        case 0x312ee0u: goto label_312ee0;
        case 0x312ee4u: goto label_312ee4;
        case 0x312ee8u: goto label_312ee8;
        case 0x312eecu: goto label_312eec;
        case 0x312ef0u: goto label_312ef0;
        case 0x312ef4u: goto label_312ef4;
        case 0x312ef8u: goto label_312ef8;
        case 0x312efcu: goto label_312efc;
        case 0x312f00u: goto label_312f00;
        case 0x312f04u: goto label_312f04;
        case 0x312f08u: goto label_312f08;
        case 0x312f0cu: goto label_312f0c;
        case 0x312f10u: goto label_312f10;
        case 0x312f14u: goto label_312f14;
        case 0x312f18u: goto label_312f18;
        case 0x312f1cu: goto label_312f1c;
        case 0x312f20u: goto label_312f20;
        case 0x312f24u: goto label_312f24;
        case 0x312f28u: goto label_312f28;
        case 0x312f2cu: goto label_312f2c;
        case 0x312f30u: goto label_312f30;
        case 0x312f34u: goto label_312f34;
        case 0x312f38u: goto label_312f38;
        case 0x312f3cu: goto label_312f3c;
        case 0x312f40u: goto label_312f40;
        case 0x312f44u: goto label_312f44;
        case 0x312f48u: goto label_312f48;
        case 0x312f4cu: goto label_312f4c;
        case 0x312f50u: goto label_312f50;
        case 0x312f54u: goto label_312f54;
        case 0x312f58u: goto label_312f58;
        case 0x312f5cu: goto label_312f5c;
        case 0x312f60u: goto label_312f60;
        case 0x312f64u: goto label_312f64;
        case 0x312f68u: goto label_312f68;
        case 0x312f6cu: goto label_312f6c;
        case 0x312f70u: goto label_312f70;
        case 0x312f74u: goto label_312f74;
        case 0x312f78u: goto label_312f78;
        case 0x312f7cu: goto label_312f7c;
        case 0x312f80u: goto label_312f80;
        case 0x312f84u: goto label_312f84;
        case 0x312f88u: goto label_312f88;
        case 0x312f8cu: goto label_312f8c;
        case 0x312f90u: goto label_312f90;
        case 0x312f94u: goto label_312f94;
        case 0x312f98u: goto label_312f98;
        case 0x312f9cu: goto label_312f9c;
        case 0x312fa0u: goto label_312fa0;
        case 0x312fa4u: goto label_312fa4;
        case 0x312fa8u: goto label_312fa8;
        case 0x312facu: goto label_312fac;
        case 0x312fb0u: goto label_312fb0;
        case 0x312fb4u: goto label_312fb4;
        case 0x312fb8u: goto label_312fb8;
        case 0x312fbcu: goto label_312fbc;
        case 0x312fc0u: goto label_312fc0;
        case 0x312fc4u: goto label_312fc4;
        case 0x312fc8u: goto label_312fc8;
        case 0x312fccu: goto label_312fcc;
        case 0x312fd0u: goto label_312fd0;
        case 0x312fd4u: goto label_312fd4;
        case 0x312fd8u: goto label_312fd8;
        case 0x312fdcu: goto label_312fdc;
        case 0x312fe0u: goto label_312fe0;
        case 0x312fe4u: goto label_312fe4;
        case 0x312fe8u: goto label_312fe8;
        case 0x312fecu: goto label_312fec;
        case 0x312ff0u: goto label_312ff0;
        case 0x312ff4u: goto label_312ff4;
        case 0x312ff8u: goto label_312ff8;
        case 0x312ffcu: goto label_312ffc;
        case 0x313000u: goto label_313000;
        case 0x313004u: goto label_313004;
        case 0x313008u: goto label_313008;
        case 0x31300cu: goto label_31300c;
        case 0x313010u: goto label_313010;
        case 0x313014u: goto label_313014;
        case 0x313018u: goto label_313018;
        case 0x31301cu: goto label_31301c;
        case 0x313020u: goto label_313020;
        case 0x313024u: goto label_313024;
        case 0x313028u: goto label_313028;
        case 0x31302cu: goto label_31302c;
        case 0x313030u: goto label_313030;
        case 0x313034u: goto label_313034;
        case 0x313038u: goto label_313038;
        case 0x31303cu: goto label_31303c;
        case 0x313040u: goto label_313040;
        case 0x313044u: goto label_313044;
        case 0x313048u: goto label_313048;
        case 0x31304cu: goto label_31304c;
        case 0x313050u: goto label_313050;
        case 0x313054u: goto label_313054;
        case 0x313058u: goto label_313058;
        case 0x31305cu: goto label_31305c;
        case 0x313060u: goto label_313060;
        case 0x313064u: goto label_313064;
        case 0x313068u: goto label_313068;
        case 0x31306cu: goto label_31306c;
        case 0x313070u: goto label_313070;
        case 0x313074u: goto label_313074;
        case 0x313078u: goto label_313078;
        case 0x31307cu: goto label_31307c;
        case 0x313080u: goto label_313080;
        case 0x313084u: goto label_313084;
        case 0x313088u: goto label_313088;
        case 0x31308cu: goto label_31308c;
        case 0x313090u: goto label_313090;
        case 0x313094u: goto label_313094;
        case 0x313098u: goto label_313098;
        case 0x31309cu: goto label_31309c;
        case 0x3130a0u: goto label_3130a0;
        case 0x3130a4u: goto label_3130a4;
        case 0x3130a8u: goto label_3130a8;
        case 0x3130acu: goto label_3130ac;
        case 0x3130b0u: goto label_3130b0;
        case 0x3130b4u: goto label_3130b4;
        case 0x3130b8u: goto label_3130b8;
        case 0x3130bcu: goto label_3130bc;
        case 0x3130c0u: goto label_3130c0;
        case 0x3130c4u: goto label_3130c4;
        case 0x3130c8u: goto label_3130c8;
        case 0x3130ccu: goto label_3130cc;
        case 0x3130d0u: goto label_3130d0;
        case 0x3130d4u: goto label_3130d4;
        case 0x3130d8u: goto label_3130d8;
        case 0x3130dcu: goto label_3130dc;
        case 0x3130e0u: goto label_3130e0;
        case 0x3130e4u: goto label_3130e4;
        case 0x3130e8u: goto label_3130e8;
        case 0x3130ecu: goto label_3130ec;
        case 0x3130f0u: goto label_3130f0;
        case 0x3130f4u: goto label_3130f4;
        case 0x3130f8u: goto label_3130f8;
        case 0x3130fcu: goto label_3130fc;
        case 0x313100u: goto label_313100;
        case 0x313104u: goto label_313104;
        case 0x313108u: goto label_313108;
        case 0x31310cu: goto label_31310c;
        case 0x313110u: goto label_313110;
        case 0x313114u: goto label_313114;
        case 0x313118u: goto label_313118;
        case 0x31311cu: goto label_31311c;
        case 0x313120u: goto label_313120;
        case 0x313124u: goto label_313124;
        case 0x313128u: goto label_313128;
        case 0x31312cu: goto label_31312c;
        case 0x313130u: goto label_313130;
        case 0x313134u: goto label_313134;
        case 0x313138u: goto label_313138;
        case 0x31313cu: goto label_31313c;
        case 0x313140u: goto label_313140;
        case 0x313144u: goto label_313144;
        case 0x313148u: goto label_313148;
        case 0x31314cu: goto label_31314c;
        case 0x313150u: goto label_313150;
        case 0x313154u: goto label_313154;
        case 0x313158u: goto label_313158;
        case 0x31315cu: goto label_31315c;
        case 0x313160u: goto label_313160;
        case 0x313164u: goto label_313164;
        case 0x313168u: goto label_313168;
        case 0x31316cu: goto label_31316c;
        case 0x313170u: goto label_313170;
        case 0x313174u: goto label_313174;
        case 0x313178u: goto label_313178;
        case 0x31317cu: goto label_31317c;
        case 0x313180u: goto label_313180;
        case 0x313184u: goto label_313184;
        case 0x313188u: goto label_313188;
        case 0x31318cu: goto label_31318c;
        case 0x313190u: goto label_313190;
        case 0x313194u: goto label_313194;
        case 0x313198u: goto label_313198;
        case 0x31319cu: goto label_31319c;
        case 0x3131a0u: goto label_3131a0;
        case 0x3131a4u: goto label_3131a4;
        case 0x3131a8u: goto label_3131a8;
        case 0x3131acu: goto label_3131ac;
        case 0x3131b0u: goto label_3131b0;
        case 0x3131b4u: goto label_3131b4;
        case 0x3131b8u: goto label_3131b8;
        case 0x3131bcu: goto label_3131bc;
        case 0x3131c0u: goto label_3131c0;
        case 0x3131c4u: goto label_3131c4;
        case 0x3131c8u: goto label_3131c8;
        case 0x3131ccu: goto label_3131cc;
        case 0x3131d0u: goto label_3131d0;
        case 0x3131d4u: goto label_3131d4;
        default: break;
    }

    ctx->pc = 0x312ce0u;

label_312ce0:
    // 0x312ce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x312ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_312ce4:
    // 0x312ce4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x312ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_312ce8:
    // 0x312ce8: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x312ce8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_312cec:
    // 0x312cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x312cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_312cf0:
    // 0x312cf0: 0x8e052240  lw          $a1, 0x2240($s0)
    ctx->pc = 0x312cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8768)));
label_312cf4:
    // 0x312cf4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_312cf8:
    if (ctx->pc == 0x312CF8u) {
        ctx->pc = 0x312CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312CF4u;
        // 0x312cf8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312CFCu;
        goto label_312cfc;
    }
    ctx->pc = 0x312CF4u;
    {
        const bool branch_taken_0x312cf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x312cf4) {
            ctx->pc = 0x312CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312CF4u;
            // 0x312cf8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312D18u;
            goto label_312d18;
        }
    }
    ctx->pc = 0x312CFCu;
label_312cfc:
    // 0x312cfc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x312cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_312d00:
    // 0x312d00: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x312d00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_312d04:
    // 0x312d04: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x312d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_312d08:
    // 0x312d08: 0x60f809  jalr        $v1
label_312d0c:
    if (ctx->pc == 0x312D0Cu) {
        ctx->pc = 0x312D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312D08u;
        // 0x312d0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312D10u;
        goto label_312d10;
    }
    ctx->pc = 0x312D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x312D10u);
        ctx->pc = 0x312D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312D08u;
        // 0x312d0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312D08u, 0x312D10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x312D10u;
label_312d10:
    // 0x312d10: 0xae002240  sw          $zero, 0x2240($s0)
    ctx->pc = 0x312d10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8768), GPR_U32(ctx, 0));
label_312d14:
    // 0x312d14: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x312d14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_312d18:
    // 0x312d18: 0x8e052248  lw          $a1, 0x2248($s0)
    ctx->pc = 0x312d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8776)));
label_312d1c:
    // 0x312d1c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_312d20:
    if (ctx->pc == 0x312D20u) {
        ctx->pc = 0x312D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312D1Cu;
        // 0x312d20: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312D24u;
        goto label_312d24;
    }
    ctx->pc = 0x312D1Cu;
    {
        const bool branch_taken_0x312d1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x312d1c) {
            ctx->pc = 0x312D20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312D1Cu;
            // 0x312d20: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312D40u;
            goto label_312d40;
        }
    }
    ctx->pc = 0x312D24u;
label_312d24:
    // 0x312d24: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x312d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_312d28:
    // 0x312d28: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x312d28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_312d2c:
    // 0x312d2c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x312d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_312d30:
    // 0x312d30: 0x60f809  jalr        $v1
label_312d34:
    if (ctx->pc == 0x312D34u) {
        ctx->pc = 0x312D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312D30u;
        // 0x312d34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312D38u;
        goto label_312d38;
    }
    ctx->pc = 0x312D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x312D38u);
        ctx->pc = 0x312D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312D30u;
        // 0x312d34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312D30u, 0x312D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x312D38u;
label_312d38:
    // 0x312d38: 0xae002248  sw          $zero, 0x2248($s0)
    ctx->pc = 0x312d38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8776), GPR_U32(ctx, 0));
label_312d3c:
    // 0x312d3c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x312d3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_312d40:
    // 0x312d40: 0x8e052244  lw          $a1, 0x2244($s0)
    ctx->pc = 0x312d40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8772)));
label_312d44:
    // 0x312d44: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_312d48:
    if (ctx->pc == 0x312D48u) {
        ctx->pc = 0x312D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312D44u;
        // 0x312d48: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312D4Cu;
        goto label_312d4c;
    }
    ctx->pc = 0x312D44u;
    {
        const bool branch_taken_0x312d44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x312d44) {
            ctx->pc = 0x312D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312D44u;
            // 0x312d48: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312D68u;
            goto label_312d68;
        }
    }
    ctx->pc = 0x312D4Cu;
label_312d4c:
    // 0x312d4c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x312d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_312d50:
    // 0x312d50: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x312d50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_312d54:
    // 0x312d54: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x312d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_312d58:
    // 0x312d58: 0x60f809  jalr        $v1
label_312d5c:
    if (ctx->pc == 0x312D5Cu) {
        ctx->pc = 0x312D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312D58u;
        // 0x312d5c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312D60u;
        goto label_312d60;
    }
    ctx->pc = 0x312D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x312D60u);
        ctx->pc = 0x312D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312D58u;
        // 0x312d5c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312D58u, 0x312D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x312D60u;
label_312d60:
    // 0x312d60: 0xae002244  sw          $zero, 0x2244($s0)
    ctx->pc = 0x312d60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8772), GPR_U32(ctx, 0));
label_312d64:
    // 0x312d64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x312d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_312d68:
    // 0x312d68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x312d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_312d6c:
    // 0x312d6c: 0x3e00008  jr          $ra
label_312d70:
    if (ctx->pc == 0x312D70u) {
        ctx->pc = 0x312D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312D6Cu;
        // 0x312d70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312D74u;
        goto label_312d74;
    }
    ctx->pc = 0x312D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x312D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312D6Cu;
        // 0x312d70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x312D74u;
label_312d74:
    // 0x312d74: 0x0  nop
    ctx->pc = 0x312d74u;
    // NOP
label_312d78:
    // 0x312d78: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x312d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_312d7c:
    // 0x312d7c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x312d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_312d80:
    // 0x312d80: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x312d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_312d84:
    // 0x312d84: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x312d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_312d88:
    // 0x312d88: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x312d88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_312d8c:
    // 0x312d8c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x312d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_312d90:
    // 0x312d90: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x312d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_312d94:
    // 0x312d94: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x312d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_312d98:
    // 0x312d98: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x312d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_312d9c:
    // 0x312d9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x312d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_312da0:
    // 0x312da0: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x312da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_312da4:
    // 0x312da4: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x312da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_312da8:
    // 0x312da8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_312dac:
    if (ctx->pc == 0x312DACu) {
        ctx->pc = 0x312DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312DA8u;
        // 0x312dac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312DB0u;
        goto label_312db0;
    }
    ctx->pc = 0x312DA8u;
    {
        const bool branch_taken_0x312da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x312DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312DA8u;
        // 0x312dac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312da8) {
            ctx->pc = 0x312DB8u;
            goto label_312db8;
        }
    }
    ctx->pc = 0x312DB0u;
label_312db0:
    // 0x312db0: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x312db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_312db4:
    // 0x312db4: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x312db4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_312db8:
    // 0x312db8: 0x10a0003f  beqz        $a1, . + 4 + (0x3F << 2)
label_312dbc:
    if (ctx->pc == 0x312DBCu) {
        ctx->pc = 0x312DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312DB8u;
        // 0x312dbc: 0x3c150097  lui         $s5, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312DC0u;
        goto label_312dc0;
    }
    ctx->pc = 0x312DB8u;
    {
        const bool branch_taken_0x312db8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x312DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312DB8u;
        // 0x312dbc: 0x3c150097  lui         $s5, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312db8) {
            ctx->pc = 0x312EB8u;
            goto label_312eb8;
        }
    }
    ctx->pc = 0x312DC0u;
label_312dc0:
    // 0x312dc0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x312dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_312dc4:
    // 0x312dc4: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x312dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_312dc8:
    // 0x312dc8: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x312dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_312dcc:
    // 0x312dcc: 0x24c72cc8  addiu       $a3, $a2, 0x2CC8
    ctx->pc = 0x312dccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_312dd0:
    // 0x312dd0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x312dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_312dd4:
    // 0x312dd4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x312dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_312dd8:
    // 0x312dd8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x312dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_312ddc:
    // 0x312ddc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x312ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_312de0:
    // 0x312de0: 0x94c22cc8  lhu         $v0, 0x2CC8($a2)
    ctx->pc = 0x312de0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_312de4:
    // 0x312de4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x312de4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_312de8:
    // 0x312de8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x312de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_312dec:
    // 0x312dec: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x312decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_312df0:
    // 0x312df0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x312df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_312df4:
    // 0x312df4: 0xa4c22cc8  sh          $v0, 0x2CC8($a2)
    ctx->pc = 0x312df4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 2));
label_312df8:
    // 0x312df8: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x312df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
label_312dfc:
    // 0x312dfc: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x312dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_312e00:
    // 0x312e00: 0xc0c5c68  jal         func_3171A0
label_312e04:
    if (ctx->pc == 0x312E04u) {
        ctx->pc = 0x312E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E00u;
        // 0x312e04: 0x24500008  addiu       $s0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312E08u;
        goto label_312e08;
    }
    ctx->pc = 0x312E00u;
    SET_GPR_U32(ctx, 31, 0x312E08u);
    ctx->pc = 0x312E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312E00u;
    // 0x312e04: 0x24500008  addiu       $s0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x312E00u, 0x312E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312E08u;
label_312e08:
    // 0x312e08: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x312e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_312e0c:
    // 0x312e0c: 0x1840001f  blez        $v0, . + 4 + (0x1F << 2)
label_312e10:
    if (ctx->pc == 0x312E10u) {
        ctx->pc = 0x312E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E0Cu;
        // 0x312e10: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312E14u;
        goto label_312e14;
    }
    ctx->pc = 0x312E0Cu;
    {
        const bool branch_taken_0x312e0c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x312E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E0Cu;
        // 0x312e10: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312e0c) {
            ctx->pc = 0x312E8Cu;
            goto label_312e8c;
        }
    }
    ctx->pc = 0x312E14u;
label_312e14:
    // 0x312e14: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x312e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_312e18:
    // 0x312e18: 0x1190c0  sll         $s2, $s1, 3
    ctx->pc = 0x312e18u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_312e1c:
    // 0x312e1c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x312e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_312e20:
    // 0x312e20: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x312e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_312e24:
    // 0x312e24: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x312e24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_312e28:
    // 0x312e28: 0xc1eba04  jal         func_7AE810
label_312e2c:
    if (ctx->pc == 0x312E2Cu) {
        ctx->pc = 0x312E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E28u;
        // 0x312e2c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312E30u;
        goto label_312e30;
    }
    ctx->pc = 0x312E28u;
    SET_GPR_U32(ctx, 31, 0x312E30u);
    ctx->pc = 0x312E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312E28u;
    // 0x312e2c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x312E28u, 0x312E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312E30u;
label_312e30:
    // 0x312e30: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_312e34:
    if (ctx->pc == 0x312E34u) {
        ctx->pc = 0x312E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E30u;
        // 0x312e34: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312E38u;
        goto label_312e38;
    }
    ctx->pc = 0x312E30u;
    {
        const bool branch_taken_0x312e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x312e30) {
            ctx->pc = 0x312E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312E30u;
            // 0x312e34: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312E7Cu;
            goto label_312e7c;
        }
    }
    ctx->pc = 0x312E38u;
label_312e38:
    // 0x312e38: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x312e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_312e3c:
    // 0x312e3c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x312e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_312e40:
    // 0x312e40: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x312e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_312e44:
    // 0x312e44: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x312e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_312e48:
    // 0x312e48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x312e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_312e4c:
    // 0x312e4c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x312e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_312e50:
    // 0x312e50: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x312e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_312e54:
    // 0x312e54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x312e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_312e58:
    // 0x312e58: 0x1474000d  bne         $v1, $s4, . + 4 + (0xD << 2)
label_312e5c:
    if (ctx->pc == 0x312E5Cu) {
        ctx->pc = 0x312E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E58u;
        // 0x312e5c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312E60u;
        goto label_312e60;
    }
    ctx->pc = 0x312E58u;
    {
        const bool branch_taken_0x312e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x312E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E58u;
        // 0x312e5c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312e58) {
            ctx->pc = 0x312E90u;
            goto label_312e90;
        }
    }
    ctx->pc = 0x312E60u;
label_312e60:
    // 0x312e60: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x312e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_312e64:
    // 0x312e64: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x312e64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
label_312e68:
    // 0x312e68: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x312e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_312e6c:
    // 0x312e6c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x312e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_312e70:
    // 0x312e70: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x312e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_312e74:
    // 0x312e74: 0x10000005  b           . + 4 + (0x5 << 2)
label_312e78:
    if (ctx->pc == 0x312E78u) {
        ctx->pc = 0x312E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E74u;
        // 0x312e78: 0xae620024  sw          $v0, 0x24($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312E7Cu;
        goto label_312e7c;
    }
    ctx->pc = 0x312E74u;
    {
        const bool branch_taken_0x312e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E74u;
        // 0x312e78: 0xae620024  sw          $v0, 0x24($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312e74) {
            ctx->pc = 0x312E8Cu;
            goto label_312e8c;
        }
    }
    ctx->pc = 0x312E7Cu;
label_312e7c:
    // 0x312e7c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x312e7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_312e80:
    // 0x312e80: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x312e80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_312e84:
    // 0x312e84: 0x5440ffe4  bnel        $v0, $zero, . + 4 + (-0x1C << 2)
label_312e88:
    if (ctx->pc == 0x312E88u) {
        ctx->pc = 0x312E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E84u;
        // 0x312e88: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312E8Cu;
        goto label_312e8c;
    }
    ctx->pc = 0x312E84u;
    {
        const bool branch_taken_0x312e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x312e84) {
            ctx->pc = 0x312E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312E84u;
            // 0x312e88: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312E18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_312e18;
        }
    }
    ctx->pc = 0x312E8Cu;
label_312e8c:
    // 0x312e8c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x312e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_312e90:
    // 0x312e90: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x312e90u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_312e94:
    // 0x312e94: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x312e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_312e98:
    // 0x312e98: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x312e98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_312e9c:
    // 0x312e9c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_312ea0:
    if (ctx->pc == 0x312EA0u) {
        ctx->pc = 0x312EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E9Cu;
        // 0x312ea0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312EA4u;
        goto label_312ea4;
    }
    ctx->pc = 0x312E9Cu;
    {
        const bool branch_taken_0x312e9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x312EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E9Cu;
        // 0x312ea0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312e9c) {
            ctx->pc = 0x312EB8u;
            goto label_312eb8;
        }
    }
    ctx->pc = 0x312EA4u;
label_312ea4:
    // 0x312ea4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x312ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_312ea8:
    // 0x312ea8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x312ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_312eac:
    // 0x312eac: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x312eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_312eb0:
    // 0x312eb0: 0xa0f809  jalr        $a1
label_312eb4:
    if (ctx->pc == 0x312EB4u) {
        ctx->pc = 0x312EB8u;
        goto label_312eb8;
    }
    ctx->pc = 0x312EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x312EB8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312EB0u, 0x312EB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x312EB8u;
label_312eb8:
    // 0x312eb8: 0x8ea243dc  lw          $v0, 0x43DC($s5)
    ctx->pc = 0x312eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17372)));
label_312ebc:
    // 0x312ebc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x312ebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_312ec0:
    // 0x312ec0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x312ec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_312ec4:
    // 0x312ec4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x312ec4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_312ec8:
    // 0x312ec8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x312ec8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_312ecc:
    // 0x312ecc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x312eccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_312ed0:
    // 0x312ed0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x312ed0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_312ed4:
    // 0x312ed4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x312ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_312ed8:
    // 0x312ed8: 0x3e00008  jr          $ra
label_312edc:
    if (ctx->pc == 0x312EDCu) {
        ctx->pc = 0x312EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312ED8u;
        // 0x312edc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312EE0u;
        goto label_312ee0;
    }
    ctx->pc = 0x312ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x312EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312ED8u;
        // 0x312edc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x312EE0u;
label_312ee0:
    // 0x312ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x312ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_312ee4:
    // 0x312ee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x312ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_312ee8:
    // 0x312ee8: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x312ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_312eec:
    // 0x312eec: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x312eecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_312ef0:
    // 0x312ef0: 0x30a2003f  andi        $v0, $a1, 0x3F
    ctx->pc = 0x312ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_312ef4:
    // 0x312ef4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_312ef8:
    if (ctx->pc == 0x312EF8u) {
        ctx->pc = 0x312EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312EF4u;
        // 0x312ef8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312EFCu;
        goto label_312efc;
    }
    ctx->pc = 0x312EF4u;
    {
        const bool branch_taken_0x312ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x312EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312EF4u;
        // 0x312ef8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312ef4) {
            ctx->pc = 0x312F04u;
            goto label_312f04;
        }
    }
    ctx->pc = 0x312EFCu;
label_312efc:
    // 0x312efc: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x312efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_312f00:
    // 0x312f00: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x312f00u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_312f04:
    // 0x312f04: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
label_312f08:
    if (ctx->pc == 0x312F08u) {
        ctx->pc = 0x312F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F04u;
        // 0x312f08: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F0Cu;
        goto label_312f0c;
    }
    ctx->pc = 0x312F04u;
    {
        const bool branch_taken_0x312f04 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x312F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F04u;
        // 0x312f08: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312f04) {
            ctx->pc = 0x312F2Cu;
            goto label_312f2c;
        }
    }
    ctx->pc = 0x312F0Cu;
label_312f0c:
    // 0x312f0c: 0x8c860020  lw          $a2, 0x20($a0)
    ctx->pc = 0x312f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_312f10:
    // 0x312f10: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_312f14:
    if (ctx->pc == 0x312F14u) {
        ctx->pc = 0x312F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F10u;
        // 0x312f14: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F18u;
        goto label_312f18;
    }
    ctx->pc = 0x312F10u;
    {
        const bool branch_taken_0x312f10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x312F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F10u;
        // 0x312f14: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312f10) {
            ctx->pc = 0x312F2Cu;
            goto label_312f2c;
        }
    }
    ctx->pc = 0x312F18u;
label_312f18:
    // 0x312f18: 0x8c850024  lw          $a1, 0x24($a0)
    ctx->pc = 0x312f18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_312f1c:
    // 0x312f1c: 0x8c4330b4  lw          $v1, 0x30B4($v0)
    ctx->pc = 0x312f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12468)));
label_312f20:
    // 0x312f20: 0x60f809  jalr        $v1
label_312f24:
    if (ctx->pc == 0x312F24u) {
        ctx->pc = 0x312F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F20u;
        // 0x312f24: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F28u;
        goto label_312f28;
    }
    ctx->pc = 0x312F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x312F28u);
        ctx->pc = 0x312F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F20u;
        // 0x312f24: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312F20u, 0x312F28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x312F28u;
label_312f28:
    // 0x312f28: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x312f28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_312f2c:
    // 0x312f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x312f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_312f30:
    // 0x312f30: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x312f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_312f34:
    // 0x312f34: 0x3e00008  jr          $ra
label_312f38:
    if (ctx->pc == 0x312F38u) {
        ctx->pc = 0x312F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F34u;
        // 0x312f38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F3Cu;
        goto label_312f3c;
    }
    ctx->pc = 0x312F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x312F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F34u;
        // 0x312f38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x312F3Cu;
label_312f3c:
    // 0x312f3c: 0x0  nop
    ctx->pc = 0x312f3cu;
    // NOP
label_312f40:
    // 0x312f40: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x312f40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_312f44:
    // 0x312f44: 0x3e00008  jr          $ra
label_312f48:
    if (ctx->pc == 0x312F48u) {
        ctx->pc = 0x312F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F44u;
        // 0x312f48: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F4Cu;
        goto label_312f4c;
    }
    ctx->pc = 0x312F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x312F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F44u;
        // 0x312f48: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x312F4Cu;
label_312f4c:
    // 0x312f4c: 0x0  nop
    ctx->pc = 0x312f4cu;
    // NOP
label_312f50:
    // 0x312f50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x312f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_312f54:
    // 0x312f54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x312f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_312f58:
    // 0x312f58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x312f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_312f5c:
    // 0x312f5c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x312f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_312f60:
    // 0x312f60: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_312f64:
    if (ctx->pc == 0x312F64u) {
        ctx->pc = 0x312F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F60u;
        // 0x312f64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F68u;
        goto label_312f68;
    }
    ctx->pc = 0x312F60u;
    {
        const bool branch_taken_0x312f60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x312F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F60u;
        // 0x312f64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312f60) {
            ctx->pc = 0x312F80u;
            goto label_312f80;
        }
    }
    ctx->pc = 0x312F68u;
label_312f68:
    // 0x312f68: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x312f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_312f6c:
    // 0x312f6c: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x312f6cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_312f70:
    // 0x312f70: 0xc0c4ac4  jal         func_312B10
label_312f74:
    if (ctx->pc == 0x312F74u) {
        ctx->pc = 0x312F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F70u;
        // 0x312f74: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F78u;
        goto label_312f78;
    }
    ctx->pc = 0x312F70u;
    SET_GPR_U32(ctx, 31, 0x312F78u);
    ctx->pc = 0x312F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312F70u;
    // 0x312f74: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312B10u, 0x312F70u, 0x312F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312F78u;
label_312f78:
    // 0x312f78: 0x10000002  b           . + 4 + (0x2 << 2)
label_312f7c:
    if (ctx->pc == 0x312F7Cu) {
        ctx->pc = 0x312F80u;
        goto label_312f80;
    }
    ctx->pc = 0x312F78u;
    {
        const bool branch_taken_0x312f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x312f78) {
            ctx->pc = 0x312F84u;
            goto label_312f84;
        }
    }
    ctx->pc = 0x312F80u;
label_312f80:
    // 0x312f80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x312f80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_312f84:
    // 0x312f84: 0x5040008d  beql        $v0, $zero, . + 4 + (0x8D << 2)
label_312f88:
    if (ctx->pc == 0x312F88u) {
        ctx->pc = 0x312F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F84u;
        // 0x312f88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F8Cu;
        goto label_312f8c;
    }
    ctx->pc = 0x312F84u;
    {
        const bool branch_taken_0x312f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x312f84) {
            ctx->pc = 0x312F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312F84u;
            // 0x312f88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3131BCu;
            goto label_3131bc;
        }
    }
    ctx->pc = 0x312F8Cu;
label_312f8c:
    // 0x312f8c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x312f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_312f90:
    // 0x312f90: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x312f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_312f94:
    // 0x312f94: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
label_312f98:
    if (ctx->pc == 0x312F98u) {
        ctx->pc = 0x312F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F94u;
        // 0x312f98: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F9Cu;
        goto label_312f9c;
    }
    ctx->pc = 0x312F94u;
    {
        const bool branch_taken_0x312f94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x312F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F94u;
        // 0x312f98: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x312f94) {
            ctx->pc = 0x313070u;
            goto label_313070;
        }
    }
    ctx->pc = 0x312F9Cu;
label_312f9c:
    // 0x312f9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_312fa0:
    if (ctx->pc == 0x312FA0u) {
        ctx->pc = 0x312FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F9Cu;
        // 0x312fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312FA4u;
        goto label_312fa4;
    }
    ctx->pc = 0x312F9Cu;
    {
        const bool branch_taken_0x312f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x312FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F9Cu;
        // 0x312fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312f9c) {
            ctx->pc = 0x312FB4u;
            goto label_312fb4;
        }
    }
    ctx->pc = 0x312FA4u;
label_312fa4:
    // 0x312fa4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_312fa8:
    if (ctx->pc == 0x312FA8u) {
        ctx->pc = 0x312FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FA4u;
        // 0x312fa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312FACu;
        goto label_312fac;
    }
    ctx->pc = 0x312FA4u;
    {
        const bool branch_taken_0x312fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x312FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FA4u;
        // 0x312fa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312fa4) {
            ctx->pc = 0x312FC8u;
            goto label_312fc8;
        }
    }
    ctx->pc = 0x312FACu;
label_312fac:
    // 0x312fac: 0x10000084  b           . + 4 + (0x84 << 2)
label_312fb0:
    if (ctx->pc == 0x312FB0u) {
        ctx->pc = 0x312FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FACu;
        // 0x312fb0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312FB4u;
        goto label_312fb4;
    }
    ctx->pc = 0x312FACu;
    {
        const bool branch_taken_0x312fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FACu;
        // 0x312fb0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312fac) {
            ctx->pc = 0x3131C0u;
            goto label_3131c0;
        }
    }
    ctx->pc = 0x312FB4u;
label_312fb4:
    // 0x312fb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x312fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_312fb8:
    // 0x312fb8: 0x10620057  beq         $v1, $v0, . + 4 + (0x57 << 2)
label_312fbc:
    if (ctx->pc == 0x312FBCu) {
        ctx->pc = 0x312FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FB8u;
        // 0x312fbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312FC0u;
        goto label_312fc0;
    }
    ctx->pc = 0x312FB8u;
    {
        const bool branch_taken_0x312fb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x312FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FB8u;
        // 0x312fbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312fb8) {
            ctx->pc = 0x313118u;
            goto label_313118;
        }
    }
    ctx->pc = 0x312FC0u;
label_312fc0:
    // 0x312fc0: 0x1000007f  b           . + 4 + (0x7F << 2)
label_312fc4:
    if (ctx->pc == 0x312FC4u) {
        ctx->pc = 0x312FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FC0u;
        // 0x312fc4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312FC8u;
        goto label_312fc8;
    }
    ctx->pc = 0x312FC0u;
    {
        const bool branch_taken_0x312fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FC0u;
        // 0x312fc4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312fc0) {
            ctx->pc = 0x3131C0u;
            goto label_3131c0;
        }
    }
    ctx->pc = 0x312FC8u;
label_312fc8:
    // 0x312fc8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x312fc8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_312fcc:
    // 0x312fcc: 0x8e422240  lw          $v0, 0x2240($s2)
    ctx->pc = 0x312fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8768)));
label_312fd0:
    // 0x312fd0: 0x1440007b  bnez        $v0, . + 4 + (0x7B << 2)
label_312fd4:
    if (ctx->pc == 0x312FD4u) {
        ctx->pc = 0x312FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FD0u;
        // 0x312fd4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312FD8u;
        goto label_312fd8;
    }
    ctx->pc = 0x312FD0u;
    {
        const bool branch_taken_0x312fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x312FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FD0u;
        // 0x312fd4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312fd0) {
            ctx->pc = 0x3131C0u;
            goto label_3131c0;
        }
    }
    ctx->pc = 0x312FD8u;
label_312fd8:
    // 0x312fd8: 0xc0b614a  jal         func_2D8528
label_312fdc:
    if (ctx->pc == 0x312FDCu) {
        ctx->pc = 0x312FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FD8u;
        // 0x312fdc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312FE0u;
        goto label_312fe0;
    }
    ctx->pc = 0x312FD8u;
    SET_GPR_U32(ctx, 31, 0x312FE0u);
    ctx->pc = 0x312FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312FD8u;
    // 0x312fdc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x312FD8u, 0x312FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312FE0u;
label_312fe0:
    // 0x312fe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x312fe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_312fe4:
    // 0x312fe4: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x312fe4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_312fe8:
    // 0x312fe8: 0x26312d78  addiu       $s1, $s1, 0x2D78
    ctx->pc = 0x312fe8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11640));
label_312fec:
    // 0x312fec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x312fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_312ff0:
    // 0x312ff0: 0xc0ca318  jal         func_328C60
label_312ff4:
    if (ctx->pc == 0x312FF4u) {
        ctx->pc = 0x312FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312FF0u;
        // 0x312ff4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312FF8u;
        goto label_312ff8;
    }
    ctx->pc = 0x312FF0u;
    SET_GPR_U32(ctx, 31, 0x312FF8u);
    ctx->pc = 0x312FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312FF0u;
    // 0x312ff4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x312FF0u, 0x312FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312FF8u;
label_312ff8:
    // 0x312ff8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x312ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_312ffc:
    // 0x312ffc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x312ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_313000:
    // 0x313000: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x313000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_313004:
    // 0x313004: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x313004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_313008:
    // 0x313008: 0xc0c447a  jal         func_3111E8
label_31300c:
    if (ctx->pc == 0x31300Cu) {
        ctx->pc = 0x31300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313008u;
        // 0x31300c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313010u;
        goto label_313010;
    }
    ctx->pc = 0x313008u;
    SET_GPR_U32(ctx, 31, 0x313010u);
    ctx->pc = 0x31300Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313008u;
    // 0x31300c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x313008u, 0x313010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313010u;
label_313010:
    // 0x313010: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x313010u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_313014:
    // 0x313014: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x313014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_313018:
    // 0x313018: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x313018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31301c:
    // 0x31301c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31301cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_313020:
    // 0x313020: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x313020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_313024:
    // 0x313024: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x313024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_313028:
    // 0x313028: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x313028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31302c:
    // 0x31302c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31302cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_313030:
    // 0x313030: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x313030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_313034:
    // 0x313034: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x313034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_313038:
    // 0x313038: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x313038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31303c:
    // 0x31303c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31303cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_313040:
    // 0x313040: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x313040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_313044:
    // 0x313044: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x313044u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_313048:
    // 0x313048: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x313048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31304c:
    // 0x31304c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31304cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_313050:
    // 0x313050: 0xae502240  sw          $s0, 0x2240($s2)
    ctx->pc = 0x313050u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8768), GPR_U32(ctx, 16));
label_313054:
    // 0x313054: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x313054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_313058:
    // 0x313058: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x313058u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_31305c:
    // 0x31305c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x31305cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_313060:
    // 0x313060: 0x40f809  jalr        $v0
label_313064:
    if (ctx->pc == 0x313064u) {
        ctx->pc = 0x313064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313060u;
        // 0x313064: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313068u;
        goto label_313068;
    }
    ctx->pc = 0x313060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x313068u);
        ctx->pc = 0x313064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313060u;
        // 0x313064: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313060u, 0x313068u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313068u;
label_313068:
    // 0x313068: 0x10000054  b           . + 4 + (0x54 << 2)
label_31306c:
    if (ctx->pc == 0x31306Cu) {
        ctx->pc = 0x31306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313068u;
        // 0x31306c: 0x8e422240  lw          $v0, 0x2240($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8768)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313070u;
        goto label_313070;
    }
    ctx->pc = 0x313068u;
    {
        const bool branch_taken_0x313068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313068u;
        // 0x31306c: 0x8e422240  lw          $v0, 0x2240($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313068) {
            ctx->pc = 0x3131BCu;
            goto label_3131bc;
        }
    }
    ctx->pc = 0x313070u;
label_313070:
    // 0x313070: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x313070u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_313074:
    // 0x313074: 0x8e422244  lw          $v0, 0x2244($s2)
    ctx->pc = 0x313074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8772)));
label_313078:
    // 0x313078: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
label_31307c:
    if (ctx->pc == 0x31307Cu) {
        ctx->pc = 0x31307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313078u;
        // 0x31307c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313080u;
        goto label_313080;
    }
    ctx->pc = 0x313078u;
    {
        const bool branch_taken_0x313078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313078u;
        // 0x31307c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313078) {
            ctx->pc = 0x3131C0u;
            goto label_3131c0;
        }
    }
    ctx->pc = 0x313080u;
label_313080:
    // 0x313080: 0xc0b614a  jal         func_2D8528
label_313084:
    if (ctx->pc == 0x313084u) {
        ctx->pc = 0x313084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313080u;
        // 0x313084: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313088u;
        goto label_313088;
    }
    ctx->pc = 0x313080u;
    SET_GPR_U32(ctx, 31, 0x313088u);
    ctx->pc = 0x313084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313080u;
    // 0x313084: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x313080u, 0x313088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313088u;
label_313088:
    // 0x313088: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x313088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31308c:
    // 0x31308c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x31308cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_313090:
    // 0x313090: 0x26312ee0  addiu       $s1, $s1, 0x2EE0
    ctx->pc = 0x313090u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12000));
label_313094:
    // 0x313094: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x313094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_313098:
    // 0x313098: 0xc0ca318  jal         func_328C60
label_31309c:
    if (ctx->pc == 0x31309Cu) {
        ctx->pc = 0x31309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313098u;
        // 0x31309c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3130A0u;
        goto label_3130a0;
    }
    ctx->pc = 0x313098u;
    SET_GPR_U32(ctx, 31, 0x3130A0u);
    ctx->pc = 0x31309Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313098u;
    // 0x31309c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x313098u, 0x3130A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3130A0u;
label_3130a0:
    // 0x3130a0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3130a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3130a4:
    // 0x3130a4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3130a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3130a8:
    // 0x3130a8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3130a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3130ac:
    // 0x3130ac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3130acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3130b0:
    // 0x3130b0: 0xc0c447a  jal         func_3111E8
label_3130b4:
    if (ctx->pc == 0x3130B4u) {
        ctx->pc = 0x3130B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3130B0u;
        // 0x3130b4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3130B8u;
        goto label_3130b8;
    }
    ctx->pc = 0x3130B0u;
    SET_GPR_U32(ctx, 31, 0x3130B8u);
    ctx->pc = 0x3130B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3130B0u;
    // 0x3130b4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3130B0u, 0x3130B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3130B8u;
label_3130b8:
    // 0x3130b8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x3130b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_3130bc:
    // 0x3130bc: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x3130bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_3130c0:
    // 0x3130c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3130c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3130c4:
    // 0x3130c4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x3130c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3130c8:
    // 0x3130c8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3130c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3130cc:
    // 0x3130cc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3130ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_3130d0:
    // 0x3130d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3130d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3130d4:
    // 0x3130d4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x3130d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_3130d8:
    // 0x3130d8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x3130d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_3130dc:
    // 0x3130dc: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x3130dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_3130e0:
    // 0x3130e0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x3130e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_3130e4:
    // 0x3130e4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3130e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3130e8:
    // 0x3130e8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3130e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3130ec:
    // 0x3130ec: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3130ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3130f0:
    // 0x3130f0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3130f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3130f4:
    // 0x3130f4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x3130f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_3130f8:
    // 0x3130f8: 0xae502244  sw          $s0, 0x2244($s2)
    ctx->pc = 0x3130f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8772), GPR_U32(ctx, 16));
label_3130fc:
    // 0x3130fc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3130fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_313100:
    // 0x313100: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x313100u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_313104:
    // 0x313104: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x313104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_313108:
    // 0x313108: 0x40f809  jalr        $v0
label_31310c:
    if (ctx->pc == 0x31310Cu) {
        ctx->pc = 0x31310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313108u;
        // 0x31310c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313110u;
        goto label_313110;
    }
    ctx->pc = 0x313108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x313110u);
        ctx->pc = 0x31310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313108u;
        // 0x31310c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313108u, 0x313110u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313110u;
label_313110:
    // 0x313110: 0x1000002a  b           . + 4 + (0x2A << 2)
label_313114:
    if (ctx->pc == 0x313114u) {
        ctx->pc = 0x313114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313110u;
        // 0x313114: 0x8e422244  lw          $v0, 0x2244($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8772)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313118u;
        goto label_313118;
    }
    ctx->pc = 0x313110u;
    {
        const bool branch_taken_0x313110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313110u;
        // 0x313114: 0x8e422244  lw          $v0, 0x2244($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8772)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313110) {
            ctx->pc = 0x3131BCu;
            goto label_3131bc;
        }
    }
    ctx->pc = 0x313118u;
label_313118:
    // 0x313118: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x313118u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31311c:
    // 0x31311c: 0x8e422248  lw          $v0, 0x2248($s2)
    ctx->pc = 0x31311cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8776)));
label_313120:
    // 0x313120: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
label_313124:
    if (ctx->pc == 0x313124u) {
        ctx->pc = 0x313124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313120u;
        // 0x313124: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313128u;
        goto label_313128;
    }
    ctx->pc = 0x313120u;
    {
        const bool branch_taken_0x313120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x313124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313120u;
        // 0x313124: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313120) {
            ctx->pc = 0x3131C0u;
            goto label_3131c0;
        }
    }
    ctx->pc = 0x313128u;
label_313128:
    // 0x313128: 0xc0b614a  jal         func_2D8528
label_31312c:
    if (ctx->pc == 0x31312Cu) {
        ctx->pc = 0x31312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313128u;
        // 0x31312c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313130u;
        goto label_313130;
    }
    ctx->pc = 0x313128u;
    SET_GPR_U32(ctx, 31, 0x313130u);
    ctx->pc = 0x31312Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313128u;
    // 0x31312c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x313128u, 0x313130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313130u;
label_313130:
    // 0x313130: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x313130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_313134:
    // 0x313134: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x313134u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_313138:
    // 0x313138: 0x26312f40  addiu       $s1, $s1, 0x2F40
    ctx->pc = 0x313138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12096));
label_31313c:
    // 0x31313c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31313cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_313140:
    // 0x313140: 0xc0ca318  jal         func_328C60
label_313144:
    if (ctx->pc == 0x313144u) {
        ctx->pc = 0x313144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313140u;
        // 0x313144: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313148u;
        goto label_313148;
    }
    ctx->pc = 0x313140u;
    SET_GPR_U32(ctx, 31, 0x313148u);
    ctx->pc = 0x313144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313140u;
    // 0x313144: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x313140u, 0x313148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313148u;
label_313148:
    // 0x313148: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x313148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31314c:
    // 0x31314c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31314cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_313150:
    // 0x313150: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x313150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_313154:
    // 0x313154: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x313154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_313158:
    // 0x313158: 0xc0c447a  jal         func_3111E8
label_31315c:
    if (ctx->pc == 0x31315Cu) {
        ctx->pc = 0x31315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313158u;
        // 0x31315c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313160u;
        goto label_313160;
    }
    ctx->pc = 0x313158u;
    SET_GPR_U32(ctx, 31, 0x313160u);
    ctx->pc = 0x31315Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313158u;
    // 0x31315c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x313158u, 0x313160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313160u;
label_313160:
    // 0x313160: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x313160u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_313164:
    // 0x313164: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x313164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_313168:
    // 0x313168: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x313168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31316c:
    // 0x31316c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31316cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_313170:
    // 0x313170: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x313170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_313174:
    // 0x313174: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x313174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_313178:
    // 0x313178: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x313178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31317c:
    // 0x31317c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31317cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_313180:
    // 0x313180: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x313180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_313184:
    // 0x313184: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x313184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_313188:
    // 0x313188: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x313188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31318c:
    // 0x31318c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31318cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_313190:
    // 0x313190: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x313190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_313194:
    // 0x313194: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x313194u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_313198:
    // 0x313198: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x313198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_31319c:
    // 0x31319c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x31319cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_3131a0:
    // 0x3131a0: 0xae502248  sw          $s0, 0x2248($s2)
    ctx->pc = 0x3131a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8776), GPR_U32(ctx, 16));
label_3131a4:
    // 0x3131a4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3131a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_3131a8:
    // 0x3131a8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x3131a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_3131ac:
    // 0x3131ac: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3131acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3131b0:
    // 0x3131b0: 0x40f809  jalr        $v0
label_3131b4:
    if (ctx->pc == 0x3131B4u) {
        ctx->pc = 0x3131B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3131B0u;
        // 0x3131b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3131B8u;
        goto label_3131b8;
    }
    ctx->pc = 0x3131B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3131B8u);
        ctx->pc = 0x3131B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3131B0u;
        // 0x3131b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3131B0u, 0x3131B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3131B8u;
label_3131b8:
    // 0x3131b8: 0x8e422248  lw          $v0, 0x2248($s2)
    ctx->pc = 0x3131b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8776)));
label_3131bc:
    // 0x3131bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3131bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3131c0:
    // 0x3131c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3131c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3131c4:
    // 0x3131c4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3131c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3131c8:
    // 0x3131c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3131c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3131cc:
    // 0x3131cc: 0x3e00008  jr          $ra
label_3131d0:
    if (ctx->pc == 0x3131D0u) {
        ctx->pc = 0x3131D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3131CCu;
        // 0x3131d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3131D4u;
        goto label_3131d4;
    }
    ctx->pc = 0x3131CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3131D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3131CCu;
        // 0x3131d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3131CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3131D4u;
label_3131d4:
    // 0x3131d4: 0x0  nop
    ctx->pc = 0x3131d4u;
    // NOP
}
