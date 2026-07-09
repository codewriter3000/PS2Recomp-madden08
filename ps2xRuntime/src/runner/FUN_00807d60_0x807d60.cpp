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

// Function: FUN_00807d60
// Address: 0x807d60 - 0x808080
void FUN_00807d60_0x807d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00807d60_0x807d60");
#endif

    switch (ctx->pc) {
        case 0x807d60u: goto label_807d60;
        case 0x807d64u: goto label_807d64;
        case 0x807d68u: goto label_807d68;
        case 0x807d6cu: goto label_807d6c;
        case 0x807d70u: goto label_807d70;
        case 0x807d74u: goto label_807d74;
        case 0x807d78u: goto label_807d78;
        case 0x807d7cu: goto label_807d7c;
        case 0x807d80u: goto label_807d80;
        case 0x807d84u: goto label_807d84;
        case 0x807d88u: goto label_807d88;
        case 0x807d8cu: goto label_807d8c;
        case 0x807d90u: goto label_807d90;
        case 0x807d94u: goto label_807d94;
        case 0x807d98u: goto label_807d98;
        case 0x807d9cu: goto label_807d9c;
        case 0x807da0u: goto label_807da0;
        case 0x807da4u: goto label_807da4;
        case 0x807da8u: goto label_807da8;
        case 0x807dacu: goto label_807dac;
        case 0x807db0u: goto label_807db0;
        case 0x807db4u: goto label_807db4;
        case 0x807db8u: goto label_807db8;
        case 0x807dbcu: goto label_807dbc;
        case 0x807dc0u: goto label_807dc0;
        case 0x807dc4u: goto label_807dc4;
        case 0x807dc8u: goto label_807dc8;
        case 0x807dccu: goto label_807dcc;
        case 0x807dd0u: goto label_807dd0;
        case 0x807dd4u: goto label_807dd4;
        case 0x807dd8u: goto label_807dd8;
        case 0x807ddcu: goto label_807ddc;
        case 0x807de0u: goto label_807de0;
        case 0x807de4u: goto label_807de4;
        case 0x807de8u: goto label_807de8;
        case 0x807decu: goto label_807dec;
        case 0x807df0u: goto label_807df0;
        case 0x807df4u: goto label_807df4;
        case 0x807df8u: goto label_807df8;
        case 0x807dfcu: goto label_807dfc;
        case 0x807e00u: goto label_807e00;
        case 0x807e04u: goto label_807e04;
        case 0x807e08u: goto label_807e08;
        case 0x807e0cu: goto label_807e0c;
        case 0x807e10u: goto label_807e10;
        case 0x807e14u: goto label_807e14;
        case 0x807e18u: goto label_807e18;
        case 0x807e1cu: goto label_807e1c;
        case 0x807e20u: goto label_807e20;
        case 0x807e24u: goto label_807e24;
        case 0x807e28u: goto label_807e28;
        case 0x807e2cu: goto label_807e2c;
        case 0x807e30u: goto label_807e30;
        case 0x807e34u: goto label_807e34;
        case 0x807e38u: goto label_807e38;
        case 0x807e3cu: goto label_807e3c;
        case 0x807e40u: goto label_807e40;
        case 0x807e44u: goto label_807e44;
        case 0x807e48u: goto label_807e48;
        case 0x807e4cu: goto label_807e4c;
        case 0x807e50u: goto label_807e50;
        case 0x807e54u: goto label_807e54;
        case 0x807e58u: goto label_807e58;
        case 0x807e5cu: goto label_807e5c;
        case 0x807e60u: goto label_807e60;
        case 0x807e64u: goto label_807e64;
        case 0x807e68u: goto label_807e68;
        case 0x807e6cu: goto label_807e6c;
        case 0x807e70u: goto label_807e70;
        case 0x807e74u: goto label_807e74;
        case 0x807e78u: goto label_807e78;
        case 0x807e7cu: goto label_807e7c;
        case 0x807e80u: goto label_807e80;
        case 0x807e84u: goto label_807e84;
        case 0x807e88u: goto label_807e88;
        case 0x807e8cu: goto label_807e8c;
        case 0x807e90u: goto label_807e90;
        case 0x807e94u: goto label_807e94;
        case 0x807e98u: goto label_807e98;
        case 0x807e9cu: goto label_807e9c;
        case 0x807ea0u: goto label_807ea0;
        case 0x807ea4u: goto label_807ea4;
        case 0x807ea8u: goto label_807ea8;
        case 0x807eacu: goto label_807eac;
        case 0x807eb0u: goto label_807eb0;
        case 0x807eb4u: goto label_807eb4;
        case 0x807eb8u: goto label_807eb8;
        case 0x807ebcu: goto label_807ebc;
        case 0x807ec0u: goto label_807ec0;
        case 0x807ec4u: goto label_807ec4;
        case 0x807ec8u: goto label_807ec8;
        case 0x807eccu: goto label_807ecc;
        case 0x807ed0u: goto label_807ed0;
        case 0x807ed4u: goto label_807ed4;
        case 0x807ed8u: goto label_807ed8;
        case 0x807edcu: goto label_807edc;
        case 0x807ee0u: goto label_807ee0;
        case 0x807ee4u: goto label_807ee4;
        case 0x807ee8u: goto label_807ee8;
        case 0x807eecu: goto label_807eec;
        case 0x807ef0u: goto label_807ef0;
        case 0x807ef4u: goto label_807ef4;
        case 0x807ef8u: goto label_807ef8;
        case 0x807efcu: goto label_807efc;
        case 0x807f00u: goto label_807f00;
        case 0x807f04u: goto label_807f04;
        case 0x807f08u: goto label_807f08;
        case 0x807f0cu: goto label_807f0c;
        case 0x807f10u: goto label_807f10;
        case 0x807f14u: goto label_807f14;
        case 0x807f18u: goto label_807f18;
        case 0x807f1cu: goto label_807f1c;
        case 0x807f20u: goto label_807f20;
        case 0x807f24u: goto label_807f24;
        case 0x807f28u: goto label_807f28;
        case 0x807f2cu: goto label_807f2c;
        case 0x807f30u: goto label_807f30;
        case 0x807f34u: goto label_807f34;
        case 0x807f38u: goto label_807f38;
        case 0x807f3cu: goto label_807f3c;
        case 0x807f40u: goto label_807f40;
        case 0x807f44u: goto label_807f44;
        case 0x807f48u: goto label_807f48;
        case 0x807f4cu: goto label_807f4c;
        case 0x807f50u: goto label_807f50;
        case 0x807f54u: goto label_807f54;
        case 0x807f58u: goto label_807f58;
        case 0x807f5cu: goto label_807f5c;
        case 0x807f60u: goto label_807f60;
        case 0x807f64u: goto label_807f64;
        case 0x807f68u: goto label_807f68;
        case 0x807f6cu: goto label_807f6c;
        case 0x807f70u: goto label_807f70;
        case 0x807f74u: goto label_807f74;
        case 0x807f78u: goto label_807f78;
        case 0x807f7cu: goto label_807f7c;
        case 0x807f80u: goto label_807f80;
        case 0x807f84u: goto label_807f84;
        case 0x807f88u: goto label_807f88;
        case 0x807f8cu: goto label_807f8c;
        case 0x807f90u: goto label_807f90;
        case 0x807f94u: goto label_807f94;
        case 0x807f98u: goto label_807f98;
        case 0x807f9cu: goto label_807f9c;
        case 0x807fa0u: goto label_807fa0;
        case 0x807fa4u: goto label_807fa4;
        case 0x807fa8u: goto label_807fa8;
        case 0x807facu: goto label_807fac;
        case 0x807fb0u: goto label_807fb0;
        case 0x807fb4u: goto label_807fb4;
        case 0x807fb8u: goto label_807fb8;
        case 0x807fbcu: goto label_807fbc;
        case 0x807fc0u: goto label_807fc0;
        case 0x807fc4u: goto label_807fc4;
        case 0x807fc8u: goto label_807fc8;
        case 0x807fccu: goto label_807fcc;
        case 0x807fd0u: goto label_807fd0;
        case 0x807fd4u: goto label_807fd4;
        case 0x807fd8u: goto label_807fd8;
        case 0x807fdcu: goto label_807fdc;
        case 0x807fe0u: goto label_807fe0;
        case 0x807fe4u: goto label_807fe4;
        case 0x807fe8u: goto label_807fe8;
        case 0x807fecu: goto label_807fec;
        case 0x807ff0u: goto label_807ff0;
        case 0x807ff4u: goto label_807ff4;
        case 0x807ff8u: goto label_807ff8;
        case 0x807ffcu: goto label_807ffc;
        case 0x808000u: goto label_808000;
        case 0x808004u: goto label_808004;
        case 0x808008u: goto label_808008;
        case 0x80800cu: goto label_80800c;
        case 0x808010u: goto label_808010;
        case 0x808014u: goto label_808014;
        case 0x808018u: goto label_808018;
        case 0x80801cu: goto label_80801c;
        case 0x808020u: goto label_808020;
        case 0x808024u: goto label_808024;
        case 0x808028u: goto label_808028;
        case 0x80802cu: goto label_80802c;
        case 0x808030u: goto label_808030;
        case 0x808034u: goto label_808034;
        case 0x808038u: goto label_808038;
        case 0x80803cu: goto label_80803c;
        case 0x808040u: goto label_808040;
        case 0x808044u: goto label_808044;
        case 0x808048u: goto label_808048;
        case 0x80804cu: goto label_80804c;
        case 0x808050u: goto label_808050;
        case 0x808054u: goto label_808054;
        case 0x808058u: goto label_808058;
        case 0x80805cu: goto label_80805c;
        case 0x808060u: goto label_808060;
        case 0x808064u: goto label_808064;
        case 0x808068u: goto label_808068;
        case 0x80806cu: goto label_80806c;
        case 0x808070u: goto label_808070;
        case 0x808074u: goto label_808074;
        case 0x808078u: goto label_808078;
        case 0x80807cu: goto label_80807c;
        default: break;
    }

    ctx->pc = 0x807d60u;

