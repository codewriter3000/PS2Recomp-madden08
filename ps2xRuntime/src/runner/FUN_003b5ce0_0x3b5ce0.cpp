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

// Function: FUN_003b5ce0
// Address: 0x3b5ce0 - 0x3b6080
void FUN_003b5ce0_0x3b5ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b5ce0_0x3b5ce0");
#endif

    switch (ctx->pc) {
        case 0x3b5ce0u: goto label_3b5ce0;
        case 0x3b5ce4u: goto label_3b5ce4;
        case 0x3b5ce8u: goto label_3b5ce8;
        case 0x3b5cecu: goto label_3b5cec;
        case 0x3b5cf0u: goto label_3b5cf0;
        case 0x3b5cf4u: goto label_3b5cf4;
        case 0x3b5cf8u: goto label_3b5cf8;
        case 0x3b5cfcu: goto label_3b5cfc;
        case 0x3b5d00u: goto label_3b5d00;
        case 0x3b5d04u: goto label_3b5d04;
        case 0x3b5d08u: goto label_3b5d08;
        case 0x3b5d0cu: goto label_3b5d0c;
        case 0x3b5d10u: goto label_3b5d10;
        case 0x3b5d14u: goto label_3b5d14;
        case 0x3b5d18u: goto label_3b5d18;
        case 0x3b5d1cu: goto label_3b5d1c;
        case 0x3b5d20u: goto label_3b5d20;
        case 0x3b5d24u: goto label_3b5d24;
        case 0x3b5d28u: goto label_3b5d28;
        case 0x3b5d2cu: goto label_3b5d2c;
        case 0x3b5d30u: goto label_3b5d30;
        case 0x3b5d34u: goto label_3b5d34;
        case 0x3b5d38u: goto label_3b5d38;
        case 0x3b5d3cu: goto label_3b5d3c;
        case 0x3b5d40u: goto label_3b5d40;
        case 0x3b5d44u: goto label_3b5d44;
        case 0x3b5d48u: goto label_3b5d48;
        case 0x3b5d4cu: goto label_3b5d4c;
        case 0x3b5d50u: goto label_3b5d50;
        case 0x3b5d54u: goto label_3b5d54;
        case 0x3b5d58u: goto label_3b5d58;
        case 0x3b5d5cu: goto label_3b5d5c;
        case 0x3b5d60u: goto label_3b5d60;
        case 0x3b5d64u: goto label_3b5d64;
        case 0x3b5d68u: goto label_3b5d68;
        case 0x3b5d6cu: goto label_3b5d6c;
        case 0x3b5d70u: goto label_3b5d70;
        case 0x3b5d74u: goto label_3b5d74;
        case 0x3b5d78u: goto label_3b5d78;
        case 0x3b5d7cu: goto label_3b5d7c;
        case 0x3b5d80u: goto label_3b5d80;
        case 0x3b5d84u: goto label_3b5d84;
        case 0x3b5d88u: goto label_3b5d88;
        case 0x3b5d8cu: goto label_3b5d8c;
        case 0x3b5d90u: goto label_3b5d90;
        case 0x3b5d94u: goto label_3b5d94;
        case 0x3b5d98u: goto label_3b5d98;
        case 0x3b5d9cu: goto label_3b5d9c;
        case 0x3b5da0u: goto label_3b5da0;
        case 0x3b5da4u: goto label_3b5da4;
        case 0x3b5da8u: goto label_3b5da8;
        case 0x3b5dacu: goto label_3b5dac;
        case 0x3b5db0u: goto label_3b5db0;
        case 0x3b5db4u: goto label_3b5db4;
        case 0x3b5db8u: goto label_3b5db8;
        case 0x3b5dbcu: goto label_3b5dbc;
        case 0x3b5dc0u: goto label_3b5dc0;
        case 0x3b5dc4u: goto label_3b5dc4;
        case 0x3b5dc8u: goto label_3b5dc8;
        case 0x3b5dccu: goto label_3b5dcc;
        case 0x3b5dd0u: goto label_3b5dd0;
        case 0x3b5dd4u: goto label_3b5dd4;
        case 0x3b5dd8u: goto label_3b5dd8;
        case 0x3b5ddcu: goto label_3b5ddc;
        case 0x3b5de0u: goto label_3b5de0;
        case 0x3b5de4u: goto label_3b5de4;
        case 0x3b5de8u: goto label_3b5de8;
        case 0x3b5decu: goto label_3b5dec;
        case 0x3b5df0u: goto label_3b5df0;
        case 0x3b5df4u: goto label_3b5df4;
        case 0x3b5df8u: goto label_3b5df8;
        case 0x3b5dfcu: goto label_3b5dfc;
        case 0x3b5e00u: goto label_3b5e00;
        case 0x3b5e04u: goto label_3b5e04;
        case 0x3b5e08u: goto label_3b5e08;
        case 0x3b5e0cu: goto label_3b5e0c;
        case 0x3b5e10u: goto label_3b5e10;
        case 0x3b5e14u: goto label_3b5e14;
        case 0x3b5e18u: goto label_3b5e18;
        case 0x3b5e1cu: goto label_3b5e1c;
        case 0x3b5e20u: goto label_3b5e20;
        case 0x3b5e24u: goto label_3b5e24;
        case 0x3b5e28u: goto label_3b5e28;
        case 0x3b5e2cu: goto label_3b5e2c;
        case 0x3b5e30u: goto label_3b5e30;
        case 0x3b5e34u: goto label_3b5e34;
        case 0x3b5e38u: goto label_3b5e38;
        case 0x3b5e3cu: goto label_3b5e3c;
        case 0x3b5e40u: goto label_3b5e40;
        case 0x3b5e44u: goto label_3b5e44;
        case 0x3b5e48u: goto label_3b5e48;
        case 0x3b5e4cu: goto label_3b5e4c;
        case 0x3b5e50u: goto label_3b5e50;
        case 0x3b5e54u: goto label_3b5e54;
        case 0x3b5e58u: goto label_3b5e58;
        case 0x3b5e5cu: goto label_3b5e5c;
        case 0x3b5e60u: goto label_3b5e60;
        case 0x3b5e64u: goto label_3b5e64;
        case 0x3b5e68u: goto label_3b5e68;
        case 0x3b5e6cu: goto label_3b5e6c;
        case 0x3b5e70u: goto label_3b5e70;
        case 0x3b5e74u: goto label_3b5e74;
        case 0x3b5e78u: goto label_3b5e78;
        case 0x3b5e7cu: goto label_3b5e7c;
        case 0x3b5e80u: goto label_3b5e80;
        case 0x3b5e84u: goto label_3b5e84;
        case 0x3b5e88u: goto label_3b5e88;
        case 0x3b5e8cu: goto label_3b5e8c;
        case 0x3b5e90u: goto label_3b5e90;
        case 0x3b5e94u: goto label_3b5e94;
        case 0x3b5e98u: goto label_3b5e98;
        case 0x3b5e9cu: goto label_3b5e9c;
        case 0x3b5ea0u: goto label_3b5ea0;
        case 0x3b5ea4u: goto label_3b5ea4;
        case 0x3b5ea8u: goto label_3b5ea8;
        case 0x3b5eacu: goto label_3b5eac;
        case 0x3b5eb0u: goto label_3b5eb0;
        case 0x3b5eb4u: goto label_3b5eb4;
        case 0x3b5eb8u: goto label_3b5eb8;
        case 0x3b5ebcu: goto label_3b5ebc;
        case 0x3b5ec0u: goto label_3b5ec0;
        case 0x3b5ec4u: goto label_3b5ec4;
        case 0x3b5ec8u: goto label_3b5ec8;
        case 0x3b5eccu: goto label_3b5ecc;
        case 0x3b5ed0u: goto label_3b5ed0;
        case 0x3b5ed4u: goto label_3b5ed4;
        case 0x3b5ed8u: goto label_3b5ed8;
        case 0x3b5edcu: goto label_3b5edc;
        case 0x3b5ee0u: goto label_3b5ee0;
        case 0x3b5ee4u: goto label_3b5ee4;
        case 0x3b5ee8u: goto label_3b5ee8;
        case 0x3b5eecu: goto label_3b5eec;
        case 0x3b5ef0u: goto label_3b5ef0;
        case 0x3b5ef4u: goto label_3b5ef4;
        case 0x3b5ef8u: goto label_3b5ef8;
        case 0x3b5efcu: goto label_3b5efc;
        case 0x3b5f00u: goto label_3b5f00;
        case 0x3b5f04u: goto label_3b5f04;
        case 0x3b5f08u: goto label_3b5f08;
        case 0x3b5f0cu: goto label_3b5f0c;
        case 0x3b5f10u: goto label_3b5f10;
        case 0x3b5f14u: goto label_3b5f14;
        case 0x3b5f18u: goto label_3b5f18;
        case 0x3b5f1cu: goto label_3b5f1c;
        case 0x3b5f20u: goto label_3b5f20;
        case 0x3b5f24u: goto label_3b5f24;
        case 0x3b5f28u: goto label_3b5f28;
        case 0x3b5f2cu: goto label_3b5f2c;
        case 0x3b5f30u: goto label_3b5f30;
        case 0x3b5f34u: goto label_3b5f34;
        case 0x3b5f38u: goto label_3b5f38;
        case 0x3b5f3cu: goto label_3b5f3c;
        case 0x3b5f40u: goto label_3b5f40;
        case 0x3b5f44u: goto label_3b5f44;
        case 0x3b5f48u: goto label_3b5f48;
        case 0x3b5f4cu: goto label_3b5f4c;
        case 0x3b5f50u: goto label_3b5f50;
        case 0x3b5f54u: goto label_3b5f54;
        case 0x3b5f58u: goto label_3b5f58;
        case 0x3b5f5cu: goto label_3b5f5c;
        case 0x3b5f60u: goto label_3b5f60;
        case 0x3b5f64u: goto label_3b5f64;
        case 0x3b5f68u: goto label_3b5f68;
        case 0x3b5f6cu: goto label_3b5f6c;
        case 0x3b5f70u: goto label_3b5f70;
        case 0x3b5f74u: goto label_3b5f74;
        case 0x3b5f78u: goto label_3b5f78;
        case 0x3b5f7cu: goto label_3b5f7c;
        case 0x3b5f80u: goto label_3b5f80;
        case 0x3b5f84u: goto label_3b5f84;
        case 0x3b5f88u: goto label_3b5f88;
        case 0x3b5f8cu: goto label_3b5f8c;
        case 0x3b5f90u: goto label_3b5f90;
        case 0x3b5f94u: goto label_3b5f94;
        case 0x3b5f98u: goto label_3b5f98;
        case 0x3b5f9cu: goto label_3b5f9c;
        case 0x3b5fa0u: goto label_3b5fa0;
        case 0x3b5fa4u: goto label_3b5fa4;
        case 0x3b5fa8u: goto label_3b5fa8;
        case 0x3b5facu: goto label_3b5fac;
        case 0x3b5fb0u: goto label_3b5fb0;
        case 0x3b5fb4u: goto label_3b5fb4;
        case 0x3b5fb8u: goto label_3b5fb8;
        case 0x3b5fbcu: goto label_3b5fbc;
        case 0x3b5fc0u: goto label_3b5fc0;
        case 0x3b5fc4u: goto label_3b5fc4;
        case 0x3b5fc8u: goto label_3b5fc8;
        case 0x3b5fccu: goto label_3b5fcc;
        case 0x3b5fd0u: goto label_3b5fd0;
        case 0x3b5fd4u: goto label_3b5fd4;
        case 0x3b5fd8u: goto label_3b5fd8;
        case 0x3b5fdcu: goto label_3b5fdc;
        case 0x3b5fe0u: goto label_3b5fe0;
        case 0x3b5fe4u: goto label_3b5fe4;
        case 0x3b5fe8u: goto label_3b5fe8;
        case 0x3b5fecu: goto label_3b5fec;
        case 0x3b5ff0u: goto label_3b5ff0;
        case 0x3b5ff4u: goto label_3b5ff4;
        case 0x3b5ff8u: goto label_3b5ff8;
        case 0x3b5ffcu: goto label_3b5ffc;
        case 0x3b6000u: goto label_3b6000;
        case 0x3b6004u: goto label_3b6004;
        case 0x3b6008u: goto label_3b6008;
        case 0x3b600cu: goto label_3b600c;
        case 0x3b6010u: goto label_3b6010;
        case 0x3b6014u: goto label_3b6014;
        case 0x3b6018u: goto label_3b6018;
        case 0x3b601cu: goto label_3b601c;
        case 0x3b6020u: goto label_3b6020;
        case 0x3b6024u: goto label_3b6024;
        case 0x3b6028u: goto label_3b6028;
        case 0x3b602cu: goto label_3b602c;
        case 0x3b6030u: goto label_3b6030;
        case 0x3b6034u: goto label_3b6034;
        case 0x3b6038u: goto label_3b6038;
        case 0x3b603cu: goto label_3b603c;
        case 0x3b6040u: goto label_3b6040;
        case 0x3b6044u: goto label_3b6044;
        case 0x3b6048u: goto label_3b6048;
        case 0x3b604cu: goto label_3b604c;
        case 0x3b6050u: goto label_3b6050;
        case 0x3b6054u: goto label_3b6054;
        case 0x3b6058u: goto label_3b6058;
        case 0x3b605cu: goto label_3b605c;
        case 0x3b6060u: goto label_3b6060;
        case 0x3b6064u: goto label_3b6064;
        case 0x3b6068u: goto label_3b6068;
        case 0x3b606cu: goto label_3b606c;
        case 0x3b6070u: goto label_3b6070;
        case 0x3b6074u: goto label_3b6074;
        case 0x3b6078u: goto label_3b6078;
        case 0x3b607cu: goto label_3b607c;
        default: break;
    }

    ctx->pc = 0x3b5ce0u;

