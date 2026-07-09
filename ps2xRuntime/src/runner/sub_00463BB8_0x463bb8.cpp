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

// Function: sub_00463BB8
// Address: 0x463bb8 - 0x464108
void sub_00463BB8_0x463bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00463BB8_0x463bb8");
#endif

    switch (ctx->pc) {
        case 0x463bb8u: goto label_463bb8;
        case 0x463bbcu: goto label_463bbc;
        case 0x463bc0u: goto label_463bc0;
        case 0x463bc4u: goto label_463bc4;
        case 0x463bc8u: goto label_463bc8;
        case 0x463bccu: goto label_463bcc;
        case 0x463bd0u: goto label_463bd0;
        case 0x463bd4u: goto label_463bd4;
        case 0x463bd8u: goto label_463bd8;
        case 0x463bdcu: goto label_463bdc;
        case 0x463be0u: goto label_463be0;
        case 0x463be4u: goto label_463be4;
        case 0x463be8u: goto label_463be8;
        case 0x463becu: goto label_463bec;
        case 0x463bf0u: goto label_463bf0;
        case 0x463bf4u: goto label_463bf4;
        case 0x463bf8u: goto label_463bf8;
        case 0x463bfcu: goto label_463bfc;
        case 0x463c00u: goto label_463c00;
        case 0x463c04u: goto label_463c04;
        case 0x463c08u: goto label_463c08;
        case 0x463c0cu: goto label_463c0c;
        case 0x463c10u: goto label_463c10;
        case 0x463c14u: goto label_463c14;
        case 0x463c18u: goto label_463c18;
        case 0x463c1cu: goto label_463c1c;
        case 0x463c20u: goto label_463c20;
        case 0x463c24u: goto label_463c24;
        case 0x463c28u: goto label_463c28;
        case 0x463c2cu: goto label_463c2c;
        case 0x463c30u: goto label_463c30;
        case 0x463c34u: goto label_463c34;
        case 0x463c38u: goto label_463c38;
        case 0x463c3cu: goto label_463c3c;
        case 0x463c40u: goto label_463c40;
        case 0x463c44u: goto label_463c44;
        case 0x463c48u: goto label_463c48;
        case 0x463c4cu: goto label_463c4c;
        case 0x463c50u: goto label_463c50;
        case 0x463c54u: goto label_463c54;
        case 0x463c58u: goto label_463c58;
        case 0x463c5cu: goto label_463c5c;
        case 0x463c60u: goto label_463c60;
        case 0x463c64u: goto label_463c64;
        case 0x463c68u: goto label_463c68;
        case 0x463c6cu: goto label_463c6c;
        case 0x463c70u: goto label_463c70;
        case 0x463c74u: goto label_463c74;
        case 0x463c78u: goto label_463c78;
        case 0x463c7cu: goto label_463c7c;
        case 0x463c80u: goto label_463c80;
        case 0x463c84u: goto label_463c84;
        case 0x463c88u: goto label_463c88;
        case 0x463c8cu: goto label_463c8c;
        case 0x463c90u: goto label_463c90;
        case 0x463c94u: goto label_463c94;
        case 0x463c98u: goto label_463c98;
        case 0x463c9cu: goto label_463c9c;
        case 0x463ca0u: goto label_463ca0;
        case 0x463ca4u: goto label_463ca4;
        case 0x463ca8u: goto label_463ca8;
        case 0x463cacu: goto label_463cac;
        case 0x463cb0u: goto label_463cb0;
        case 0x463cb4u: goto label_463cb4;
        case 0x463cb8u: goto label_463cb8;
        case 0x463cbcu: goto label_463cbc;
        case 0x463cc0u: goto label_463cc0;
        case 0x463cc4u: goto label_463cc4;
        case 0x463cc8u: goto label_463cc8;
        case 0x463cccu: goto label_463ccc;
        case 0x463cd0u: goto label_463cd0;
        case 0x463cd4u: goto label_463cd4;
        case 0x463cd8u: goto label_463cd8;
        case 0x463cdcu: goto label_463cdc;
        case 0x463ce0u: goto label_463ce0;
        case 0x463ce4u: goto label_463ce4;
        case 0x463ce8u: goto label_463ce8;
        case 0x463cecu: goto label_463cec;
        case 0x463cf0u: goto label_463cf0;
        case 0x463cf4u: goto label_463cf4;
        case 0x463cf8u: goto label_463cf8;
        case 0x463cfcu: goto label_463cfc;
        case 0x463d00u: goto label_463d00;
        case 0x463d04u: goto label_463d04;
        case 0x463d08u: goto label_463d08;
        case 0x463d0cu: goto label_463d0c;
        case 0x463d10u: goto label_463d10;
        case 0x463d14u: goto label_463d14;
        case 0x463d18u: goto label_463d18;
        case 0x463d1cu: goto label_463d1c;
        case 0x463d20u: goto label_463d20;
        case 0x463d24u: goto label_463d24;
        case 0x463d28u: goto label_463d28;
        case 0x463d2cu: goto label_463d2c;
        case 0x463d30u: goto label_463d30;
        case 0x463d34u: goto label_463d34;
        case 0x463d38u: goto label_463d38;
        case 0x463d3cu: goto label_463d3c;
        case 0x463d40u: goto label_463d40;
        case 0x463d44u: goto label_463d44;
        case 0x463d48u: goto label_463d48;
        case 0x463d4cu: goto label_463d4c;
        case 0x463d50u: goto label_463d50;
        case 0x463d54u: goto label_463d54;
        case 0x463d58u: goto label_463d58;
        case 0x463d5cu: goto label_463d5c;
        case 0x463d60u: goto label_463d60;
        case 0x463d64u: goto label_463d64;
        case 0x463d68u: goto label_463d68;
        case 0x463d6cu: goto label_463d6c;
        case 0x463d70u: goto label_463d70;
        case 0x463d74u: goto label_463d74;
        case 0x463d78u: goto label_463d78;
        case 0x463d7cu: goto label_463d7c;
        case 0x463d80u: goto label_463d80;
        case 0x463d84u: goto label_463d84;
        case 0x463d88u: goto label_463d88;
        case 0x463d8cu: goto label_463d8c;
        case 0x463d90u: goto label_463d90;
        case 0x463d94u: goto label_463d94;
        case 0x463d98u: goto label_463d98;
        case 0x463d9cu: goto label_463d9c;
        case 0x463da0u: goto label_463da0;
        case 0x463da4u: goto label_463da4;
        case 0x463da8u: goto label_463da8;
        case 0x463dacu: goto label_463dac;
        case 0x463db0u: goto label_463db0;
        case 0x463db4u: goto label_463db4;
        case 0x463db8u: goto label_463db8;
        case 0x463dbcu: goto label_463dbc;
        case 0x463dc0u: goto label_463dc0;
        case 0x463dc4u: goto label_463dc4;
        case 0x463dc8u: goto label_463dc8;
        case 0x463dccu: goto label_463dcc;
        case 0x463dd0u: goto label_463dd0;
        case 0x463dd4u: goto label_463dd4;
        case 0x463dd8u: goto label_463dd8;
        case 0x463ddcu: goto label_463ddc;
        case 0x463de0u: goto label_463de0;
        case 0x463de4u: goto label_463de4;
        case 0x463de8u: goto label_463de8;
        case 0x463decu: goto label_463dec;
        case 0x463df0u: goto label_463df0;
        case 0x463df4u: goto label_463df4;
        case 0x463df8u: goto label_463df8;
        case 0x463dfcu: goto label_463dfc;
        case 0x463e00u: goto label_463e00;
        case 0x463e04u: goto label_463e04;
        case 0x463e08u: goto label_463e08;
        case 0x463e0cu: goto label_463e0c;
        case 0x463e10u: goto label_463e10;
        case 0x463e14u: goto label_463e14;
        case 0x463e18u: goto label_463e18;
        case 0x463e1cu: goto label_463e1c;
        case 0x463e20u: goto label_463e20;
        case 0x463e24u: goto label_463e24;
        case 0x463e28u: goto label_463e28;
        case 0x463e2cu: goto label_463e2c;
        case 0x463e30u: goto label_463e30;
        case 0x463e34u: goto label_463e34;
        case 0x463e38u: goto label_463e38;
        case 0x463e3cu: goto label_463e3c;
        case 0x463e40u: goto label_463e40;
        case 0x463e44u: goto label_463e44;
        case 0x463e48u: goto label_463e48;
        case 0x463e4cu: goto label_463e4c;
        case 0x463e50u: goto label_463e50;
        case 0x463e54u: goto label_463e54;
        case 0x463e58u: goto label_463e58;
        case 0x463e5cu: goto label_463e5c;
        case 0x463e60u: goto label_463e60;
        case 0x463e64u: goto label_463e64;
        case 0x463e68u: goto label_463e68;
        case 0x463e6cu: goto label_463e6c;
        case 0x463e70u: goto label_463e70;
        case 0x463e74u: goto label_463e74;
        case 0x463e78u: goto label_463e78;
        case 0x463e7cu: goto label_463e7c;
        case 0x463e80u: goto label_463e80;
        case 0x463e84u: goto label_463e84;
        case 0x463e88u: goto label_463e88;
        case 0x463e8cu: goto label_463e8c;
        case 0x463e90u: goto label_463e90;
        case 0x463e94u: goto label_463e94;
        case 0x463e98u: goto label_463e98;
        case 0x463e9cu: goto label_463e9c;
        case 0x463ea0u: goto label_463ea0;
        case 0x463ea4u: goto label_463ea4;
        case 0x463ea8u: goto label_463ea8;
        case 0x463eacu: goto label_463eac;
        case 0x463eb0u: goto label_463eb0;
        case 0x463eb4u: goto label_463eb4;
        case 0x463eb8u: goto label_463eb8;
        case 0x463ebcu: goto label_463ebc;
        case 0x463ec0u: goto label_463ec0;
        case 0x463ec4u: goto label_463ec4;
        case 0x463ec8u: goto label_463ec8;
        case 0x463eccu: goto label_463ecc;
        case 0x463ed0u: goto label_463ed0;
        case 0x463ed4u: goto label_463ed4;
        case 0x463ed8u: goto label_463ed8;
        case 0x463edcu: goto label_463edc;
        case 0x463ee0u: goto label_463ee0;
        case 0x463ee4u: goto label_463ee4;
        case 0x463ee8u: goto label_463ee8;
        case 0x463eecu: goto label_463eec;
        case 0x463ef0u: goto label_463ef0;
        case 0x463ef4u: goto label_463ef4;
        case 0x463ef8u: goto label_463ef8;
        case 0x463efcu: goto label_463efc;
        case 0x463f00u: goto label_463f00;
        case 0x463f04u: goto label_463f04;
        case 0x463f08u: goto label_463f08;
        case 0x463f0cu: goto label_463f0c;
        case 0x463f10u: goto label_463f10;
        case 0x463f14u: goto label_463f14;
        case 0x463f18u: goto label_463f18;
        case 0x463f1cu: goto label_463f1c;
        case 0x463f20u: goto label_463f20;
        case 0x463f24u: goto label_463f24;
        case 0x463f28u: goto label_463f28;
        case 0x463f2cu: goto label_463f2c;
        case 0x463f30u: goto label_463f30;
        case 0x463f34u: goto label_463f34;
        case 0x463f38u: goto label_463f38;
        case 0x463f3cu: goto label_463f3c;
        case 0x463f40u: goto label_463f40;
        case 0x463f44u: goto label_463f44;
        case 0x463f48u: goto label_463f48;
        case 0x463f4cu: goto label_463f4c;
        case 0x463f50u: goto label_463f50;
        case 0x463f54u: goto label_463f54;
        case 0x463f58u: goto label_463f58;
        case 0x463f5cu: goto label_463f5c;
        case 0x463f60u: goto label_463f60;
        case 0x463f64u: goto label_463f64;
        case 0x463f68u: goto label_463f68;
        case 0x463f6cu: goto label_463f6c;
        case 0x463f70u: goto label_463f70;
        case 0x463f74u: goto label_463f74;
        case 0x463f78u: goto label_463f78;
        case 0x463f7cu: goto label_463f7c;
        case 0x463f80u: goto label_463f80;
        case 0x463f84u: goto label_463f84;
        case 0x463f88u: goto label_463f88;
        case 0x463f8cu: goto label_463f8c;
        case 0x463f90u: goto label_463f90;
        case 0x463f94u: goto label_463f94;
        case 0x463f98u: goto label_463f98;
        case 0x463f9cu: goto label_463f9c;
        case 0x463fa0u: goto label_463fa0;
        case 0x463fa4u: goto label_463fa4;
        case 0x463fa8u: goto label_463fa8;
        case 0x463facu: goto label_463fac;
        case 0x463fb0u: goto label_463fb0;
        case 0x463fb4u: goto label_463fb4;
        case 0x463fb8u: goto label_463fb8;
        case 0x463fbcu: goto label_463fbc;
        case 0x463fc0u: goto label_463fc0;
        case 0x463fc4u: goto label_463fc4;
        case 0x463fc8u: goto label_463fc8;
        case 0x463fccu: goto label_463fcc;
        case 0x463fd0u: goto label_463fd0;
        case 0x463fd4u: goto label_463fd4;
        case 0x463fd8u: goto label_463fd8;
        case 0x463fdcu: goto label_463fdc;
        case 0x463fe0u: goto label_463fe0;
        case 0x463fe4u: goto label_463fe4;
        case 0x463fe8u: goto label_463fe8;
        case 0x463fecu: goto label_463fec;
        case 0x463ff0u: goto label_463ff0;
        case 0x463ff4u: goto label_463ff4;
        case 0x463ff8u: goto label_463ff8;
        case 0x463ffcu: goto label_463ffc;
        case 0x464000u: goto label_464000;
        case 0x464004u: goto label_464004;
        case 0x464008u: goto label_464008;
        case 0x46400cu: goto label_46400c;
        case 0x464010u: goto label_464010;
        case 0x464014u: goto label_464014;
        case 0x464018u: goto label_464018;
        case 0x46401cu: goto label_46401c;
        case 0x464020u: goto label_464020;
        case 0x464024u: goto label_464024;
        case 0x464028u: goto label_464028;
        case 0x46402cu: goto label_46402c;
        case 0x464030u: goto label_464030;
        case 0x464034u: goto label_464034;
        case 0x464038u: goto label_464038;
        case 0x46403cu: goto label_46403c;
        case 0x464040u: goto label_464040;
        case 0x464044u: goto label_464044;
        case 0x464048u: goto label_464048;
        case 0x46404cu: goto label_46404c;
        case 0x464050u: goto label_464050;
        case 0x464054u: goto label_464054;
        case 0x464058u: goto label_464058;
        case 0x46405cu: goto label_46405c;
        case 0x464060u: goto label_464060;
        case 0x464064u: goto label_464064;
        case 0x464068u: goto label_464068;
        case 0x46406cu: goto label_46406c;
        case 0x464070u: goto label_464070;
        case 0x464074u: goto label_464074;
        case 0x464078u: goto label_464078;
        case 0x46407cu: goto label_46407c;
        case 0x464080u: goto label_464080;
        case 0x464084u: goto label_464084;
        case 0x464088u: goto label_464088;
        case 0x46408cu: goto label_46408c;
        case 0x464090u: goto label_464090;
        case 0x464094u: goto label_464094;
        case 0x464098u: goto label_464098;
        case 0x46409cu: goto label_46409c;
        case 0x4640a0u: goto label_4640a0;
        case 0x4640a4u: goto label_4640a4;
        case 0x4640a8u: goto label_4640a8;
        case 0x4640acu: goto label_4640ac;
        case 0x4640b0u: goto label_4640b0;
        case 0x4640b4u: goto label_4640b4;
        case 0x4640b8u: goto label_4640b8;
        case 0x4640bcu: goto label_4640bc;
        case 0x4640c0u: goto label_4640c0;
        case 0x4640c4u: goto label_4640c4;
        case 0x4640c8u: goto label_4640c8;
        case 0x4640ccu: goto label_4640cc;
        case 0x4640d0u: goto label_4640d0;
        case 0x4640d4u: goto label_4640d4;
        case 0x4640d8u: goto label_4640d8;
        case 0x4640dcu: goto label_4640dc;
        case 0x4640e0u: goto label_4640e0;
        case 0x4640e4u: goto label_4640e4;
        case 0x4640e8u: goto label_4640e8;
        case 0x4640ecu: goto label_4640ec;
        case 0x4640f0u: goto label_4640f0;
        case 0x4640f4u: goto label_4640f4;
        case 0x4640f8u: goto label_4640f8;
        case 0x4640fcu: goto label_4640fc;
        case 0x464100u: goto label_464100;
        case 0x464104u: goto label_464104;
        default: break;
    }

    ctx->pc = 0x463bb8u;

