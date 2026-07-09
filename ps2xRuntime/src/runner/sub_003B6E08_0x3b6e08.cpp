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

// Function: sub_003B6E08
// Address: 0x3b6e08 - 0x3b70b0
void sub_003B6E08_0x3b6e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B6E08_0x3b6e08");
#endif

    switch (ctx->pc) {
        case 0x3b6e08u: goto label_3b6e08;
        case 0x3b6e0cu: goto label_3b6e0c;
        case 0x3b6e10u: goto label_3b6e10;
        case 0x3b6e14u: goto label_3b6e14;
        case 0x3b6e18u: goto label_3b6e18;
        case 0x3b6e1cu: goto label_3b6e1c;
        case 0x3b6e20u: goto label_3b6e20;
        case 0x3b6e24u: goto label_3b6e24;
        case 0x3b6e28u: goto label_3b6e28;
        case 0x3b6e2cu: goto label_3b6e2c;
        case 0x3b6e30u: goto label_3b6e30;
        case 0x3b6e34u: goto label_3b6e34;
        case 0x3b6e38u: goto label_3b6e38;
        case 0x3b6e3cu: goto label_3b6e3c;
        case 0x3b6e40u: goto label_3b6e40;
        case 0x3b6e44u: goto label_3b6e44;
        case 0x3b6e48u: goto label_3b6e48;
        case 0x3b6e4cu: goto label_3b6e4c;
        case 0x3b6e50u: goto label_3b6e50;
        case 0x3b6e54u: goto label_3b6e54;
        case 0x3b6e58u: goto label_3b6e58;
        case 0x3b6e5cu: goto label_3b6e5c;
        case 0x3b6e60u: goto label_3b6e60;
        case 0x3b6e64u: goto label_3b6e64;
        case 0x3b6e68u: goto label_3b6e68;
        case 0x3b6e6cu: goto label_3b6e6c;
        case 0x3b6e70u: goto label_3b6e70;
        case 0x3b6e74u: goto label_3b6e74;
        case 0x3b6e78u: goto label_3b6e78;
        case 0x3b6e7cu: goto label_3b6e7c;
        case 0x3b6e80u: goto label_3b6e80;
        case 0x3b6e84u: goto label_3b6e84;
        case 0x3b6e88u: goto label_3b6e88;
        case 0x3b6e8cu: goto label_3b6e8c;
        case 0x3b6e90u: goto label_3b6e90;
        case 0x3b6e94u: goto label_3b6e94;
        case 0x3b6e98u: goto label_3b6e98;
        case 0x3b6e9cu: goto label_3b6e9c;
        case 0x3b6ea0u: goto label_3b6ea0;
        case 0x3b6ea4u: goto label_3b6ea4;
        case 0x3b6ea8u: goto label_3b6ea8;
        case 0x3b6eacu: goto label_3b6eac;
        case 0x3b6eb0u: goto label_3b6eb0;
        case 0x3b6eb4u: goto label_3b6eb4;
        case 0x3b6eb8u: goto label_3b6eb8;
        case 0x3b6ebcu: goto label_3b6ebc;
        case 0x3b6ec0u: goto label_3b6ec0;
        case 0x3b6ec4u: goto label_3b6ec4;
        case 0x3b6ec8u: goto label_3b6ec8;
        case 0x3b6eccu: goto label_3b6ecc;
        case 0x3b6ed0u: goto label_3b6ed0;
        case 0x3b6ed4u: goto label_3b6ed4;
        case 0x3b6ed8u: goto label_3b6ed8;
        case 0x3b6edcu: goto label_3b6edc;
        case 0x3b6ee0u: goto label_3b6ee0;
        case 0x3b6ee4u: goto label_3b6ee4;
        case 0x3b6ee8u: goto label_3b6ee8;
        case 0x3b6eecu: goto label_3b6eec;
        case 0x3b6ef0u: goto label_3b6ef0;
        case 0x3b6ef4u: goto label_3b6ef4;
        case 0x3b6ef8u: goto label_3b6ef8;
        case 0x3b6efcu: goto label_3b6efc;
        case 0x3b6f00u: goto label_3b6f00;
        case 0x3b6f04u: goto label_3b6f04;
        case 0x3b6f08u: goto label_3b6f08;
        case 0x3b6f0cu: goto label_3b6f0c;
        case 0x3b6f10u: goto label_3b6f10;
        case 0x3b6f14u: goto label_3b6f14;
        case 0x3b6f18u: goto label_3b6f18;
        case 0x3b6f1cu: goto label_3b6f1c;
        case 0x3b6f20u: goto label_3b6f20;
        case 0x3b6f24u: goto label_3b6f24;
        case 0x3b6f28u: goto label_3b6f28;
        case 0x3b6f2cu: goto label_3b6f2c;
        case 0x3b6f30u: goto label_3b6f30;
        case 0x3b6f34u: goto label_3b6f34;
        case 0x3b6f38u: goto label_3b6f38;
        case 0x3b6f3cu: goto label_3b6f3c;
        case 0x3b6f40u: goto label_3b6f40;
        case 0x3b6f44u: goto label_3b6f44;
        case 0x3b6f48u: goto label_3b6f48;
        case 0x3b6f4cu: goto label_3b6f4c;
        case 0x3b6f50u: goto label_3b6f50;
        case 0x3b6f54u: goto label_3b6f54;
        case 0x3b6f58u: goto label_3b6f58;
        case 0x3b6f5cu: goto label_3b6f5c;
        case 0x3b6f60u: goto label_3b6f60;
        case 0x3b6f64u: goto label_3b6f64;
        case 0x3b6f68u: goto label_3b6f68;
        case 0x3b6f6cu: goto label_3b6f6c;
        case 0x3b6f70u: goto label_3b6f70;
        case 0x3b6f74u: goto label_3b6f74;
        case 0x3b6f78u: goto label_3b6f78;
        case 0x3b6f7cu: goto label_3b6f7c;
        case 0x3b6f80u: goto label_3b6f80;
        case 0x3b6f84u: goto label_3b6f84;
        case 0x3b6f88u: goto label_3b6f88;
        case 0x3b6f8cu: goto label_3b6f8c;
        case 0x3b6f90u: goto label_3b6f90;
        case 0x3b6f94u: goto label_3b6f94;
        case 0x3b6f98u: goto label_3b6f98;
        case 0x3b6f9cu: goto label_3b6f9c;
        case 0x3b6fa0u: goto label_3b6fa0;
        case 0x3b6fa4u: goto label_3b6fa4;
        case 0x3b6fa8u: goto label_3b6fa8;
        case 0x3b6facu: goto label_3b6fac;
        case 0x3b6fb0u: goto label_3b6fb0;
        case 0x3b6fb4u: goto label_3b6fb4;
        case 0x3b6fb8u: goto label_3b6fb8;
        case 0x3b6fbcu: goto label_3b6fbc;
        case 0x3b6fc0u: goto label_3b6fc0;
        case 0x3b6fc4u: goto label_3b6fc4;
        case 0x3b6fc8u: goto label_3b6fc8;
        case 0x3b6fccu: goto label_3b6fcc;
        case 0x3b6fd0u: goto label_3b6fd0;
        case 0x3b6fd4u: goto label_3b6fd4;
        case 0x3b6fd8u: goto label_3b6fd8;
        case 0x3b6fdcu: goto label_3b6fdc;
        case 0x3b6fe0u: goto label_3b6fe0;
        case 0x3b6fe4u: goto label_3b6fe4;
        case 0x3b6fe8u: goto label_3b6fe8;
        case 0x3b6fecu: goto label_3b6fec;
        case 0x3b6ff0u: goto label_3b6ff0;
        case 0x3b6ff4u: goto label_3b6ff4;
        case 0x3b6ff8u: goto label_3b6ff8;
        case 0x3b6ffcu: goto label_3b6ffc;
        case 0x3b7000u: goto label_3b7000;
        case 0x3b7004u: goto label_3b7004;
        case 0x3b7008u: goto label_3b7008;
        case 0x3b700cu: goto label_3b700c;
        case 0x3b7010u: goto label_3b7010;
        case 0x3b7014u: goto label_3b7014;
        case 0x3b7018u: goto label_3b7018;
        case 0x3b701cu: goto label_3b701c;
        case 0x3b7020u: goto label_3b7020;
        case 0x3b7024u: goto label_3b7024;
        case 0x3b7028u: goto label_3b7028;
        case 0x3b702cu: goto label_3b702c;
        case 0x3b7030u: goto label_3b7030;
        case 0x3b7034u: goto label_3b7034;
        case 0x3b7038u: goto label_3b7038;
        case 0x3b703cu: goto label_3b703c;
        case 0x3b7040u: goto label_3b7040;
        case 0x3b7044u: goto label_3b7044;
        case 0x3b7048u: goto label_3b7048;
        case 0x3b704cu: goto label_3b704c;
        case 0x3b7050u: goto label_3b7050;
        case 0x3b7054u: goto label_3b7054;
        case 0x3b7058u: goto label_3b7058;
        case 0x3b705cu: goto label_3b705c;
        case 0x3b7060u: goto label_3b7060;
        case 0x3b7064u: goto label_3b7064;
        case 0x3b7068u: goto label_3b7068;
        case 0x3b706cu: goto label_3b706c;
        case 0x3b7070u: goto label_3b7070;
        case 0x3b7074u: goto label_3b7074;
        case 0x3b7078u: goto label_3b7078;
        case 0x3b707cu: goto label_3b707c;
        case 0x3b7080u: goto label_3b7080;
        case 0x3b7084u: goto label_3b7084;
        case 0x3b7088u: goto label_3b7088;
        case 0x3b708cu: goto label_3b708c;
        case 0x3b7090u: goto label_3b7090;
        case 0x3b7094u: goto label_3b7094;
        case 0x3b7098u: goto label_3b7098;
        case 0x3b709cu: goto label_3b709c;
        case 0x3b70a0u: goto label_3b70a0;
        case 0x3b70a4u: goto label_3b70a4;
        case 0x3b70a8u: goto label_3b70a8;
        case 0x3b70acu: goto label_3b70ac;
        default: break;
    }

    ctx->pc = 0x3b6e08u;

