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

// Function: sub_006F5E08
// Address: 0x6f5e08 - 0x6f6148
void sub_006F5E08_0x6f5e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F5E08_0x6f5e08");
#endif

    switch (ctx->pc) {
        case 0x6f5e08u: goto label_6f5e08;
        case 0x6f5e0cu: goto label_6f5e0c;
        case 0x6f5e10u: goto label_6f5e10;
        case 0x6f5e14u: goto label_6f5e14;
        case 0x6f5e18u: goto label_6f5e18;
        case 0x6f5e1cu: goto label_6f5e1c;
        case 0x6f5e20u: goto label_6f5e20;
        case 0x6f5e24u: goto label_6f5e24;
        case 0x6f5e28u: goto label_6f5e28;
        case 0x6f5e2cu: goto label_6f5e2c;
        case 0x6f5e30u: goto label_6f5e30;
        case 0x6f5e34u: goto label_6f5e34;
        case 0x6f5e38u: goto label_6f5e38;
        case 0x6f5e3cu: goto label_6f5e3c;
        case 0x6f5e40u: goto label_6f5e40;
        case 0x6f5e44u: goto label_6f5e44;
        case 0x6f5e48u: goto label_6f5e48;
        case 0x6f5e4cu: goto label_6f5e4c;
        case 0x6f5e50u: goto label_6f5e50;
        case 0x6f5e54u: goto label_6f5e54;
        case 0x6f5e58u: goto label_6f5e58;
        case 0x6f5e5cu: goto label_6f5e5c;
        case 0x6f5e60u: goto label_6f5e60;
        case 0x6f5e64u: goto label_6f5e64;
        case 0x6f5e68u: goto label_6f5e68;
        case 0x6f5e6cu: goto label_6f5e6c;
        case 0x6f5e70u: goto label_6f5e70;
        case 0x6f5e74u: goto label_6f5e74;
        case 0x6f5e78u: goto label_6f5e78;
        case 0x6f5e7cu: goto label_6f5e7c;
        case 0x6f5e80u: goto label_6f5e80;
        case 0x6f5e84u: goto label_6f5e84;
        case 0x6f5e88u: goto label_6f5e88;
        case 0x6f5e8cu: goto label_6f5e8c;
        case 0x6f5e90u: goto label_6f5e90;
        case 0x6f5e94u: goto label_6f5e94;
        case 0x6f5e98u: goto label_6f5e98;
        case 0x6f5e9cu: goto label_6f5e9c;
        case 0x6f5ea0u: goto label_6f5ea0;
        case 0x6f5ea4u: goto label_6f5ea4;
        case 0x6f5ea8u: goto label_6f5ea8;
        case 0x6f5eacu: goto label_6f5eac;
        case 0x6f5eb0u: goto label_6f5eb0;
        case 0x6f5eb4u: goto label_6f5eb4;
        case 0x6f5eb8u: goto label_6f5eb8;
        case 0x6f5ebcu: goto label_6f5ebc;
        case 0x6f5ec0u: goto label_6f5ec0;
        case 0x6f5ec4u: goto label_6f5ec4;
        case 0x6f5ec8u: goto label_6f5ec8;
        case 0x6f5eccu: goto label_6f5ecc;
        case 0x6f5ed0u: goto label_6f5ed0;
        case 0x6f5ed4u: goto label_6f5ed4;
        case 0x6f5ed8u: goto label_6f5ed8;
        case 0x6f5edcu: goto label_6f5edc;
        case 0x6f5ee0u: goto label_6f5ee0;
        case 0x6f5ee4u: goto label_6f5ee4;
        case 0x6f5ee8u: goto label_6f5ee8;
        case 0x6f5eecu: goto label_6f5eec;
        case 0x6f5ef0u: goto label_6f5ef0;
        case 0x6f5ef4u: goto label_6f5ef4;
        case 0x6f5ef8u: goto label_6f5ef8;
        case 0x6f5efcu: goto label_6f5efc;
        case 0x6f5f00u: goto label_6f5f00;
        case 0x6f5f04u: goto label_6f5f04;
        case 0x6f5f08u: goto label_6f5f08;
        case 0x6f5f0cu: goto label_6f5f0c;
        case 0x6f5f10u: goto label_6f5f10;
        case 0x6f5f14u: goto label_6f5f14;
        case 0x6f5f18u: goto label_6f5f18;
        case 0x6f5f1cu: goto label_6f5f1c;
        case 0x6f5f20u: goto label_6f5f20;
        case 0x6f5f24u: goto label_6f5f24;
        case 0x6f5f28u: goto label_6f5f28;
        case 0x6f5f2cu: goto label_6f5f2c;
        case 0x6f5f30u: goto label_6f5f30;
        case 0x6f5f34u: goto label_6f5f34;
        case 0x6f5f38u: goto label_6f5f38;
        case 0x6f5f3cu: goto label_6f5f3c;
        case 0x6f5f40u: goto label_6f5f40;
        case 0x6f5f44u: goto label_6f5f44;
        case 0x6f5f48u: goto label_6f5f48;
        case 0x6f5f4cu: goto label_6f5f4c;
        case 0x6f5f50u: goto label_6f5f50;
        case 0x6f5f54u: goto label_6f5f54;
        case 0x6f5f58u: goto label_6f5f58;
        case 0x6f5f5cu: goto label_6f5f5c;
        case 0x6f5f60u: goto label_6f5f60;
        case 0x6f5f64u: goto label_6f5f64;
        case 0x6f5f68u: goto label_6f5f68;
        case 0x6f5f6cu: goto label_6f5f6c;
        case 0x6f5f70u: goto label_6f5f70;
        case 0x6f5f74u: goto label_6f5f74;
        case 0x6f5f78u: goto label_6f5f78;
        case 0x6f5f7cu: goto label_6f5f7c;
        case 0x6f5f80u: goto label_6f5f80;
        case 0x6f5f84u: goto label_6f5f84;
        case 0x6f5f88u: goto label_6f5f88;
        case 0x6f5f8cu: goto label_6f5f8c;
        case 0x6f5f90u: goto label_6f5f90;
        case 0x6f5f94u: goto label_6f5f94;
        case 0x6f5f98u: goto label_6f5f98;
        case 0x6f5f9cu: goto label_6f5f9c;
        case 0x6f5fa0u: goto label_6f5fa0;
        case 0x6f5fa4u: goto label_6f5fa4;
        case 0x6f5fa8u: goto label_6f5fa8;
        case 0x6f5facu: goto label_6f5fac;
        case 0x6f5fb0u: goto label_6f5fb0;
        case 0x6f5fb4u: goto label_6f5fb4;
        case 0x6f5fb8u: goto label_6f5fb8;
        case 0x6f5fbcu: goto label_6f5fbc;
        case 0x6f5fc0u: goto label_6f5fc0;
        case 0x6f5fc4u: goto label_6f5fc4;
        case 0x6f5fc8u: goto label_6f5fc8;
        case 0x6f5fccu: goto label_6f5fcc;
        case 0x6f5fd0u: goto label_6f5fd0;
        case 0x6f5fd4u: goto label_6f5fd4;
        case 0x6f5fd8u: goto label_6f5fd8;
        case 0x6f5fdcu: goto label_6f5fdc;
        case 0x6f5fe0u: goto label_6f5fe0;
        case 0x6f5fe4u: goto label_6f5fe4;
        case 0x6f5fe8u: goto label_6f5fe8;
        case 0x6f5fecu: goto label_6f5fec;
        case 0x6f5ff0u: goto label_6f5ff0;
        case 0x6f5ff4u: goto label_6f5ff4;
        case 0x6f5ff8u: goto label_6f5ff8;
        case 0x6f5ffcu: goto label_6f5ffc;
        case 0x6f6000u: goto label_6f6000;
        case 0x6f6004u: goto label_6f6004;
        case 0x6f6008u: goto label_6f6008;
        case 0x6f600cu: goto label_6f600c;
        case 0x6f6010u: goto label_6f6010;
        case 0x6f6014u: goto label_6f6014;
        case 0x6f6018u: goto label_6f6018;
        case 0x6f601cu: goto label_6f601c;
        case 0x6f6020u: goto label_6f6020;
        case 0x6f6024u: goto label_6f6024;
        case 0x6f6028u: goto label_6f6028;
        case 0x6f602cu: goto label_6f602c;
        case 0x6f6030u: goto label_6f6030;
        case 0x6f6034u: goto label_6f6034;
        case 0x6f6038u: goto label_6f6038;
        case 0x6f603cu: goto label_6f603c;
        case 0x6f6040u: goto label_6f6040;
        case 0x6f6044u: goto label_6f6044;
        case 0x6f6048u: goto label_6f6048;
        case 0x6f604cu: goto label_6f604c;
        case 0x6f6050u: goto label_6f6050;
        case 0x6f6054u: goto label_6f6054;
        case 0x6f6058u: goto label_6f6058;
        case 0x6f605cu: goto label_6f605c;
        case 0x6f6060u: goto label_6f6060;
        case 0x6f6064u: goto label_6f6064;
        case 0x6f6068u: goto label_6f6068;
        case 0x6f606cu: goto label_6f606c;
        case 0x6f6070u: goto label_6f6070;
        case 0x6f6074u: goto label_6f6074;
        case 0x6f6078u: goto label_6f6078;
        case 0x6f607cu: goto label_6f607c;
        case 0x6f6080u: goto label_6f6080;
        case 0x6f6084u: goto label_6f6084;
        case 0x6f6088u: goto label_6f6088;
        case 0x6f608cu: goto label_6f608c;
        case 0x6f6090u: goto label_6f6090;
        case 0x6f6094u: goto label_6f6094;
        case 0x6f6098u: goto label_6f6098;
        case 0x6f609cu: goto label_6f609c;
        case 0x6f60a0u: goto label_6f60a0;
        case 0x6f60a4u: goto label_6f60a4;
        case 0x6f60a8u: goto label_6f60a8;
        case 0x6f60acu: goto label_6f60ac;
        case 0x6f60b0u: goto label_6f60b0;
        case 0x6f60b4u: goto label_6f60b4;
        case 0x6f60b8u: goto label_6f60b8;
        case 0x6f60bcu: goto label_6f60bc;
        case 0x6f60c0u: goto label_6f60c0;
        case 0x6f60c4u: goto label_6f60c4;
        case 0x6f60c8u: goto label_6f60c8;
        case 0x6f60ccu: goto label_6f60cc;
        case 0x6f60d0u: goto label_6f60d0;
        case 0x6f60d4u: goto label_6f60d4;
        case 0x6f60d8u: goto label_6f60d8;
        case 0x6f60dcu: goto label_6f60dc;
        case 0x6f60e0u: goto label_6f60e0;
        case 0x6f60e4u: goto label_6f60e4;
        case 0x6f60e8u: goto label_6f60e8;
        case 0x6f60ecu: goto label_6f60ec;
        case 0x6f60f0u: goto label_6f60f0;
        case 0x6f60f4u: goto label_6f60f4;
        case 0x6f60f8u: goto label_6f60f8;
        case 0x6f60fcu: goto label_6f60fc;
        case 0x6f6100u: goto label_6f6100;
        case 0x6f6104u: goto label_6f6104;
        case 0x6f6108u: goto label_6f6108;
        case 0x6f610cu: goto label_6f610c;
        case 0x6f6110u: goto label_6f6110;
        case 0x6f6114u: goto label_6f6114;
        case 0x6f6118u: goto label_6f6118;
        case 0x6f611cu: goto label_6f611c;
        case 0x6f6120u: goto label_6f6120;
        case 0x6f6124u: goto label_6f6124;
        case 0x6f6128u: goto label_6f6128;
        case 0x6f612cu: goto label_6f612c;
        case 0x6f6130u: goto label_6f6130;
        case 0x6f6134u: goto label_6f6134;
        case 0x6f6138u: goto label_6f6138;
        case 0x6f613cu: goto label_6f613c;
        case 0x6f6140u: goto label_6f6140;
        case 0x6f6144u: goto label_6f6144;
        default: break;
    }

    ctx->pc = 0x6f5e08u;

