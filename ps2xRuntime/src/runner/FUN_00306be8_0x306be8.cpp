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

// Function: FUN_00306be8
// Address: 0x306be8 - 0x307098
void FUN_00306be8_0x306be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00306be8_0x306be8");
#endif

    switch (ctx->pc) {
        case 0x306be8u: goto label_306be8;
        case 0x306becu: goto label_306bec;
        case 0x306bf0u: goto label_306bf0;
        case 0x306bf4u: goto label_306bf4;
        case 0x306bf8u: goto label_306bf8;
        case 0x306bfcu: goto label_306bfc;
        case 0x306c00u: goto label_306c00;
        case 0x306c04u: goto label_306c04;
        case 0x306c08u: goto label_306c08;
        case 0x306c0cu: goto label_306c0c;
        case 0x306c10u: goto label_306c10;
        case 0x306c14u: goto label_306c14;
        case 0x306c18u: goto label_306c18;
        case 0x306c1cu: goto label_306c1c;
        case 0x306c20u: goto label_306c20;
        case 0x306c24u: goto label_306c24;
        case 0x306c28u: goto label_306c28;
        case 0x306c2cu: goto label_306c2c;
        case 0x306c30u: goto label_306c30;
        case 0x306c34u: goto label_306c34;
        case 0x306c38u: goto label_306c38;
        case 0x306c3cu: goto label_306c3c;
        case 0x306c40u: goto label_306c40;
        case 0x306c44u: goto label_306c44;
        case 0x306c48u: goto label_306c48;
        case 0x306c4cu: goto label_306c4c;
        case 0x306c50u: goto label_306c50;
        case 0x306c54u: goto label_306c54;
        case 0x306c58u: goto label_306c58;
        case 0x306c5cu: goto label_306c5c;
        case 0x306c60u: goto label_306c60;
        case 0x306c64u: goto label_306c64;
        case 0x306c68u: goto label_306c68;
        case 0x306c6cu: goto label_306c6c;
        case 0x306c70u: goto label_306c70;
        case 0x306c74u: goto label_306c74;
        case 0x306c78u: goto label_306c78;
        case 0x306c7cu: goto label_306c7c;
        case 0x306c80u: goto label_306c80;
        case 0x306c84u: goto label_306c84;
        case 0x306c88u: goto label_306c88;
        case 0x306c8cu: goto label_306c8c;
        case 0x306c90u: goto label_306c90;
        case 0x306c94u: goto label_306c94;
        case 0x306c98u: goto label_306c98;
        case 0x306c9cu: goto label_306c9c;
        case 0x306ca0u: goto label_306ca0;
        case 0x306ca4u: goto label_306ca4;
        case 0x306ca8u: goto label_306ca8;
        case 0x306cacu: goto label_306cac;
        case 0x306cb0u: goto label_306cb0;
        case 0x306cb4u: goto label_306cb4;
        case 0x306cb8u: goto label_306cb8;
        case 0x306cbcu: goto label_306cbc;
        case 0x306cc0u: goto label_306cc0;
        case 0x306cc4u: goto label_306cc4;
        case 0x306cc8u: goto label_306cc8;
        case 0x306cccu: goto label_306ccc;
        case 0x306cd0u: goto label_306cd0;
        case 0x306cd4u: goto label_306cd4;
        case 0x306cd8u: goto label_306cd8;
        case 0x306cdcu: goto label_306cdc;
        case 0x306ce0u: goto label_306ce0;
        case 0x306ce4u: goto label_306ce4;
        case 0x306ce8u: goto label_306ce8;
        case 0x306cecu: goto label_306cec;
        case 0x306cf0u: goto label_306cf0;
        case 0x306cf4u: goto label_306cf4;
        case 0x306cf8u: goto label_306cf8;
        case 0x306cfcu: goto label_306cfc;
        case 0x306d00u: goto label_306d00;
        case 0x306d04u: goto label_306d04;
        case 0x306d08u: goto label_306d08;
        case 0x306d0cu: goto label_306d0c;
        case 0x306d10u: goto label_306d10;
        case 0x306d14u: goto label_306d14;
        case 0x306d18u: goto label_306d18;
        case 0x306d1cu: goto label_306d1c;
        case 0x306d20u: goto label_306d20;
        case 0x306d24u: goto label_306d24;
        case 0x306d28u: goto label_306d28;
        case 0x306d2cu: goto label_306d2c;
        case 0x306d30u: goto label_306d30;
        case 0x306d34u: goto label_306d34;
        case 0x306d38u: goto label_306d38;
        case 0x306d3cu: goto label_306d3c;
        case 0x306d40u: goto label_306d40;
        case 0x306d44u: goto label_306d44;
        case 0x306d48u: goto label_306d48;
        case 0x306d4cu: goto label_306d4c;
        case 0x306d50u: goto label_306d50;
        case 0x306d54u: goto label_306d54;
        case 0x306d58u: goto label_306d58;
        case 0x306d5cu: goto label_306d5c;
        case 0x306d60u: goto label_306d60;
        case 0x306d64u: goto label_306d64;
        case 0x306d68u: goto label_306d68;
        case 0x306d6cu: goto label_306d6c;
        case 0x306d70u: goto label_306d70;
        case 0x306d74u: goto label_306d74;
        case 0x306d78u: goto label_306d78;
        case 0x306d7cu: goto label_306d7c;
        case 0x306d80u: goto label_306d80;
        case 0x306d84u: goto label_306d84;
        case 0x306d88u: goto label_306d88;
        case 0x306d8cu: goto label_306d8c;
        case 0x306d90u: goto label_306d90;
        case 0x306d94u: goto label_306d94;
        case 0x306d98u: goto label_306d98;
        case 0x306d9cu: goto label_306d9c;
        case 0x306da0u: goto label_306da0;
        case 0x306da4u: goto label_306da4;
        case 0x306da8u: goto label_306da8;
        case 0x306dacu: goto label_306dac;
        case 0x306db0u: goto label_306db0;
        case 0x306db4u: goto label_306db4;
        case 0x306db8u: goto label_306db8;
        case 0x306dbcu: goto label_306dbc;
        case 0x306dc0u: goto label_306dc0;
        case 0x306dc4u: goto label_306dc4;
        case 0x306dc8u: goto label_306dc8;
        case 0x306dccu: goto label_306dcc;
        case 0x306dd0u: goto label_306dd0;
        case 0x306dd4u: goto label_306dd4;
        case 0x306dd8u: goto label_306dd8;
        case 0x306ddcu: goto label_306ddc;
        case 0x306de0u: goto label_306de0;
        case 0x306de4u: goto label_306de4;
        case 0x306de8u: goto label_306de8;
        case 0x306decu: goto label_306dec;
        case 0x306df0u: goto label_306df0;
        case 0x306df4u: goto label_306df4;
        case 0x306df8u: goto label_306df8;
        case 0x306dfcu: goto label_306dfc;
        case 0x306e00u: goto label_306e00;
        case 0x306e04u: goto label_306e04;
        case 0x306e08u: goto label_306e08;
        case 0x306e0cu: goto label_306e0c;
        case 0x306e10u: goto label_306e10;
        case 0x306e14u: goto label_306e14;
        case 0x306e18u: goto label_306e18;
        case 0x306e1cu: goto label_306e1c;
        case 0x306e20u: goto label_306e20;
        case 0x306e24u: goto label_306e24;
        case 0x306e28u: goto label_306e28;
        case 0x306e2cu: goto label_306e2c;
        case 0x306e30u: goto label_306e30;
        case 0x306e34u: goto label_306e34;
        case 0x306e38u: goto label_306e38;
        case 0x306e3cu: goto label_306e3c;
        case 0x306e40u: goto label_306e40;
        case 0x306e44u: goto label_306e44;
        case 0x306e48u: goto label_306e48;
        case 0x306e4cu: goto label_306e4c;
        case 0x306e50u: goto label_306e50;
        case 0x306e54u: goto label_306e54;
        case 0x306e58u: goto label_306e58;
        case 0x306e5cu: goto label_306e5c;
        case 0x306e60u: goto label_306e60;
        case 0x306e64u: goto label_306e64;
        case 0x306e68u: goto label_306e68;
        case 0x306e6cu: goto label_306e6c;
        case 0x306e70u: goto label_306e70;
        case 0x306e74u: goto label_306e74;
        case 0x306e78u: goto label_306e78;
        case 0x306e7cu: goto label_306e7c;
        case 0x306e80u: goto label_306e80;
        case 0x306e84u: goto label_306e84;
        case 0x306e88u: goto label_306e88;
        case 0x306e8cu: goto label_306e8c;
        case 0x306e90u: goto label_306e90;
        case 0x306e94u: goto label_306e94;
        case 0x306e98u: goto label_306e98;
        case 0x306e9cu: goto label_306e9c;
        case 0x306ea0u: goto label_306ea0;
        case 0x306ea4u: goto label_306ea4;
        case 0x306ea8u: goto label_306ea8;
        case 0x306eacu: goto label_306eac;
        case 0x306eb0u: goto label_306eb0;
        case 0x306eb4u: goto label_306eb4;
        case 0x306eb8u: goto label_306eb8;
        case 0x306ebcu: goto label_306ebc;
        case 0x306ec0u: goto label_306ec0;
        case 0x306ec4u: goto label_306ec4;
        case 0x306ec8u: goto label_306ec8;
        case 0x306eccu: goto label_306ecc;
        case 0x306ed0u: goto label_306ed0;
        case 0x306ed4u: goto label_306ed4;
        case 0x306ed8u: goto label_306ed8;
        case 0x306edcu: goto label_306edc;
        case 0x306ee0u: goto label_306ee0;
        case 0x306ee4u: goto label_306ee4;
        case 0x306ee8u: goto label_306ee8;
        case 0x306eecu: goto label_306eec;
        case 0x306ef0u: goto label_306ef0;
        case 0x306ef4u: goto label_306ef4;
        case 0x306ef8u: goto label_306ef8;
        case 0x306efcu: goto label_306efc;
        case 0x306f00u: goto label_306f00;
        case 0x306f04u: goto label_306f04;
        case 0x306f08u: goto label_306f08;
        case 0x306f0cu: goto label_306f0c;
        case 0x306f10u: goto label_306f10;
        case 0x306f14u: goto label_306f14;
        case 0x306f18u: goto label_306f18;
        case 0x306f1cu: goto label_306f1c;
        case 0x306f20u: goto label_306f20;
        case 0x306f24u: goto label_306f24;
        case 0x306f28u: goto label_306f28;
        case 0x306f2cu: goto label_306f2c;
        case 0x306f30u: goto label_306f30;
        case 0x306f34u: goto label_306f34;
        case 0x306f38u: goto label_306f38;
        case 0x306f3cu: goto label_306f3c;
        case 0x306f40u: goto label_306f40;
        case 0x306f44u: goto label_306f44;
        case 0x306f48u: goto label_306f48;
        case 0x306f4cu: goto label_306f4c;
        case 0x306f50u: goto label_306f50;
        case 0x306f54u: goto label_306f54;
        case 0x306f58u: goto label_306f58;
        case 0x306f5cu: goto label_306f5c;
        case 0x306f60u: goto label_306f60;
        case 0x306f64u: goto label_306f64;
        case 0x306f68u: goto label_306f68;
        case 0x306f6cu: goto label_306f6c;
        case 0x306f70u: goto label_306f70;
        case 0x306f74u: goto label_306f74;
        case 0x306f78u: goto label_306f78;
        case 0x306f7cu: goto label_306f7c;
        case 0x306f80u: goto label_306f80;
        case 0x306f84u: goto label_306f84;
        case 0x306f88u: goto label_306f88;
        case 0x306f8cu: goto label_306f8c;
        case 0x306f90u: goto label_306f90;
        case 0x306f94u: goto label_306f94;
        case 0x306f98u: goto label_306f98;
        case 0x306f9cu: goto label_306f9c;
        case 0x306fa0u: goto label_306fa0;
        case 0x306fa4u: goto label_306fa4;
        case 0x306fa8u: goto label_306fa8;
        case 0x306facu: goto label_306fac;
        case 0x306fb0u: goto label_306fb0;
        case 0x306fb4u: goto label_306fb4;
        case 0x306fb8u: goto label_306fb8;
        case 0x306fbcu: goto label_306fbc;
        case 0x306fc0u: goto label_306fc0;
        case 0x306fc4u: goto label_306fc4;
        case 0x306fc8u: goto label_306fc8;
        case 0x306fccu: goto label_306fcc;
        case 0x306fd0u: goto label_306fd0;
        case 0x306fd4u: goto label_306fd4;
        case 0x306fd8u: goto label_306fd8;
        case 0x306fdcu: goto label_306fdc;
        case 0x306fe0u: goto label_306fe0;
        case 0x306fe4u: goto label_306fe4;
        case 0x306fe8u: goto label_306fe8;
        case 0x306fecu: goto label_306fec;
        case 0x306ff0u: goto label_306ff0;
        case 0x306ff4u: goto label_306ff4;
        case 0x306ff8u: goto label_306ff8;
        case 0x306ffcu: goto label_306ffc;
        case 0x307000u: goto label_307000;
        case 0x307004u: goto label_307004;
        case 0x307008u: goto label_307008;
        case 0x30700cu: goto label_30700c;
        case 0x307010u: goto label_307010;
        case 0x307014u: goto label_307014;
        case 0x307018u: goto label_307018;
        case 0x30701cu: goto label_30701c;
        case 0x307020u: goto label_307020;
        case 0x307024u: goto label_307024;
        case 0x307028u: goto label_307028;
        case 0x30702cu: goto label_30702c;
        case 0x307030u: goto label_307030;
        case 0x307034u: goto label_307034;
        case 0x307038u: goto label_307038;
        case 0x30703cu: goto label_30703c;
        case 0x307040u: goto label_307040;
        case 0x307044u: goto label_307044;
        case 0x307048u: goto label_307048;
        case 0x30704cu: goto label_30704c;
        case 0x307050u: goto label_307050;
        case 0x307054u: goto label_307054;
        case 0x307058u: goto label_307058;
        case 0x30705cu: goto label_30705c;
        case 0x307060u: goto label_307060;
        case 0x307064u: goto label_307064;
        case 0x307068u: goto label_307068;
        case 0x30706cu: goto label_30706c;
        case 0x307070u: goto label_307070;
        case 0x307074u: goto label_307074;
        case 0x307078u: goto label_307078;
        case 0x30707cu: goto label_30707c;
        case 0x307080u: goto label_307080;
        case 0x307084u: goto label_307084;
        case 0x307088u: goto label_307088;
        case 0x30708cu: goto label_30708c;
        case 0x307090u: goto label_307090;
        case 0x307094u: goto label_307094;
        default: break;
    }

    ctx->pc = 0x306be8u;