label_807d60:
    // 0x807d60: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x807d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_807d64:
    // 0x807d64: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x807d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_807d68:
    // 0x807d68: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x807d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_807d6c:
    // 0x807d6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x807d6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_807d70:
    // 0x807d70: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x807d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_807d74:
    // 0x807d74: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x807d74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_807d78:
    // 0x807d78: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x807d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_807d7c:
    // 0x807d7c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x807d7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_807d80:
    // 0x807d80: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x807d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_807d84:
    // 0x807d84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x807d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_807d88:
    // 0x807d88: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x807d88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_807d8c:
    // 0x807d8c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x807d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_807d90:
    // 0x807d90: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x807d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_807d94:
    // 0x807d94: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x807d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_807d98:
    // 0x807d98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x807d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_807d9c:
    // 0x807d9c: 0xc1eb53a  jal         func_7AD4E8
label_807da0:
    if (ctx->pc == 0x807DA0u) {
        ctx->pc = 0x807DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807D9Cu;
        // 0x807da0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807DA4u;
        goto label_807da4;
    }
    ctx->pc = 0x807D9Cu;
    SET_GPR_U32(ctx, 31, 0x807DA4u);
    ctx->pc = 0x807DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807D9Cu;
    // 0x807da0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x807D9Cu, 0x807DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807DA4u;