label_6f5e08:
    // 0x6f5e08: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x6f5e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_6f5e0c:
    // 0x6f5e0c: 0x9782c74c  lhu         $v0, -0x38B4($gp)
    ctx->pc = 0x6f5e0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
label_6f5e10:
    // 0x6f5e10: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x6f5e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
label_6f5e14:
    // 0x6f5e14: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x6f5e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_6f5e18:
    // 0x6f5e18: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6f5e18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f5e1c:
    // 0x6f5e1c: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x6f5e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_6f5e20:
    // 0x6f5e20: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x6f5e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
label_6f5e24:
    // 0x6f5e24: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x6f5e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
label_6f5e28:
    // 0x6f5e28: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x6f5e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
label_6f5e2c:
    // 0x6f5e2c: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x6f5e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
label_6f5e30:
    // 0x6f5e30: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x6f5e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
label_6f5e34:
    // 0x6f5e34: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x6f5e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
label_6f5e38:
    // 0x6f5e38: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6f5e3c:
    if (ctx->pc == 0x6F5E3Cu) {
        ctx->pc = 0x6F5E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5E38u;
        // 0x6f5e3c: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5E40u;
        goto label_6f5e40;
    }
    ctx->pc = 0x6F5E38u;
    {
        const bool branch_taken_0x6f5e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5E38u;
        // 0x6f5e3c: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5e38) {
            ctx->pc = 0x6F5E64u;
            goto label_6f5e64;
        }
    }
    ctx->pc = 0x6F5E40u;