label_463bb8:
    // 0x463bb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x463bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_463bbc:
    // 0x463bbc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x463bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_463bc0:
    // 0x463bc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x463bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_463bc4:
    // 0x463bc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x463bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_463bc8:
    // 0x463bc8: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x463bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463bcc:
    // 0x463bcc: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_463bd0:
    if (ctx->pc == 0x463BD0u) {
        ctx->pc = 0x463BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463BCCu;
        // 0x463bd0: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463BD4u;
        goto label_463bd4;
    }
    ctx->pc = 0x463BCCu;
    {
        const bool branch_taken_0x463bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x463bcc) {
            ctx->pc = 0x463BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x463BCCu;
            // 0x463bd0: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x463BFCu;
            goto label_463bfc;
        }
    }
    ctx->pc = 0x463BD4u;
label_463bd4:
    // 0x463bd4: 0xc117170  jal         func_45C5C0
label_463bd8:
    if (ctx->pc == 0x463BD8u) {
        ctx->pc = 0x463BDCu;
        goto label_463bdc;
    }
    ctx->pc = 0x463BD4u;
    SET_GPR_U32(ctx, 31, 0x463BDCu);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463BD4u, 0x463BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463BDCu;
label_463bdc:
    // 0x463bdc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x463bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_463be0:
    // 0x463be0: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x463be0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_463be4:
    // 0x463be4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x463be4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_463be8:
    // 0x463be8: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x463be8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_463bec:
    // 0x463bec: 0xc0f809  jalr        $a2