label_306be8:
    // 0x306be8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x306be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_306bec:
    // 0x306bec: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x306becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_306bf0:
    // 0x306bf0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x306bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_306bf4:
    // 0x306bf4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x306bf4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_306bf8:
    // 0x306bf8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x306bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_306bfc:
    // 0x306bfc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x306bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_306c00:
    // 0x306c00: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x306c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_306c04:
    // 0x306c04: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x306c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_306c08:
    // 0x306c08: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x306c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_306c0c:
    // 0x306c0c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x306c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_306c10:
    // 0x306c10: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x306c10u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
label_306c14:
    // 0x306c14: 0x8c821164  lw          $v0, 0x1164($a0)
    ctx->pc = 0x306c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4452)));
label_306c18:
    // 0x306c18: 0x10400115  beqz        $v0, . + 4 + (0x115 << 2)
label_306c1c:
    if (ctx->pc == 0x306C1Cu) {
        ctx->pc = 0x306C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C18u;
        // 0x306c1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306C20u;
        goto label_306c20;
    }
    ctx->pc = 0x306C18u;
    {
        const bool branch_taken_0x306c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x306C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C18u;
        // 0x306c1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c18) {
            ctx->pc = 0x307070u;
            goto label_307070;
        }
    }
    ctx->pc = 0x306C20u;
label_306c20:
    // 0x306c20: 0x14c00114  bnez        $a2, . + 4 + (0x114 << 2)
label_306c24:
    if (ctx->pc == 0x306C24u) {
        ctx->pc = 0x306C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C20u;
        // 0x306c24: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306C28u;
        goto label_306c28;
    }
    ctx->pc = 0x306C20u;
    {
        const bool branch_taken_0x306c20 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x306C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C20u;
        // 0x306c24: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c20) {
            ctx->pc = 0x307074u;
            goto label_307074;
        }
    }
    ctx->pc = 0x306C28u;