label_6f5e40:
    // 0x6f5e40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6f5e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f5e44:
    // 0x6f5e44: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x6f5e44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6f5e48:
    // 0x6f5e48: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x6f5e48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
label_6f5e4c:
    // 0x6f5e4c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6f5e4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_6f5e50:
    // 0x6f5e50: 0x244102a  slt         $v0, $s2, $a0
    ctx->pc = 0x6f5e50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_6f5e54:
    // 0x6f5e54: 0x0  nop
    ctx->pc = 0x6f5e54u;
    // NOP
label_6f5e58:
    // 0x6f5e58: 0x0  nop
    ctx->pc = 0x6f5e58u;
    // NOP
label_6f5e5c:
    // 0x6f5e5c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_6f5e60:
    if (ctx->pc == 0x6F5E60u) {
        ctx->pc = 0x6F5E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5E5Cu;
        // 0x6f5e60: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5E64u;
        goto label_6f5e64;
    }
    ctx->pc = 0x6F5E5Cu;
    {
        const bool branch_taken_0x6f5e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F5E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5E5Cu;
        // 0x6f5e60: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5e5c) {
            ctx->pc = 0x6F5E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f5e48;
        }
    }
    ctx->pc = 0x6F5E64u;
label_6f5e64:
    // 0x6f5e64: 0x9782c74c  lhu         $v0, -0x38B4($gp)
    ctx->pc = 0x6f5e64u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
label_6f5e68:
    // 0x6f5e68: 0x104000aa  beqz        $v0, . + 4 + (0xAA << 2)
label_6f5e6c:
    if (ctx->pc == 0x6F5E6Cu) {
        ctx->pc = 0x6F5E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5E68u;
        // 0x6f5e6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5E70u;
        goto label_6f5e70;
    }
    ctx->pc = 0x6F5E68u;
    {
        const bool branch_taken_0x6f5e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5E68u;
        // 0x6f5e6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5e68) {
            ctx->pc = 0x6F6114u;
            goto label_6f6114;
        }
    }
    ctx->pc = 0x6F5E70u;
label_6f5e70:
    // 0x6f5e70: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6f5e70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f5e74:
    // 0x6f5e74: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x6f5e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_6f5e78:
    // 0x6f5e78: 0x1840003d  blez        $v0, . + 4 + (0x3D << 2)
label_6f5e7c:
    if (ctx->pc == 0x6F5E7Cu) {
        ctx->pc = 0x6F5E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5E78u;
        // 0x6f5e7c: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5E80u;
        goto label_6f5e80;
    }
    ctx->pc = 0x6F5E78u;
    {
        const bool branch_taken_0x6f5e78 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6F5E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5E78u;
        // 0x6f5e7c: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5e78) {
            ctx->pc = 0x6F5F70u;
            goto label_6f5f70;
        }
    }
    ctx->pc = 0x6F5E80u;
label_6f5e80:
    // 0x6f5e80: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x6f5e80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_6f5e84:
    // 0x6f5e84: 0x264102a  slt         $v0, $s3, $a0
    ctx->pc = 0x6f5e84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_6f5e88:
    // 0x6f5e88: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
label_6f5e8c:
    if (ctx->pc == 0x6F5E8Cu) {
        ctx->pc = 0x6F5E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5E88u;
        // 0x6f5e8c: 0x260b02d  daddu       $s6, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5E90u;
        goto label_6f5e90;
    }
    ctx->pc = 0x6F5E88u;
    {
        const bool branch_taken_0x6f5e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5E88u;
        // 0x6f5e8c: 0x260b02d  daddu       $s6, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5e88) {
            ctx->pc = 0x6F5F5Cu;
            goto label_6f5f5c;
        }
    }
    ctx->pc = 0x6F5E90u;
label_6f5e90:
    // 0x6f5e90: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x6f5e90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_6f5e94:
    // 0x6f5e94: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6f5e94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
label_6f5e98:
    // 0x6f5e98: 0x3a29021  addu        $s2, $sp, $v0
    ctx->pc = 0x6f5e98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_6f5e9c:
    // 0x6f5e9c: 0x24757eb2  addiu       $s5, $v1, 0x7EB2
    ctx->pc = 0x6f5e9cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 32434));
label_6f5ea0:
    // 0x6f5ea0: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x6f5ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