label_807da4:
    // 0x807da4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x807da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_807da8:
    // 0x807da8: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x807da8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_807dac:
    // 0x807dac: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x807dacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_807db0:
    // 0x807db0: 0x8e46001c  lw          $a2, 0x1C($s2)
    ctx->pc = 0x807db0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_807db4:
    // 0x807db4: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_807db8:
    if (ctx->pc == 0x807DB8u) {
        ctx->pc = 0x807DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807DB4u;
        // 0x807db8: 0x8c430008  lw          $v1, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807DBCu;
        goto label_807dbc;
    }
    ctx->pc = 0x807DB4u;
    {
        const bool branch_taken_0x807db4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x807DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807DB4u;
        // 0x807db8: 0x8c430008  lw          $v1, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807db4) {
            ctx->pc = 0x807DD4u;
            goto label_807dd4;
        }
    }
    ctx->pc = 0x807DBCu;
label_807dbc:
    // 0x807dbc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x807dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_807dc0:
    // 0x807dc0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x807dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_807dc4:
    // 0x807dc4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x807dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_807dc8:
    // 0x807dc8: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x807dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_807dcc:
    // 0x807dcc: 0xa0f809  jalr        $a1
label_807dd0:
    if (ctx->pc == 0x807DD0u) {
        ctx->pc = 0x807DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807DCCu;
        // 0x807dd0: 0xafa60018  sw          $a2, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807DD4u;
        goto label_807dd4;
    }
    ctx->pc = 0x807DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x807DD4u);
        ctx->pc = 0x807DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807DCCu;
        // 0x807dd0: 0xafa60018  sw          $a2, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x807DCCu, 0x807DD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x807DD4u;
label_807dd4:
    // 0x807dd4: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
label_807dd8:
    if (ctx->pc == 0x807DD8u) {
        ctx->pc = 0x807DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807DD4u;
        // 0x807dd8: 0x240200fe  addiu       $v0, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807DDCu;
        goto label_807ddc;
    }
    ctx->pc = 0x807DD4u;
    {
        const bool branch_taken_0x807dd4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x807DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807DD4u;
        // 0x807dd8: 0x240200fe  addiu       $v0, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807dd4) {
            ctx->pc = 0x807DF4u;
            goto label_807df4;
        }
    }
    ctx->pc = 0x807DDCu;
label_807ddc:
    // 0x807ddc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x807ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_807de0:
    // 0x807de0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x807de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_807de4:
    // 0x807de4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x807de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_807de8:
    // 0x807de8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_807dec:
    if (ctx->pc == 0x807DECu) {
        ctx->pc = 0x807DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807DE8u;
        // 0x807dec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807DF0u;
        goto label_807df0;
    }
    ctx->pc = 0x807DE8u;
    {
        const bool branch_taken_0x807de8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x807DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807DE8u;
        // 0x807dec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807de8) {
            ctx->pc = 0x807E04u;
            goto label_807e04;
        }
    }
    ctx->pc = 0x807DF0u;
label_807df0:
    // 0x807df0: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x807df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_807df4:
    // 0x807df4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x807df4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_807df8:
    // 0x807df8: 0xa3a2000c  sb          $v0, 0xC($sp)
    ctx->pc = 0x807df8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 2));