label_3b5ce0:
    // 0x3b5ce0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x3b5ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_3b5ce4:
    // 0x3b5ce4: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x3b5ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_3b5ce8:
    // 0x3b5ce8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3b5ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_3b5cec:
    // 0x3b5cec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3b5cecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3b5cf0:
    // 0x3b5cf0: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x3b5cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_3b5cf4:
    // 0x3b5cf4: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x3b5cf4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b5cf8:
    // 0x3b5cf8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x3b5cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_3b5cfc:
    // 0x3b5cfc: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x3b5cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_3b5d00:
    // 0x3b5d00: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x3b5d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_3b5d04:
    // 0x3b5d04: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x3b5d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_3b5d08:
    // 0x3b5d08: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x3b5d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_3b5d0c:
    // 0x3b5d0c: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x3b5d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_3b5d10:
    // 0x3b5d10: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x3b5d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_3b5d14:
    // 0x3b5d14: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x3b5d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_3b5d18:
    // 0x3b5d18: 0x162000a1  bnez        $s1, . + 4 + (0xA1 << 2)
label_3b5d1c:
    if (ctx->pc == 0x3B5D1Cu) {
        ctx->pc = 0x3B5D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5D18u;
        // 0x3b5d1c: 0xafa70044  sw          $a3, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5D20u;
        goto label_3b5d20;
    }
    ctx->pc = 0x3B5D18u;
    {
        const bool branch_taken_0x3b5d18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B5D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5D18u;
        // 0x3b5d1c: 0xafa70044  sw          $a3, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b5d18) {
            ctx->pc = 0x3B5FA0u;
            goto label_3b5fa0;
        }
    }
    ctx->pc = 0x3B5D20u;