label_306c28:
    // 0x306c28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x306c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_306c2c:
    // 0x306c2c: 0x10a2001a  beq         $a1, $v0, . + 4 + (0x1A << 2)
label_306c30:
    if (ctx->pc == 0x306C30u) {
        ctx->pc = 0x306C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C2Cu;
        // 0x306c30: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x306C34u;
        goto label_306c34;
    }
    ctx->pc = 0x306C2Cu;
    {
        const bool branch_taken_0x306c2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x306C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C2Cu;
        // 0x306c30: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c2c) {
            ctx->pc = 0x306C98u;
            goto label_306c98;
        }
    }
    ctx->pc = 0x306C34u;
label_306c34:
    // 0x306c34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_306c38:
    if (ctx->pc == 0x306C38u) {
        ctx->pc = 0x306C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C34u;
        // 0x306c38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306C3Cu;
        goto label_306c3c;
    }
    ctx->pc = 0x306C34u;
    {
        const bool branch_taken_0x306c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x306C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C34u;
        // 0x306c38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c34) {
            ctx->pc = 0x306C4Cu;
            goto label_306c4c;
        }
    }
    ctx->pc = 0x306C3Cu;
label_306c3c:
    // 0x306c3c: 0x10a20012  beq         $a1, $v0, . + 4 + (0x12 << 2)
label_306c40:
    if (ctx->pc == 0x306C40u) {
        ctx->pc = 0x306C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C3Cu;
        // 0x306c40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306C44u;
        goto label_306c44;
    }
    ctx->pc = 0x306C3Cu;
    {
        const bool branch_taken_0x306c3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x306C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C3Cu;
        // 0x306c40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c3c) {
            ctx->pc = 0x306C88u;
            goto label_306c88;
        }
    }
    ctx->pc = 0x306C44u;
label_306c44:
    // 0x306c44: 0x1000010b  b           . + 4 + (0x10B << 2)
label_306c48:
    if (ctx->pc == 0x306C48u) {
        ctx->pc = 0x306C4Cu;
        goto label_306c4c;
    }
    ctx->pc = 0x306C44u;
    {
        const bool branch_taken_0x306c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x306c44) {
            ctx->pc = 0x307074u;
            goto label_307074;
        }
    }
    ctx->pc = 0x306C4Cu;
label_306c4c:
    // 0x306c4c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x306c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_306c50:
    // 0x306c50: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
label_306c54:
    if (ctx->pc == 0x306C54u) {
        ctx->pc = 0x306C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C50u;
        // 0x306c54: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306C58u;
        goto label_306c58;
    }
    ctx->pc = 0x306C50u;
    {
        const bool branch_taken_0x306c50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x306C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C50u;
        // 0x306c54: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c50) {
            ctx->pc = 0x306C68u;
            goto label_306c68;
        }
    }
    ctx->pc = 0x306C58u;
label_306c58:
    // 0x306c58: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
label_306c5c:
    if (ctx->pc == 0x306C5Cu) {
        ctx->pc = 0x306C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C58u;
        // 0x306c5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306C60u;
        goto label_306c60;
    }
    ctx->pc = 0x306C58u;
    {
        const bool branch_taken_0x306c58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x306C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C58u;
        // 0x306c5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c58) {
            ctx->pc = 0x306C78u;
            goto label_306c78;
        }
    }
    ctx->pc = 0x306C60u;
label_306c60:
    // 0x306c60: 0x10000104  b           . + 4 + (0x104 << 2)
label_306c64:
    if (ctx->pc == 0x306C64u) {
        ctx->pc = 0x306C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C60u;
        // 0x306c64: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306C68u;
        goto label_306c68;
    }
    ctx->pc = 0x306C60u;
    {
        const bool branch_taken_0x306c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C60u;
        // 0x306c64: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c60) {
            ctx->pc = 0x307074u;
            goto label_307074;
        }
    }
    ctx->pc = 0x306C68u;
label_306c68:
    // 0x306c68: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x306c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_306c6c:
    // 0x306c6c: 0x24424408  addiu       $v0, $v0, 0x4408
    ctx->pc = 0x306c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_306c70:
    // 0x306c70: 0x1000000c  b           . + 4 + (0xC << 2)
label_306c74:
    if (ctx->pc == 0x306C74u) {
        ctx->pc = 0x306C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C70u;
        // 0x306c74: 0x2445004c  addiu       $a1, $v0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306C78u;
        goto label_306c78;
    }
    ctx->pc = 0x306C70u;
    {
        const bool branch_taken_0x306c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C70u;
        // 0x306c74: 0x2445004c  addiu       $a1, $v0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c70) {
            ctx->pc = 0x306CA4u;
            goto label_306ca4;
        }
    }
    ctx->pc = 0x306C78u;
label_306c78:
    // 0x306c78: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x306c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_306c7c:
    // 0x306c7c: 0x24424408  addiu       $v0, $v0, 0x4408
    ctx->pc = 0x306c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_306c80:
    // 0x306c80: 0x10000008  b           . + 4 + (0x8 << 2)
label_306c84:
    if (ctx->pc == 0x306C84u) {
        ctx->pc = 0x306C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C80u;
        // 0x306c84: 0x2445000c  addiu       $a1, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306C88u;
        goto label_306c88;
    }
    ctx->pc = 0x306C80u;
    {
        const bool branch_taken_0x306c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C80u;
        // 0x306c84: 0x2445000c  addiu       $a1, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c80) {
            ctx->pc = 0x306CA4u;
            goto label_306ca4;
        }
    }
    ctx->pc = 0x306C88u;
label_306c88:
    // 0x306c88: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x306c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_306c8c:
    // 0x306c8c: 0x24424408  addiu       $v0, $v0, 0x4408
    ctx->pc = 0x306c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_306c90:
    // 0x306c90: 0x10000004  b           . + 4 + (0x4 << 2)
label_306c94:
    if (ctx->pc == 0x306C94u) {
        ctx->pc = 0x306C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C90u;
        // 0x306c94: 0x24450028  addiu       $a1, $v0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306C98u;
        goto label_306c98;
    }
    ctx->pc = 0x306C90u;
    {
        const bool branch_taken_0x306c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306C90u;
        // 0x306c94: 0x24450028  addiu       $a1, $v0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306c90) {
            ctx->pc = 0x306CA4u;
            goto label_306ca4;
        }
    }
    ctx->pc = 0x306C98u;
label_306c98:
    // 0x306c98: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x306c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_306c9c:
    // 0x306c9c: 0x24424408  addiu       $v0, $v0, 0x4408
    ctx->pc = 0x306c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_306ca0:
    // 0x306ca0: 0x24450034  addiu       $a1, $v0, 0x34
    ctx->pc = 0x306ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
label_306ca4:
    // 0x306ca4: 0x8c831164  lw          $v1, 0x1164($a0)
    ctx->pc = 0x306ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4452)));
label_306ca8:
    // 0x306ca8: 0x8c750044  lw          $s5, 0x44($v1)
    ctx->pc = 0x306ca8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_306cac:
    // 0x306cac: 0x8ea20048  lw          $v0, 0x48($s5)
    ctx->pc = 0x306cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
label_306cb0:
    // 0x306cb0: 0xc0c45ce  jal         func_311738
label_306cb4:
    if (ctx->pc == 0x306CB4u) {
        ctx->pc = 0x306CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306CB0u;
        // 0x306cb4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306CB8u;
        goto label_306cb8;
    }
    ctx->pc = 0x306CB0u;
    SET_GPR_U32(ctx, 31, 0x306CB8u);
    ctx->pc = 0x306CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306CB0u;
    // 0x306cb4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x306CB0u, 0x306CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306CB8u;
label_306cb8:
    // 0x306cb8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x306cb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_306cbc:
    // 0x306cbc: 0x124000eb  beqz        $s2, . + 4 + (0xEB << 2)
label_306cc0:
    if (ctx->pc == 0x306CC0u) {
        ctx->pc = 0x306CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306CBCu;
        // 0x306cc0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306CC4u;
        goto label_306cc4;
    }
    ctx->pc = 0x306CBCu;
    {
        const bool branch_taken_0x306cbc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x306CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306CBCu;
        // 0x306cc0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306cbc) {
            ctx->pc = 0x30706Cu;
            goto label_30706c;
        }
    }
    ctx->pc = 0x306CC4u;