label_807dfc:
    // 0x807dfc: 0x1000000b  b           . + 4 + (0xB << 2)
label_807e00:
    if (ctx->pc == 0x807E00u) {
        ctx->pc = 0x807E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807DFCu;
        // 0x807e00: 0x3a0982d  daddu       $s3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807E04u;
        goto label_807e04;
    }
    ctx->pc = 0x807DFCu;
    {
        const bool branch_taken_0x807dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807DFCu;
        // 0x807e00: 0x3a0982d  daddu       $s3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807dfc) {
            ctx->pc = 0x807E2Cu;
            goto label_807e2c;
        }
    }
    ctx->pc = 0x807E04u;
label_807e04:
    // 0x807e04: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x807e04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_807e08:
    // 0x807e08: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x807e08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_807e0c:
    // 0x807e0c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x807e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_807e10:
    // 0x807e10: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x807e10u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_807e14:
    // 0x807e14: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x807e14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_807e18:
    // 0x807e18: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x807e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_807e1c:
    // 0x807e1c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x807e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_807e20:
    // 0x807e20: 0x0  nop
    ctx->pc = 0x807e20u;
    // NOP
label_807e24:
    // 0x807e24: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
label_807e28:
    if (ctx->pc == 0x807E28u) {
        ctx->pc = 0x807E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807E24u;
        // 0x807e28: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807E2Cu;
        goto label_807e2c;
    }
    ctx->pc = 0x807E24u;
    {
        const bool branch_taken_0x807e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x807E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807E24u;
        // 0x807e28: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807e24) {
            ctx->pc = 0x807E10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_807e10;
        }
    }
    ctx->pc = 0x807E2Cu;
label_807e2c:
    // 0x807e2c: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x807e2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_807e30:
    // 0x807e30: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_807e34:
    if (ctx->pc == 0x807E34u) {
        ctx->pc = 0x807E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807E30u;
        // 0x807e34: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807E38u;
        goto label_807e38;
    }
    ctx->pc = 0x807E30u;
    {
        const bool branch_taken_0x807e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x807E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807E30u;
        // 0x807e34: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807e30) {
            ctx->pc = 0x807E58u;
            goto label_807e58;
        }
    }
    ctx->pc = 0x807E38u;
label_807e38:
    // 0x807e38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x807e38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_807e3c:
    // 0x807e3c: 0xc2012a4  jal         func_804A90
label_807e40:
    if (ctx->pc == 0x807E40u) {
        ctx->pc = 0x807E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807E3Cu;
        // 0x807e40: 0x2484d6a0  addiu       $a0, $a0, -0x2960 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807E44u;
        goto label_807e44;
    }
    ctx->pc = 0x807E3Cu;
    SET_GPR_U32(ctx, 31, 0x807E44u);
    ctx->pc = 0x807E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807E3Cu;
    // 0x807e40: 0x2484d6a0  addiu       $a0, $a0, -0x2960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x807E3Cu, 0x807E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807E44u;
label_807e44:
    // 0x807e44: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x807e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_807e48:
    // 0x807e48: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x807e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_807e4c:
    // 0x807e4c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x807e4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_807e50:
    // 0x807e50: 0x1000000b  b           . + 4 + (0xB << 2)
label_807e54:
    if (ctx->pc == 0x807E54u) {
        ctx->pc = 0x807E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807E50u;
        // 0x807e54: 0xa0830030  sb          $v1, 0x30($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 48), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807E58u;
        goto label_807e58;
    }
    ctx->pc = 0x807E50u;
    {
        const bool branch_taken_0x807e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807E50u;
        // 0x807e54: 0xa0830030  sb          $v1, 0x30($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 48), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807e50) {
            ctx->pc = 0x807E80u;
            goto label_807e80;
        }
    }
    ctx->pc = 0x807E58u;
label_807e58:
    // 0x807e58: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x807e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_807e5c:
    // 0x807e5c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x807e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_807e60:
    // 0x807e60: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x807e60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_807e64:
    // 0x807e64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x807e64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_807e68:
    // 0x807e68: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x807e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_807e6c:
    // 0x807e6c: 0xc1fdd66  jal         func_7F7598
label_807e70:
    if (ctx->pc == 0x807E70u) {
        ctx->pc = 0x807E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807E6Cu;
        // 0x807e70: 0x24a5003c  addiu       $a1, $a1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807E74u;
        goto label_807e74;
    }
    ctx->pc = 0x807E6Cu;
    SET_GPR_U32(ctx, 31, 0x807E74u);
    ctx->pc = 0x807E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807E6Cu;
    // 0x807e70: 0x24a5003c  addiu       $a1, $a1, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x807E6Cu, 0x807E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807E74u;
label_807e74:
    // 0x807e74: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x807e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_807e78:
    // 0x807e78: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x807e78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_807e7c:
    // 0x807e7c: 0xa0600030  sb          $zero, 0x30($v1)
    ctx->pc = 0x807e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 0));