label_3b5d20:
    // 0x3b5d20: 0xc0ed9f2  jal         func_3B67C8
label_3b5d24:
    if (ctx->pc == 0x3B5D24u) {
        ctx->pc = 0x3B5D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5D20u;
        // 0x3b5d24: 0x8f854554  lw          $a1, 0x4554($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5D28u;
        goto label_3b5d28;
    }
    ctx->pc = 0x3B5D20u;
    SET_GPR_U32(ctx, 31, 0x3B5D28u);
    ctx->pc = 0x3B5D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5D20u;
    // 0x3b5d24: 0x8f854554  lw          $a1, 0x4554($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B67C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B67C8u, 0x3B5D20u, 0x3B5D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5D28u;
label_3b5d28:
    // 0x3b5d28: 0xc115ad6  jal         func_456B58
label_3b5d2c:
    if (ctx->pc == 0x3B5D2Cu) {
        ctx->pc = 0x3B5D30u;
        goto label_3b5d30;
    }
    ctx->pc = 0x3B5D28u;
    SET_GPR_U32(ctx, 31, 0x3B5D30u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3B5D28u, 0x3B5D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5D30u;
label_3b5d30:
    // 0x3b5d30: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b5d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b5d34:
    // 0x3b5d34: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3b5d34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3b5d38:
    // 0x3b5d38: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3b5d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3b5d3c:
    // 0x3b5d3c: 0xa0f809  jalr        $a1
label_3b5d40:
    if (ctx->pc == 0x3B5D40u) {
        ctx->pc = 0x3B5D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5D3Cu;
        // 0x3b5d40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5D44u;
        goto label_3b5d44;
    }
    ctx->pc = 0x3B5D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B5D44u);
        ctx->pc = 0x3B5D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5D3Cu;
        // 0x3b5d40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5D3Cu, 0x3B5D44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5D44u;