label_306cc4:
    // 0x306cc4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x306cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_306cc8:
    // 0x306cc8: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x306cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_306ccc:
    // 0x306ccc: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_306cd0:
    if (ctx->pc == 0x306CD0u) {
        ctx->pc = 0x306CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306CCCu;
        // 0x306cd0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306CD4u;
        goto label_306cd4;
    }
    ctx->pc = 0x306CCCu;
    {
        const bool branch_taken_0x306ccc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x306CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306CCCu;
        // 0x306cd0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306ccc) {
            ctx->pc = 0x306CE0u;
            goto label_306ce0;
        }
    }
    ctx->pc = 0x306CD4u;
label_306cd4:
    // 0x306cd4: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x306cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_306cd8:
    // 0x306cd8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_306cdc:
    if (ctx->pc == 0x306CDCu) {
        ctx->pc = 0x306CE0u;
        goto label_306ce0;
    }
    ctx->pc = 0x306CD8u;
    {
        const bool branch_taken_0x306cd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x306cd8) {
            ctx->pc = 0x306CECu;
            goto label_306cec;
        }
    }
    ctx->pc = 0x306CE0u;
label_306ce0:
    // 0x306ce0: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x306ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_306ce4:
    // 0x306ce4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x306ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_306ce8:
    // 0x306ce8: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x306ce8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_306cec:
    // 0x306cec: 0x10c00065  beqz        $a2, . + 4 + (0x65 << 2)
label_306cf0:
    if (ctx->pc == 0x306CF0u) {
        ctx->pc = 0x306CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306CECu;
        // 0x306cf0: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306CF4u;
        goto label_306cf4;
    }
    ctx->pc = 0x306CECu;
    {
        const bool branch_taken_0x306cec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x306CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306CECu;
        // 0x306cf0: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306cec) {
            ctx->pc = 0x306E84u;
            goto label_306e84;
        }
    }
    ctx->pc = 0x306CF4u;
label_306cf4:
    // 0x306cf4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x306cf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_306cf8:
    // 0x306cf8: 0x94832cc8  lhu         $v1, 0x2CC8($a0)
    ctx->pc = 0x306cf8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_306cfc:
    // 0x306cfc: 0x24822cc8  addiu       $v0, $a0, 0x2CC8
    ctx->pc = 0x306cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_306d00:
    // 0x306d00: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x306d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_306d04:
    // 0x306d04: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x306d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_306d08:
    // 0x306d08: 0xa4832cc8  sh          $v1, 0x2CC8($a0)
    ctx->pc = 0x306d08u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 3));
label_306d0c:
    // 0x306d0c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x306d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_306d10:
    // 0x306d10: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x306d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_306d14:
    // 0x306d14: 0x10530002  beq         $v0, $s3, . + 4 + (0x2 << 2)
label_306d18:
    if (ctx->pc == 0x306D18u) {
        ctx->pc = 0x306D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D14u;
        // 0x306d18: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306D1Cu;
        goto label_306d1c;
    }
    ctx->pc = 0x306D14u;
    {
        const bool branch_taken_0x306d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x306D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D14u;
        // 0x306d18: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306d14) {
            ctx->pc = 0x306D20u;
            goto label_306d20;
        }
    }
    ctx->pc = 0x306D1Cu;
label_306d1c:
    // 0x306d1c: 0x8e46001c  lw          $a2, 0x1C($s2)
    ctx->pc = 0x306d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_306d20:
    // 0x306d20: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x306d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
label_306d24:
    // 0x306d24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x306d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_306d28:
    // 0x306d28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x306d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_306d2c:
    // 0x306d2c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x306d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_306d30:
    // 0x306d30: 0xc0b653a  jal         func_2D94E8
label_306d34:
    if (ctx->pc == 0x306D34u) {
        ctx->pc = 0x306D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D30u;
        // 0x306d34: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306D38u;
        goto label_306d38;
    }
    ctx->pc = 0x306D30u;
    SET_GPR_U32(ctx, 31, 0x306D38u);
    ctx->pc = 0x306D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306D30u;
    // 0x306d34: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D94E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D94E8u, 0x306D30u, 0x306D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306D38u;
label_306d38:
    // 0x306d38: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x306d38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_306d3c:
    // 0x306d3c: 0x12000046  beqz        $s0, . + 4 + (0x46 << 2)
label_306d40:
    if (ctx->pc == 0x306D40u) {
        ctx->pc = 0x306D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D3Cu;
        // 0x306d40: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306D44u;
        goto label_306d44;
    }
    ctx->pc = 0x306D3Cu;
    {
        const bool branch_taken_0x306d3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x306D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D3Cu;
        // 0x306d40: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306d3c) {
            ctx->pc = 0x306E58u;
            goto label_306e58;
        }
    }
    ctx->pc = 0x306D44u;
label_306d44:
    // 0x306d44: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x306d44u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_306d48:
    // 0x306d48: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
label_306d4c:
    if (ctx->pc == 0x306D4Cu) {
        ctx->pc = 0x306D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D48u;
        // 0x306d4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306D50u;
        goto label_306d50;
    }
    ctx->pc = 0x306D48u;
    {
        const bool branch_taken_0x306d48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x306D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D48u;
        // 0x306d4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306d48) {
            ctx->pc = 0x306DE4u;
            goto label_306de4;
        }
    }
    ctx->pc = 0x306D50u;
label_306d50:
    // 0x306d50: 0xc0ca38c  jal         func_328E30
label_306d54:
    if (ctx->pc == 0x306D54u) {
        ctx->pc = 0x306D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D50u;
        // 0x306d54: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306D58u;
        goto label_306d58;
    }
    ctx->pc = 0x306D50u;
    SET_GPR_U32(ctx, 31, 0x306D58u);
    ctx->pc = 0x306D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306D50u;
    // 0x306d54: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x306D50u, 0x306D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306D58u;
label_306d58:
    // 0x306d58: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x306d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_306d5c:
    // 0x306d5c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_306d60:
    if (ctx->pc == 0x306D60u) {
        ctx->pc = 0x306D64u;
        goto label_306d64;
    }
    ctx->pc = 0x306D5Cu;
    {
        const bool branch_taken_0x306d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x306d5c) {
            ctx->pc = 0x306D70u;
            goto label_306d70;
        }
    }
    ctx->pc = 0x306D64u;
label_306d64:
    // 0x306d64: 0xc0ca3f4  jal         func_328FD0
label_306d68:
    if (ctx->pc == 0x306D68u) {
        ctx->pc = 0x306D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D64u;
        // 0x306d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306D6Cu;
        goto label_306d6c;
    }
    ctx->pc = 0x306D64u;
    SET_GPR_U32(ctx, 31, 0x306D6Cu);
    ctx->pc = 0x306D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306D64u;
    // 0x306d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x306D64u, 0x306D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306D6Cu;
label_306d6c:
    // 0x306d6c: 0x262880a  movz        $s1, $s3, $v0
    ctx->pc = 0x306d6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_306d70:
    // 0x306d70: 0x56200039  bnel        $s1, $zero, . + 4 + (0x39 << 2)
label_306d74:
    if (ctx->pc == 0x306D74u) {
        ctx->pc = 0x306D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D70u;
        // 0x306d74: 0xaed00000  sw          $s0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306D78u;
        goto label_306d78;
    }
    ctx->pc = 0x306D70u;
    {
        const bool branch_taken_0x306d70 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x306d70) {
            ctx->pc = 0x306D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306D70u;
            // 0x306d74: 0xaed00000  sw          $s0, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306E58u;
            goto label_306e58;
        }
    }
    ctx->pc = 0x306D78u;
label_306d78:
    // 0x306d78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x306d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_306d7c:
    // 0x306d7c: 0xc0ca38c  jal         func_328E30
label_306d80:
    if (ctx->pc == 0x306D80u) {
        ctx->pc = 0x306D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D7Cu;
        // 0x306d80: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306D84u;
        goto label_306d84;
    }
    ctx->pc = 0x306D7Cu;
    SET_GPR_U32(ctx, 31, 0x306D84u);
    ctx->pc = 0x306D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306D7Cu;
    // 0x306d80: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x306D7Cu, 0x306D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306D84u;