label_463bf0:
    if (ctx->pc == 0x463BF0u) {
        ctx->pc = 0x463BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463BECu;
        // 0x463bf0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463BF4u;
        goto label_463bf4;
    }
    ctx->pc = 0x463BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x463BF4u);
        ctx->pc = 0x463BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463BECu;
        // 0x463bf0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463BECu, 0x463BF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x463BF4u;
label_463bf4:
    // 0x463bf4: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x463bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_463bf8:
    // 0x463bf8: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x463bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_463bfc:
    // 0x463bfc: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
label_463c00:
    if (ctx->pc == 0x463C00u) {
        ctx->pc = 0x463C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463BFCu;
        // 0x463c00: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463C04u;
        goto label_463c04;
    }
    ctx->pc = 0x463BFCu;
    {
        const bool branch_taken_0x463bfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x463bfc) {
            ctx->pc = 0x463C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x463BFCu;
            // 0x463c00: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x463C1Cu;
            goto label_463c1c;
        }
    }
    ctx->pc = 0x463C04u;
label_463c04:
    // 0x463c04: 0xc0fb78e  jal         func_3EDE38
label_463c08:
    if (ctx->pc == 0x463C08u) {
        ctx->pc = 0x463C0Cu;
        goto label_463c0c;
    }
    ctx->pc = 0x463C04u;
    SET_GPR_U32(ctx, 31, 0x463C0Cu);
    ctx->pc = 0x3EDE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EDE38u, 0x463C04u, 0x463C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463C0Cu;
label_463c0c:
    // 0x463c0c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x463c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_463c10:
    // 0x463c10: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x463c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_463c14:
    // 0x463c14: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x463c14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
label_463c18:
    // 0x463c18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x463c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_463c1c:
    // 0x463c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x463c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_463c20:
    // 0x463c20: 0x3e00008  jr          $ra
label_463c24:
    if (ctx->pc == 0x463C24u) {
        ctx->pc = 0x463C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463C20u;
        // 0x463c24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463C28u;
        goto label_463c28;
    }
    ctx->pc = 0x463C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x463C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463C20u;
        // 0x463c24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x463C28u;
label_463c28:
    // 0x463c28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x463c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_463c2c:
    // 0x463c2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x463c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_463c30:
    // 0x463c30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x463c30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_463c34:
    // 0x463c34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x463c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_463c38:
    // 0x463c38: 0xc0fb928  jal         func_3EE4A0
label_463c3c:
    if (ctx->pc == 0x463C3Cu) {
        ctx->pc = 0x463C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463C38u;
        // 0x463c3c: 0x8c840038  lw          $a0, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463C40u;
        goto label_463c40;
    }
    ctx->pc = 0x463C38u;
    SET_GPR_U32(ctx, 31, 0x463C40u);
    ctx->pc = 0x463C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463C38u;
    // 0x463c3c: 0x8c840038  lw          $a0, 0x38($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE4A0u, 0x463C38u, 0x463C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463C40u;
label_463c40:
    // 0x463c40: 0xc117a02  jal         func_45E808
label_463c44:
    if (ctx->pc == 0x463C44u) {
        ctx->pc = 0x463C48u;
        goto label_463c48;
    }
    ctx->pc = 0x463C40u;
    SET_GPR_U32(ctx, 31, 0x463C48u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463C40u, 0x463C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463C48u;
label_463c48:
    // 0x463c48: 0xc117170  jal         func_45C5C0
label_463c4c:
    if (ctx->pc == 0x463C4Cu) {
        ctx->pc = 0x463C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463C48u;
        // 0x463c4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463C50u;
        goto label_463c50;
    }
    ctx->pc = 0x463C48u;
    SET_GPR_U32(ctx, 31, 0x463C50u);
    ctx->pc = 0x463C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463C48u;
    // 0x463c4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463C48u, 0x463C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463C50u;
label_463c50:
    // 0x463c50: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463c50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463c54:
    // 0x463c54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463c58:
    // 0x463c58: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x463c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_463c5c:
    // 0x463c5c: 0xc115ce6  jal         func_457398
label_463c60:
    if (ctx->pc == 0x463C60u) {
        ctx->pc = 0x463C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463C5Cu;
        // 0x463c60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463C64u;
        goto label_463c64;
    }
    ctx->pc = 0x463C5Cu;
    SET_GPR_U32(ctx, 31, 0x463C64u);
    ctx->pc = 0x463C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463C5Cu;
    // 0x463c60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463C5Cu, 0x463C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463C64u;
label_463c64:
    // 0x463c64: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x463c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_463c68:
    // 0x463c68: 0xc116050  jal         func_458140
label_463c6c:
    if (ctx->pc == 0x463C6Cu) {
        ctx->pc = 0x463C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463C68u;
        // 0x463c6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463C70u;
        goto label_463c70;
    }
    ctx->pc = 0x463C68u;
    SET_GPR_U32(ctx, 31, 0x463C70u);
    ctx->pc = 0x463C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463C68u;
    // 0x463c6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x463C68u, 0x463C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463C70u;
label_463c70:
    // 0x463c70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x463c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463c74:
    // 0x463c74: 0xc117a4c  jal         func_45E930
label_463c78:
    if (ctx->pc == 0x463C78u) {
        ctx->pc = 0x463C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463C74u;
        // 0x463c78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463C7Cu;
        goto label_463c7c;
    }
    ctx->pc = 0x463C74u;
    SET_GPR_U32(ctx, 31, 0x463C7Cu);
    ctx->pc = 0x463C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463C74u;
    // 0x463c78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x463C74u, 0x463C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463C7Cu;
label_463c7c:
    // 0x463c7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x463c7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_463c80:
    // 0x463c80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x463c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_463c84:
    // 0x463c84: 0x3e00008  jr          $ra
label_463c88:
    if (ctx->pc == 0x463C88u) {
        ctx->pc = 0x463C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463C84u;
        // 0x463c88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463C8Cu;
        goto label_463c8c;
    }
    ctx->pc = 0x463C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x463C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463C84u;
        // 0x463c88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x463C8Cu;
label_463c8c:
    // 0x463c8c: 0x0  nop
    ctx->pc = 0x463c8cu;
    // NOP
label_463c90:
    // 0x463c90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x463c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_463c94:
    // 0x463c94: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x463c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_463c98:
    // 0x463c98: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x463c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_463c9c:
    // 0x463c9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x463c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_463ca0:
    // 0x463ca0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x463ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_463ca4:
    // 0x463ca4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x463ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_463ca8:
    // 0x463ca8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x463ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_463cac:
    // 0x463cac: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x463cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_463cb0:
    // 0x463cb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x463cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_463cb4:
    // 0x463cb4: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x463cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_463cb8:
    // 0x463cb8: 0xc0fb8aa  jal         func_3EE2A8
label_463cbc:
    if (ctx->pc == 0x463CBCu) {
        ctx->pc = 0x463CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463CB8u;
        // 0x463cbc: 0x8e05003c  lw          $a1, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463CC0u;
        goto label_463cc0;
    }
    ctx->pc = 0x463CB8u;
    SET_GPR_U32(ctx, 31, 0x463CC0u);
    ctx->pc = 0x463CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463CB8u;
    // 0x463cbc: 0x8e05003c  lw          $a1, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE2A8u, 0x463CB8u, 0x463CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463CC0u;
label_463cc0:
    // 0x463cc0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x463cc0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463cc4:
    // 0x463cc4: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x463cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_463cc8:
    // 0x463cc8: 0xc0fb93e  jal         func_3EE4F8
label_463ccc:
    if (ctx->pc == 0x463CCCu) {
        ctx->pc = 0x463CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463CC8u;
        // 0x463ccc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463CD0u;
        goto label_463cd0;
    }
    ctx->pc = 0x463CC8u;
    SET_GPR_U32(ctx, 31, 0x463CD0u);
    ctx->pc = 0x463CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463CC8u;
    // 0x463ccc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE4F8u, 0x463CC8u, 0x463CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463CD0u;
label_463cd0:
    // 0x463cd0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x463cd0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463cd4:
    // 0x463cd4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x463cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_463cd8:
    // 0x463cd8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_463cdc:
    if (ctx->pc == 0x463CDCu) {
        ctx->pc = 0x463CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463CD8u;
        // 0x463cdc: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463CE0u;
        goto label_463ce0;
    }
    ctx->pc = 0x463CD8u;
    {
        const bool branch_taken_0x463cd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x463CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463CD8u;
        // 0x463cdc: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463cd8) {
            ctx->pc = 0x463CF0u;
            goto label_463cf0;
        }
    }
    ctx->pc = 0x463CE0u;