label_3b6e08:
    // 0x3b6e08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3b6e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3b6e0c:
    // 0x3b6e0c: 0x8f874558  lw          $a3, 0x4558($gp)
    ctx->pc = 0x3b6e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b6e10:
    // 0x3b6e10: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3b6e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3b6e14:
    // 0x3b6e14: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3b6e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3b6e18:
    // 0x3b6e18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3b6e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3b6e1c:
    // 0x3b6e1c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x3b6e1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b6e20:
    // 0x3b6e20: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3b6e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3b6e24:
    // 0x3b6e24: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3b6e24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b6e28:
    // 0x3b6e28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b6e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b6e2c:
    // 0x3b6e2c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3b6e2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b6e30:
    // 0x3b6e30: 0x8e450090  lw          $a1, 0x90($s2)
    ctx->pc = 0x3b6e30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
label_3b6e34:
    // 0x3b6e34: 0xc0eda98  jal         func_3B6A60
label_3b6e38:
    if (ctx->pc == 0x3B6E38u) {
        ctx->pc = 0x3B6E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6E34u;
        // 0x3b6e38: 0x8e460094  lw          $a2, 0x94($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6E3Cu;
        goto label_3b6e3c;
    }
    ctx->pc = 0x3B6E34u;
    SET_GPR_U32(ctx, 31, 0x3B6E3Cu);
    ctx->pc = 0x3B6E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6E34u;
    // 0x3b6e38: 0x8e460094  lw          $a2, 0x94($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6A60u, 0x3B6E34u, 0x3B6E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6E3Cu;