label_306d84:
    // 0x306d84: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x306d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_306d88:
    // 0x306d88: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_306d8c:
    if (ctx->pc == 0x306D8Cu) {
        ctx->pc = 0x306D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D88u;
        // 0x306d8c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306D90u;
        goto label_306d90;
    }
    ctx->pc = 0x306D88u;
    {
        const bool branch_taken_0x306d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x306D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D88u;
        // 0x306d8c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306d88) {
            ctx->pc = 0x306D9Cu;
            goto label_306d9c;
        }
    }
    ctx->pc = 0x306D90u;
label_306d90:
    // 0x306d90: 0xc0ca3f4  jal         func_328FD0
label_306d94:
    if (ctx->pc == 0x306D94u) {
        ctx->pc = 0x306D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D90u;
        // 0x306d94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306D98u;
        goto label_306d98;
    }
    ctx->pc = 0x306D90u;
    SET_GPR_U32(ctx, 31, 0x306D98u);
    ctx->pc = 0x306D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306D90u;
    // 0x306d94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x306D90u, 0x306D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306D98u;
label_306d98:
    // 0x306d98: 0x262880a  movz        $s1, $s3, $v0
    ctx->pc = 0x306d98u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_306d9c:
    // 0x306d9c: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
label_306da0:
    if (ctx->pc == 0x306DA0u) {
        ctx->pc = 0x306DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306D9Cu;
        // 0x306da0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306DA4u;
        goto label_306da4;
    }
    ctx->pc = 0x306D9Cu;
    {
        const bool branch_taken_0x306d9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x306d9c) {
            ctx->pc = 0x306DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306D9Cu;
            // 0x306da0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306DD0u;
            goto label_306dd0;
        }
    }
    ctx->pc = 0x306DA4u;
label_306da4:
    // 0x306da4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x306da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_306da8:
    // 0x306da8: 0xc0ca38c  jal         func_328E30
label_306dac:
    if (ctx->pc == 0x306DACu) {
        ctx->pc = 0x306DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306DA8u;
        // 0x306dac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306DB0u;
        goto label_306db0;
    }
    ctx->pc = 0x306DA8u;
    SET_GPR_U32(ctx, 31, 0x306DB0u);
    ctx->pc = 0x306DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306DA8u;
    // 0x306dac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x306DA8u, 0x306DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306DB0u;
label_306db0:
    // 0x306db0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x306db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_306db4:
    // 0x306db4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_306db8:
    if (ctx->pc == 0x306DB8u) {
        ctx->pc = 0x306DBCu;
        goto label_306dbc;
    }
    ctx->pc = 0x306DB4u;
    {
        const bool branch_taken_0x306db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x306db4) {
            ctx->pc = 0x306DC8u;
            goto label_306dc8;
        }
    }
    ctx->pc = 0x306DBCu;
label_306dbc:
    // 0x306dbc: 0xc0ca3f4  jal         func_328FD0
label_306dc0:
    if (ctx->pc == 0x306DC0u) {
        ctx->pc = 0x306DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306DBCu;
        // 0x306dc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306DC4u;
        goto label_306dc4;
    }
    ctx->pc = 0x306DBCu;
    SET_GPR_U32(ctx, 31, 0x306DC4u);
    ctx->pc = 0x306DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306DBCu;
    // 0x306dc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x306DBCu, 0x306DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306DC4u;
label_306dc4:
    // 0x306dc4: 0x262880a  movz        $s1, $s3, $v0
    ctx->pc = 0x306dc4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_306dc8:
    // 0x306dc8: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_306dcc:
    if (ctx->pc == 0x306DCCu) {
        ctx->pc = 0x306DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306DC8u;
        // 0x306dcc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306DD0u;
        goto label_306dd0;
    }
    ctx->pc = 0x306DC8u;
    {
        const bool branch_taken_0x306dc8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x306dc8) {
            ctx->pc = 0x306DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306DC8u;
            // 0x306dcc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306DD0u;
            goto label_306dd0;
        }
    }
    ctx->pc = 0x306DD0u;
label_306dd0:
    // 0x306dd0: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
label_306dd4:
    if (ctx->pc == 0x306DD4u) {
        ctx->pc = 0x306DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306DD0u;
        // 0x306dd4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306DD8u;
        goto label_306dd8;
    }
    ctx->pc = 0x306DD0u;
    {
        const bool branch_taken_0x306dd0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x306DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306DD0u;
        // 0x306dd4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306dd0) {
            ctx->pc = 0x306DE0u;
            goto label_306de0;
        }
    }
    ctx->pc = 0x306DD8u;
label_306dd8:
    // 0x306dd8: 0x1000001f  b           . + 4 + (0x1F << 2)
label_306ddc:
    if (ctx->pc == 0x306DDCu) {
        ctx->pc = 0x306DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306DD8u;
        // 0x306ddc: 0xaed00000  sw          $s0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306DE0u;
        goto label_306de0;
    }
    ctx->pc = 0x306DD8u;
    {
        const bool branch_taken_0x306dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306DD8u;
        // 0x306ddc: 0xaed00000  sw          $s0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306dd8) {
            ctx->pc = 0x306E58u;
            goto label_306e58;
        }
    }
    ctx->pc = 0x306DE0u;
label_306de0:
    // 0x306de0: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x306de0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_306de4:
    // 0x306de4: 0x1860001c  blez        $v1, . + 4 + (0x1C << 2)
label_306de8:
    if (ctx->pc == 0x306DE8u) {
        ctx->pc = 0x306DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306DE4u;
        // 0x306de8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306DECu;
        goto label_306dec;
    }
    ctx->pc = 0x306DE4u;
    {
        const bool branch_taken_0x306de4 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x306DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306DE4u;
        // 0x306de8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306de4) {
            ctx->pc = 0x306E58u;
            goto label_306e58;
        }
    }
    ctx->pc = 0x306DECu;
label_306dec:
    // 0x306dec: 0xc0ca38c  jal         func_328E30
label_306df0:
    if (ctx->pc == 0x306DF0u) {
        ctx->pc = 0x306DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306DECu;
        // 0x306df0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306DF4u;
        goto label_306df4;
    }
    ctx->pc = 0x306DECu;
    SET_GPR_U32(ctx, 31, 0x306DF4u);
    ctx->pc = 0x306DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306DECu;
    // 0x306df0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x306DECu, 0x306DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306DF4u;
label_306df4:
    // 0x306df4: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x306df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_306df8:
    // 0x306df8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_306dfc:
    if (ctx->pc == 0x306DFCu) {
        ctx->pc = 0x306DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306DF8u;
        // 0x306dfc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306E00u;
        goto label_306e00;
    }
    ctx->pc = 0x306DF8u;
    {
        const bool branch_taken_0x306df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x306DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306DF8u;
        // 0x306dfc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306df8) {
            ctx->pc = 0x306E0Cu;
            goto label_306e0c;
        }
    }
    ctx->pc = 0x306E00u;
label_306e00:
    // 0x306e00: 0xc0ca3f4  jal         func_328FD0
label_306e04:
    if (ctx->pc == 0x306E04u) {
        ctx->pc = 0x306E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306E00u;
        // 0x306e04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306E08u;
        goto label_306e08;
    }
    ctx->pc = 0x306E00u;
    SET_GPR_U32(ctx, 31, 0x306E08u);
    ctx->pc = 0x306E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306E00u;
    // 0x306e04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x306E00u, 0x306E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306E08u;
label_306e08:
    // 0x306e08: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x306e08u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_306e0c:
    // 0x306e0c: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
label_306e10:
    if (ctx->pc == 0x306E10u) {
        ctx->pc = 0x306E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306E0Cu;
        // 0x306e10: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306E14u;
        goto label_306e14;
    }
    ctx->pc = 0x306E0Cu;
    {
        const bool branch_taken_0x306e0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x306e0c) {
            ctx->pc = 0x306E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306E0Cu;
            // 0x306e10: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306E40u;
            goto label_306e40;
        }
    }
    ctx->pc = 0x306E14u;
label_306e14:
    // 0x306e14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x306e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_306e18:
    // 0x306e18: 0xc0ca38c  jal         func_328E30