label_463ce0:
    // 0x463ce0: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
label_463ce4:
    if (ctx->pc == 0x463CE4u) {
        ctx->pc = 0x463CE8u;
        goto label_463ce8;
    }
    ctx->pc = 0x463CE0u;
    {
        const bool branch_taken_0x463ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x463ce0) {
            ctx->pc = 0x463DC4u;
            goto label_463dc4;
        }
    }
    ctx->pc = 0x463CE8u;
label_463ce8:
    // 0x463ce8: 0x10000083  b           . + 4 + (0x83 << 2)
label_463cec:
    if (ctx->pc == 0x463CECu) {
        ctx->pc = 0x463CF0u;
        goto label_463cf0;
    }
    ctx->pc = 0x463CE8u;
    {
        const bool branch_taken_0x463ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x463ce8) {
            ctx->pc = 0x463EF8u;
            goto label_463ef8;
        }
    }
    ctx->pc = 0x463CF0u;
label_463cf0:
    // 0x463cf0: 0xc117a02  jal         func_45E808
label_463cf4:
    if (ctx->pc == 0x463CF4u) {
        ctx->pc = 0x463CF8u;
        goto label_463cf8;
    }
    ctx->pc = 0x463CF0u;
    SET_GPR_U32(ctx, 31, 0x463CF8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463CF0u, 0x463CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463CF8u;
label_463cf8:
    // 0x463cf8: 0xc117170  jal         func_45C5C0
label_463cfc:
    if (ctx->pc == 0x463CFCu) {
        ctx->pc = 0x463CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463CF8u;
        // 0x463cfc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463D00u;
        goto label_463d00;
    }
    ctx->pc = 0x463CF8u;
    SET_GPR_U32(ctx, 31, 0x463D00u);
    ctx->pc = 0x463CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463CF8u;
    // 0x463cfc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463CF8u, 0x463D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D00u;
label_463d00:
    // 0x463d00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463d00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463d04:
    // 0x463d04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x463d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463d08:
    // 0x463d08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463d0c:
    // 0x463d0c: 0xc115ce6  jal         func_457398
label_463d10:
    if (ctx->pc == 0x463D10u) {
        ctx->pc = 0x463D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463D0Cu;
        // 0x463d10: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463D14u;
        goto label_463d14;
    }
    ctx->pc = 0x463D0Cu;
    SET_GPR_U32(ctx, 31, 0x463D14u);
    ctx->pc = 0x463D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D0Cu;
    // 0x463d10: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463D0Cu, 0x463D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D14u;
label_463d14:
    // 0x463d14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x463d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463d18:
    // 0x463d18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x463d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463d1c:
    // 0x463d1c: 0xc115cd0  jal         func_457340
label_463d20:
    if (ctx->pc == 0x463D20u) {
        ctx->pc = 0x463D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463D1Cu;
        // 0x463d20: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463D24u;
        goto label_463d24;
    }
    ctx->pc = 0x463D1Cu;
    SET_GPR_U32(ctx, 31, 0x463D24u);
    ctx->pc = 0x463D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D1Cu;
    // 0x463d20: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x463D1Cu, 0x463D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D24u;
label_463d24:
    // 0x463d24: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_463d28:
    // 0x463d28: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x463d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
label_463d2c:
    // 0x463d2c: 0xc117170  jal         func_45C5C0
label_463d30:
    if (ctx->pc == 0x463D30u) {
        ctx->pc = 0x463D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463D2Cu;
        // 0x463d30: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463D34u;
        goto label_463d34;
    }
    ctx->pc = 0x463D2Cu;
    SET_GPR_U32(ctx, 31, 0x463D34u);
    ctx->pc = 0x463D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D2Cu;
    // 0x463d30: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463D2Cu, 0x463D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D34u;
label_463d34:
    // 0x463d34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x463d34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463d38:
    // 0x463d38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x463d38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463d3c:
    // 0x463d3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x463d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_463d40:
    // 0x463d40: 0xc116ece  jal         func_45BB38
label_463d44:
    if (ctx->pc == 0x463D44u) {
        ctx->pc = 0x463D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463D40u;
        // 0x463d44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463D48u;
        goto label_463d48;
    }
    ctx->pc = 0x463D40u;
    SET_GPR_U32(ctx, 31, 0x463D48u);
    ctx->pc = 0x463D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D40u;
    // 0x463d44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x463D40u, 0x463D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D48u;
label_463d48:
    // 0x463d48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x463d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_463d4c:
    // 0x463d4c: 0xc117a4c  jal         func_45E930
label_463d50:
    if (ctx->pc == 0x463D50u) {
        ctx->pc = 0x463D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463D4Cu;
        // 0x463d50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463D54u;
        goto label_463d54;
    }
    ctx->pc = 0x463D4Cu;
    SET_GPR_U32(ctx, 31, 0x463D54u);
    ctx->pc = 0x463D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D4Cu;
    // 0x463d50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x463D4Cu, 0x463D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D54u;
label_463d54:
    // 0x463d54: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x463d54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_463d58:
    // 0x463d58: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x463d58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463d5c:
    // 0x463d5c: 0x2473fb38  addiu       $s3, $v1, -0x4C8
    ctx->pc = 0x463d5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966072));
label_463d60:
    // 0x463d60: 0xc117a02  jal         func_45E808
label_463d64:
    if (ctx->pc == 0x463D64u) {
        ctx->pc = 0x463D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463D60u;
        // 0x463d64: 0x26920008  addiu       $s2, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463D68u;
        goto label_463d68;
    }
    ctx->pc = 0x463D60u;
    SET_GPR_U32(ctx, 31, 0x463D68u);
    ctx->pc = 0x463D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D60u;
    // 0x463d64: 0x26920008  addiu       $s2, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463D60u, 0x463D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D68u;
label_463d68:
    // 0x463d68: 0xc117170  jal         func_45C5C0
label_463d6c:
    if (ctx->pc == 0x463D6Cu) {
        ctx->pc = 0x463D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463D68u;
        // 0x463d6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463D70u;
        goto label_463d70;
    }
    ctx->pc = 0x463D68u;
    SET_GPR_U32(ctx, 31, 0x463D70u);
    ctx->pc = 0x463D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D68u;
    // 0x463d6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463D68u, 0x463D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D70u;
label_463d70:
    // 0x463d70: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463d70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463d74:
    // 0x463d74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463d78:
    // 0x463d78: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x463d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_463d7c:
    // 0x463d7c: 0xc115ce6  jal         func_457398
label_463d80:
    if (ctx->pc == 0x463D80u) {
        ctx->pc = 0x463D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463D7Cu;
        // 0x463d80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463D84u;
        goto label_463d84;
    }
    ctx->pc = 0x463D7Cu;
    SET_GPR_U32(ctx, 31, 0x463D84u);
    ctx->pc = 0x463D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D7Cu;
    // 0x463d80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463D7Cu, 0x463D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D84u;