label_807e80:
    // 0x807e80: 0x1680006b  bnez        $s4, . + 4 + (0x6B << 2)
label_807e84:
    if (ctx->pc == 0x807E84u) {
        ctx->pc = 0x807E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807E80u;
        // 0x807e84: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807E88u;
        goto label_807e88;
    }
    ctx->pc = 0x807E80u;
    {
        const bool branch_taken_0x807e80 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x807E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807E80u;
        // 0x807e84: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807e80) {
            ctx->pc = 0x808030u;
            goto label_808030;
        }
    }
    ctx->pc = 0x807E88u;
label_807e88:
    // 0x807e88: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x807e88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_807e8c:
    // 0x807e8c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x807e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_807e90:
    // 0x807e90: 0xc20181e  jal         func_806078
label_807e94:
    if (ctx->pc == 0x807E94u) {
        ctx->pc = 0x807E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807E90u;
        // 0x807e94: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807E98u;
        goto label_807e98;
    }
    ctx->pc = 0x807E90u;
    SET_GPR_U32(ctx, 31, 0x807E98u);
    ctx->pc = 0x807E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807E90u;
    // 0x807e94: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806078u, 0x807E90u, 0x807E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807E98u;
label_807e98:
    // 0x807e98: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x807e98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_807e9c:
    // 0x807e9c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x807e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_807ea0:
    // 0x807ea0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x807ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_807ea4:
    // 0x807ea4: 0x16c00005  bnez        $s6, . + 4 + (0x5 << 2)
label_807ea8:
    if (ctx->pc == 0x807EA8u) {
        ctx->pc = 0x807EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807EA4u;
        // 0x807ea8: 0x24460014  addiu       $a2, $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807EACu;
        goto label_807eac;
    }
    ctx->pc = 0x807EA4u;
    {
        const bool branch_taken_0x807ea4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x807EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807EA4u;
        // 0x807ea8: 0x24460014  addiu       $a2, $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807ea4) {
            ctx->pc = 0x807EBCu;
            goto label_807ebc;
        }
    }
    ctx->pc = 0x807EACu;
label_807eac:
    // 0x807eac: 0x96420042  lhu         $v0, 0x42($s2)
    ctx->pc = 0x807eacu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 66)));
label_807eb0:
    // 0x807eb0: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x807eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
label_807eb4:
    // 0x807eb4: 0x10000004  b           . + 4 + (0x4 << 2)
label_807eb8:
    if (ctx->pc == 0x807EB8u) {
        ctx->pc = 0x807EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807EB4u;
        // 0x807eb8: 0x3047ffff  andi        $a3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x807EBCu;
        goto label_807ebc;
    }
    ctx->pc = 0x807EB4u;
    {
        const bool branch_taken_0x807eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807EB4u;
        // 0x807eb8: 0x3047ffff  andi        $a3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x807eb4) {
            ctx->pc = 0x807EC8u;
            goto label_807ec8;
        }
    }
    ctx->pc = 0x807EBCu;
label_807ebc:
    // 0x807ebc: 0x96420042  lhu         $v0, 0x42($s2)
    ctx->pc = 0x807ebcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 66)));
label_807ec0:
    // 0x807ec0: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x807ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_807ec4:
    // 0x807ec4: 0x24470005  addiu       $a3, $v0, 0x5
    ctx->pc = 0x807ec4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
label_807ec8:
    // 0x807ec8: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x807ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_807ecc:
    // 0x807ecc: 0xc20122e  jal         func_8048B8
label_807ed0:
    if (ctx->pc == 0x807ED0u) {
        ctx->pc = 0x807ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807ECCu;
        // 0x807ed0: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807ED4u;
        goto label_807ed4;
    }
    ctx->pc = 0x807ECCu;
    SET_GPR_U32(ctx, 31, 0x807ED4u);
    ctx->pc = 0x807ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807ECCu;
    // 0x807ed0: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8048B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8048B8u, 0x807ECCu, 0x807ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807ED4u;
label_807ed4:
    // 0x807ed4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x807ed4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_807ed8:
    // 0x807ed8: 0x56800045  bnel        $s4, $zero, . + 4 + (0x45 << 2)
label_807edc:
    if (ctx->pc == 0x807EDCu) {
        ctx->pc = 0x807EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807ED8u;
        // 0x807edc: 0x92020030  lbu         $v0, 0x30($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807EE0u;
        goto label_807ee0;
    }
    ctx->pc = 0x807ED8u;
    {
        const bool branch_taken_0x807ed8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x807ed8) {
            ctx->pc = 0x807EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807ED8u;
            // 0x807edc: 0x92020030  lbu         $v0, 0x30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807FF0u;
            goto label_807ff0;
        }
    }
    ctx->pc = 0x807EE0u;
label_807ee0:
    // 0x807ee0: 0xa2110039  sb          $s1, 0x39($s0)
    ctx->pc = 0x807ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 57), (uint8_t)GPR_U32(ctx, 17));