label_3b6e3c:
    // 0x3b6e3c: 0xc115ad6  jal         func_456B58
label_3b6e40:
    if (ctx->pc == 0x3B6E40u) {
        ctx->pc = 0x3B6E44u;
        goto label_3b6e44;
    }
    ctx->pc = 0x3B6E3Cu;
    SET_GPR_U32(ctx, 31, 0x3B6E44u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3B6E3Cu, 0x3B6E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6E44u;
label_3b6e44:
    // 0x3b6e44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b6e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b6e48:
    // 0x3b6e48: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3b6e48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3b6e4c:
    // 0x3b6e4c: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3b6e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3b6e50:
    // 0x3b6e50: 0xa0f809  jalr        $a1
label_3b6e54:
    if (ctx->pc == 0x3B6E54u) {
        ctx->pc = 0x3B6E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6E50u;
        // 0x3b6e54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6E58u;
        goto label_3b6e58;
    }
    ctx->pc = 0x3B6E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B6E58u);
        ctx->pc = 0x3B6E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6E50u;
        // 0x3b6e54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6E50u, 0x3B6E58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6E58u;
label_3b6e58:
    // 0x3b6e58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b6e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6e5c:
    // 0x3b6e5c: 0x8f864560  lw          $a2, 0x4560($gp)
    ctx->pc = 0x3b6e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17760)));