label_3b5d44:
    // 0x3b5d44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b5d44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5d48:
    // 0x3b5d48: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b5d48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5d4c:
    // 0x3b5d4c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b5d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5d50:
    // 0x3b5d50: 0x8f864598  lw          $a2, 0x4598($gp)
    ctx->pc = 0x3b5d50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17816)));
label_3b5d54:
    // 0x3b5d54: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b5d54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b5d58:
    // 0x3b5d58: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b5d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b5d5c:
    // 0x3b5d5c: 0x40f809  jalr        $v0
label_3b5d60:
    if (ctx->pc == 0x3B5D60u) {
        ctx->pc = 0x3B5D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5D5Cu;
        // 0x3b5d60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5D64u;
        goto label_3b5d64;
    }
    ctx->pc = 0x3B5D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5D64u);
        ctx->pc = 0x3B5D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5D5Cu;
        // 0x3b5d60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5D5Cu, 0x3B5D64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5D64u;
label_3b5d64:
    // 0x3b5d64: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b5d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5d68:
    // 0x3b5d68: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3b5d68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5d6c:
    // 0x3b5d6c: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b5d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5d70:
    // 0x3b5d70: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b5d70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b5d74:
    // 0x3b5d74: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b5d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b5d78:
    // 0x3b5d78: 0x8f8645a4  lw          $a2, 0x45A4($gp)
    ctx->pc = 0x3b5d78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17828)));
label_3b5d7c:
    // 0x3b5d7c: 0x40f809  jalr        $v0
label_3b5d80:
    if (ctx->pc == 0x3B5D80u) {
        ctx->pc = 0x3B5D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5D7Cu;
        // 0x3b5d80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5D84u;
        goto label_3b5d84;
    }
    ctx->pc = 0x3B5D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5D84u);
        ctx->pc = 0x3B5D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5D7Cu;
        // 0x3b5d80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5D7Cu, 0x3B5D84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5D84u;
label_3b5d84:
    // 0x3b5d84: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b5d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5d88:
    // 0x3b5d88: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x3b5d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_3b5d8c:
    // 0x3b5d8c: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b5d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5d90:
    // 0x3b5d90: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b5d90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b5d94:
    // 0x3b5d94: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b5d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b5d98:
    // 0x3b5d98: 0x8f86459c  lw          $a2, 0x459C($gp)
    ctx->pc = 0x3b5d98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17820)));
label_3b5d9c:
    // 0x3b5d9c: 0x40f809  jalr        $v0
label_3b5da0:
    if (ctx->pc == 0x3B5DA0u) {
        ctx->pc = 0x3B5DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5D9Cu;
        // 0x3b5da0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5DA4u;
        goto label_3b5da4;
    }
    ctx->pc = 0x3B5D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5DA4u);
        ctx->pc = 0x3B5DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5D9Cu;
        // 0x3b5da0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5D9Cu, 0x3B5DA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5DA4u;
label_3b5da4:
    // 0x3b5da4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b5da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5da8:
    // 0x3b5da8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b5da8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5dac:
    // 0x3b5dac: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b5dacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5db0:
    // 0x3b5db0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b5db0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b5db4:
    // 0x3b5db4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b5db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b5db8:
    // 0x3b5db8: 0x8f8645a0  lw          $a2, 0x45A0($gp)
    ctx->pc = 0x3b5db8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17824)));
label_3b5dbc:
    // 0x3b5dbc: 0x40f809  jalr        $v0
label_3b5dc0:
    if (ctx->pc == 0x3B5DC0u) {
        ctx->pc = 0x3B5DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5DBCu;
        // 0x3b5dc0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5DC4u;
        goto label_3b5dc4;
    }
    ctx->pc = 0x3B5DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5DC4u);
        ctx->pc = 0x3B5DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5DBCu;
        // 0x3b5dc0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5DBCu, 0x3B5DC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5DC4u;