label_807ee4:
    // 0x807ee4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x807ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_807ee8:
    // 0x807ee8: 0xa2030038  sb          $v1, 0x38($s0)
    ctx->pc = 0x807ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 3));
label_807eec:
    // 0x807eec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x807eecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_807ef0:
    // 0x807ef0: 0x92020039  lbu         $v0, 0x39($s0)
    ctx->pc = 0x807ef0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 57)));
label_807ef4:
    // 0x807ef4: 0xa2000031  sb          $zero, 0x31($s0)
    ctx->pc = 0x807ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 0));
label_807ef8:
    // 0x807ef8: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x807ef8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_807efc:
    // 0x807efc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x807efcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_807f00:
    // 0x807f00: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x807f00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
label_807f04:
    // 0x807f04: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x807f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_807f08:
    // 0x807f08: 0xa2030033  sb          $v1, 0x33($s0)
    ctx->pc = 0x807f08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 3));
label_807f0c:
    // 0x807f0c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_807f10:
    if (ctx->pc == 0x807F10u) {
        ctx->pc = 0x807F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807F0Cu;
        // 0x807f10: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807F14u;
        goto label_807f14;
    }
    ctx->pc = 0x807F0Cu;
    {
        const bool branch_taken_0x807f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x807F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807F0Cu;
        // 0x807f10: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807f0c) {
            ctx->pc = 0x807FA8u;
            goto label_807fa8;
        }
    }
    ctx->pc = 0x807F14u;
label_807f14:
    // 0x807f14: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x807f14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_807f18:
    // 0x807f18: 0x240a00fe  addiu       $t2, $zero, 0xFE
    ctx->pc = 0x807f18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_807f1c:
    // 0x807f1c: 0x2649004c  addiu       $t1, $s2, 0x4C
    ctx->pc = 0x807f1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
label_807f20:
    // 0x807f20: 0x2608003c  addiu       $t0, $s0, 0x3C
    ctx->pc = 0x807f20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
label_807f24:
    // 0x807f24: 0x2271018  mult        $v0, $s1, $a3
    ctx->pc = 0x807f24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_807f28:
    // 0x807f28: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x807f28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_807f2c:
    // 0x807f2c: 0x732821  addu        $a1, $v1, $s3
    ctx->pc = 0x807f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_807f30:
    // 0x807f30: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x807f30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_807f34:
    // 0x807f34: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x807f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_807f38:
    // 0x807f38: 0x90a2000c  lbu         $v0, 0xC($a1)
    ctx->pc = 0x807f38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
label_807f3c:
    // 0x807f3c: 0xa0820041  sb          $v0, 0x41($a0)
    ctx->pc = 0x807f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 65), (uint8_t)GPR_U32(ctx, 2));
label_807f40:
    // 0x807f40: 0x90a3000c  lbu         $v1, 0xC($a1)
    ctx->pc = 0x807f40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
label_807f44:
    // 0x807f44: 0x106a000a  beq         $v1, $t2, . + 4 + (0xA << 2)
label_807f48:
    if (ctx->pc == 0x807F48u) {
        ctx->pc = 0x807F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807F44u;
        // 0x807f48: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807F4Cu;
        goto label_807f4c;
    }
    ctx->pc = 0x807F44u;
    {
        const bool branch_taken_0x807f44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x807F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807F44u;
        // 0x807f48: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807f44) {
            ctx->pc = 0x807F70u;
            goto label_807f70;
        }
    }
    ctx->pc = 0x807F4Cu;
label_807f4c:
    // 0x807f4c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x807f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_807f50:
    // 0x807f50: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x807f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
label_807f54:
    // 0x807f54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x807f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_807f58:
    // 0x807f58: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x807f58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_807f5c:
    // 0x807f5c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_807f60:
    if (ctx->pc == 0x807F60u) {
        ctx->pc = 0x807F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807F5Cu;
        // 0x807f60: 0x2272818  mult        $a1, $s1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x807F64u;
        goto label_807f64;
    }
    ctx->pc = 0x807F5Cu;
    {
        const bool branch_taken_0x807f5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x807F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807F5Cu;
        // 0x807f60: 0x2272818  mult        $a1, $s1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x807f5c) {
            ctx->pc = 0x807F74u;
            goto label_807f74;
        }
    }
    ctx->pc = 0x807F64u;
label_807f64:
    // 0x807f64: 0x92020030  lbu         $v0, 0x30($s0)
    ctx->pc = 0x807f64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
label_807f68:
    // 0x807f68: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x807f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_807f6c:
    // 0x807f6c: 0xa2020030  sb          $v0, 0x30($s0)
    ctx->pc = 0x807f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 2));
label_807f70:
    // 0x807f70: 0x2272818  mult        $a1, $s1, $a3
    ctx->pc = 0x807f70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_807f74:
    // 0x807f74: 0xd31021  addu        $v0, $a2, $s3
    ctx->pc = 0x807f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