label_463d84:
    // 0x463d84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x463d84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463d88:
    // 0x463d88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x463d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_463d8c:
    // 0x463d8c: 0xc0d24e2  jal         func_349388
label_463d90:
    if (ctx->pc == 0x463D90u) {
        ctx->pc = 0x463D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463D8Cu;
        // 0x463d90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463D94u;
        goto label_463d94;
    }
    ctx->pc = 0x463D8Cu;
    SET_GPR_U32(ctx, 31, 0x463D94u);
    ctx->pc = 0x463D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463D8Cu;
    // 0x463d90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x463D8Cu, 0x463D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463D94u;
label_463d94:
    // 0x463d94: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463d94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_463d98:
    // 0x463d98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x463d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_463d9c:
    // 0x463d9c: 0x24636308  addiu       $v1, $v1, 0x6308
    ctx->pc = 0x463d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25352));
label_463da0:
    // 0x463da0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x463da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463da4:
    // 0x463da4: 0xc117a4c  jal         func_45E930
label_463da8:
    if (ctx->pc == 0x463DA8u) {
        ctx->pc = 0x463DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463DA4u;
        // 0x463da8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463DACu;
        goto label_463dac;
    }
    ctx->pc = 0x463DA4u;
    SET_GPR_U32(ctx, 31, 0x463DACu);
    ctx->pc = 0x463DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463DA4u;
    // 0x463da8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x463DA4u, 0x463DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463DACu;
label_463dac:
    // 0x463dac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x463dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463db0:
    // 0x463db0: 0xc116f22  jal         func_45BC88
label_463db4:
    if (ctx->pc == 0x463DB4u) {
        ctx->pc = 0x463DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463DB0u;
        // 0x463db4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463DB8u;
        goto label_463db8;
    }
    ctx->pc = 0x463DB0u;
    SET_GPR_U32(ctx, 31, 0x463DB8u);
    ctx->pc = 0x463DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463DB0u;
    // 0x463db4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x463DB0u, 0x463DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463DB8u;
label_463db8:
    // 0x463db8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x463db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_463dbc:
    // 0x463dbc: 0x10000035  b           . + 4 + (0x35 << 2)
label_463dc0:
    if (ctx->pc == 0x463DC0u) {
        ctx->pc = 0x463DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463DBCu;
        // 0x463dc0: 0x2453fb40  addiu       $s3, $v0, -0x4C0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463DC4u;
        goto label_463dc4;
    }
    ctx->pc = 0x463DBCu;
    {
        const bool branch_taken_0x463dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x463DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463DBCu;
        // 0x463dc0: 0x2453fb40  addiu       $s3, $v0, -0x4C0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463dbc) {
            ctx->pc = 0x463E94u;
            goto label_463e94;
        }
    }
    ctx->pc = 0x463DC4u;
label_463dc4:
    // 0x463dc4: 0xc117a02  jal         func_45E808
label_463dc8:
    if (ctx->pc == 0x463DC8u) {
        ctx->pc = 0x463DCCu;
        goto label_463dcc;
    }
    ctx->pc = 0x463DC4u;
    SET_GPR_U32(ctx, 31, 0x463DCCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463DC4u, 0x463DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463DCCu;
label_463dcc:
    // 0x463dcc: 0xc117170  jal         func_45C5C0
label_463dd0:
    if (ctx->pc == 0x463DD0u) {
        ctx->pc = 0x463DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463DCCu;
        // 0x463dd0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463DD4u;
        goto label_463dd4;
    }
    ctx->pc = 0x463DCCu;
    SET_GPR_U32(ctx, 31, 0x463DD4u);
    ctx->pc = 0x463DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463DCCu;
    // 0x463dd0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463DCCu, 0x463DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463DD4u;
label_463dd4:
    // 0x463dd4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463dd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463dd8:
    // 0x463dd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x463dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463ddc:
    // 0x463ddc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463ddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463de0:
    // 0x463de0: 0xc115ce6  jal         func_457398
label_463de4:
    if (ctx->pc == 0x463DE4u) {
        ctx->pc = 0x463DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463DE0u;
        // 0x463de4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463DE8u;
        goto label_463de8;
    }
    ctx->pc = 0x463DE0u;
    SET_GPR_U32(ctx, 31, 0x463DE8u);
    ctx->pc = 0x463DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463DE0u;
    // 0x463de4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463DE0u, 0x463DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463DE8u;
label_463de8:
    // 0x463de8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x463de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463dec:
    // 0x463dec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x463decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463df0:
    // 0x463df0: 0xc115cd0  jal         func_457340
label_463df4:
    if (ctx->pc == 0x463DF4u) {
        ctx->pc = 0x463DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463DF0u;
        // 0x463df4: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463DF8u;
        goto label_463df8;
    }
    ctx->pc = 0x463DF0u;
    SET_GPR_U32(ctx, 31, 0x463DF8u);
    ctx->pc = 0x463DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463DF0u;
    // 0x463df4: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x463DF0u, 0x463DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463DF8u;
label_463df8:
    // 0x463df8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463df8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_463dfc:
    // 0x463dfc: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x463dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
label_463e00:
    // 0x463e00: 0xc117170  jal         func_45C5C0
label_463e04:
    if (ctx->pc == 0x463E04u) {
        ctx->pc = 0x463E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463E00u;
        // 0x463e04: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463E08u;
        goto label_463e08;
    }
    ctx->pc = 0x463E00u;
    SET_GPR_U32(ctx, 31, 0x463E08u);
    ctx->pc = 0x463E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E00u;
    // 0x463e04: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463E00u, 0x463E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E08u;
label_463e08:
    // 0x463e08: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x463e08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463e0c:
    // 0x463e0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x463e0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463e10:
    // 0x463e10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x463e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_463e14:
    // 0x463e14: 0xc116ece  jal         func_45BB38
label_463e18:
    if (ctx->pc == 0x463E18u) {
        ctx->pc = 0x463E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463E14u;
        // 0x463e18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463E1Cu;
        goto label_463e1c;
    }
    ctx->pc = 0x463E14u;
    SET_GPR_U32(ctx, 31, 0x463E1Cu);
    ctx->pc = 0x463E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E14u;
    // 0x463e18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x463E14u, 0x463E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E1Cu;
label_463e1c:
    // 0x463e1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x463e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_463e20:
    // 0x463e20: 0xc117a4c  jal         func_45E930
label_463e24:
    if (ctx->pc == 0x463E24u) {
        ctx->pc = 0x463E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463E20u;
        // 0x463e24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463E28u;
        goto label_463e28;
    }
    ctx->pc = 0x463E20u;
    SET_GPR_U32(ctx, 31, 0x463E28u);
    ctx->pc = 0x463E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E20u;
    // 0x463e24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x463E20u, 0x463E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E28u;
label_463e28:
    // 0x463e28: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x463e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_463e2c:
    // 0x463e2c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x463e2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463e30:
    // 0x463e30: 0x2473fb48  addiu       $s3, $v1, -0x4B8
    ctx->pc = 0x463e30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966088));
label_463e34:
    // 0x463e34: 0xc117a02  jal         func_45E808
label_463e38:
    if (ctx->pc == 0x463E38u) {
        ctx->pc = 0x463E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463E34u;
        // 0x463e38: 0x26920008  addiu       $s2, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463E3Cu;
        goto label_463e3c;
    }
    ctx->pc = 0x463E34u;
    SET_GPR_U32(ctx, 31, 0x463E3Cu);
    ctx->pc = 0x463E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E34u;
    // 0x463e38: 0x26920008  addiu       $s2, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463E34u, 0x463E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E3Cu;
label_463e3c:
    // 0x463e3c: 0xc117170  jal         func_45C5C0
label_463e40:
    if (ctx->pc == 0x463E40u) {
        ctx->pc = 0x463E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463E3Cu;
        // 0x463e40: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463E44u;
        goto label_463e44;
    }
    ctx->pc = 0x463E3Cu;
    SET_GPR_U32(ctx, 31, 0x463E44u);
    ctx->pc = 0x463E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E3Cu;
    // 0x463e40: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463E3Cu, 0x463E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E44u;
label_463e44:
    // 0x463e44: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463e44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463e48:
    // 0x463e48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463e48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463e4c:
    // 0x463e4c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x463e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_463e50:
    // 0x463e50: 0xc115ce6  jal         func_457398