label_6f5ea4:
    // 0x6f5ea4: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x6f5ea4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6f5ea8:
    // 0x6f5ea8: 0x5d8821  addu        $s1, $v0, $sp
    ctx->pc = 0x6f5ea8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_6f5eac:
    // 0x6f5eac: 0x0  nop
    ctx->pc = 0x6f5eacu;
    // NOP
label_6f5eb0:
    // 0x6f5eb0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6f5eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_6f5eb4:
    // 0x6f5eb4: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x6f5eb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_6f5eb8:
    // 0x6f5eb8: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x6f5eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
label_6f5ebc:
    // 0x6f5ebc: 0xc1786b0  jal         func_5E1AC0
label_6f5ec0:
    if (ctx->pc == 0x6F5EC0u) {
        ctx->pc = 0x6F5EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5EBCu;
        // 0x6f5ec0: 0x94440000  lhu         $a0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5EC4u;
        goto label_6f5ec4;
    }
    ctx->pc = 0x6F5EBCu;
    SET_GPR_U32(ctx, 31, 0x6F5EC4u);
    ctx->pc = 0x6F5EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5EBCu;
    // 0x6f5ec0: 0x94440000  lhu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1AC0u, 0x6F5EBCu, 0x6F5EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5EC4u;
label_6f5ec4:
    // 0x6f5ec4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6f5ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_6f5ec8:
    // 0x6f5ec8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f5ec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f5ecc:
    // 0x6f5ecc: 0x741018  mult        $v0, $v1, $s4
    ctx->pc = 0x6f5eccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6f5ed0:
    // 0x6f5ed0: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x6f5ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_6f5ed4:
    // 0x6f5ed4: 0xc1786b0  jal         func_5E1AC0
label_6f5ed8:
    if (ctx->pc == 0x6F5ED8u) {
        ctx->pc = 0x6F5ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5ED4u;
        // 0x6f5ed8: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5EDCu;
        goto label_6f5edc;
    }
    ctx->pc = 0x6F5ED4u;
    SET_GPR_U32(ctx, 31, 0x6F5EDCu);
    ctx->pc = 0x6F5ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5ED4u;
    // 0x6f5ed8: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1AC0u, 0x6F5ED4u, 0x6F5EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5EDCu;
label_6f5edc:
    // 0x6f5edc: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x6f5edcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_6f5ee0:
    // 0x6f5ee0: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_6f5ee4:
    if (ctx->pc == 0x6F5EE4u) {
        ctx->pc = 0x6F5EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5EE0u;
        // 0x6f5ee4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5EE8u;
        goto label_6f5ee8;
    }
    ctx->pc = 0x6F5EE0u;
    {
        const bool branch_taken_0x6f5ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f5ee0) {
            ctx->pc = 0x6F5EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F5EE0u;
            // 0x6f5ee4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F5F38u;
            goto label_6f5f38;
        }
    }
    ctx->pc = 0x6F5EE8u;
label_6f5ee8:
    // 0x6f5ee8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6f5ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_6f5eec:
    // 0x6f5eec: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x6f5eecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_6f5ef0:
    // 0x6f5ef0: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x6f5ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
label_6f5ef4:
    // 0x6f5ef4: 0xc1786b0  jal         func_5E1AC0
label_6f5ef8:
    if (ctx->pc == 0x6F5EF8u) {
        ctx->pc = 0x6F5EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5EF4u;
        // 0x6f5ef8: 0x94440000  lhu         $a0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5EFCu;
        goto label_6f5efc;
    }
    ctx->pc = 0x6F5EF4u;
    SET_GPR_U32(ctx, 31, 0x6F5EFCu);
    ctx->pc = 0x6F5EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5EF4u;
    // 0x6f5ef8: 0x94440000  lhu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1AC0u, 0x6F5EF4u, 0x6F5EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5EFCu;
label_6f5efc:
    // 0x6f5efc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6f5efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_6f5f00:
    // 0x6f5f00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f5f00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f5f04:
    // 0x6f5f04: 0x741018  mult        $v0, $v1, $s4
    ctx->pc = 0x6f5f04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6f5f08:
    // 0x6f5f08: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x6f5f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_6f5f0c:
    // 0x6f5f0c: 0xc1786b0  jal         func_5E1AC0
label_6f5f10:
    if (ctx->pc == 0x6F5F10u) {
        ctx->pc = 0x6F5F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5F0Cu;
        // 0x6f5f10: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5F14u;
        goto label_6f5f14;
    }
    ctx->pc = 0x6F5F0Cu;
    SET_GPR_U32(ctx, 31, 0x6F5F14u);
    ctx->pc = 0x6F5F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5F0Cu;
    // 0x6f5f10: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1AC0u, 0x6F5F0Cu, 0x6F5F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5F14u;
label_6f5f14:
    // 0x6f5f14: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
label_6f5f18:
    if (ctx->pc == 0x6F5F18u) {
        ctx->pc = 0x6F5F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5F14u;
        // 0x6f5f18: 0x9782c74c  lhu         $v0, -0x38B4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5F1Cu;
        goto label_6f5f1c;
    }
    ctx->pc = 0x6F5F14u;
    {
        const bool branch_taken_0x6f5f14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F5F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5F14u;
        // 0x6f5f18: 0x9782c74c  lhu         $v0, -0x38B4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5f14) {
            ctx->pc = 0x6F5F48u;
            goto label_6f5f48;
        }
    }
    ctx->pc = 0x6F5F1Cu;
label_6f5f1c:
    // 0x6f5f1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f5f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f5f20:
    // 0x6f5f20: 0xc1d07e8  jal         func_741FA0
label_6f5f24:
    if (ctx->pc == 0x6F5F24u) {
        ctx->pc = 0x6F5F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5F20u;
        // 0x6f5f24: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5F28u;
        goto label_6f5f28;
    }
    ctx->pc = 0x6F5F20u;
    SET_GPR_U32(ctx, 31, 0x6F5F28u);
    ctx->pc = 0x6F5F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5F20u;
    // 0x6f5f24: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6F5F20u, 0x6F5F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5F28u;