label_3b5dc4:
    // 0x3b5dc4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b5dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5dc8:
    // 0x3b5dc8: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x3b5dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_3b5dcc:
    // 0x3b5dcc: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b5dccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5dd0:
    // 0x3b5dd0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b5dd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b5dd4:
    // 0x3b5dd4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b5dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b5dd8:
    // 0x3b5dd8: 0x8f8645a8  lw          $a2, 0x45A8($gp)
    ctx->pc = 0x3b5dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17832)));
label_3b5ddc:
    // 0x3b5ddc: 0x40f809  jalr        $v0
label_3b5de0:
    if (ctx->pc == 0x3B5DE0u) {
        ctx->pc = 0x3B5DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5DDCu;
        // 0x3b5de0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5DE4u;
        goto label_3b5de4;
    }
    ctx->pc = 0x3B5DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5DE4u);
        ctx->pc = 0x3B5DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5DDCu;
        // 0x3b5de0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5DDCu, 0x3B5DE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5DE4u;
label_3b5de4:
    // 0x3b5de4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b5de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5de8:
    // 0x3b5de8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3b5de8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5dec:
    // 0x3b5dec: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b5decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5df0:
    // 0x3b5df0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b5df0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b5df4:
    // 0x3b5df4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b5df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b5df8:
    // 0x3b5df8: 0x8f8645ac  lw          $a2, 0x45AC($gp)
    ctx->pc = 0x3b5df8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17836)));
label_3b5dfc:
    // 0x3b5dfc: 0x40f809  jalr        $v0
label_3b5e00:
    if (ctx->pc == 0x3B5E00u) {
        ctx->pc = 0x3B5E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5DFCu;
        // 0x3b5e00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5E04u;
        goto label_3b5e04;
    }
    ctx->pc = 0x3B5DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5E04u);
        ctx->pc = 0x3B5E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5DFCu;
        // 0x3b5e00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5DFCu, 0x3B5E04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5E04u;
label_3b5e04:
    // 0x3b5e04: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b5e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5e08:
    // 0x3b5e08: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3b5e08u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5e0c:
    // 0x3b5e0c: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b5e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5e10:
    // 0x3b5e10: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b5e10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b5e14:
    // 0x3b5e14: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b5e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b5e18:
    // 0x3b5e18: 0x8f8645b0  lw          $a2, 0x45B0($gp)
    ctx->pc = 0x3b5e18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17840)));
label_3b5e1c:
    // 0x3b5e1c: 0x40f809  jalr        $v0
label_3b5e20:
    if (ctx->pc == 0x3B5E20u) {
        ctx->pc = 0x3B5E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5E1Cu;
        // 0x3b5e20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5E24u;
        goto label_3b5e24;
    }
    ctx->pc = 0x3B5E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5E24u);
        ctx->pc = 0x3B5E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5E1Cu;
        // 0x3b5e20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5E1Cu, 0x3B5E24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5E24u;
label_3b5e24:
    // 0x3b5e24: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b5e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5e28:
    // 0x3b5e28: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3b5e28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5e2c:
    // 0x3b5e2c: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b5e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5e30:
    // 0x3b5e30: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b5e30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b5e34:
    // 0x3b5e34: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b5e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b5e38:
    // 0x3b5e38: 0x8f8645b4  lw          $a2, 0x45B4($gp)
    ctx->pc = 0x3b5e38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17844)));
label_3b5e3c:
    // 0x3b5e3c: 0x40f809  jalr        $v0
label_3b5e40:
    if (ctx->pc == 0x3B5E40u) {
        ctx->pc = 0x3B5E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5E3Cu;
        // 0x3b5e40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5E44u;
        goto label_3b5e44;
    }
    ctx->pc = 0x3B5E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5E44u);
        ctx->pc = 0x3B5E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5E3Cu;
        // 0x3b5e40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5E3Cu, 0x3B5E44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5E44u;
label_3b5e44:
    // 0x3b5e44: 0xc117a02  jal         func_45E808
label_3b5e48:
    if (ctx->pc == 0x3B5E48u) {
        ctx->pc = 0x3B5E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5E44u;
        // 0x3b5e48: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5E4Cu;
        goto label_3b5e4c;
    }
    ctx->pc = 0x3B5E44u;
    SET_GPR_U32(ctx, 31, 0x3B5E4Cu);
    ctx->pc = 0x3B5E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5E44u;
    // 0x3b5e48: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B5E44u, 0x3B5E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5E4Cu;
label_3b5e4c:
    // 0x3b5e4c: 0xc117170  jal         func_45C5C0
label_3b5e50:
    if (ctx->pc == 0x3B5E50u) {
        ctx->pc = 0x3B5E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5E4Cu;
        // 0x3b5e50: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5E54u;
        goto label_3b5e54;
    }
    ctx->pc = 0x3B5E4Cu;
    SET_GPR_U32(ctx, 31, 0x3B5E54u);
    ctx->pc = 0x3B5E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5E4Cu;
    // 0x3b5e50: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B5E4Cu, 0x3B5E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5E54u;
label_3b5e54:
    // 0x3b5e54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b5e54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5e58:
    // 0x3b5e58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b5e58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5e5c:
    // 0x3b5e5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b5e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5e60:
    // 0x3b5e60: 0xc115ce6  jal         func_457398
label_3b5e64:
    if (ctx->pc == 0x3B5E64u) {
        ctx->pc = 0x3B5E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5E60u;
        // 0x3b5e64: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5E68u;
        goto label_3b5e68;
    }
    ctx->pc = 0x3B5E60u;
    SET_GPR_U32(ctx, 31, 0x3B5E68u);
    ctx->pc = 0x3B5E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5E60u;
    // 0x3b5e64: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B5E60u, 0x3B5E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5E68u;