label_463e54:
    if (ctx->pc == 0x463E54u) {
        ctx->pc = 0x463E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463E50u;
        // 0x463e54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463E58u;
        goto label_463e58;
    }
    ctx->pc = 0x463E50u;
    SET_GPR_U32(ctx, 31, 0x463E58u);
    ctx->pc = 0x463E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E50u;
    // 0x463e54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463E50u, 0x463E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E58u;
label_463e58:
    // 0x463e58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x463e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463e5c:
    // 0x463e5c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x463e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_463e60:
    // 0x463e60: 0xc0d24e2  jal         func_349388
label_463e64:
    if (ctx->pc == 0x463E64u) {
        ctx->pc = 0x463E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463E60u;
        // 0x463e64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463E68u;
        goto label_463e68;
    }
    ctx->pc = 0x463E60u;
    SET_GPR_U32(ctx, 31, 0x463E68u);
    ctx->pc = 0x463E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E60u;
    // 0x463e64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x463E60u, 0x463E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E68u;
label_463e68:
    // 0x463e68: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463e68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_463e6c:
    // 0x463e6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x463e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_463e70:
    // 0x463e70: 0x24636590  addiu       $v1, $v1, 0x6590
    ctx->pc = 0x463e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26000));
label_463e74:
    // 0x463e74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x463e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463e78:
    // 0x463e78: 0xc117a4c  jal         func_45E930
label_463e7c:
    if (ctx->pc == 0x463E7Cu) {
        ctx->pc = 0x463E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463E78u;
        // 0x463e7c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463E80u;
        goto label_463e80;
    }
    ctx->pc = 0x463E78u;
    SET_GPR_U32(ctx, 31, 0x463E80u);
    ctx->pc = 0x463E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E78u;
    // 0x463e7c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x463E78u, 0x463E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E80u;
label_463e80:
    // 0x463e80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x463e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463e84:
    // 0x463e84: 0xc116f22  jal         func_45BC88
label_463e88:
    if (ctx->pc == 0x463E88u) {
        ctx->pc = 0x463E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463E84u;
        // 0x463e88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463E8Cu;
        goto label_463e8c;
    }
    ctx->pc = 0x463E84u;
    SET_GPR_U32(ctx, 31, 0x463E8Cu);
    ctx->pc = 0x463E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E84u;
    // 0x463e88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x463E84u, 0x463E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E8Cu;
label_463e8c:
    // 0x463e8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x463e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_463e90:
    // 0x463e90: 0x2453fb50  addiu       $s3, $v0, -0x4B0
    ctx->pc = 0x463e90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966096));
label_463e94:
    // 0x463e94: 0xc117a02  jal         func_45E808
label_463e98:
    if (ctx->pc == 0x463E98u) {
        ctx->pc = 0x463E9Cu;
        goto label_463e9c;
    }
    ctx->pc = 0x463E94u;
    SET_GPR_U32(ctx, 31, 0x463E9Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463E94u, 0x463E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463E9Cu;
label_463e9c:
    // 0x463e9c: 0xc117170  jal         func_45C5C0
label_463ea0:
    if (ctx->pc == 0x463EA0u) {
        ctx->pc = 0x463EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463E9Cu;
        // 0x463ea0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463EA4u;
        goto label_463ea4;
    }
    ctx->pc = 0x463E9Cu;
    SET_GPR_U32(ctx, 31, 0x463EA4u);
    ctx->pc = 0x463EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463E9Cu;
    // 0x463ea0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463E9Cu, 0x463EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463EA4u;
label_463ea4:
    // 0x463ea4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463ea4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463ea8:
    // 0x463ea8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463ea8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463eac:
    // 0x463eac: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x463eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_463eb0:
    // 0x463eb0: 0xc115ce6  jal         func_457398
label_463eb4:
    if (ctx->pc == 0x463EB4u) {
        ctx->pc = 0x463EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463EB0u;
        // 0x463eb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463EB8u;
        goto label_463eb8;
    }
    ctx->pc = 0x463EB0u;
    SET_GPR_U32(ctx, 31, 0x463EB8u);
    ctx->pc = 0x463EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463EB0u;
    // 0x463eb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463EB0u, 0x463EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463EB8u;
label_463eb8:
    // 0x463eb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x463eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463ebc:
    // 0x463ebc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x463ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_463ec0:
    // 0x463ec0: 0xc0d24e2  jal         func_349388
label_463ec4:
    if (ctx->pc == 0x463EC4u) {
        ctx->pc = 0x463EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463EC0u;
        // 0x463ec4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463EC8u;
        goto label_463ec8;
    }
    ctx->pc = 0x463EC0u;
    SET_GPR_U32(ctx, 31, 0x463EC8u);
    ctx->pc = 0x463EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463EC0u;
    // 0x463ec4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x463EC0u, 0x463EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463EC8u;
label_463ec8:
    // 0x463ec8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_463ecc:
    // 0x463ecc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x463eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_463ed0:
    // 0x463ed0: 0x24636330  addiu       $v1, $v1, 0x6330
    ctx->pc = 0x463ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25392));
label_463ed4:
    // 0x463ed4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x463ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_463ed8:
    // 0x463ed8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x463ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463edc:
    // 0x463edc: 0xc117a4c  jal         func_45E930
label_463ee0:
    if (ctx->pc == 0x463EE0u) {
        ctx->pc = 0x463EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463EDCu;
        // 0x463ee0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463EE4u;
        goto label_463ee4;
    }
    ctx->pc = 0x463EDCu;
    SET_GPR_U32(ctx, 31, 0x463EE4u);
    ctx->pc = 0x463EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463EDCu;
    // 0x463ee0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x463EDCu, 0x463EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463EE4u;
label_463ee4:
    // 0x463ee4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x463ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_463ee8:
    // 0x463ee8: 0xc116f22  jal         func_45BC88
label_463eec:
    if (ctx->pc == 0x463EECu) {
        ctx->pc = 0x463EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463EE8u;
        // 0x463eec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463EF0u;
        goto label_463ef0;
    }
    ctx->pc = 0x463EE8u;
    SET_GPR_U32(ctx, 31, 0x463EF0u);
    ctx->pc = 0x463EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463EE8u;
    // 0x463eec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x463EE8u, 0x463EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463EF0u;
label_463ef0:
    // 0x463ef0: 0x1000004a  b           . + 4 + (0x4A << 2)
label_463ef4:
    if (ctx->pc == 0x463EF4u) {
        ctx->pc = 0x463EF8u;
        goto label_463ef8;
    }
    ctx->pc = 0x463EF0u;
    {
        const bool branch_taken_0x463ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x463ef0) {
            ctx->pc = 0x46401Cu;
            goto label_46401c;
        }
    }
    ctx->pc = 0x463EF8u;
label_463ef8:
    // 0x463ef8: 0xc117a02  jal         func_45E808