label_6f5f28:
    // 0x6f5f28: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x6f5f28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_6f5f2c:
    // 0x6f5f2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_6f5f30:
    if (ctx->pc == 0x6F5F30u) {
        ctx->pc = 0x6F5F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5F2Cu;
        // 0x6f5f30: 0x9782c74c  lhu         $v0, -0x38B4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5F34u;
        goto label_6f5f34;
    }
    ctx->pc = 0x6F5F2Cu;
    {
        const bool branch_taken_0x6f5f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5F2Cu;
        // 0x6f5f30: 0x9782c74c  lhu         $v0, -0x38B4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5f2c) {
            ctx->pc = 0x6F5F48u;
            goto label_6f5f48;
        }
    }
    ctx->pc = 0x6F5F34u;
label_6f5f34:
    // 0x6f5f34: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6f5f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_6f5f38:
    // 0x6f5f38: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x6f5f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_6f5f3c:
    // 0x6f5f3c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x6f5f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_6f5f40:
    // 0x6f5f40: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x6f5f40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_6f5f44:
    // 0x6f5f44: 0x9782c74c  lhu         $v0, -0x38B4($gp)
    ctx->pc = 0x6f5f44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
label_6f5f48:
    // 0x6f5f48: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6f5f48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_6f5f4c:
    // 0x6f5f4c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f5f4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f5f50:
    // 0x6f5f50: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x6f5f50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_6f5f54:
    // 0x6f5f54: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
label_6f5f58:
    if (ctx->pc == 0x6F5F58u) {
        ctx->pc = 0x6F5F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5F54u;
        // 0x6f5f58: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5F5Cu;
        goto label_6f5f5c;
    }
    ctx->pc = 0x6F5F54u;
    {
        const bool branch_taken_0x6f5f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F5F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5F54u;
        // 0x6f5f58: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5f54) {
            ctx->pc = 0x6F5EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f5eb0;
        }
    }
    ctx->pc = 0x6F5F5Cu;
label_6f5f5c:
    // 0x6f5f5c: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x6f5f5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_6f5f60:
    // 0x6f5f60: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x6f5f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_6f5f64:
    // 0x6f5f64: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x6f5f64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_6f5f68:
    // 0x6f5f68: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
label_6f5f6c:
    if (ctx->pc == 0x6F5F6Cu) {
        ctx->pc = 0x6F5F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5F68u;
        // 0x6f5f6c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5F70u;
        goto label_6f5f70;
    }
    ctx->pc = 0x6F5F68u;
    {
        const bool branch_taken_0x6f5f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F5F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5F68u;
        // 0x6f5f6c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5f68) {
            ctx->pc = 0x6F5E80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f5e80;
        }
    }
    ctx->pc = 0x6F5F70u;
label_6f5f70:
    // 0x6f5f70: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
label_6f5f74:
    if (ctx->pc == 0x6F5F74u) {
        ctx->pc = 0x6F5F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5F70u;
        // 0x6f5f74: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5F78u;
        goto label_6f5f78;
    }
    ctx->pc = 0x6F5F70u;
    {
        const bool branch_taken_0x6f5f70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5F70u;
        // 0x6f5f74: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5f70) {
            ctx->pc = 0x6F5FE8u;
            goto label_6f5fe8;
        }
    }
    ctx->pc = 0x6F5F78u;
label_6f5f78:
    // 0x6f5f78: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6f5f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_6f5f7c:
    // 0x6f5f7c: 0x2416000c  addiu       $s6, $zero, 0xC
    ctx->pc = 0x6f5f7cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6f5f80:
    // 0x6f5f80: 0x24557ea8  addiu       $s5, $v0, 0x7EA8
    ctx->pc = 0x6f5f80u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 32424));
label_6f5f84:
    // 0x6f5f84: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x6f5f84u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6f5f88:
    // 0x6f5f88: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6f5f88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f5f8c:
    // 0x6f5f8c: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x6f5f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6f5f90:
    // 0x6f5f90: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6f5f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6f5f94:
    // 0x6f5f94: 0x561818  mult        $v1, $v0, $s6
    ctx->pc = 0x6f5f94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_6f5f98:
    // 0x6f5f98: 0x758821  addu        $s1, $v1, $s5
    ctx->pc = 0x6f5f98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
label_6f5f9c:
    // 0x6f5f9c: 0x92230006  lbu         $v1, 0x6($s1)
    ctx->pc = 0x6f5f9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
label_6f5fa0:
    // 0x6f5fa0: 0x1474000d  bne         $v1, $s4, . + 4 + (0xD << 2)
label_6f5fa4:
    if (ctx->pc == 0x6F5FA4u) {
        ctx->pc = 0x6F5FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5FA0u;
        // 0x6f5fa4: 0x9782c74c  lhu         $v0, -0x38B4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5FA8u;
        goto label_6f5fa8;
    }
    ctx->pc = 0x6F5FA0u;
    {
        const bool branch_taken_0x6f5fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x6F5FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5FA0u;
        // 0x6f5fa4: 0x9782c74c  lhu         $v0, -0x38B4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5fa0) {
            ctx->pc = 0x6F5FD8u;
            goto label_6f5fd8;
        }
    }
    ctx->pc = 0x6F5FA8u;
label_6f5fa8:
    // 0x6f5fa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f5fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f5fac:
    // 0x6f5fac: 0xc1d07e8  jal         func_741FA0
label_6f5fb0:
    if (ctx->pc == 0x6F5FB0u) {
        ctx->pc = 0x6F5FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5FACu;
        // 0x6f5fb0: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5FB4u;
        goto label_6f5fb4;
    }
    ctx->pc = 0x6F5FACu;
    SET_GPR_U32(ctx, 31, 0x6F5FB4u);
    ctx->pc = 0x6F5FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5FACu;
    // 0x6f5fb0: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6F5FACu, 0x6F5FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5FB4u;