label_3b6e60:
    // 0x3b6e60: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b6e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b6e64:
    // 0x3b6e64: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b6e64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b6e68:
    // 0x3b6e68: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b6e68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b6e6c:
    // 0x3b6e6c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b6e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b6e70:
    // 0x3b6e70: 0x40f809  jalr        $v0
label_3b6e74:
    if (ctx->pc == 0x3B6E74u) {
        ctx->pc = 0x3B6E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6E70u;
        // 0x3b6e74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6E78u;
        goto label_3b6e78;
    }
    ctx->pc = 0x3B6E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6E78u);
        ctx->pc = 0x3B6E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6E70u;
        // 0x3b6e74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6E70u, 0x3B6E78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6E78u;
label_3b6e78:
    // 0x3b6e78: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b6e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b6e7c:
    // 0x3b6e7c: 0x26450044  addiu       $a1, $s2, 0x44
    ctx->pc = 0x3b6e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
label_3b6e80:
    // 0x3b6e80: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b6e80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b6e84:
    // 0x3b6e84: 0x8c66005c  lw          $a2, 0x5C($v1)
    ctx->pc = 0x3b6e84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b6e88:
    // 0x3b6e88: 0xc0f809  jalr        $a2
label_3b6e8c:
    if (ctx->pc == 0x3B6E8Cu) {
        ctx->pc = 0x3B6E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6E88u;
        // 0x3b6e8c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6E90u;
        goto label_3b6e90;
    }
    ctx->pc = 0x3B6E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B6E90u);
        ctx->pc = 0x3B6E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6E88u;
        // 0x3b6e8c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6E88u, 0x3B6E90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6E90u;
label_3b6e90:
    // 0x3b6e90: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b6e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b6e94:
    // 0x3b6e94: 0x8f864574  lw          $a2, 0x4574($gp)
    ctx->pc = 0x3b6e94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17780)));
label_3b6e98:
    // 0x3b6e98: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b6e98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b6e9c:
    // 0x3b6e9c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b6e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b6ea0:
    // 0x3b6ea0: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b6ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b6ea4:
    // 0x3b6ea4: 0x40f809  jalr        $v0
label_3b6ea8:
    if (ctx->pc == 0x3B6EA8u) {
        ctx->pc = 0x3B6EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6EA4u;
        // 0x3b6ea8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6EACu;
        goto label_3b6eac;
    }
    ctx->pc = 0x3B6EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6EACu);
        ctx->pc = 0x3B6EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6EA4u;
        // 0x3b6ea8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6EA4u, 0x3B6EACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6EACu;
label_3b6eac:
    // 0x3b6eac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b6eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b6eb0:
    // 0x3b6eb0: 0x8e450068  lw          $a1, 0x68($s2)
    ctx->pc = 0x3b6eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
label_3b6eb4:
    // 0x3b6eb4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3b6eb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3b6eb8:
    // 0x3b6eb8: 0x8c660054  lw          $a2, 0x54($v1)
    ctx->pc = 0x3b6eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3b6ebc:
    // 0x3b6ebc: 0xc0f809  jalr        $a2
label_3b6ec0:
    if (ctx->pc == 0x3B6EC0u) {
        ctx->pc = 0x3B6EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6EBCu;
        // 0x3b6ec0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6EC4u;
        goto label_3b6ec4;
    }
    ctx->pc = 0x3B6EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B6EC4u);
        ctx->pc = 0x3B6EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6EBCu;
        // 0x3b6ec0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6EBCu, 0x3B6EC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6EC4u;
label_3b6ec4:
    // 0x3b6ec4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b6ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b6ec8:
    // 0x3b6ec8: 0x8f864568  lw          $a2, 0x4568($gp)
    ctx->pc = 0x3b6ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17768)));
label_3b6ecc:
    // 0x3b6ecc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b6eccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b6ed0:
    // 0x3b6ed0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b6ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b6ed4:
    // 0x3b6ed4: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b6ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b6ed8:
    // 0x3b6ed8: 0x40f809  jalr        $v0
label_3b6edc:
    if (ctx->pc == 0x3B6EDCu) {
        ctx->pc = 0x3B6EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6ED8u;
        // 0x3b6edc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6EE0u;
        goto label_3b6ee0;
    }
    ctx->pc = 0x3B6ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6EE0u);
        ctx->pc = 0x3B6EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6ED8u;
        // 0x3b6edc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6ED8u, 0x3B6EE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6EE0u;