label_306e1c:
    if (ctx->pc == 0x306E1Cu) {
        ctx->pc = 0x306E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306E18u;
        // 0x306e1c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306E20u;
        goto label_306e20;
    }
    ctx->pc = 0x306E18u;
    SET_GPR_U32(ctx, 31, 0x306E20u);
    ctx->pc = 0x306E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306E18u;
    // 0x306e1c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x306E18u, 0x306E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306E20u;
label_306e20:
    // 0x306e20: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x306e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_306e24:
    // 0x306e24: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_306e28:
    if (ctx->pc == 0x306E28u) {
        ctx->pc = 0x306E2Cu;
        goto label_306e2c;
    }
    ctx->pc = 0x306E24u;
    {
        const bool branch_taken_0x306e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x306e24) {
            ctx->pc = 0x306E38u;
            goto label_306e38;
        }
    }
    ctx->pc = 0x306E2Cu;
label_306e2c:
    // 0x306e2c: 0xc0ca3f4  jal         func_328FD0
label_306e30:
    if (ctx->pc == 0x306E30u) {
        ctx->pc = 0x306E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306E2Cu;
        // 0x306e30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306E34u;
        goto label_306e34;
    }
    ctx->pc = 0x306E2Cu;
    SET_GPR_U32(ctx, 31, 0x306E34u);
    ctx->pc = 0x306E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306E2Cu;
    // 0x306e30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x306E2Cu, 0x306E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306E34u;
label_306e34:
    // 0x306e34: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x306e34u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_306e38:
    // 0x306e38: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_306e3c:
    if (ctx->pc == 0x306E3Cu) {
        ctx->pc = 0x306E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306E38u;
        // 0x306e3c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306E40u;
        goto label_306e40;
    }
    ctx->pc = 0x306E38u;
    {
        const bool branch_taken_0x306e38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x306e38) {
            ctx->pc = 0x306E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306E38u;
            // 0x306e3c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306E40u;
            goto label_306e40;
        }
    }
    ctx->pc = 0x306E40u;
label_306e40:
    // 0x306e40: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_306e44:
    if (ctx->pc == 0x306E44u) {
        ctx->pc = 0x306E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306E40u;
        // 0x306e44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306E48u;
        goto label_306e48;
    }
    ctx->pc = 0x306E40u;
    {
        const bool branch_taken_0x306e40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x306E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306E40u;
        // 0x306e44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306e40) {
            ctx->pc = 0x306E58u;
            goto label_306e58;
        }
    }
    ctx->pc = 0x306E48u;
label_306e48:
    // 0x306e48: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x306e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_306e4c:
    // 0x306e4c: 0xc0c45ce  jal         func_311738
label_306e50:
    if (ctx->pc == 0x306E50u) {
        ctx->pc = 0x306E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306E4Cu;
        // 0x306e50: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306E54u;
        goto label_306e54;
    }
    ctx->pc = 0x306E4Cu;
    SET_GPR_U32(ctx, 31, 0x306E54u);
    ctx->pc = 0x306E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306E4Cu;
    // 0x306e50: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x306E4Cu, 0x306E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306E54u;
label_306e54:
    // 0x306e54: 0x42900b  movn        $s2, $v0, $v0
    ctx->pc = 0x306e54u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_306e58:
    // 0x306e58: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x306e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_306e5c:
    // 0x306e5c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x306e5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_306e60:
    // 0x306e60: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x306e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_306e64:
    // 0x306e64: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x306e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_306e68:
    // 0x306e68: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_306e6c:
    if (ctx->pc == 0x306E6Cu) {
        ctx->pc = 0x306E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306E68u;
        // 0x306e6c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306E70u;
        goto label_306e70;
    }
    ctx->pc = 0x306E68u;
    {
        const bool branch_taken_0x306e68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x306E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306E68u;
        // 0x306e6c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306e68) {
            ctx->pc = 0x306E84u;
            goto label_306e84;
        }
    }
    ctx->pc = 0x306E70u;
label_306e70:
    // 0x306e70: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x306e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_306e74:
    // 0x306e74: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x306e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_306e78:
    // 0x306e78: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x306e78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_306e7c:
    // 0x306e7c: 0xa0f809  jalr        $a1
label_306e80:
    if (ctx->pc == 0x306E80u) {
        ctx->pc = 0x306E84u;
        goto label_306e84;
    }
    ctx->pc = 0x306E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x306E84u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306E7Cu, 0x306E84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x306E84u;
label_306e84:
    // 0x306e84: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x306e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_306e88:
    // 0x306e88: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x306e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_306e8c:
    // 0x306e8c: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x306e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_306e90:
    // 0x306e90: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_306e94:
    if (ctx->pc == 0x306E94u) {
        ctx->pc = 0x306E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306E90u;
        // 0x306e94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306E98u;
        goto label_306e98;
    }
    ctx->pc = 0x306E90u;
    {
        const bool branch_taken_0x306e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x306E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306E90u;
        // 0x306e94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306e90) {
            ctx->pc = 0x306EA0u;
            goto label_306ea0;
        }
    }
    ctx->pc = 0x306E98u;
label_306e98:
    // 0x306e98: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x306e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_306e9c:
    // 0x306e9c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x306e9cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_306ea0:
    // 0x306ea0: 0x10a00040  beqz        $a1, . + 4 + (0x40 << 2)
label_306ea4:
    if (ctx->pc == 0x306EA4u) {
        ctx->pc = 0x306EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306EA0u;
        // 0x306ea4: 0x3c130097  lui         $s3, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306EA8u;
        goto label_306ea8;
    }
    ctx->pc = 0x306EA0u;
    {
        const bool branch_taken_0x306ea0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x306EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306EA0u;
        // 0x306ea4: 0x3c130097  lui         $s3, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306ea0) {
            ctx->pc = 0x306FA4u;
            goto label_306fa4;
        }
    }
    ctx->pc = 0x306EA8u;
label_306ea8:
    // 0x306ea8: 0x27b10014  addiu       $s1, $sp, 0x14
    ctx->pc = 0x306ea8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_306eac:
    // 0x306eac: 0x26743148  addiu       $s4, $s3, 0x3148
    ctx->pc = 0x306eacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 12616));
label_306eb0:
    // 0x306eb0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x306eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_306eb4:
    // 0x306eb4: 0xc0b71a8  jal         func_2DC6A0
label_306eb8:
    if (ctx->pc == 0x306EB8u) {
        ctx->pc = 0x306EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306EB4u;
        // 0x306eb8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306EBCu;
        goto label_306ebc;
    }
    ctx->pc = 0x306EB4u;
    SET_GPR_U32(ctx, 31, 0x306EBCu);
    ctx->pc = 0x306EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306EB4u;
    // 0x306eb8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6A0u, 0x306EB4u, 0x306EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306EBCu;
label_306ebc:
    // 0x306ebc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x306ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_306ec0:
    // 0x306ec0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x306ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_306ec4:
    // 0x306ec4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x306ec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_306ec8:
    // 0x306ec8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x306ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_306ecc:
    // 0x306ecc: 0xc0b7014  jal         func_2DC050
label_306ed0:
    if (ctx->pc == 0x306ED0u) {
        ctx->pc = 0x306ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306ECCu;
        // 0x306ed0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306ED4u;
        goto label_306ed4;
    }
    ctx->pc = 0x306ECCu;
    SET_GPR_U32(ctx, 31, 0x306ED4u);
    ctx->pc = 0x306ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306ECCu;
    // 0x306ed0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC050u, 0x306ECCu, 0x306ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306ED4u;
label_306ed4:
    // 0x306ed4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x306ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_306ed8:
    // 0x306ed8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x306ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_306edc:
    // 0x306edc: 0xc0b71b2  jal         func_2DC6C8
label_306ee0:
    if (ctx->pc == 0x306EE0u) {
        ctx->pc = 0x306EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306EDCu;
        // 0x306ee0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306EE4u;
        goto label_306ee4;
    }
    ctx->pc = 0x306EDCu;
    SET_GPR_U32(ctx, 31, 0x306EE4u);
    ctx->pc = 0x306EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306EDCu;
    // 0x306ee0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6C8u, 0x306EDCu, 0x306EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306EE4u;
label_306ee4:
    // 0x306ee4: 0x8e643148  lw          $a0, 0x3148($s3)
    ctx->pc = 0x306ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