label_807f78:
    // 0x807f78: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x807f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_807f7c:
    // 0x807f7c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x807f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_807f80:
    // 0x807f80: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x807f80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_807f84:
    // 0x807f84: 0x2c840001  sltiu       $a0, $a0, 0x1
    ctx->pc = 0x807f84u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_807f88:
    // 0x807f88: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x807f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_807f8c:
    // 0x807f8c: 0xa0440042  sb          $a0, 0x42($v0)
    ctx->pc = 0x807f8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 66), (uint8_t)GPR_U32(ctx, 4));
label_807f90:
    // 0x807f90: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x807f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_807f94:
    // 0x807f94: 0xacb20000  sw          $s2, 0x0($a1)
    ctx->pc = 0x807f94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 18));
label_807f98:
    // 0x807f98: 0x92020039  lbu         $v0, 0x39($s0)
    ctx->pc = 0x807f98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 57)));
label_807f9c:
    // 0x807f9c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x807f9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_807fa0:
    // 0x807fa0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
label_807fa4:
    if (ctx->pc == 0x807FA4u) {
        ctx->pc = 0x807FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807FA0u;
        // 0x807fa4: 0x2271018  mult        $v0, $s1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x807FA8u;
        goto label_807fa8;
    }
    ctx->pc = 0x807FA0u;
    {
        const bool branch_taken_0x807fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x807FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807FA0u;
        // 0x807fa4: 0x2271018  mult        $v0, $s1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x807fa0) {
            ctx->pc = 0x807F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_807f28;
        }
    }
    ctx->pc = 0x807FA8u;
label_807fa8:
    // 0x807fa8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x807fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_807fac:
    // 0x807fac: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_807fb0:
    if (ctx->pc == 0x807FB0u) {
        ctx->pc = 0x807FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807FACu;
        // 0x807fb0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807FB4u;
        goto label_807fb4;
    }
    ctx->pc = 0x807FACu;
    {
        const bool branch_taken_0x807fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x807fac) {
            ctx->pc = 0x807FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807FACu;
            // 0x807fb0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807FBCu;
            goto label_807fbc;
        }
    }
    ctx->pc = 0x807FB4u;
label_807fb4:
    // 0x807fb4: 0x1000000c  b           . + 4 + (0xC << 2)
label_807fb8:
    if (ctx->pc == 0x807FB8u) {
        ctx->pc = 0x807FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807FB4u;
        // 0x807fb8: 0xae500008  sw          $s0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807FBCu;
        goto label_807fbc;
    }
    ctx->pc = 0x807FB4u;
    {
        const bool branch_taken_0x807fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807FB4u;
        // 0x807fb8: 0xae500008  sw          $s0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807fb4) {
            ctx->pc = 0x807FE8u;
            goto label_807fe8;
        }
    }
    ctx->pc = 0x807FBCu;
label_807fbc:
    // 0x807fbc: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x807fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_807fc0:
    // 0x807fc0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_807fc4:
    if (ctx->pc == 0x807FC4u) {
        ctx->pc = 0x807FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807FC0u;
        // 0x807fc4: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807FC8u;
        goto label_807fc8;
    }
    ctx->pc = 0x807FC0u;
    {
        const bool branch_taken_0x807fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x807FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807FC0u;
        // 0x807fc4: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807fc0) {
            ctx->pc = 0x807FE4u;
            goto label_807fe4;
        }
    }
    ctx->pc = 0x807FC8u;
label_807fc8:
    // 0x807fc8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x807fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_807fcc:
    // 0x807fcc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x807fccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_807fd0:
    // 0x807fd0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x807fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_807fd4:
    // 0x807fd4: 0x0  nop
    ctx->pc = 0x807fd4u;
    // NOP
label_807fd8:
    // 0x807fd8: 0x0  nop
    ctx->pc = 0x807fd8u;
    // NOP
label_807fdc:
    // 0x807fdc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_807fe0:
    if (ctx->pc == 0x807FE0u) {
        ctx->pc = 0x807FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807FDCu;
        // 0x807fe0: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807FE4u;
        goto label_807fe4;
    }
    ctx->pc = 0x807FDCu;
    {
        const bool branch_taken_0x807fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x807FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807FDCu;
        // 0x807fe0: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807fdc) {
            ctx->pc = 0x807FC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_807fc8;
        }
    }
    ctx->pc = 0x807FE4u;
label_807fe4:
    // 0x807fe4: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x807fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_807fe8:
    // 0x807fe8: 0x10000010  b           . + 4 + (0x10 << 2)
label_807fec:
    if (ctx->pc == 0x807FECu) {
        ctx->pc = 0x807FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807FE8u;
        // 0x807fec: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807FF0u;
        goto label_807ff0;
    }
    ctx->pc = 0x807FE8u;
    {
        const bool branch_taken_0x807fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807FE8u;
        // 0x807fec: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807fe8) {
            ctx->pc = 0x80802Cu;
            goto label_80802c;
        }
    }
    ctx->pc = 0x807FF0u;