label_3b6ee0:
    // 0x3b6ee0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b6ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b6ee4:
    // 0x3b6ee4: 0x8e450078  lw          $a1, 0x78($s2)
    ctx->pc = 0x3b6ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
label_3b6ee8:
    // 0x3b6ee8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3b6ee8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3b6eec:
    // 0x3b6eec: 0x8c660054  lw          $a2, 0x54($v1)
    ctx->pc = 0x3b6eecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3b6ef0:
    // 0x3b6ef0: 0xc0f809  jalr        $a2
label_3b6ef4:
    if (ctx->pc == 0x3B6EF4u) {
        ctx->pc = 0x3B6EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6EF0u;
        // 0x3b6ef4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6EF8u;
        goto label_3b6ef8;
    }
    ctx->pc = 0x3B6EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B6EF8u);
        ctx->pc = 0x3B6EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6EF0u;
        // 0x3b6ef4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6EF0u, 0x3B6EF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6EF8u;
label_3b6ef8:
    // 0x3b6ef8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b6ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b6efc:
    // 0x3b6efc: 0x8f86456c  lw          $a2, 0x456C($gp)
    ctx->pc = 0x3b6efcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17772)));
label_3b6f00:
    // 0x3b6f00: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b6f00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b6f04:
    // 0x3b6f04: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b6f04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b6f08:
    // 0x3b6f08: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b6f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b6f0c:
    // 0x3b6f0c: 0x40f809  jalr        $v0
label_3b6f10:
    if (ctx->pc == 0x3B6F10u) {
        ctx->pc = 0x3B6F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6F0Cu;
        // 0x3b6f10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6F14u;
        goto label_3b6f14;
    }
    ctx->pc = 0x3B6F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6F14u);
        ctx->pc = 0x3B6F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6F0Cu;
        // 0x3b6f10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6F0Cu, 0x3B6F14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6F14u;
label_3b6f14:
    // 0x3b6f14: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x3b6f14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b6f18:
    // 0x3b6f18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b6f18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b6f1c:
    // 0x3b6f1c: 0x8e430284  lw          $v1, 0x284($s2)
    ctx->pc = 0x3b6f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 644)));
label_3b6f20:
    // 0x3b6f20: 0x84c40050  lh          $a0, 0x50($a2)
    ctx->pc = 0x3b6f20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 80)));
label_3b6f24:
    // 0x3b6f24: 0x223280b  movn        $a1, $s1, $v1
    ctx->pc = 0x3b6f24u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 17));
label_3b6f28:
    // 0x3b6f28: 0x8cc30054  lw          $v1, 0x54($a2)
    ctx->pc = 0x3b6f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 84)));
label_3b6f2c:
    // 0x3b6f2c: 0x60f809  jalr        $v1
label_3b6f30:
    if (ctx->pc == 0x3B6F30u) {
        ctx->pc = 0x3B6F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6F2Cu;
        // 0x3b6f30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6F34u;
        goto label_3b6f34;
    }
    ctx->pc = 0x3B6F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B6F34u);
        ctx->pc = 0x3B6F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6F2Cu;
        // 0x3b6f30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6F2Cu, 0x3B6F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6F34u;
label_3b6f34:
    // 0x3b6f34: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x3b6f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b6f38:
    // 0x3b6f38: 0x8f864578  lw          $a2, 0x4578($gp)
    ctx->pc = 0x3b6f38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17784)));
label_3b6f3c:
    // 0x3b6f3c: 0x84a40030  lh          $a0, 0x30($a1)
    ctx->pc = 0x3b6f3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 48)));
label_3b6f40:
    // 0x3b6f40: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x3b6f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_3b6f44:
    // 0x3b6f44: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b6f44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b6f48:
    // 0x3b6f48: 0x40f809  jalr        $v0
label_3b6f4c:
    if (ctx->pc == 0x3B6F4Cu) {
        ctx->pc = 0x3B6F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6F48u;
        // 0x3b6f4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6F50u;
        goto label_3b6f50;
    }
    ctx->pc = 0x3B6F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6F50u);
        ctx->pc = 0x3B6F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6F48u;
        // 0x3b6f4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6F48u, 0x3B6F50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6F50u;