label_6f5fb4:
    // 0x6f5fb4: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x6f5fb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_6f5fb8:
    // 0x6f5fb8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_6f5fbc:
    if (ctx->pc == 0x6F5FBCu) {
        ctx->pc = 0x6F5FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5FB8u;
        // 0x6f5fbc: 0x9382c74f  lbu         $v0, -0x38B1($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952783)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5FC0u;
        goto label_6f5fc0;
    }
    ctx->pc = 0x6F5FB8u;
    {
        const bool branch_taken_0x6f5fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5FB8u;
        // 0x6f5fbc: 0x9382c74f  lbu         $v0, -0x38B1($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952783)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5fb8) {
            ctx->pc = 0x6F5FD0u;
            goto label_6f5fd0;
        }
    }
    ctx->pc = 0x6F5FC0u;
label_6f5fc0:
    // 0x6f5fc0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_6f5fc4:
    if (ctx->pc == 0x6F5FC4u) {
        ctx->pc = 0x6F5FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5FC0u;
        // 0x6f5fc4: 0xa2330006  sb          $s3, 0x6($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5FC8u;
        goto label_6f5fc8;
    }
    ctx->pc = 0x6F5FC0u;
    {
        const bool branch_taken_0x6f5fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f5fc0) {
            ctx->pc = 0x6F5FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F5FC0u;
            // 0x6f5fc4: 0xa2330006  sb          $s3, 0x6($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F5FD4u;
            goto label_6f5fd4;
        }
    }
    ctx->pc = 0x6F5FC8u;
label_6f5fc8:
    // 0x6f5fc8: 0x10000002  b           . + 4 + (0x2 << 2)
label_6f5fcc:
    if (ctx->pc == 0x6F5FCCu) {
        ctx->pc = 0x6F5FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5FC8u;
        // 0x6f5fcc: 0xa2200006  sb          $zero, 0x6($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5FD0u;
        goto label_6f5fd0;
    }
    ctx->pc = 0x6F5FC8u;
    {
        const bool branch_taken_0x6f5fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5FC8u;
        // 0x6f5fcc: 0xa2200006  sb          $zero, 0x6($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5fc8) {
            ctx->pc = 0x6F5FD4u;
            goto label_6f5fd4;
        }
    }
    ctx->pc = 0x6F5FD0u;
label_6f5fd0:
    // 0x6f5fd0: 0xa2330006  sb          $s3, 0x6($s1)
    ctx->pc = 0x6f5fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 19));
label_6f5fd4:
    // 0x6f5fd4: 0x9782c74c  lhu         $v0, -0x38B4($gp)
    ctx->pc = 0x6f5fd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
label_6f5fd8:
    // 0x6f5fd8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6f5fd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_6f5fdc:
    // 0x6f5fdc: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x6f5fdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_6f5fe0:
    // 0x6f5fe0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
label_6f5fe4:
    if (ctx->pc == 0x6F5FE4u) {
        ctx->pc = 0x6F5FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5FE0u;
        // 0x6f5fe4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5FE8u;
        goto label_6f5fe8;
    }
    ctx->pc = 0x6F5FE0u;
    {
        const bool branch_taken_0x6f5fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F5FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5FE0u;
        // 0x6f5fe4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5fe0) {
            ctx->pc = 0x6F5F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f5f90;
        }
    }
    ctx->pc = 0x6F5FE8u;
label_6f5fe8:
    // 0x6f5fe8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6f5fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f5fec:
    // 0x6f5fec: 0xc1bd5f0  jal         func_6F57C0
label_6f5ff0:
    if (ctx->pc == 0x6F5FF0u) {
        ctx->pc = 0x6F5FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5FECu;
        // 0x6f5ff0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5FF4u;
        goto label_6f5ff4;
    }
    ctx->pc = 0x6F5FECu;
    SET_GPR_U32(ctx, 31, 0x6F5FF4u);
    ctx->pc = 0x6F5FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5FECu;
    // 0x6f5ff0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F57C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F57C0u, 0x6F5FECu, 0x6F5FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5FF4u;
label_6f5ff4:
    // 0x6f5ff4: 0xc1bd5f0  jal         func_6F57C0
label_6f5ff8:
    if (ctx->pc == 0x6F5FF8u) {
        ctx->pc = 0x6F5FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5FF4u;
        // 0x6f5ff8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5FFCu;
        goto label_6f5ffc;
    }
    ctx->pc = 0x6F5FF4u;
    SET_GPR_U32(ctx, 31, 0x6F5FFCu);
    ctx->pc = 0x6F5FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5FF4u;
    // 0x6f5ff8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F57C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F57C0u, 0x6F5FF4u, 0x6F5FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5FFCu;
label_6f5ffc:
    // 0x6f5ffc: 0x9384c74f  lbu         $a0, -0x38B1($gp)
    ctx->pc = 0x6f5ffcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952783)));
label_6f6000:
    // 0x6f6000: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x6f6000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
label_6f6004:
    // 0x6f6004: 0x0  nop
    ctx->pc = 0x6f6004u;
    // NOP
label_6f6008:
    // 0x6f6008: 0x16800006  bnez        $s4, . + 4 + (0x6 << 2)
label_6f600c:
    if (ctx->pc == 0x6F600Cu) {
        ctx->pc = 0x6F600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6008u;
        // 0x6f600c: 0x9782c74c  lhu         $v0, -0x38B4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6010u;
        goto label_6f6010;
    }
    ctx->pc = 0x6F6008u;
    {
        const bool branch_taken_0x6f6008 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6008u;
        // 0x6f600c: 0x9782c74c  lhu         $v0, -0x38B4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6008) {
            ctx->pc = 0x6F6024u;
            goto label_6f6024;
        }
    }
    ctx->pc = 0x6F6010u;
label_6f6010:
    // 0x6f6010: 0x8fa60080  lw          $a2, 0x80($sp)
    ctx->pc = 0x6f6010u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_6f6014:
    // 0x6f6014: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6f6014u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f6018:
    // 0x6f6018: 0x14c7003a  bne         $a2, $a3, . + 4 + (0x3A << 2)
label_6f601c:
    if (ctx->pc == 0x6F601Cu) {
        ctx->pc = 0x6F601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6018u;
        // 0x6f601c: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6020u;
        goto label_6f6020;
    }
    ctx->pc = 0x6F6018u;
    {
        const bool branch_taken_0x6f6018 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        ctx->pc = 0x6F601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6018u;
        // 0x6f601c: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6018) {
            ctx->pc = 0x6F6104u;
            goto label_6f6104;
        }
    }
    ctx->pc = 0x6F6020u;