label_463efc:
    if (ctx->pc == 0x463EFCu) {
        ctx->pc = 0x463F00u;
        goto label_463f00;
    }
    ctx->pc = 0x463EF8u;
    SET_GPR_U32(ctx, 31, 0x463F00u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463EF8u, 0x463F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F00u;
label_463f00:
    // 0x463f00: 0xc117170  jal         func_45C5C0
label_463f04:
    if (ctx->pc == 0x463F04u) {
        ctx->pc = 0x463F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463F00u;
        // 0x463f04: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463F08u;
        goto label_463f08;
    }
    ctx->pc = 0x463F00u;
    SET_GPR_U32(ctx, 31, 0x463F08u);
    ctx->pc = 0x463F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F00u;
    // 0x463f04: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463F00u, 0x463F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F08u;
label_463f08:
    // 0x463f08: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463f08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463f0c:
    // 0x463f0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x463f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463f10:
    // 0x463f10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463f10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463f14:
    // 0x463f14: 0xc115ce6  jal         func_457398
label_463f18:
    if (ctx->pc == 0x463F18u) {
        ctx->pc = 0x463F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463F14u;
        // 0x463f18: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463F1Cu;
        goto label_463f1c;
    }
    ctx->pc = 0x463F14u;
    SET_GPR_U32(ctx, 31, 0x463F1Cu);
    ctx->pc = 0x463F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F14u;
    // 0x463f18: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463F14u, 0x463F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F1Cu;
label_463f1c:
    // 0x463f1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x463f1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463f20:
    // 0x463f20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x463f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463f24:
    // 0x463f24: 0xc115cd0  jal         func_457340
label_463f28:
    if (ctx->pc == 0x463F28u) {
        ctx->pc = 0x463F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463F24u;
        // 0x463f28: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463F2Cu;
        goto label_463f2c;
    }
    ctx->pc = 0x463F24u;
    SET_GPR_U32(ctx, 31, 0x463F2Cu);
    ctx->pc = 0x463F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F24u;
    // 0x463f28: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x463F24u, 0x463F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F2Cu;
label_463f2c:
    // 0x463f2c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_463f30:
    // 0x463f30: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x463f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
label_463f34:
    // 0x463f34: 0xc117170  jal         func_45C5C0
label_463f38:
    if (ctx->pc == 0x463F38u) {
        ctx->pc = 0x463F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463F34u;
        // 0x463f38: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463F3Cu;
        goto label_463f3c;
    }
    ctx->pc = 0x463F34u;
    SET_GPR_U32(ctx, 31, 0x463F3Cu);
    ctx->pc = 0x463F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F34u;
    // 0x463f38: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463F34u, 0x463F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F3Cu;
label_463f3c:
    // 0x463f3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x463f3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463f40:
    // 0x463f40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x463f40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463f44:
    // 0x463f44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x463f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_463f48:
    // 0x463f48: 0xc116ece  jal         func_45BB38
label_463f4c:
    if (ctx->pc == 0x463F4Cu) {
        ctx->pc = 0x463F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463F48u;
        // 0x463f4c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463F50u;
        goto label_463f50;
    }
    ctx->pc = 0x463F48u;
    SET_GPR_U32(ctx, 31, 0x463F50u);
    ctx->pc = 0x463F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F48u;
    // 0x463f4c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x463F48u, 0x463F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F50u;
label_463f50:
    // 0x463f50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x463f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_463f54:
    // 0x463f54: 0xc117a4c  jal         func_45E930
label_463f58:
    if (ctx->pc == 0x463F58u) {
        ctx->pc = 0x463F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463F54u;
        // 0x463f58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463F5Cu;
        goto label_463f5c;
    }
    ctx->pc = 0x463F54u;
    SET_GPR_U32(ctx, 31, 0x463F5Cu);
    ctx->pc = 0x463F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F54u;
    // 0x463f58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x463F54u, 0x463F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F5Cu;
label_463f5c:
    // 0x463f5c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x463f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_463f60:
    // 0x463f60: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x463f60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463f64:
    // 0x463f64: 0x2473fb58  addiu       $s3, $v1, -0x4A8
    ctx->pc = 0x463f64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966104));
label_463f68:
    // 0x463f68: 0xc117a02  jal         func_45E808
label_463f6c:
    if (ctx->pc == 0x463F6Cu) {
        ctx->pc = 0x463F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463F68u;
        // 0x463f6c: 0x26920008  addiu       $s2, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463F70u;
        goto label_463f70;
    }
    ctx->pc = 0x463F68u;
    SET_GPR_U32(ctx, 31, 0x463F70u);
    ctx->pc = 0x463F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F68u;
    // 0x463f6c: 0x26920008  addiu       $s2, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463F68u, 0x463F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F70u;
label_463f70:
    // 0x463f70: 0xc117170  jal         func_45C5C0
label_463f74:
    if (ctx->pc == 0x463F74u) {
        ctx->pc = 0x463F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463F70u;
        // 0x463f74: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463F78u;
        goto label_463f78;
    }
    ctx->pc = 0x463F70u;
    SET_GPR_U32(ctx, 31, 0x463F78u);
    ctx->pc = 0x463F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F70u;
    // 0x463f74: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463F70u, 0x463F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F78u;
label_463f78:
    // 0x463f78: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463f78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463f7c:
    // 0x463f7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463f80:
    // 0x463f80: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x463f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_463f84:
    // 0x463f84: 0xc115ce6  jal         func_457398
label_463f88:
    if (ctx->pc == 0x463F88u) {
        ctx->pc = 0x463F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463F84u;
        // 0x463f88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463F8Cu;
        goto label_463f8c;
    }
    ctx->pc = 0x463F84u;
    SET_GPR_U32(ctx, 31, 0x463F8Cu);
    ctx->pc = 0x463F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F84u;
    // 0x463f88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463F84u, 0x463F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F8Cu;
label_463f8c:
    // 0x463f8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x463f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463f90:
    // 0x463f90: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x463f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_463f94:
    // 0x463f94: 0xc0d24e2  jal         func_349388
label_463f98:
    if (ctx->pc == 0x463F98u) {
        ctx->pc = 0x463F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463F94u;
        // 0x463f98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463F9Cu;
        goto label_463f9c;
    }
    ctx->pc = 0x463F94u;
    SET_GPR_U32(ctx, 31, 0x463F9Cu);
    ctx->pc = 0x463F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463F94u;
    // 0x463f98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x463F94u, 0x463F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463F9Cu;
label_463f9c:
    // 0x463f9c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_463fa0:
    // 0x463fa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x463fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_463fa4:
    // 0x463fa4: 0x24636590  addiu       $v1, $v1, 0x6590
    ctx->pc = 0x463fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26000));
label_463fa8:
    // 0x463fa8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x463fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463fac:
    // 0x463fac: 0xc117a4c  jal         func_45E930
label_463fb0:
    if (ctx->pc == 0x463FB0u) {
        ctx->pc = 0x463FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463FACu;
        // 0x463fb0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463FB4u;
        goto label_463fb4;
    }
    ctx->pc = 0x463FACu;
    SET_GPR_U32(ctx, 31, 0x463FB4u);
    ctx->pc = 0x463FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463FACu;
    // 0x463fb0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x463FACu, 0x463FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463FB4u;
label_463fb4:
    // 0x463fb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x463fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463fb8:
    // 0x463fb8: 0xc116f22  jal         func_45BC88
label_463fbc:
    if (ctx->pc == 0x463FBCu) {
        ctx->pc = 0x463FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463FB8u;
        // 0x463fbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463FC0u;
        goto label_463fc0;
    }
    ctx->pc = 0x463FB8u;
    SET_GPR_U32(ctx, 31, 0x463FC0u);
    ctx->pc = 0x463FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463FB8u;
    // 0x463fbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x463FB8u, 0x463FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463FC0u;
label_463fc0:
    // 0x463fc0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x463fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_463fc4:
    // 0x463fc4: 0xc117a02  jal         func_45E808
label_463fc8:
    if (ctx->pc == 0x463FC8u) {
        ctx->pc = 0x463FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463FC4u;
        // 0x463fc8: 0x2453fb60  addiu       $s3, $v0, -0x4A0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463FCCu;
        goto label_463fcc;
    }
    ctx->pc = 0x463FC4u;
    SET_GPR_U32(ctx, 31, 0x463FCCu);
    ctx->pc = 0x463FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463FC4u;
    // 0x463fc8: 0x2453fb60  addiu       $s3, $v0, -0x4A0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x463FC4u, 0x463FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463FCCu;
label_463fcc:
    // 0x463fcc: 0xc117170  jal         func_45C5C0
label_463fd0:
    if (ctx->pc == 0x463FD0u) {
        ctx->pc = 0x463FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463FCCu;
        // 0x463fd0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463FD4u;
        goto label_463fd4;
    }
    ctx->pc = 0x463FCCu;
    SET_GPR_U32(ctx, 31, 0x463FD4u);
    ctx->pc = 0x463FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463FCCu;
    // 0x463fd0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x463FCCu, 0x463FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463FD4u;
label_463fd4:
    // 0x463fd4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x463fd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463fd8:
    // 0x463fd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x463fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463fdc:
    // 0x463fdc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x463fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_463fe0:
    // 0x463fe0: 0xc115ce6  jal         func_457398
label_463fe4:
    if (ctx->pc == 0x463FE4u) {
        ctx->pc = 0x463FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463FE0u;
        // 0x463fe4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463FE8u;
        goto label_463fe8;
    }
    ctx->pc = 0x463FE0u;
    SET_GPR_U32(ctx, 31, 0x463FE8u);
    ctx->pc = 0x463FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463FE0u;
    // 0x463fe4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x463FE0u, 0x463FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463FE8u;
label_463fe8:
    // 0x463fe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x463fe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463fec:
    // 0x463fec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x463fecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_463ff0:
    // 0x463ff0: 0xc0d24e2  jal         func_349388
label_463ff4:
    if (ctx->pc == 0x463FF4u) {
        ctx->pc = 0x463FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463FF0u;
        // 0x463ff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463FF8u;
        goto label_463ff8;
    }
    ctx->pc = 0x463FF0u;
    SET_GPR_U32(ctx, 31, 0x463FF8u);
    ctx->pc = 0x463FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463FF0u;
    // 0x463ff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x463FF0u, 0x463FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463FF8u;