label_3b6f50:
    // 0x3b6f50: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x3b6f50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b6f54:
    // 0x3b6f54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b6f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b6f58:
    // 0x3b6f58: 0x8e430280  lw          $v1, 0x280($s2)
    ctx->pc = 0x3b6f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 640)));
label_3b6f5c:
    // 0x3b6f5c: 0x84c40050  lh          $a0, 0x50($a2)
    ctx->pc = 0x3b6f5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 80)));
label_3b6f60:
    // 0x3b6f60: 0x223280b  movn        $a1, $s1, $v1
    ctx->pc = 0x3b6f60u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 17));
label_3b6f64:
    // 0x3b6f64: 0x8cc30054  lw          $v1, 0x54($a2)
    ctx->pc = 0x3b6f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 84)));
label_3b6f68:
    // 0x3b6f68: 0x60f809  jalr        $v1
label_3b6f6c:
    if (ctx->pc == 0x3B6F6Cu) {
        ctx->pc = 0x3B6F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6F68u;
        // 0x3b6f6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6F70u;
        goto label_3b6f70;
    }
    ctx->pc = 0x3B6F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B6F70u);
        ctx->pc = 0x3B6F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6F68u;
        // 0x3b6f6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6F68u, 0x3B6F70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6F70u;
label_3b6f70:
    // 0x3b6f70: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x3b6f70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b6f74:
    // 0x3b6f74: 0x8f86457c  lw          $a2, 0x457C($gp)
    ctx->pc = 0x3b6f74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
label_3b6f78:
    // 0x3b6f78: 0x84a40030  lh          $a0, 0x30($a1)
    ctx->pc = 0x3b6f78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 48)));
label_3b6f7c:
    // 0x3b6f7c: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x3b6f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_3b6f80:
    // 0x3b6f80: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b6f80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b6f84:
    // 0x3b6f84: 0x40f809  jalr        $v0
label_3b6f88:
    if (ctx->pc == 0x3B6F88u) {
        ctx->pc = 0x3B6F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6F84u;
        // 0x3b6f88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6F8Cu;
        goto label_3b6f8c;
    }
    ctx->pc = 0x3B6F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6F8Cu);
        ctx->pc = 0x3B6F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6F84u;
        // 0x3b6f88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6F84u, 0x3B6F8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6F8Cu;
label_3b6f8c:
    // 0x3b6f8c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x3b6f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b6f90:
    // 0x3b6f90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b6f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b6f94:
    // 0x3b6f94: 0x8e43027c  lw          $v1, 0x27C($s2)
    ctx->pc = 0x3b6f94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 636)));
label_3b6f98:
    // 0x3b6f98: 0x84c40050  lh          $a0, 0x50($a2)
    ctx->pc = 0x3b6f98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 80)));
label_3b6f9c:
    // 0x3b6f9c: 0x223280b  movn        $a1, $s1, $v1
    ctx->pc = 0x3b6f9cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 17));
label_3b6fa0:
    // 0x3b6fa0: 0x8cc30054  lw          $v1, 0x54($a2)
    ctx->pc = 0x3b6fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 84)));
label_3b6fa4:
    // 0x3b6fa4: 0x60f809  jalr        $v1
label_3b6fa8:
    if (ctx->pc == 0x3B6FA8u) {
        ctx->pc = 0x3B6FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6FA4u;
        // 0x3b6fa8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6FACu;
        goto label_3b6fac;
    }
    ctx->pc = 0x3B6FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B6FACu);
        ctx->pc = 0x3B6FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6FA4u;
        // 0x3b6fa8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6FA4u, 0x3B6FACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6FACu;
label_3b6fac:
    // 0x3b6fac: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x3b6facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b6fb0:
    // 0x3b6fb0: 0x8f864590  lw          $a2, 0x4590($gp)
    ctx->pc = 0x3b6fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17808)));
label_3b6fb4:
    // 0x3b6fb4: 0x84a40030  lh          $a0, 0x30($a1)
    ctx->pc = 0x3b6fb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 48)));
label_3b6fb8:
    // 0x3b6fb8: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x3b6fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_3b6fbc:
    // 0x3b6fbc: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b6fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b6fc0:
    // 0x3b6fc0: 0x40f809  jalr        $v0
label_3b6fc4:
    if (ctx->pc == 0x3B6FC4u) {
        ctx->pc = 0x3B6FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6FC0u;
        // 0x3b6fc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6FC8u;
        goto label_3b6fc8;
    }
    ctx->pc = 0x3B6FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6FC8u);
        ctx->pc = 0x3B6FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6FC0u;
        // 0x3b6fc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6FC0u, 0x3B6FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6FC8u;