label_3b5e68:
    // 0x3b5e68: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3b5e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3b5e6c:
    // 0x3b5e6c: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x3b5e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_3b5e70:
    // 0x3b5e70: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3b5e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3b5e74:
    // 0x3b5e74: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3b5e74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3b5e78:
    // 0x3b5e78: 0x40f809  jalr        $v0
label_3b5e7c:
    if (ctx->pc == 0x3B5E7Cu) {
        ctx->pc = 0x3B5E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5E78u;
        // 0x3b5e7c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5E80u;
        goto label_3b5e80;
    }
    ctx->pc = 0x3B5E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5E80u);
        ctx->pc = 0x3B5E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5E78u;
        // 0x3b5e7c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5E78u, 0x3B5E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5E80u;
label_3b5e80:
    // 0x3b5e80: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3b5e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3b5e84:
    // 0x3b5e84: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x3b5e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
label_3b5e88:
    // 0x3b5e88: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b5e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b5e8c:
    // 0x3b5e8c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b5e8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b5e90:
    // 0x3b5e90: 0x40f809  jalr        $v0
label_3b5e94:
    if (ctx->pc == 0x3B5E94u) {
        ctx->pc = 0x3B5E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5E90u;
        // 0x3b5e94: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5E98u;
        goto label_3b5e98;
    }
    ctx->pc = 0x3B5E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5E98u);
        ctx->pc = 0x3B5E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5E90u;
        // 0x3b5e94: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5E90u, 0x3B5E98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5E98u;
label_3b5e98:
    // 0x3b5e98: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b5e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b5e9c:
    // 0x3b5e9c: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x3b5e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
label_3b5ea0:
    // 0x3b5ea0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b5ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b5ea4:
    // 0x3b5ea4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b5ea4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b5ea8:
    // 0x3b5ea8: 0x40f809  jalr        $v0
label_3b5eac:
    if (ctx->pc == 0x3B5EACu) {
        ctx->pc = 0x3B5EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5EA8u;
        // 0x3b5eac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5EB0u;
        goto label_3b5eb0;
    }
    ctx->pc = 0x3B5EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5EB0u);
        ctx->pc = 0x3B5EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5EA8u;
        // 0x3b5eac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5EA8u, 0x3B5EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5EB0u;
label_3b5eb0:
    // 0x3b5eb0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b5eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b5eb4:
    // 0x3b5eb4: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x3b5eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_3b5eb8:
    // 0x3b5eb8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b5eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b5ebc:
    // 0x3b5ebc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b5ebcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b5ec0:
    // 0x3b5ec0: 0x40f809  jalr        $v0
label_3b5ec4:
    if (ctx->pc == 0x3B5EC4u) {
        ctx->pc = 0x3B5EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5EC0u;
        // 0x3b5ec4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5EC8u;
        goto label_3b5ec8;
    }
    ctx->pc = 0x3B5EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5EC8u);
        ctx->pc = 0x3B5EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5EC0u;
        // 0x3b5ec4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5EC0u, 0x3B5EC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5EC8u;
label_3b5ec8:
    // 0x3b5ec8: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x3b5ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_3b5ecc:
    // 0x3b5ecc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x3b5eccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5ed0:
    // 0x3b5ed0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3b5ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_3b5ed4:
    // 0x3b5ed4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b5ed4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b5ed8:
    // 0x3b5ed8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b5ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b5edc:
    // 0x3b5edc: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x3b5edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_3b5ee0:
    // 0x3b5ee0: 0x40f809  jalr        $v0
label_3b5ee4:
    if (ctx->pc == 0x3B5EE4u) {
        ctx->pc = 0x3B5EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5EE0u;
        // 0x3b5ee4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5EE8u;
        goto label_3b5ee8;
    }
    ctx->pc = 0x3B5EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5EE8u);
        ctx->pc = 0x3B5EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5EE0u;
        // 0x3b5ee4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5EE0u, 0x3B5EE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5EE8u;
label_3b5ee8:
    // 0x3b5ee8: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3b5ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3b5eec:
    // 0x3b5eec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3b5eecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5ef0:
    // 0x3b5ef0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b5ef0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b5ef4:
    // 0x3b5ef4: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b5ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b5ef8:
    // 0x3b5ef8: 0x40f809  jalr        $v0
label_3b5efc:
    if (ctx->pc == 0x3B5EFCu) {
        ctx->pc = 0x3B5EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5EF8u;
        // 0x3b5efc: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5F00u;
        goto label_3b5f00;
    }
    ctx->pc = 0x3B5EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5F00u);
        ctx->pc = 0x3B5EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5EF8u;
        // 0x3b5efc: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5EF8u, 0x3B5F00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5F00u;
label_3b5f00:
    // 0x3b5f00: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x3b5f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_3b5f04:
    // 0x3b5f04: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3b5f04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5f08:
    // 0x3b5f08: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3b5f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_3b5f0c:
    // 0x3b5f0c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b5f0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b5f10:
    // 0x3b5f10: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b5f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b5f14:
    // 0x3b5f14: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x3b5f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_3b5f18:
    // 0x3b5f18: 0x40f809  jalr        $v0