label_463ff8:
    // 0x463ff8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x463ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_463ffc:
    // 0x463ffc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x463ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_464000:
    // 0x464000: 0x24636568  addiu       $v1, $v1, 0x6568
    ctx->pc = 0x464000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25960));
label_464004:
    // 0x464004: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x464004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_464008:
    // 0x464008: 0xc117a4c  jal         func_45E930
label_46400c:
    if (ctx->pc == 0x46400Cu) {
        ctx->pc = 0x46400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464008u;
        // 0x46400c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464010u;
        goto label_464010;
    }
    ctx->pc = 0x464008u;
    SET_GPR_U32(ctx, 31, 0x464010u);
    ctx->pc = 0x46400Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464008u;
    // 0x46400c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x464008u, 0x464010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464010u;
label_464010:
    // 0x464010: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x464010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_464014:
    // 0x464014: 0xc116f22  jal         func_45BC88
label_464018:
    if (ctx->pc == 0x464018u) {
        ctx->pc = 0x464018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464014u;
        // 0x464018: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46401Cu;
        goto label_46401c;
    }
    ctx->pc = 0x464014u;
    SET_GPR_U32(ctx, 31, 0x46401Cu);
    ctx->pc = 0x464018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464014u;
    // 0x464018: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x464014u, 0x46401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46401Cu;
label_46401c:
    // 0x46401c: 0xc117a02  jal         func_45E808
label_464020:
    if (ctx->pc == 0x464020u) {
        ctx->pc = 0x464024u;
        goto label_464024;
    }
    ctx->pc = 0x46401Cu;
    SET_GPR_U32(ctx, 31, 0x464024u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x46401Cu, 0x464024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464024u;
label_464024:
    // 0x464024: 0xc117170  jal         func_45C5C0
label_464028:
    if (ctx->pc == 0x464028u) {
        ctx->pc = 0x464028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464024u;
        // 0x464028: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46402Cu;
        goto label_46402c;
    }
    ctx->pc = 0x464024u;
    SET_GPR_U32(ctx, 31, 0x46402Cu);
    ctx->pc = 0x464028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464024u;
    // 0x464028: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x464024u, 0x46402Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46402Cu;
label_46402c:
    // 0x46402c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x46402cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_464030:
    // 0x464030: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x464030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_464034:
    // 0x464034: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x464034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_464038:
    // 0x464038: 0xc115ce6  jal         func_457398
label_46403c:
    if (ctx->pc == 0x46403Cu) {
        ctx->pc = 0x46403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464038u;
        // 0x46403c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464040u;
        goto label_464040;
    }
    ctx->pc = 0x464038u;
    SET_GPR_U32(ctx, 31, 0x464040u);
    ctx->pc = 0x46403Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464038u;
    // 0x46403c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x464038u, 0x464040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464040u;
label_464040:
    // 0x464040: 0x8ea7000c  lw          $a3, 0xC($s5)
    ctx->pc = 0x464040u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_464044:
    // 0x464044: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x464044u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_464048:
    // 0x464048: 0x8ea60008  lw          $a2, 0x8($s5)
    ctx->pc = 0x464048u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_46404c:
    // 0x46404c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46404cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_464050:
    // 0x464050: 0xc0d250c  jal         func_349430
label_464054:
    if (ctx->pc == 0x464054u) {
        ctx->pc = 0x464054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464050u;
        // 0x464054: 0x8ea50004  lw          $a1, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464058u;
        goto label_464058;
    }
    ctx->pc = 0x464050u;
    SET_GPR_U32(ctx, 31, 0x464058u);
    ctx->pc = 0x464054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464050u;
    // 0x464054: 0x8ea50004  lw          $a1, 0x4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349430u, 0x464050u, 0x464058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464058u;
label_464058:
    // 0x464058: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x464058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46405c:
    // 0x46405c: 0xc117a4c  jal         func_45E930
label_464060:
    if (ctx->pc == 0x464060u) {
        ctx->pc = 0x464060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46405Cu;
        // 0x464060: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464064u;
        goto label_464064;
    }
    ctx->pc = 0x46405Cu;
    SET_GPR_U32(ctx, 31, 0x464064u);
    ctx->pc = 0x464060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46405Cu;
    // 0x464060: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x46405Cu, 0x464064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464064u;
label_464064:
    // 0x464064: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x464064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_464068:
    // 0x464068: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x464068u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_46406c:
    // 0x46406c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x46406cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_464070:
    // 0x464070: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x464070u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_464074:
    // 0x464074: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x464074u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_464078:
    // 0x464078: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x464078u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46407c:
    // 0x46407c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46407cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_464080:
    // 0x464080: 0x3e00008  jr          $ra
label_464084:
    if (ctx->pc == 0x464084u) {
        ctx->pc = 0x464084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464080u;
        // 0x464084: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464088u;
        goto label_464088;
    }
    ctx->pc = 0x464080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464080u;
        // 0x464084: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x464088u;
label_464088:
    // 0x464088: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x464088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_46408c:
    // 0x46408c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x46408cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_464090:
    // 0x464090: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x464090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_464094:
    // 0x464094: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x464094u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_464098:
    // 0x464098: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x464098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_46409c:
    // 0x46409c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46409cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4640a0:
    // 0x4640a0: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x4640a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_4640a4:
    // 0x4640a4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4640a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4640a8:
    // 0x4640a8: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x4640a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4640ac:
    // 0x4640ac: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_4640b0:
    if (ctx->pc == 0x4640B0u) {
        ctx->pc = 0x4640B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4640ACu;
        // 0x4640b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4640B4u;
        goto label_4640b4;
    }
    ctx->pc = 0x4640ACu;
    {
        const bool branch_taken_0x4640ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4640B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4640ACu;
        // 0x4640b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4640ac) {
            ctx->pc = 0x4640ECu;
            goto label_4640ec;
        }
    }
    ctx->pc = 0x4640B4u;
label_4640b4:
    // 0x4640b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4640b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4640b8:
    // 0x4640b8: 0xc117016  jal         func_45C058
label_4640bc:
    if (ctx->pc == 0x4640BCu) {
        ctx->pc = 0x4640BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4640B8u;
        // 0x4640bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4640C0u;
        goto label_4640c0;
    }
    ctx->pc = 0x4640B8u;
    SET_GPR_U32(ctx, 31, 0x4640C0u);
    ctx->pc = 0x4640BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4640B8u;
    // 0x4640bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x4640B8u, 0x4640C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4640C0u;
label_4640c0:
    // 0x4640c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4640c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4640c4:
    // 0x4640c4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x4640c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4640c8:
    // 0x4640c8: 0x8e65002c  lw          $a1, 0x2C($s3)
    ctx->pc = 0x4640c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_4640cc:
    // 0x4640cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4640ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4640d0:
    // 0x4640d0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x4640d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_4640d4:
    // 0x4640d4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x4640d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_4640d8:
    // 0x4640d8: 0x60f809  jalr        $v1
label_4640dc:
    if (ctx->pc == 0x4640DCu) {
        ctx->pc = 0x4640DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4640D8u;
        // 0x4640dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4640E0u;
        goto label_4640e0;
    }
    ctx->pc = 0x4640D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4640E0u);
        ctx->pc = 0x4640DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4640D8u;
        // 0x4640dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4640D8u, 0x4640E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4640E0u;
label_4640e0:
    // 0x4640e0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x4640e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_4640e4:
    // 0x4640e4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_4640e8:
    if (ctx->pc == 0x4640E8u) {
        ctx->pc = 0x4640E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4640E4u;
        // 0x4640e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4640ECu;
        goto label_4640ec;
    }
    ctx->pc = 0x4640E4u;
    {
        const bool branch_taken_0x4640e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4640E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4640E4u;
        // 0x4640e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4640e4) {
            ctx->pc = 0x4640B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4640b8;
        }
    }
    ctx->pc = 0x4640ECu;
label_4640ec:
    // 0x4640ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4640ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4640f0:
    // 0x4640f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4640f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4640f4:
    // 0x4640f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4640f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4640f8:
    // 0x4640f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4640f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4640fc:
    // 0x4640fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4640fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_464100:
    // 0x464100: 0x3e00008  jr          $ra
label_464104:
    if (ctx->pc == 0x464104u) {
        ctx->pc = 0x464104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464100u;
        // 0x464104: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464108u;
        goto label_fallthrough_0x464100;
    }
    ctx->pc = 0x464100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464100u;
        // 0x464104: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x464100:
    ctx->pc = 0x464108u;
}