label_3b6fc8:
    // 0x3b6fc8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b6fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b6fcc:
    // 0x3b6fcc: 0x8e450250  lw          $a1, 0x250($s2)
    ctx->pc = 0x3b6fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 592)));
label_3b6fd0:
    // 0x3b6fd0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3b6fd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3b6fd4:
    // 0x3b6fd4: 0x8c660054  lw          $a2, 0x54($v1)
    ctx->pc = 0x3b6fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3b6fd8:
    // 0x3b6fd8: 0xc0f809  jalr        $a2
label_3b6fdc:
    if (ctx->pc == 0x3B6FDCu) {
        ctx->pc = 0x3B6FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6FD8u;
        // 0x3b6fdc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6FE0u;
        goto label_3b6fe0;
    }
    ctx->pc = 0x3B6FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B6FE0u);
        ctx->pc = 0x3B6FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6FD8u;
        // 0x3b6fdc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6FD8u, 0x3B6FE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6FE0u;
label_3b6fe0:
    // 0x3b6fe0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b6fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b6fe4:
    // 0x3b6fe4: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b6fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b6fe8:
    // 0x3b6fe8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b6fe8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b6fec:
    // 0x3b6fec: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b6fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b6ff0:
    // 0x3b6ff0: 0x8f8645b8  lw          $a2, 0x45B8($gp)
    ctx->pc = 0x3b6ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17848)));
label_3b6ff4:
    // 0x3b6ff4: 0x40f809  jalr        $v0
label_3b6ff8:
    if (ctx->pc == 0x3B6FF8u) {
        ctx->pc = 0x3B6FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6FF4u;
        // 0x3b6ff8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6FFCu;
        goto label_3b6ffc;
    }
    ctx->pc = 0x3B6FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6FFCu);
        ctx->pc = 0x3B6FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6FF4u;
        // 0x3b6ff8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6FF4u, 0x3B6FFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6FFCu;
label_3b6ffc:
    // 0x3b6ffc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b6ffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b7000:
    // 0x3b7000: 0x8e470288  lw          $a3, 0x288($s2)
    ctx->pc = 0x3b7000u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 648)));
label_3b7004:
    // 0x3b7004: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3b7004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b7008:
    // 0x3b7008: 0x14e20015  bne         $a3, $v0, . + 4 + (0x15 << 2)
label_3b700c:
    if (ctx->pc == 0x3B700Cu) {
        ctx->pc = 0x3B700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7008u;
        // 0x3b700c: 0x267001b8  addiu       $s0, $s3, 0x1B8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7010u;
        goto label_3b7010;
    }
    ctx->pc = 0x3B7008u;
    {
        const bool branch_taken_0x3b7008 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x3B700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7008u;
        // 0x3b700c: 0x267001b8  addiu       $s0, $s3, 0x1B8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b7008) {
            ctx->pc = 0x3B7060u;
            goto label_3b7060;
        }
    }
    ctx->pc = 0x3B7010u;
label_3b7010:
    // 0x3b7010: 0xc0df54c  jal         func_37D530
label_3b7014:
    if (ctx->pc == 0x3B7014u) {
        ctx->pc = 0x3B7018u;
        goto label_3b7018;
    }
    ctx->pc = 0x3B7010u;
    SET_GPR_U32(ctx, 31, 0x3B7018u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3B7010u, 0x3B7018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7018u;
label_3b7018:
    // 0x3b7018: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b7018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b701c:
    // 0x3b701c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3b701cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3b7020:
    // 0x3b7020: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x3b7020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3b7024:
    // 0x3b7024: 0xa0f809  jalr        $a1
label_3b7028:
    if (ctx->pc == 0x3B7028u) {
        ctx->pc = 0x3B7028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7024u;
        // 0x3b7028: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B702Cu;
        goto label_3b702c;
    }
    ctx->pc = 0x3B7024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B702Cu);
        ctx->pc = 0x3B7028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7024u;
        // 0x3b7028: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7024u, 0x3B702Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B702Cu;
label_3b702c:
    // 0x3b702c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b702cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b7030:
    // 0x3b7030: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3b7030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3b7034:
    // 0x3b7034: 0x24a51d60  addiu       $a1, $a1, 0x1D60
    ctx->pc = 0x3b7034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7520));