label_807ff0:
    // 0x807ff0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x807ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_807ff4:
    // 0x807ff4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_807ff8:
    if (ctx->pc == 0x807FF8u) {
        ctx->pc = 0x807FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807FF4u;
        // 0x807ff8: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x807FFCu;
        goto label_807ffc;
    }
    ctx->pc = 0x807FF4u;
    {
        const bool branch_taken_0x807ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x807FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807FF4u;
        // 0x807ff8: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807ff4) {
            ctx->pc = 0x808010u;
            goto label_808010;
        }
    }
    ctx->pc = 0x807FFCu;
label_807ffc:
    // 0x807ffc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x807ffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_808000:
    // 0x808000: 0xc2012ee  jal         func_804BB8
label_808004:
    if (ctx->pc == 0x808004u) {
        ctx->pc = 0x808004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808000u;
        // 0x808004: 0x2484d6a0  addiu       $a0, $a0, -0x2960 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808008u;
        goto label_808008;
    }
    ctx->pc = 0x808000u;
    SET_GPR_U32(ctx, 31, 0x808008u);
    ctx->pc = 0x808004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808000u;
    // 0x808004: 0x2484d6a0  addiu       $a0, $a0, -0x2960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x808000u, 0x808008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808008u;
label_808008:
    // 0x808008: 0x10000009  b           . + 4 + (0x9 << 2)
label_80800c:
    if (ctx->pc == 0x80800Cu) {
        ctx->pc = 0x80800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808008u;
        // 0x80800c: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808010u;
        goto label_808010;
    }
    ctx->pc = 0x808008u;
    {
        const bool branch_taken_0x808008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808008u;
        // 0x80800c: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808008) {
            ctx->pc = 0x808030u;
            goto label_808030;
        }
    }
    ctx->pc = 0x808010u;
label_808010:
    // 0x808010: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x808010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_808014:
    // 0x808014: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x808014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_808018:
    // 0x808018: 0x2263018  mult        $a2, $s1, $a2
    ctx->pc = 0x808018u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_80801c:
    // 0x80801c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x80801cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_808020:
    // 0x808020: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x808020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_808024:
    // 0x808024: 0xc1fdda8  jal         func_7F76A0
label_808028:
    if (ctx->pc == 0x808028u) {
        ctx->pc = 0x808028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808024u;
        // 0x808028: 0x24c6003c  addiu       $a2, $a2, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80802Cu;
        goto label_80802c;
    }
    ctx->pc = 0x808024u;
    SET_GPR_U32(ctx, 31, 0x80802Cu);
    ctx->pc = 0x808028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808024u;
    // 0x808028: 0x24c6003c  addiu       $a2, $a2, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x808024u, 0x80802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80802Cu;
label_80802c:
    // 0x80802c: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x80802cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_808030:
    // 0x808030: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_808034:
    if (ctx->pc == 0x808034u) {
        ctx->pc = 0x808034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808030u;
        // 0x808034: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808038u;
        goto label_808038;
    }
    ctx->pc = 0x808030u;
    {
        const bool branch_taken_0x808030 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x808034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808030u;
        // 0x808034: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808030) {
            ctx->pc = 0x808054u;
            goto label_808054;
        }
    }
    ctx->pc = 0x808038u;
label_808038:
    // 0x808038: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x808038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_80803c:
    // 0x80803c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x80803cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_808040:
    // 0x808040: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x808040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_808044:
    // 0x808044: 0xaea20008  sw          $v0, 0x8($s5)
    ctx->pc = 0x808044u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
label_808048:
    // 0x808048: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x808048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_80804c:
    // 0x80804c: 0xa0f809  jalr        $a1
label_808050:
    if (ctx->pc == 0x808050u) {
        ctx->pc = 0x808050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80804Cu;
        // 0x808050: 0xaea20004  sw          $v0, 0x4($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808054u;
        goto label_808054;
    }
    ctx->pc = 0x80804Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x808054u);
        ctx->pc = 0x808050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80804Cu;
        // 0x808050: 0xaea20004  sw          $v0, 0x4($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80804Cu, 0x808054u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x808054u;
label_808054:
    // 0x808054: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x808054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_808058:
    // 0x808058: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x808058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_80805c:
    // 0x80805c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x80805cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_808060:
    // 0x808060: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x808060u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_808064:
    // 0x808064: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x808064u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_808068:
    // 0x808068: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x808068u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_80806c:
    // 0x80806c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x80806cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_808070:
    // 0x808070: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x808070u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_808074:
    // 0x808074: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x808074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_808078:
    // 0x808078: 0x3e00008  jr          $ra
label_80807c:
    if (ctx->pc == 0x80807Cu) {
        ctx->pc = 0x80807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808078u;
        // 0x80807c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808080u;
        goto label_fallthrough_0x808078;
    }
    ctx->pc = 0x808078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808078u;
        // 0x80807c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x808078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x808078:
    ctx->pc = 0x808080u;
}