label_3b5f1c:
    if (ctx->pc == 0x3B5F1Cu) {
        ctx->pc = 0x3B5F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5F18u;
        // 0x3b5f1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5F20u;
        goto label_3b5f20;
    }
    ctx->pc = 0x3B5F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5F20u);
        ctx->pc = 0x3B5F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5F18u;
        // 0x3b5f1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5F18u, 0x3B5F20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5F20u;
label_3b5f20:
    // 0x3b5f20: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x3b5f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_3b5f24:
    // 0x3b5f24: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b5f24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5f28:
    // 0x3b5f28: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b5f28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b5f2c:
    // 0x3b5f2c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b5f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b5f30:
    // 0x3b5f30: 0x40f809  jalr        $v0
label_3b5f34:
    if (ctx->pc == 0x3B5F34u) {
        ctx->pc = 0x3B5F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5F30u;
        // 0x3b5f34: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5F38u;
        goto label_3b5f38;
    }
    ctx->pc = 0x3B5F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5F38u);
        ctx->pc = 0x3B5F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5F30u;
        // 0x3b5f34: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5F30u, 0x3B5F38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5F38u;
label_3b5f38:
    // 0x3b5f38: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x3b5f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_3b5f3c:
    // 0x3b5f3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b5f3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5f40:
    // 0x3b5f40: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b5f40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b5f44:
    // 0x3b5f44: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b5f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b5f48:
    // 0x3b5f48: 0x40f809  jalr        $v0
label_3b5f4c:
    if (ctx->pc == 0x3B5F4Cu) {
        ctx->pc = 0x3B5F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5F48u;
        // 0x3b5f4c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5F50u;
        goto label_3b5f50;
    }
    ctx->pc = 0x3B5F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B5F50u);
        ctx->pc = 0x3B5F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5F48u;
        // 0x3b5f4c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5F48u, 0x3B5F50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5F50u;
label_3b5f50:
    // 0x3b5f50: 0x27c600a0  addiu       $a2, $fp, 0xA0
    ctx->pc = 0x3b5f50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
label_3b5f54:
    // 0x3b5f54: 0x27c30098  addiu       $v1, $fp, 0x98
    ctx->pc = 0x3b5f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 152));
label_3b5f58:
    // 0x3b5f58: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x3b5f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_3b5f5c:
    // 0x3b5f5c: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x3b5f5cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3b5f60:
    // 0x3b5f60: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x3b5f60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_3b5f64:
    // 0x3b5f64: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x3b5f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
label_3b5f68:
    // 0x3b5f68: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x3b5f68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_3b5f6c:
    // 0x3b5f6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b5f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5f70:
    // 0x3b5f70: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x3b5f70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_3b5f74:
    // 0x3b5f74: 0x8fa9005c  lw          $t1, 0x5C($sp)
    ctx->pc = 0x3b5f74u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_3b5f78:
    // 0x3b5f78: 0x8faa0060  lw          $t2, 0x60($sp)
    ctx->pc = 0x3b5f78u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_3b5f7c:
    // 0x3b5f7c: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x3b5f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_3b5f80:
    // 0x3b5f80: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x3b5f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_3b5f84:
    // 0x3b5f84: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x3b5f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_3b5f88:
    // 0x3b5f88: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x3b5f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
label_3b5f8c:
    // 0x3b5f8c: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x3b5f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_3b5f90:
    // 0x3b5f90: 0xc0ed1d8  jal         func_3B4760
label_3b5f94:
    if (ctx->pc == 0x3B5F94u) {
        ctx->pc = 0x3B5F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5F90u;
        // 0x3b5f94: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5F98u;
        goto label_3b5f98;
    }
    ctx->pc = 0x3B5F90u;
    SET_GPR_U32(ctx, 31, 0x3B5F98u);
    ctx->pc = 0x3B5F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5F90u;
    // 0x3b5f94: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B4760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B4760u, 0x3B5F90u, 0x3B5F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5F98u;
label_3b5f98:
    // 0x3b5f98: 0x1000001d  b           . + 4 + (0x1D << 2)
label_3b5f9c:
    if (ctx->pc == 0x3B5F9Cu) {
        ctx->pc = 0x3B5F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5F98u;
        // 0x3b5f9c: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5FA0u;
        goto label_3b5fa0;
    }
    ctx->pc = 0x3B5F98u;
    {
        const bool branch_taken_0x3b5f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B5F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5F98u;
        // 0x3b5f9c: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b5f98) {
            ctx->pc = 0x3B6010u;
            goto label_3b6010;
        }
    }
    ctx->pc = 0x3B5FA0u;
label_3b5fa0:
    // 0x3b5fa0: 0xc117a02  jal         func_45E808