label_306ee8:
    // 0x306ee8: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x306ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_306eec:
    // 0x306eec: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x306eecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_306ef0:
    // 0x306ef0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x306ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_306ef4:
    // 0x306ef4: 0x8c50fffc  lw          $s0, -0x4($v0)
    ctx->pc = 0x306ef4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_306ef8:
    // 0x306ef8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x306ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_306efc:
    // 0x306efc: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x306efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_306f00:
    // 0x306f00: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x306f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_306f04:
    // 0x306f04: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x306f04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_306f08:
    // 0x306f08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_306f0c:
    if (ctx->pc == 0x306F0Cu) {
        ctx->pc = 0x306F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F08u;
        // 0x306f0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306F10u;
        goto label_306f10;
    }
    ctx->pc = 0x306F08u;
    {
        const bool branch_taken_0x306f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x306F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F08u;
        // 0x306f0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306f08) {
            ctx->pc = 0x306F18u;
            goto label_306f18;
        }
    }
    ctx->pc = 0x306F10u;
label_306f10:
    // 0x306f10: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x306f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_306f14:
    // 0x306f14: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x306f14u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_306f18:
    // 0x306f18: 0x10a00016  beqz        $a1, . + 4 + (0x16 << 2)
label_306f1c:
    if (ctx->pc == 0x306F1Cu) {
        ctx->pc = 0x306F20u;
        goto label_306f20;
    }
    ctx->pc = 0x306F18u;
    {
        const bool branch_taken_0x306f18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x306f18) {
            ctx->pc = 0x306F74u;
            goto label_306f74;
        }
    }
    ctx->pc = 0x306F20u;
label_306f20:
    // 0x306f20: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x306f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_306f24:
    // 0x306f24: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x306f24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_306f28:
    // 0x306f28: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x306f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_306f2c:
    // 0x306f2c: 0x60f809  jalr        $v1
label_306f30:
    if (ctx->pc == 0x306F30u) {
        ctx->pc = 0x306F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F2Cu;
        // 0x306f30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306F34u;
        goto label_306f34;
    }
    ctx->pc = 0x306F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x306F34u);
        ctx->pc = 0x306F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F2Cu;
        // 0x306f30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306F2Cu, 0x306F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x306F34u;
label_306f34:
    // 0x306f34: 0x8e623148  lw          $v0, 0x3148($s3)
    ctx->pc = 0x306f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
label_306f38:
    // 0x306f38: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_306f3c:
    if (ctx->pc == 0x306F3Cu) {
        ctx->pc = 0x306F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F38u;
        // 0x306f3c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306F40u;
        goto label_306f40;
    }
    ctx->pc = 0x306F38u;
    {
        const bool branch_taken_0x306f38 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x306F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F38u;
        // 0x306f3c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306f38) {
            ctx->pc = 0x306F6Cu;
            goto label_306f6c;
        }
    }
    ctx->pc = 0x306F40u;
label_306f40:
    // 0x306f40: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x306f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_306f44:
    // 0x306f44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x306f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_306f48:
    // 0x306f48: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x306f48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_306f4c:
    // 0x306f4c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x306f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_306f50:
    // 0x306f50: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x306f50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_306f54:
    // 0x306f54: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x306f54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_306f58:
    // 0x306f58: 0xa0f809  jalr        $a1
label_306f5c:
    if (ctx->pc == 0x306F5Cu) {
        ctx->pc = 0x306F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F58u;
        // 0x306f5c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306F60u;
        goto label_306f60;
    }
    ctx->pc = 0x306F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x306F60u);
        ctx->pc = 0x306F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F58u;
        // 0x306f5c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306F58u, 0x306F60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x306F60u;
label_306f60:
    // 0x306f60: 0x8e623148  lw          $v0, 0x3148($s3)
    ctx->pc = 0x306f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
label_306f64:
    // 0x306f64: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x306f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_306f68:
    // 0x306f68: 0xae623148  sw          $v0, 0x3148($s3)
    ctx->pc = 0x306f68u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12616), GPR_U32(ctx, 2));
label_306f6c:
    // 0x306f6c: 0x10000012  b           . + 4 + (0x12 << 2)
label_306f70:
    if (ctx->pc == 0x306F70u) {
        ctx->pc = 0x306F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F6Cu;
        // 0x306f70: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306F74u;
        goto label_306f74;
    }
    ctx->pc = 0x306F6Cu;
    {
        const bool branch_taken_0x306f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F6Cu;
        // 0x306f70: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306f6c) {
            ctx->pc = 0x306FB8u;
            goto label_306fb8;
        }
    }
    ctx->pc = 0x306F74u;
label_306f74:
    // 0x306f74: 0x5880003e  blezl       $a0, . + 4 + (0x3E << 2)
label_306f78:
    if (ctx->pc == 0x306F78u) {
        ctx->pc = 0x306F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F74u;
        // 0x306f78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306F7Cu;
        goto label_306f7c;
    }
    ctx->pc = 0x306F74u;
    {
        const bool branch_taken_0x306f74 = (GPR_S32(ctx, 4) <= 0);
        if (branch_taken_0x306f74) {
            ctx->pc = 0x306F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306F74u;
            // 0x306f78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307070u;
            goto label_307070;
        }
    }
    ctx->pc = 0x306F7Cu;
label_306f7c:
    // 0x306f7c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x306f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_306f80:
    // 0x306f80: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x306f80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_306f84:
    // 0x306f84: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x306f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_306f88:
    // 0x306f88: 0x60f809  jalr        $v1
label_306f8c:
    if (ctx->pc == 0x306F8Cu) {
        ctx->pc = 0x306F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F88u;
        // 0x306f8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306F90u;
        goto label_306f90;
    }
    ctx->pc = 0x306F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x306F90u);
        ctx->pc = 0x306F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F88u;
        // 0x306f8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306F88u, 0x306F90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x306F90u;
label_306f90:
    // 0x306f90: 0x8e623148  lw          $v0, 0x3148($s3)
    ctx->pc = 0x306f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
label_306f94:
    // 0x306f94: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x306f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_306f98:
    // 0x306f98: 0xae623148  sw          $v0, 0x3148($s3)
    ctx->pc = 0x306f98u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12616), GPR_U32(ctx, 2));
label_306f9c:
    // 0x306f9c: 0x10000034  b           . + 4 + (0x34 << 2)
label_306fa0:
    if (ctx->pc == 0x306FA0u) {
        ctx->pc = 0x306FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F9Cu;
        // 0x306fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306FA4u;
        goto label_306fa4;
    }
    ctx->pc = 0x306F9Cu;
    {
        const bool branch_taken_0x306f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F9Cu;
        // 0x306fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306f9c) {
            ctx->pc = 0x307070u;
            goto label_307070;
        }
    }
    ctx->pc = 0x306FA4u;
label_306fa4:
    // 0x306fa4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x306fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_306fa8:
    // 0x306fa8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x306fa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_306fac:
    // 0x306fac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x306facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_306fb0:
    // 0x306fb0: 0x60f809  jalr        $v1
label_306fb4:
    if (ctx->pc == 0x306FB4u) {
        ctx->pc = 0x306FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306FB0u;
        // 0x306fb4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306FB8u;
        goto label_306fb8;
    }
    ctx->pc = 0x306FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x306FB8u);
        ctx->pc = 0x306FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306FB0u;
        // 0x306fb4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306FB0u, 0x306FB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x306FB8u;
label_306fb8:
    // 0x306fb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x306fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_306fbc:
    // 0x306fbc: 0xc0ca38c  jal         func_328E30
label_306fc0:
    if (ctx->pc == 0x306FC0u) {
        ctx->pc = 0x306FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306FBCu;
        // 0x306fc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306FC4u;
        goto label_306fc4;
    }
    ctx->pc = 0x306FBCu;
    SET_GPR_U32(ctx, 31, 0x306FC4u);
    ctx->pc = 0x306FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306FBCu;
    // 0x306fc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x306FBCu, 0x306FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306FC4u;
label_306fc4:
    // 0x306fc4: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x306fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_306fc8:
    // 0x306fc8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_306fcc:
    if (ctx->pc == 0x306FCCu) {
        ctx->pc = 0x306FD0u;
        goto label_306fd0;
    }
    ctx->pc = 0x306FC8u;
    {
        const bool branch_taken_0x306fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x306fc8) {
            ctx->pc = 0x306FDCu;
            goto label_306fdc;
        }
    }
    ctx->pc = 0x306FD0u;
label_306fd0:
    // 0x306fd0: 0xc0ca3f4  jal         func_328FD0