label_6f6020:
    // 0x6f6020: 0x9782c74c  lhu         $v0, -0x38B4($gp)
    ctx->pc = 0x6f6020u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
label_6f6024:
    // 0x6f6024: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6f6024u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f6028:
    // 0x6f6028: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
label_6f602c:
    if (ctx->pc == 0x6F602Cu) {
        ctx->pc = 0x6F602Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6028u;
        // 0x6f602c: 0x269e0001  addiu       $fp, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6030u;
        goto label_6f6030;
    }
    ctx->pc = 0x6F6028u;
    {
        const bool branch_taken_0x6f6028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F602Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6028u;
        // 0x6f602c: 0x269e0001  addiu       $fp, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6028) {
            ctx->pc = 0x6F6104u;
            goto label_6f6104;
        }
    }
    ctx->pc = 0x6F6030u;
label_6f6030:
    // 0x6f6030: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6f6030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_6f6034:
    // 0x6f6034: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6f6034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
label_6f6038:
    // 0x6f6038: 0x24577ea8  addiu       $s7, $v0, 0x7EA8
    ctx->pc = 0x6f6038u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 32424));
label_6f603c:
    // 0x6f603c: 0x2476d8c8  addiu       $s6, $v1, -0x2738
    ctx->pc = 0x6f603cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957256));
label_6f6040:
    // 0x6f6040: 0x2415000c  addiu       $s5, $zero, 0xC
    ctx->pc = 0x6f6040u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6f6044:
    // 0x6f6044: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x6f6044u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6f6048:
    // 0x6f6048: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x6f6048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_6f604c:
    // 0x6f604c: 0x551818  mult        $v1, $v0, $s5
    ctx->pc = 0x6f604cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_6f6050:
    // 0x6f6050: 0x778821  addu        $s1, $v1, $s7
    ctx->pc = 0x6f6050u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
label_6f6054:
    // 0x6f6054: 0x92230006  lbu         $v1, 0x6($s1)
    ctx->pc = 0x6f6054u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
label_6f6058:
    // 0x6f6058: 0x14740026  bne         $v1, $s4, . + 4 + (0x26 << 2)
label_6f605c:
    if (ctx->pc == 0x6F605Cu) {
        ctx->pc = 0x6F605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6058u;
        // 0x6f605c: 0x9782c74c  lhu         $v0, -0x38B4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6060u;
        goto label_6f6060;
    }
    ctx->pc = 0x6F6058u;
    {
        const bool branch_taken_0x6f6058 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x6F605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6058u;
        // 0x6f605c: 0x9782c74c  lhu         $v0, -0x38B4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6058) {
            ctx->pc = 0x6F60F4u;
            goto label_6f60f4;
        }
    }
    ctx->pc = 0x6F6060u;
label_6f6060:
    // 0x6f6060: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x6f6060u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
label_6f6064:
    // 0x6f6064: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6f6064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f6068:
    // 0x6f6068: 0x6a240007  ldl         $a0, 0x7($s1)
    ctx->pc = 0x6f6068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_6f606c:
    // 0x6f606c: 0x6e240000  ldr         $a0, 0x0($s1)
    ctx->pc = 0x6f606cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_6f6070:
    // 0x6f6070: 0xb3a40077  sdl         $a0, 0x77($sp)
    ctx->pc = 0x6f6070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f6074:
    // 0x6f6074: 0xb7a40070  sdr         $a0, 0x70($sp)
    ctx->pc = 0x6f6074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f6078:
    // 0x6f6078: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6f6078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_6f607c:
    // 0x6f607c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x6f607cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_6f6080:
    // 0x6f6080: 0xdfa60070  ld          $a2, 0x70($sp)
    ctx->pc = 0x6f6080u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_6f6084:
    // 0x6f6084: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x6f6084u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_6f6088:
    // 0x6f6088: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x6f6088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_6f608c:
    // 0x6f608c: 0x60f809  jalr        $v1
label_6f6090:
    if (ctx->pc == 0x6F6090u) {
        ctx->pc = 0x6F6090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F608Cu;
        // 0x6f6090: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6094u;
        goto label_6f6094;
    }
    ctx->pc = 0x6F608Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x6F6094u);
        ctx->pc = 0x6F6090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F608Cu;
        // 0x6f6090: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F608Cu, 0x6F6094u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F6094u;
label_6f6094:
    // 0x6f6094: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x6f6094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_6f6098:
    // 0x6f6098: 0x40f809  jalr        $v0
label_6f609c:
    if (ctx->pc == 0x6F609Cu) {
        ctx->pc = 0x6F609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6098u;
        // 0x6f609c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F60A0u;
        goto label_6f60a0;
    }
    ctx->pc = 0x6F6098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F60A0u);
        ctx->pc = 0x6F609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6098u;
        // 0x6f609c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6098u, 0x6F60A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F60A0u;
label_6f60a0:
    // 0x6f60a0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_6f60a4:
    if (ctx->pc == 0x6F60A4u) {
        ctx->pc = 0x6F60A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F60A0u;
        // 0x6f60a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F60A8u;
        goto label_6f60a8;
    }
    ctx->pc = 0x6F60A0u;
    {
        const bool branch_taken_0x6f60a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F60A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F60A0u;
        // 0x6f60a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f60a0) {
            ctx->pc = 0x6F60F0u;
            goto label_6f60f0;
        }
    }
    ctx->pc = 0x6F60A8u;
label_6f60a8:
    // 0x6f60a8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x6f60a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_6f60ac:
    // 0x6f60ac: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x6f60acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6f60b0:
    // 0x6f60b0: 0x40f809  jalr        $v0