label_3b5fa4:
    if (ctx->pc == 0x3B5FA4u) {
        ctx->pc = 0x3B5FA8u;
        goto label_3b5fa8;
    }
    ctx->pc = 0x3B5FA0u;
    SET_GPR_U32(ctx, 31, 0x3B5FA8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B5FA0u, 0x3B5FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5FA8u;
label_3b5fa8:
    // 0x3b5fa8: 0xc117170  jal         func_45C5C0
label_3b5fac:
    if (ctx->pc == 0x3B5FACu) {
        ctx->pc = 0x3B5FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5FA8u;
        // 0x3b5fac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5FB0u;
        goto label_3b5fb0;
    }
    ctx->pc = 0x3B5FA8u;
    SET_GPR_U32(ctx, 31, 0x3B5FB0u);
    ctx->pc = 0x3B5FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5FA8u;
    // 0x3b5fac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B5FA8u, 0x3B5FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5FB0u;
label_3b5fb0:
    // 0x3b5fb0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b5fb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5fb4:
    // 0x3b5fb4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x3b5fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_3b5fb8:
    // 0x3b5fb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b5fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5fbc:
    // 0x3b5fbc: 0xc115ce6  jal         func_457398
label_3b5fc0:
    if (ctx->pc == 0x3B5FC0u) {
        ctx->pc = 0x3B5FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5FBCu;
        // 0x3b5fc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5FC4u;
        goto label_3b5fc4;
    }
    ctx->pc = 0x3B5FBCu;
    SET_GPR_U32(ctx, 31, 0x3B5FC4u);
    ctx->pc = 0x3B5FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5FBCu;
    // 0x3b5fc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B5FBCu, 0x3B5FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5FC4u;
label_3b5fc4:
    // 0x3b5fc4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3b5fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b5fc8:
    // 0x3b5fc8: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x3b5fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_3b5fcc:
    // 0x3b5fcc: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x3b5fccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_3b5fd0:
    // 0x3b5fd0: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x3b5fd0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_3b5fd4:
    // 0x3b5fd4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x3b5fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_3b5fd8:
    // 0x3b5fd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b5fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5fdc:
    // 0x3b5fdc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3b5fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_3b5fe0:
    // 0x3b5fe0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3b5fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b5fe4:
    // 0x3b5fe4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3b5fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3b5fe8:
    // 0x3b5fe8: 0x25081d48  addiu       $t0, $t0, 0x1D48
    ctx->pc = 0x3b5fe8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7496));
label_3b5fec:
    // 0x3b5fec: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x3b5fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_3b5ff0:
    // 0x3b5ff0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x3b5ff0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b5ff4:
    // 0x3b5ff4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3b5ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_3b5ff8:
    // 0x3b5ff8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3b5ff8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5ffc:
    // 0x3b5ffc: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x3b5ffcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3b6000:
    // 0x3b6000: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x3b6000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_3b6004:
    // 0x3b6004: 0xc0ed1d8  jal         func_3B4760
label_3b6008:
    if (ctx->pc == 0x3B6008u) {
        ctx->pc = 0x3B6008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6004u;
        // 0x3b6008: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B600Cu;
        goto label_3b600c;
    }
    ctx->pc = 0x3B6004u;
    SET_GPR_U32(ctx, 31, 0x3B600Cu);
    ctx->pc = 0x3B6008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6004u;
    // 0x3b6008: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B4760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B4760u, 0x3B6004u, 0x3B600Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B600Cu;
label_3b600c:
    // 0x3b600c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b600cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b6010:
    // 0x3b6010: 0xc117a4c  jal         func_45E930
label_3b6014:
    if (ctx->pc == 0x3B6014u) {
        ctx->pc = 0x3B6014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6010u;
        // 0x3b6014: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6018u;
        goto label_3b6018;
    }
    ctx->pc = 0x3B6010u;
    SET_GPR_U32(ctx, 31, 0x3B6018u);
    ctx->pc = 0x3B6014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6010u;
    // 0x3b6014: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B6010u, 0x3B6018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6018u;
label_3b6018:
    // 0x3b6018: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3b6018u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b601c:
    // 0x3b601c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3b601cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b6020:
    // 0x3b6020: 0x24660008  addiu       $a2, $v1, 0x8
    ctx->pc = 0x3b6020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_3b6024:
    // 0x3b6024: 0x3300a  movz        $a2, $zero, $v1
    ctx->pc = 0x3b6024u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3b6028:
    // 0x3b6028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b6028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b602c:
    // 0x3b602c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3b602cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3b6030:
    // 0x3b6030: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3b6030u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b6034:
    // 0x3b6034: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b6034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b6038:
    // 0x3b6038: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3b6038u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b603c:
    // 0x3b603c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3b603cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3b6040:
    // 0x3b6040: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b6040u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b6044:
    // 0x3b6044: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b6044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b6048:
    // 0x3b6048: 0x40f809  jalr        $v0
label_3b604c:
    if (ctx->pc == 0x3B604Cu) {
        ctx->pc = 0x3B604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6048u;
        // 0x3b604c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6050u;
        goto label_3b6050;
    }
    ctx->pc = 0x3B6048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6050u);
        ctx->pc = 0x3B604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6048u;
        // 0x3b604c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6048u, 0x3B6050u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6050u;
label_3b6050:
    // 0x3b6050: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x3b6050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3b6054:
    // 0x3b6054: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x3b6054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3b6058:
    // 0x3b6058: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x3b6058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3b605c:
    // 0x3b605c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x3b605cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3b6060:
    // 0x3b6060: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x3b6060u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3b6064:
    // 0x3b6064: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x3b6064u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3b6068:
    // 0x3b6068: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x3b6068u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3b606c:
    // 0x3b606c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x3b606cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3b6070:
    // 0x3b6070: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x3b6070u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3b6074:
    // 0x3b6074: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3b6074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_3b6078:
    // 0x3b6078: 0x3e00008  jr          $ra
label_3b607c:
    if (ctx->pc == 0x3B607Cu) {
        ctx->pc = 0x3B607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6078u;
        // 0x3b607c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6080u;
        goto label_fallthrough_0x3b6078;
    }
    ctx->pc = 0x3B6078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6078u;
        // 0x3b607c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b6078:
    ctx->pc = 0x3B6080u;
}