label_306fd4:
    if (ctx->pc == 0x306FD4u) {
        ctx->pc = 0x306FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306FD0u;
        // 0x306fd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306FD8u;
        goto label_306fd8;
    }
    ctx->pc = 0x306FD0u;
    SET_GPR_U32(ctx, 31, 0x306FD8u);
    ctx->pc = 0x306FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306FD0u;
    // 0x306fd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x306FD0u, 0x306FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306FD8u;
label_306fd8:
    // 0x306fd8: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x306fd8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_306fdc:
    // 0x306fdc: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
label_306fe0:
    if (ctx->pc == 0x306FE0u) {
        ctx->pc = 0x306FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306FDCu;
        // 0x306fe0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306FE4u;
        goto label_306fe4;
    }
    ctx->pc = 0x306FDCu;
    {
        const bool branch_taken_0x306fdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x306FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306FDCu;
        // 0x306fe0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306fdc) {
            ctx->pc = 0x307044u;
            goto label_307044;
        }
    }
    ctx->pc = 0x306FE4u;
label_306fe4:
    // 0x306fe4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x306fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_306fe8:
    // 0x306fe8: 0xc0ca38c  jal         func_328E30
label_306fec:
    if (ctx->pc == 0x306FECu) {
        ctx->pc = 0x306FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306FE8u;
        // 0x306fec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306FF0u;
        goto label_306ff0;
    }
    ctx->pc = 0x306FE8u;
    SET_GPR_U32(ctx, 31, 0x306FF0u);
    ctx->pc = 0x306FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306FE8u;
    // 0x306fec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x306FE8u, 0x306FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306FF0u;
label_306ff0:
    // 0x306ff0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x306ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_306ff4:
    // 0x306ff4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_306ff8:
    if (ctx->pc == 0x306FF8u) {
        ctx->pc = 0x306FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306FF4u;
        // 0x306ff8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306FFCu;
        goto label_306ffc;
    }
    ctx->pc = 0x306FF4u;
    {
        const bool branch_taken_0x306ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x306FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306FF4u;
        // 0x306ff8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306ff4) {
            ctx->pc = 0x307008u;
            goto label_307008;
        }
    }
    ctx->pc = 0x306FFCu;
label_306ffc:
    // 0x306ffc: 0xc0ca3f4  jal         func_328FD0
label_307000:
    if (ctx->pc == 0x307000u) {
        ctx->pc = 0x307000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306FFCu;
        // 0x307000: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307004u;
        goto label_307004;
    }
    ctx->pc = 0x306FFCu;
    SET_GPR_U32(ctx, 31, 0x307004u);
    ctx->pc = 0x307000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306FFCu;
    // 0x307000: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x306FFCu, 0x307004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307004u;
label_307004:
    // 0x307004: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x307004u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_307008:
    // 0x307008: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
label_30700c:
    if (ctx->pc == 0x30700Cu) {
        ctx->pc = 0x30700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307008u;
        // 0x30700c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307010u;
        goto label_307010;
    }
    ctx->pc = 0x307008u;
    {
        const bool branch_taken_0x307008 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x307008) {
            ctx->pc = 0x30700Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307008u;
            // 0x30700c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30703Cu;
            goto label_30703c;
        }
    }
    ctx->pc = 0x307010u;
label_307010:
    // 0x307010: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x307010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_307014:
    // 0x307014: 0xc0ca38c  jal         func_328E30
label_307018:
    if (ctx->pc == 0x307018u) {
        ctx->pc = 0x307018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307014u;
        // 0x307018: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30701Cu;
        goto label_30701c;
    }
    ctx->pc = 0x307014u;
    SET_GPR_U32(ctx, 31, 0x30701Cu);
    ctx->pc = 0x307018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307014u;
    // 0x307018: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x307014u, 0x30701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30701Cu;
label_30701c:
    // 0x30701c: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x30701cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_307020:
    // 0x307020: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_307024:
    if (ctx->pc == 0x307024u) {
        ctx->pc = 0x307028u;
        goto label_307028;
    }
    ctx->pc = 0x307020u;
    {
        const bool branch_taken_0x307020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x307020) {
            ctx->pc = 0x307034u;
            goto label_307034;
        }
    }
    ctx->pc = 0x307028u;
label_307028:
    // 0x307028: 0xc0ca3f4  jal         func_328FD0
label_30702c:
    if (ctx->pc == 0x30702Cu) {
        ctx->pc = 0x30702Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307028u;
        // 0x30702c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307030u;
        goto label_307030;
    }
    ctx->pc = 0x307028u;
    SET_GPR_U32(ctx, 31, 0x307030u);
    ctx->pc = 0x30702Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307028u;
    // 0x30702c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x307028u, 0x307030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307030u;
label_307030:
    // 0x307030: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x307030u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_307034:
    // 0x307034: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_307038:
    if (ctx->pc == 0x307038u) {
        ctx->pc = 0x307038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307034u;
        // 0x307038: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30703Cu;
        goto label_30703c;
    }
    ctx->pc = 0x307034u;
    {
        const bool branch_taken_0x307034 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x307034) {
            ctx->pc = 0x307038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307034u;
            // 0x307038: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30703Cu;
            goto label_30703c;
        }
    }
    ctx->pc = 0x30703Cu;
label_30703c:
    // 0x30703c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_307040:
    if (ctx->pc == 0x307040u) {
        ctx->pc = 0x307040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30703Cu;
        // 0x307040: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307044u;
        goto label_307044;
    }
    ctx->pc = 0x30703Cu;
    {
        const bool branch_taken_0x30703c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x307040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30703Cu;
        // 0x307040: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30703c) {
            ctx->pc = 0x307058u;
            goto label_307058;
        }
    }
    ctx->pc = 0x307044u;
label_307044:
    // 0x307044: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x307044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_307048:
    // 0x307048: 0xc0bc07c  jal         func_2F01F0
label_30704c:
    if (ctx->pc == 0x30704Cu) {
        ctx->pc = 0x30704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307048u;
        // 0x30704c: 0x8c443128  lw          $a0, 0x3128($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307050u;
        goto label_307050;
    }
    ctx->pc = 0x307048u;
    SET_GPR_U32(ctx, 31, 0x307050u);
    ctx->pc = 0x30704Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307048u;
    // 0x30704c: 0x8c443128  lw          $a0, 0x3128($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F01F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F01F0u, 0x307048u, 0x307050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307050u;
label_307050:
    // 0x307050: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_307054:
    if (ctx->pc == 0x307054u) {
        ctx->pc = 0x307054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307050u;
        // 0x307054: 0xaed20000  sw          $s2, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307058u;
        goto label_307058;
    }
    ctx->pc = 0x307050u;
    {
        const bool branch_taken_0x307050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x307050) {
            ctx->pc = 0x307054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307050u;
            // 0x307054: 0xaed20000  sw          $s2, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307058u;
            goto label_307058;
        }
    }
    ctx->pc = 0x307058u;
label_307058:
    // 0x307058: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x307058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_30705c:
    // 0x30705c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30705cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_307060:
    // 0x307060: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x307060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_307064:
    // 0x307064: 0x60f809  jalr        $v1
label_307068:
    if (ctx->pc == 0x307068u) {
        ctx->pc = 0x307068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307064u;
        // 0x307068: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30706Cu;
        goto label_30706c;
    }
    ctx->pc = 0x307064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30706Cu);
        ctx->pc = 0x307068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307064u;
        // 0x307068: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307064u, 0x30706Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30706Cu;
label_30706c:
    // 0x30706c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30706cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_307070:
    // 0x307070: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x307070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_307074:
    // 0x307074: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x307074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_307078:
    // 0x307078: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x307078u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_30707c:
    // 0x30707c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x30707cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_307080:
    // 0x307080: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x307080u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_307084:
    // 0x307084: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x307084u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_307088:
    // 0x307088: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x307088u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_30708c:
    // 0x30708c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x30708cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_307090:
    // 0x307090: 0x3e00008  jr          $ra
label_307094:
    if (ctx->pc == 0x307094u) {
        ctx->pc = 0x307094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307090u;
        // 0x307094: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307098u;
        goto label_fallthrough_0x307090;
    }
    ctx->pc = 0x307090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x307094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307090u;
        // 0x307094: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x307090:
    ctx->pc = 0x307098u;
}