label_6f60b4:
    if (ctx->pc == 0x6F60B4u) {
        ctx->pc = 0x6F60B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F60B0u;
        // 0x6f60b4: 0x3c120200  lui         $s2, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F60B8u;
        goto label_6f60b8;
    }
    ctx->pc = 0x6F60B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F60B8u);
        ctx->pc = 0x6F60B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F60B0u;
        // 0x6f60b4: 0x3c120200  lui         $s2, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F60B0u, 0x6F60B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F60B8u;
label_6f60b8:
    // 0x6f60b8: 0x3c13ff00  lui         $s3, 0xFF00
    ctx->pc = 0x6f60b8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65280 << 16));
label_6f60bc:
    // 0x6f60bc: 0xc1786b8  jal         func_5E1AE0
label_6f60c0:
    if (ctx->pc == 0x6F60C0u) {
        ctx->pc = 0x6F60C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F60BCu;
        // 0x6f60c0: 0x9624000a  lhu         $a0, 0xA($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F60C4u;
        goto label_6f60c4;
    }
    ctx->pc = 0x6F60BCu;
    SET_GPR_U32(ctx, 31, 0x6F60C4u);
    ctx->pc = 0x6F60C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F60BCu;
    // 0x6f60c0: 0x9624000a  lhu         $a0, 0xA($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1AE0u, 0x6F60BCu, 0x6F60C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F60C4u;
label_6f60c4:
    // 0x6f60c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6f60c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6f60c8:
    // 0x6f60c8: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x6f60c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_6f60cc:
    // 0x6f60cc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x6f60ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6f60d0:
    // 0x6f60d0: 0x60f809  jalr        $v1
label_6f60d4:
    if (ctx->pc == 0x6F60D4u) {
        ctx->pc = 0x6F60D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F60D0u;
        // 0x6f60d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F60D8u;
        goto label_6f60d8;
    }
    ctx->pc = 0x6F60D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x6F60D8u);
        ctx->pc = 0x6F60D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F60D0u;
        // 0x6f60d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F60D0u, 0x6F60D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F60D8u;
label_6f60d8:
    // 0x6f60d8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6f60d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6f60dc:
    // 0x6f60dc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x6f60dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_6f60e0:
    // 0x6f60e0: 0x1454fff9  bne         $v0, $s4, . + 4 + (-0x7 << 2)
label_6f60e4:
    if (ctx->pc == 0x6F60E4u) {
        ctx->pc = 0x6F60E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F60E0u;
        // 0x6f60e4: 0x2539021  addu        $s2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F60E8u;
        goto label_6f60e8;
    }
    ctx->pc = 0x6F60E0u;
    {
        const bool branch_taken_0x6f60e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x6F60E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F60E0u;
        // 0x6f60e4: 0x2539021  addu        $s2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f60e0) {
            ctx->pc = 0x6F60C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f60c8;
        }
    }
    ctx->pc = 0x6F60E8u;
label_6f60e8:
    // 0x6f60e8: 0x10000007  b           . + 4 + (0x7 << 2)
label_6f60ec:
    if (ctx->pc == 0x6F60ECu) {
        ctx->pc = 0x6F60ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F60E8u;
        // 0x6f60ec: 0x3c0a02d  daddu       $s4, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F60F0u;
        goto label_6f60f0;
    }
    ctx->pc = 0x6F60E8u;
    {
        const bool branch_taken_0x6f60e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F60ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F60E8u;
        // 0x6f60ec: 0x3c0a02d  daddu       $s4, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f60e8) {
            ctx->pc = 0x6F6108u;
            goto label_6f6108;
        }
    }
    ctx->pc = 0x6F60F0u;
label_6f60f0:
    // 0x6f60f0: 0x9782c74c  lhu         $v0, -0x38B4($gp)
    ctx->pc = 0x6f60f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952780)));
label_6f60f4:
    // 0x6f60f4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6f60f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_6f60f8:
    // 0x6f60f8: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x6f60f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_6f60fc:
    // 0x6f60fc: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
label_6f6100:
    if (ctx->pc == 0x6F6100u) {
        ctx->pc = 0x6F6100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F60FCu;
        // 0x6f6100: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6104u;
        goto label_6f6104;
    }
    ctx->pc = 0x6F60FCu;
    {
        const bool branch_taken_0x6f60fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F6100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F60FCu;
        // 0x6f6100: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f60fc) {
            ctx->pc = 0x6F6048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f6048;
        }
    }
    ctx->pc = 0x6F6104u;
label_6f6104:
    // 0x6f6104: 0x3c0a02d  daddu       $s4, $fp, $zero
    ctx->pc = 0x6f6104u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_6f6108:
    // 0x6f6108: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x6f6108u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
label_6f610c:
    // 0x6f610c: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
label_6f6110:
    if (ctx->pc == 0x6F6110u) {
        ctx->pc = 0x6F6114u;
        goto label_6f6114;
    }
    ctx->pc = 0x6F610Cu;
    {
        const bool branch_taken_0x6f610c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f610c) {
            ctx->pc = 0x6F6008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f6008;
        }
    }
    ctx->pc = 0x6F6114u;
label_6f6114:
    // 0x6f6114: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x6f6114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_6f6118:
    // 0x6f6118: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x6f6118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_6f611c:
    // 0x6f611c: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x6f611cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_6f6120:
    // 0x6f6120: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x6f6120u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_6f6124:
    // 0x6f6124: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x6f6124u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_6f6128:
    // 0x6f6128: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x6f6128u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_6f612c:
    // 0x6f612c: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x6f612cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_6f6130:
    // 0x6f6130: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x6f6130u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_6f6134:
    // 0x6f6134: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x6f6134u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_6f6138:
    // 0x6f6138: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x6f6138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_6f613c:
    // 0x6f613c: 0x3e00008  jr          $ra
label_6f6140:
    if (ctx->pc == 0x6F6140u) {
        ctx->pc = 0x6F6140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F613Cu;
        // 0x6f6140: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6144u;
        goto label_6f6144;
    }
    ctx->pc = 0x6F613Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F613Cu;
        // 0x6f6140: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F613Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6144u;
label_6f6144:
    // 0x6f6144: 0x0  nop
    ctx->pc = 0x6f6144u;
    // NOP
}