label_3b7038:
    // 0x3b7038: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3b7038u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3b703c:
    // 0x3b703c: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x3b703cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3b7040:
    // 0x3b7040: 0xc0f809  jalr        $a2
label_3b7044:
    if (ctx->pc == 0x3B7044u) {
        ctx->pc = 0x3B7044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7040u;
        // 0x3b7044: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7048u;
        goto label_3b7048;
    }
    ctx->pc = 0x3B7040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B7048u);
        ctx->pc = 0x3B7044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7040u;
        // 0x3b7044: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7040u, 0x3B7048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7048u;
label_3b7048:
    // 0x3b7048: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x3b7048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3b704c:
    // 0x3b704c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3b704cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b7050:
    // 0x3b7050: 0xc1170f4  jal         func_45C3D0
label_3b7054:
    if (ctx->pc == 0x3B7054u) {
        ctx->pc = 0x3B7054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7050u;
        // 0x3b7054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7058u;
        goto label_3b7058;
    }
    ctx->pc = 0x3B7050u;
    SET_GPR_U32(ctx, 31, 0x3B7058u);
    ctx->pc = 0x3B7054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B7050u;
    // 0x3b7054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3B7050u, 0x3B7058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7058u;
label_3b7058:
    // 0x3b7058: 0x10000008  b           . + 4 + (0x8 << 2)
label_3b705c:
    if (ctx->pc == 0x3B705Cu) {
        ctx->pc = 0x3B705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7058u;
        // 0x3b705c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7060u;
        goto label_3b7060;
    }
    ctx->pc = 0x3B7058u;
    {
        const bool branch_taken_0x3b7058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7058u;
        // 0x3b705c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b7058) {
            ctx->pc = 0x3B707Cu;
            goto label_3b707c;
        }
    }
    ctx->pc = 0x3B7060u;
label_3b7060:
    // 0x3b7060: 0x8e48028c  lw          $t0, 0x28C($s2)
    ctx->pc = 0x3b7060u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 652)));
label_3b7064:
    // 0x3b7064: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b7064u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3b7068:
    // 0x3b7068: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x3b7068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3b706c:
    // 0x3b706c: 0x24c61d68  addiu       $a2, $a2, 0x1D68
    ctx->pc = 0x3b706cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7528));
label_3b7070:
    // 0x3b7070: 0xc1170f4  jal         func_45C3D0
label_3b7074:
    if (ctx->pc == 0x3B7074u) {
        ctx->pc = 0x3B7074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7070u;
        // 0x3b7074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7078u;
        goto label_3b7078;
    }
    ctx->pc = 0x3B7070u;
    SET_GPR_U32(ctx, 31, 0x3B7078u);
    ctx->pc = 0x3B7074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B7070u;
    // 0x3b7074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3B7070u, 0x3B7078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7078u;
label_3b7078:
    // 0x3b7078: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b7078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b707c:
    // 0x3b707c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3b707cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b7080:
    // 0x3b7080: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x3b7080u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_3b7084:
    // 0x3b7084: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x3b7084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_3b7088:
    // 0x3b7088: 0x60f809  jalr        $v1
label_3b708c:
    if (ctx->pc == 0x3B708Cu) {
        ctx->pc = 0x3B708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7088u;
        // 0x3b708c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7090u;
        goto label_3b7090;
    }
    ctx->pc = 0x3B7088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7090u);
        ctx->pc = 0x3B708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7088u;
        // 0x3b708c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7088u, 0x3B7090u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7090u;
label_3b7090:
    // 0x3b7090: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3b7090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b7094:
    // 0x3b7094: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3b7094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b7098:
    // 0x3b7098: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3b7098u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b709c:
    // 0x3b709c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3b709cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b70a0:
    // 0x3b70a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b70a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b70a4:
    // 0x3b70a4: 0x3e00008  jr          $ra
label_3b70a8:
    if (ctx->pc == 0x3B70A8u) {
        ctx->pc = 0x3B70A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B70A4u;
        // 0x3b70a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B70ACu;
        goto label_3b70ac;
    }
    ctx->pc = 0x3B70A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B70A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B70A4u;
        // 0x3b70a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B70A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B70ACu;
label_3b70ac:
    // 0x3b70ac: 0x0  nop
    ctx->pc = 0x3b70acu;
    // NOP
}
