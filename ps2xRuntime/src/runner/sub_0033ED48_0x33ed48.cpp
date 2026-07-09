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

// Function: sub_0033ED48
// Address: 0x33ed48 - 0x33f0f0
void sub_0033ED48_0x33ed48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033ED48_0x33ed48");
#endif

    switch (ctx->pc) {
        case 0x33ed48u: goto label_33ed48;
        case 0x33ed4cu: goto label_33ed4c;
        case 0x33ed50u: goto label_33ed50;
        case 0x33ed54u: goto label_33ed54;
        case 0x33ed58u: goto label_33ed58;
        case 0x33ed5cu: goto label_33ed5c;
        case 0x33ed60u: goto label_33ed60;
        case 0x33ed64u: goto label_33ed64;
        case 0x33ed68u: goto label_33ed68;
        case 0x33ed6cu: goto label_33ed6c;
        case 0x33ed70u: goto label_33ed70;
        case 0x33ed74u: goto label_33ed74;
        case 0x33ed78u: goto label_33ed78;
        case 0x33ed7cu: goto label_33ed7c;
        case 0x33ed80u: goto label_33ed80;
        case 0x33ed84u: goto label_33ed84;
        case 0x33ed88u: goto label_33ed88;
        case 0x33ed8cu: goto label_33ed8c;
        case 0x33ed90u: goto label_33ed90;
        case 0x33ed94u: goto label_33ed94;
        case 0x33ed98u: goto label_33ed98;
        case 0x33ed9cu: goto label_33ed9c;
        case 0x33eda0u: goto label_33eda0;
        case 0x33eda4u: goto label_33eda4;
        case 0x33eda8u: goto label_33eda8;
        case 0x33edacu: goto label_33edac;
        case 0x33edb0u: goto label_33edb0;
        case 0x33edb4u: goto label_33edb4;
        case 0x33edb8u: goto label_33edb8;
        case 0x33edbcu: goto label_33edbc;
        case 0x33edc0u: goto label_33edc0;
        case 0x33edc4u: goto label_33edc4;
        case 0x33edc8u: goto label_33edc8;
        case 0x33edccu: goto label_33edcc;
        case 0x33edd0u: goto label_33edd0;
        case 0x33edd4u: goto label_33edd4;
        case 0x33edd8u: goto label_33edd8;
        case 0x33eddcu: goto label_33eddc;
        case 0x33ede0u: goto label_33ede0;
        case 0x33ede4u: goto label_33ede4;
        case 0x33ede8u: goto label_33ede8;
        case 0x33edecu: goto label_33edec;
        case 0x33edf0u: goto label_33edf0;
        case 0x33edf4u: goto label_33edf4;
        case 0x33edf8u: goto label_33edf8;
        case 0x33edfcu: goto label_33edfc;
        case 0x33ee00u: goto label_33ee00;
        case 0x33ee04u: goto label_33ee04;
        case 0x33ee08u: goto label_33ee08;
        case 0x33ee0cu: goto label_33ee0c;
        case 0x33ee10u: goto label_33ee10;
        case 0x33ee14u: goto label_33ee14;
        case 0x33ee18u: goto label_33ee18;
        case 0x33ee1cu: goto label_33ee1c;
        case 0x33ee20u: goto label_33ee20;
        case 0x33ee24u: goto label_33ee24;
        case 0x33ee28u: goto label_33ee28;
        case 0x33ee2cu: goto label_33ee2c;
        case 0x33ee30u: goto label_33ee30;
        case 0x33ee34u: goto label_33ee34;
        case 0x33ee38u: goto label_33ee38;
        case 0x33ee3cu: goto label_33ee3c;
        case 0x33ee40u: goto label_33ee40;
        case 0x33ee44u: goto label_33ee44;
        case 0x33ee48u: goto label_33ee48;
        case 0x33ee4cu: goto label_33ee4c;
        case 0x33ee50u: goto label_33ee50;
        case 0x33ee54u: goto label_33ee54;
        case 0x33ee58u: goto label_33ee58;
        case 0x33ee5cu: goto label_33ee5c;
        case 0x33ee60u: goto label_33ee60;
        case 0x33ee64u: goto label_33ee64;
        case 0x33ee68u: goto label_33ee68;
        case 0x33ee6cu: goto label_33ee6c;
        case 0x33ee70u: goto label_33ee70;
        case 0x33ee74u: goto label_33ee74;
        case 0x33ee78u: goto label_33ee78;
        case 0x33ee7cu: goto label_33ee7c;
        case 0x33ee80u: goto label_33ee80;
        case 0x33ee84u: goto label_33ee84;
        case 0x33ee88u: goto label_33ee88;
        case 0x33ee8cu: goto label_33ee8c;
        case 0x33ee90u: goto label_33ee90;
        case 0x33ee94u: goto label_33ee94;
        case 0x33ee98u: goto label_33ee98;
        case 0x33ee9cu: goto label_33ee9c;
        case 0x33eea0u: goto label_33eea0;
        case 0x33eea4u: goto label_33eea4;
        case 0x33eea8u: goto label_33eea8;
        case 0x33eeacu: goto label_33eeac;
        case 0x33eeb0u: goto label_33eeb0;
        case 0x33eeb4u: goto label_33eeb4;
        case 0x33eeb8u: goto label_33eeb8;
        case 0x33eebcu: goto label_33eebc;
        case 0x33eec0u: goto label_33eec0;
        case 0x33eec4u: goto label_33eec4;
        case 0x33eec8u: goto label_33eec8;
        case 0x33eeccu: goto label_33eecc;
        case 0x33eed0u: goto label_33eed0;
        case 0x33eed4u: goto label_33eed4;
        case 0x33eed8u: goto label_33eed8;
        case 0x33eedcu: goto label_33eedc;
        case 0x33eee0u: goto label_33eee0;
        case 0x33eee4u: goto label_33eee4;
        case 0x33eee8u: goto label_33eee8;
        case 0x33eeecu: goto label_33eeec;
        case 0x33eef0u: goto label_33eef0;
        case 0x33eef4u: goto label_33eef4;
        case 0x33eef8u: goto label_33eef8;
        case 0x33eefcu: goto label_33eefc;
        case 0x33ef00u: goto label_33ef00;
        case 0x33ef04u: goto label_33ef04;
        case 0x33ef08u: goto label_33ef08;
        case 0x33ef0cu: goto label_33ef0c;
        case 0x33ef10u: goto label_33ef10;
        case 0x33ef14u: goto label_33ef14;
        case 0x33ef18u: goto label_33ef18;
        case 0x33ef1cu: goto label_33ef1c;
        case 0x33ef20u: goto label_33ef20;
        case 0x33ef24u: goto label_33ef24;
        case 0x33ef28u: goto label_33ef28;
        case 0x33ef2cu: goto label_33ef2c;
        case 0x33ef30u: goto label_33ef30;
        case 0x33ef34u: goto label_33ef34;
        case 0x33ef38u: goto label_33ef38;
        case 0x33ef3cu: goto label_33ef3c;
        case 0x33ef40u: goto label_33ef40;
        case 0x33ef44u: goto label_33ef44;
        case 0x33ef48u: goto label_33ef48;
        case 0x33ef4cu: goto label_33ef4c;
        case 0x33ef50u: goto label_33ef50;
        case 0x33ef54u: goto label_33ef54;
        case 0x33ef58u: goto label_33ef58;
        case 0x33ef5cu: goto label_33ef5c;
        case 0x33ef60u: goto label_33ef60;
        case 0x33ef64u: goto label_33ef64;
        case 0x33ef68u: goto label_33ef68;
        case 0x33ef6cu: goto label_33ef6c;
        case 0x33ef70u: goto label_33ef70;
        case 0x33ef74u: goto label_33ef74;
        case 0x33ef78u: goto label_33ef78;
        case 0x33ef7cu: goto label_33ef7c;
        case 0x33ef80u: goto label_33ef80;
        case 0x33ef84u: goto label_33ef84;
        case 0x33ef88u: goto label_33ef88;
        case 0x33ef8cu: goto label_33ef8c;
        case 0x33ef90u: goto label_33ef90;
        case 0x33ef94u: goto label_33ef94;
        case 0x33ef98u: goto label_33ef98;
        case 0x33ef9cu: goto label_33ef9c;
        case 0x33efa0u: goto label_33efa0;
        case 0x33efa4u: goto label_33efa4;
        case 0x33efa8u: goto label_33efa8;
        case 0x33efacu: goto label_33efac;
        case 0x33efb0u: goto label_33efb0;
        case 0x33efb4u: goto label_33efb4;
        case 0x33efb8u: goto label_33efb8;
        case 0x33efbcu: goto label_33efbc;
        case 0x33efc0u: goto label_33efc0;
        case 0x33efc4u: goto label_33efc4;
        case 0x33efc8u: goto label_33efc8;
        case 0x33efccu: goto label_33efcc;
        case 0x33efd0u: goto label_33efd0;
        case 0x33efd4u: goto label_33efd4;
        case 0x33efd8u: goto label_33efd8;
        case 0x33efdcu: goto label_33efdc;
        case 0x33efe0u: goto label_33efe0;
        case 0x33efe4u: goto label_33efe4;
        case 0x33efe8u: goto label_33efe8;
        case 0x33efecu: goto label_33efec;
        case 0x33eff0u: goto label_33eff0;
        case 0x33eff4u: goto label_33eff4;
        case 0x33eff8u: goto label_33eff8;
        case 0x33effcu: goto label_33effc;
        case 0x33f000u: goto label_33f000;
        case 0x33f004u: goto label_33f004;
        case 0x33f008u: goto label_33f008;
        case 0x33f00cu: goto label_33f00c;
        case 0x33f010u: goto label_33f010;
        case 0x33f014u: goto label_33f014;
        case 0x33f018u: goto label_33f018;
        case 0x33f01cu: goto label_33f01c;
        case 0x33f020u: goto label_33f020;
        case 0x33f024u: goto label_33f024;
        case 0x33f028u: goto label_33f028;
        case 0x33f02cu: goto label_33f02c;
        case 0x33f030u: goto label_33f030;
        case 0x33f034u: goto label_33f034;
        case 0x33f038u: goto label_33f038;
        case 0x33f03cu: goto label_33f03c;
        case 0x33f040u: goto label_33f040;
        case 0x33f044u: goto label_33f044;
        case 0x33f048u: goto label_33f048;
        case 0x33f04cu: goto label_33f04c;
        case 0x33f050u: goto label_33f050;
        case 0x33f054u: goto label_33f054;
        case 0x33f058u: goto label_33f058;
        case 0x33f05cu: goto label_33f05c;
        case 0x33f060u: goto label_33f060;
        case 0x33f064u: goto label_33f064;
        case 0x33f068u: goto label_33f068;
        case 0x33f06cu: goto label_33f06c;
        case 0x33f070u: goto label_33f070;
        case 0x33f074u: goto label_33f074;
        case 0x33f078u: goto label_33f078;
        case 0x33f07cu: goto label_33f07c;
        case 0x33f080u: goto label_33f080;
        case 0x33f084u: goto label_33f084;
        case 0x33f088u: goto label_33f088;
        case 0x33f08cu: goto label_33f08c;
        case 0x33f090u: goto label_33f090;
        case 0x33f094u: goto label_33f094;
        case 0x33f098u: goto label_33f098;
        case 0x33f09cu: goto label_33f09c;
        case 0x33f0a0u: goto label_33f0a0;
        case 0x33f0a4u: goto label_33f0a4;
        case 0x33f0a8u: goto label_33f0a8;
        case 0x33f0acu: goto label_33f0ac;
        case 0x33f0b0u: goto label_33f0b0;
        case 0x33f0b4u: goto label_33f0b4;
        case 0x33f0b8u: goto label_33f0b8;
        case 0x33f0bcu: goto label_33f0bc;
        case 0x33f0c0u: goto label_33f0c0;
        case 0x33f0c4u: goto label_33f0c4;
        case 0x33f0c8u: goto label_33f0c8;
        case 0x33f0ccu: goto label_33f0cc;
        case 0x33f0d0u: goto label_33f0d0;
        case 0x33f0d4u: goto label_33f0d4;
        case 0x33f0d8u: goto label_33f0d8;
        case 0x33f0dcu: goto label_33f0dc;
        case 0x33f0e0u: goto label_33f0e0;
        case 0x33f0e4u: goto label_33f0e4;
        case 0x33f0e8u: goto label_33f0e8;
        case 0x33f0ecu: goto label_33f0ec;
        default: break;
    }

    ctx->pc = 0x33ed48u;

label_33ed48:
    // 0x33ed48: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x33ed48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_33ed4c:
    // 0x33ed4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33ed4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_33ed50:
    // 0x33ed50: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x33ed50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_33ed54:
    // 0x33ed54: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x33ed54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33ed58:
    // 0x33ed58: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x33ed58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_33ed5c:
    // 0x33ed5c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x33ed5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_33ed60:
    // 0x33ed60: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x33ed60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_33ed64:
    // 0x33ed64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33ed64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33ed68:
    // 0x33ed68: 0x8e620f28  lw          $v0, 0xF28($s3)
    ctx->pc = 0x33ed68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3880)));
label_33ed6c:
    // 0x33ed6c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_33ed70:
    if (ctx->pc == 0x33ED70u) {
        ctx->pc = 0x33ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ED6Cu;
        // 0x33ed70: 0x26640f28  addiu       $a0, $s3, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 3880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ED74u;
        goto label_33ed74;
    }
    ctx->pc = 0x33ED6Cu;
    {
        const bool branch_taken_0x33ed6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ED6Cu;
        // 0x33ed70: 0x26640f28  addiu       $a0, $s3, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 3880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ed6c) {
            ctx->pc = 0x33ED8Cu;
            goto label_33ed8c;
        }
    }
    ctx->pc = 0x33ED74u;
label_33ed74:
    // 0x33ed74: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x33ed74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_33ed78:
    // 0x33ed78: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x33ed78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_33ed7c:
    // 0x33ed7c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x33ed7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_33ed80:
    // 0x33ed80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_33ed84:
    if (ctx->pc == 0x33ED84u) {
        ctx->pc = 0x33ED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ED80u;
        // 0x33ed84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ED88u;
        goto label_33ed88;
    }
    ctx->pc = 0x33ED80u;
    {
        const bool branch_taken_0x33ed80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ED80u;
        // 0x33ed84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ed80) {
            ctx->pc = 0x33ED90u;
            goto label_33ed90;
        }
    }
    ctx->pc = 0x33ED88u;
label_33ed88:
    // 0x33ed88: 0xae600f28  sw          $zero, 0xF28($s3)
    ctx->pc = 0x33ed88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3880), GPR_U32(ctx, 0));
label_33ed8c:
    // 0x33ed8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33ed8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33ed90:
    // 0x33ed90: 0x104000ce  beqz        $v0, . + 4 + (0xCE << 2)
label_33ed94:
    if (ctx->pc == 0x33ED94u) {
        ctx->pc = 0x33ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ED90u;
        // 0x33ed94: 0x266200b8  addiu       $v0, $s3, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ED98u;
        goto label_33ed98;
    }
    ctx->pc = 0x33ED90u;
    {
        const bool branch_taken_0x33ed90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ED90u;
        // 0x33ed94: 0x266200b8  addiu       $v0, $s3, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ed90) {
            ctx->pc = 0x33F0CCu;
            goto label_33f0cc;
        }
    }
    ctx->pc = 0x33ED98u;
label_33ed98:
    // 0x33ed98: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x33ed98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_33ed9c:
    // 0x33ed9c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x33ed9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_33eda0:
    // 0x33eda0: 0x10640036  beq         $v1, $a0, . + 4 + (0x36 << 2)
label_33eda4:
    if (ctx->pc == 0x33EDA4u) {
        ctx->pc = 0x33EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDA0u;
        // 0x33eda4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EDA8u;
        goto label_33eda8;
    }
    ctx->pc = 0x33EDA0u;
    {
        const bool branch_taken_0x33eda0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x33EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDA0u;
        // 0x33eda4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33eda0) {
            ctx->pc = 0x33EE7Cu;
            goto label_33ee7c;
        }
    }
    ctx->pc = 0x33EDA8u;
label_33eda8:
    // 0x33eda8: 0x28620013  slti        $v0, $v1, 0x13
    ctx->pc = 0x33eda8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
label_33edac:
    // 0x33edac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_33edb0:
    if (ctx->pc == 0x33EDB0u) {
        ctx->pc = 0x33EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDACu;
        // 0x33edb0: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EDB4u;
        goto label_33edb4;
    }
    ctx->pc = 0x33EDACu;
    {
        const bool branch_taken_0x33edac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDACu;
        // 0x33edb0: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33edac) {
            ctx->pc = 0x33EDCCu;
            goto label_33edcc;
        }
    }
    ctx->pc = 0x33EDB4u;
label_33edb4:
    // 0x33edb4: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_33edb8:
    if (ctx->pc == 0x33EDB8u) {
        ctx->pc = 0x33EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDB4u;
        // 0x33edb8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EDBCu;
        goto label_33edbc;
    }
    ctx->pc = 0x33EDB4u;
    {
        const bool branch_taken_0x33edb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDB4u;
        // 0x33edb8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33edb4) {
            ctx->pc = 0x33EDE4u;
            goto label_33ede4;
        }
    }
    ctx->pc = 0x33EDBCu;
label_33edbc:
    // 0x33edbc: 0x1062009d  beq         $v1, $v0, . + 4 + (0x9D << 2)
label_33edc0:
    if (ctx->pc == 0x33EDC0u) {
        ctx->pc = 0x33EDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDBCu;
        // 0x33edc0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EDC4u;
        goto label_33edc4;
    }
    ctx->pc = 0x33EDBCu;
    {
        const bool branch_taken_0x33edbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33EDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDBCu;
        // 0x33edc0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33edbc) {
            ctx->pc = 0x33F034u;
            goto label_33f034;
        }
    }
    ctx->pc = 0x33EDC4u;
label_33edc4:
    // 0x33edc4: 0x100000c3  b           . + 4 + (0xC3 << 2)
label_33edc8:
    if (ctx->pc == 0x33EDC8u) {
        ctx->pc = 0x33EDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDC4u;
        // 0x33edc8: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EDCCu;
        goto label_33edcc;
    }
    ctx->pc = 0x33EDC4u;
    {
        const bool branch_taken_0x33edc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDC4u;
        // 0x33edc8: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33edc4) {
            ctx->pc = 0x33F0D4u;
            goto label_33f0d4;
        }
    }
    ctx->pc = 0x33EDCCu;
label_33edcc:
    // 0x33edcc: 0x10620050  beq         $v1, $v0, . + 4 + (0x50 << 2)
label_33edd0:
    if (ctx->pc == 0x33EDD0u) {
        ctx->pc = 0x33EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDCCu;
        // 0x33edd0: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EDD4u;
        goto label_33edd4;
    }
    ctx->pc = 0x33EDCCu;
    {
        const bool branch_taken_0x33edcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDCCu;
        // 0x33edd0: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33edcc) {
            ctx->pc = 0x33EF10u;
            goto label_33ef10;
        }
    }
    ctx->pc = 0x33EDD4u;
label_33edd4:
    // 0x33edd4: 0x1062009f  beq         $v1, $v0, . + 4 + (0x9F << 2)
label_33edd8:
    if (ctx->pc == 0x33EDD8u) {
        ctx->pc = 0x33EDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDD4u;
        // 0x33edd8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EDDCu;
        goto label_33eddc;
    }
    ctx->pc = 0x33EDD4u;
    {
        const bool branch_taken_0x33edd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33EDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDD4u;
        // 0x33edd8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33edd4) {
            ctx->pc = 0x33F054u;
            goto label_33f054;
        }
    }
    ctx->pc = 0x33EDDCu;
label_33eddc:
    // 0x33eddc: 0x100000bd  b           . + 4 + (0xBD << 2)
label_33ede0:
    if (ctx->pc == 0x33EDE0u) {
        ctx->pc = 0x33EDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDDCu;
        // 0x33ede0: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EDE4u;
        goto label_33ede4;
    }
    ctx->pc = 0x33EDDCu;
    {
        const bool branch_taken_0x33eddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDDCu;
        // 0x33ede0: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33eddc) {
            ctx->pc = 0x33F0D4u;
            goto label_33f0d4;
        }
    }
    ctx->pc = 0x33EDE4u;
label_33ede4:
    // 0x33ede4: 0xae840008  sw          $a0, 0x8($s4)
    ctx->pc = 0x33ede4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 4));
label_33ede8:
    // 0x33ede8: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x33ede8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
label_33edec:
    // 0x33edec: 0x8e620f44  lw          $v0, 0xF44($s3)
    ctx->pc = 0x33edecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3908)));
label_33edf0:
    // 0x33edf0: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
label_33edf4:
    if (ctx->pc == 0x33EDF4u) {
        ctx->pc = 0x33EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDF0u;
        // 0x33edf4: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EDF8u;
        goto label_33edf8;
    }
    ctx->pc = 0x33EDF0u;
    {
        const bool branch_taken_0x33edf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EDF0u;
        // 0x33edf4: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33edf0) {
            ctx->pc = 0x33EE84u;
            goto label_33ee84;
        }
    }
    ctx->pc = 0x33EDF8u;
label_33edf8:
    // 0x33edf8: 0x8a6200cf  lwl         $v0, 0xCF($s3)
    ctx->pc = 0x33edf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 207); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33edfc:
    // 0x33edfc: 0x9a6200cc  lwr         $v0, 0xCC($s3)
    ctx->pc = 0x33edfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 204); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33ee00:
    // 0x33ee00: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x33ee00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ee04:
    // 0x33ee04: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x33ee04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ee08:
    // 0x33ee08: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33ee08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33ee0c:
    // 0x33ee0c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33ee0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33ee10:
    // 0x33ee10: 0xc0ce858  jal         func_33A160
label_33ee14:
    if (ctx->pc == 0x33EE14u) {
        ctx->pc = 0x33EE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EE10u;
        // 0x33ee14: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EE18u;
        goto label_33ee18;
    }
    ctx->pc = 0x33EE10u;
    SET_GPR_U32(ctx, 31, 0x33EE18u);
    ctx->pc = 0x33EE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EE10u;
    // 0x33ee14: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x33EE10u, 0x33EE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EE18u;
label_33ee18:
    // 0x33ee18: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x33ee18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_33ee1c:
    // 0x33ee1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33ee1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33ee20:
    // 0x33ee20: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x33ee20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33ee24:
    // 0x33ee24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33ee24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33ee28:
    // 0x33ee28: 0xc1eb53a  jal         func_7AD4E8
label_33ee2c:
    if (ctx->pc == 0x33EE2Cu) {
        ctx->pc = 0x33EE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EE28u;
        // 0x33ee2c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EE30u;
        goto label_33ee30;
    }
    ctx->pc = 0x33EE28u;
    SET_GPR_U32(ctx, 31, 0x33EE30u);
    ctx->pc = 0x33EE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EE28u;
    // 0x33ee2c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33EE28u, 0x33EE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EE30u;
label_33ee30:
    // 0x33ee30: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x33ee30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_33ee34:
    // 0x33ee34: 0xae710df4  sw          $s1, 0xDF4($s3)
    ctx->pc = 0x33ee34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3572), GPR_U32(ctx, 17));
label_33ee38:
    // 0x33ee38: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x33ee38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_33ee3c:
    // 0x33ee3c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33ee3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33ee40:
    // 0x33ee40: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x33ee40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_33ee44:
    // 0x33ee44: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33ee44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33ee48:
    // 0x33ee48: 0xc0ce344  jal         func_338D10
label_33ee4c:
    if (ctx->pc == 0x33EE4Cu) {
        ctx->pc = 0x33EE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EE48u;
        // 0x33ee4c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EE50u;
        goto label_33ee50;
    }
    ctx->pc = 0x33EE48u;
    SET_GPR_U32(ctx, 31, 0x33EE50u);
    ctx->pc = 0x33EE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EE48u;
    // 0x33ee4c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x33EE48u, 0x33EE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EE50u;
label_33ee50:
    // 0x33ee50: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x33ee50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_33ee54:
    // 0x33ee54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33ee54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33ee58:
    // 0x33ee58: 0xc0ce29c  jal         func_338A70
label_33ee5c:
    if (ctx->pc == 0x33EE5Cu) {
        ctx->pc = 0x33EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EE58u;
        // 0x33ee5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EE60u;
        goto label_33ee60;
    }
    ctx->pc = 0x33EE58u;
    SET_GPR_U32(ctx, 31, 0x33EE60u);
    ctx->pc = 0x33EE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EE58u;
    // 0x33ee5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x33EE58u, 0x33EE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EE60u;
label_33ee60:
    // 0x33ee60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33ee60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33ee64:
    // 0x33ee64: 0x26640f28  addiu       $a0, $s3, 0xF28
    ctx->pc = 0x33ee64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 3880));
label_33ee68:
    // 0x33ee68: 0xae630f28  sw          $v1, 0xF28($s3)
    ctx->pc = 0x33ee68u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3880), GPR_U32(ctx, 3));
label_33ee6c:
    // 0x33ee6c: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x33ee6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_33ee70:
    // 0x33ee70: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x33ee70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_33ee74:
    // 0x33ee74: 0x10000095  b           . + 4 + (0x95 << 2)
label_33ee78:
    if (ctx->pc == 0x33EE78u) {
        ctx->pc = 0x33EE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EE74u;
        // 0x33ee78: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EE7Cu;
        goto label_33ee7c;
    }
    ctx->pc = 0x33EE74u;
    {
        const bool branch_taken_0x33ee74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EE74u;
        // 0x33ee78: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ee74) {
            ctx->pc = 0x33F0CCu;
            goto label_33f0cc;
        }
    }
    ctx->pc = 0x33EE7Cu;
label_33ee7c:
    // 0x33ee7c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x33ee7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_33ee80:
    // 0x33ee80: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x33ee80u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
label_33ee84:
    // 0x33ee84: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x33ee84u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
label_33ee88:
    // 0x33ee88: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x33ee88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_33ee8c:
    // 0x33ee8c: 0x266206a8  addiu       $v0, $s3, 0x6A8
    ctx->pc = 0x33ee8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1704));
label_33ee90:
    // 0x33ee90: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x33ee90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33ee94:
    // 0x33ee94: 0x8a6800cf  lwl         $t0, 0xCF($s3)
    ctx->pc = 0x33ee94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 207); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_33ee98:
    // 0x33ee98: 0x9a6800cc  lwr         $t0, 0xCC($s3)
    ctx->pc = 0x33ee98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 204); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_33ee9c:
    // 0x33ee9c: 0xaba80003  swl         $t0, 0x3($sp)
    ctx->pc = 0x33ee9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33eea0:
    // 0x33eea0: 0xbba80000  swr         $t0, 0x0($sp)
    ctx->pc = 0x33eea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33eea4:
    // 0x33eea4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x33eea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_33eea8:
    // 0x33eea8: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x33eea8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
label_33eeac:
    // 0x33eeac: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x33eeacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_33eeb0:
    // 0x33eeb0: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x33eeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
label_33eeb4:
    // 0x33eeb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33eeb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33eeb8:
    // 0x33eeb8: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33eeb8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33eebc:
    // 0x33eebc: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33eebcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33eec0:
    // 0x33eec0: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x33eec0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_33eec4:
    // 0x33eec4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33eec4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33eec8:
    // 0x33eec8: 0x8ba80003  lwl         $t0, 0x3($sp)
    ctx->pc = 0x33eec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_33eecc:
    // 0x33eecc: 0x9ba80000  lwr         $t0, 0x0($sp)
    ctx->pc = 0x33eeccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_33eed0:
    // 0x33eed0: 0xaa6806bf  swl         $t0, 0x6BF($s3)
    ctx->pc = 0x33eed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1727); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33eed4:
    // 0x33eed4: 0xba6806bc  swr         $t0, 0x6BC($s3)
    ctx->pc = 0x33eed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1724); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33eed8:
    // 0x33eed8: 0xac460024  sw          $a2, 0x24($v0)
    ctx->pc = 0x33eed8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 6));
label_33eedc:
    // 0x33eedc: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x33eedcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
label_33eee0:
    // 0x33eee0: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x33eee0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
label_33eee4:
    // 0x33eee4: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x33eee4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_33eee8:
    // 0x33eee8: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x33eee8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_33eeec:
    // 0x33eeec: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x33eeecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_33eef0:
    // 0x33eef0: 0x8e6606a8  lw          $a2, 0x6A8($s3)
    ctx->pc = 0x33eef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1704)));
label_33eef4:
    // 0x33eef4: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33eef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33eef8:
    // 0x33eef8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33eef8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33eefc:
    // 0x33eefc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33eefcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33ef00:
    // 0x33ef00: 0x60f809  jalr        $v1
label_33ef04:
    if (ctx->pc == 0x33EF04u) {
        ctx->pc = 0x33EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF00u;
        // 0x33ef04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EF08u;
        goto label_33ef08;
    }
    ctx->pc = 0x33EF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33EF08u);
        ctx->pc = 0x33EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF00u;
        // 0x33ef04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33EF00u, 0x33EF08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33EF08u;
label_33ef08:
    // 0x33ef08: 0x10000071  b           . + 4 + (0x71 << 2)
label_33ef0c:
    if (ctx->pc == 0x33EF0Cu) {
        ctx->pc = 0x33EF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF08u;
        // 0x33ef0c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EF10u;
        goto label_33ef10;
    }
    ctx->pc = 0x33EF08u;
    {
        const bool branch_taken_0x33ef08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF08u;
        // 0x33ef0c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ef08) {
            ctx->pc = 0x33F0D0u;
            goto label_33f0d0;
        }
    }
    ctx->pc = 0x33EF10u;
label_33ef10:
    // 0x33ef10: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x33ef10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_33ef14:
    // 0x33ef14: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
label_33ef18:
    if (ctx->pc == 0x33EF18u) {
        ctx->pc = 0x33EF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF14u;
        // 0x33ef18: 0x8e630df0  lw          $v1, 0xDF0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3568)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EF1Cu;
        goto label_33ef1c;
    }
    ctx->pc = 0x33EF14u;
    {
        const bool branch_taken_0x33ef14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33ef14) {
            ctx->pc = 0x33EF18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33EF14u;
            // 0x33ef18: 0x8e630df0  lw          $v1, 0xDF0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33F038u;
            goto label_33f038;
        }
    }
    ctx->pc = 0x33EF1Cu;
label_33ef1c:
    // 0x33ef1c: 0x8e6206c0  lw          $v0, 0x6C0($s3)
    ctx->pc = 0x33ef1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1728)));
label_33ef20:
    // 0x33ef20: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x33ef20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_33ef24:
    // 0x33ef24: 0x8e6406c4  lw          $a0, 0x6C4($s3)
    ctx->pc = 0x33ef24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1732)));
label_33ef28:
    // 0x33ef28: 0xae6200d0  sw          $v0, 0xD0($s3)
    ctx->pc = 0x33ef28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 208), GPR_U32(ctx, 2));
label_33ef2c:
    // 0x33ef2c: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
label_33ef30:
    if (ctx->pc == 0x33EF30u) {
        ctx->pc = 0x33EF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF2Cu;
        // 0x33ef30: 0xae6400d4  sw          $a0, 0xD4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 212), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EF34u;
        goto label_33ef34;
    }
    ctx->pc = 0x33EF2Cu;
    {
        const bool branch_taken_0x33ef2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x33EF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF2Cu;
        // 0x33ef30: 0xae6400d4  sw          $a0, 0xD4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 212), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ef2c) {
            ctx->pc = 0x33EFB4u;
            goto label_33efb4;
        }
    }
    ctx->pc = 0x33EF34u;
label_33ef34:
    // 0x33ef34: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x33ef34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_33ef38:
    // 0x33ef38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_33ef3c:
    if (ctx->pc == 0x33EF3Cu) {
        ctx->pc = 0x33EF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF38u;
        // 0x33ef3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EF40u;
        goto label_33ef40;
    }
    ctx->pc = 0x33EF38u;
    {
        const bool branch_taken_0x33ef38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF38u;
        // 0x33ef3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ef38) {
            ctx->pc = 0x33EF50u;
            goto label_33ef50;
        }
    }
    ctx->pc = 0x33EF40u;
label_33ef40:
    // 0x33ef40: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
label_33ef44:
    if (ctx->pc == 0x33EF44u) {
        ctx->pc = 0x33EF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF40u;
        // 0x33ef44: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EF48u;
        goto label_33ef48;
    }
    ctx->pc = 0x33EF40u;
    {
        const bool branch_taken_0x33ef40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x33EF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF40u;
        // 0x33ef44: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ef40) {
            ctx->pc = 0x33EF5Cu;
            goto label_33ef5c;
        }
    }
    ctx->pc = 0x33EF48u;
label_33ef48:
    // 0x33ef48: 0x10000039  b           . + 4 + (0x39 << 2)
label_33ef4c:
    if (ctx->pc == 0x33EF4Cu) {
        ctx->pc = 0x33EF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF48u;
        // 0x33ef4c: 0xae80000c  sw          $zero, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EF50u;
        goto label_33ef50;
    }
    ctx->pc = 0x33EF48u;
    {
        const bool branch_taken_0x33ef48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF48u;
        // 0x33ef4c: 0xae80000c  sw          $zero, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ef48) {
            ctx->pc = 0x33F030u;
            goto label_33f030;
        }
    }
    ctx->pc = 0x33EF50u;
label_33ef50:
    // 0x33ef50: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x33ef50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_33ef54:
    // 0x33ef54: 0x14820035  bne         $a0, $v0, . + 4 + (0x35 << 2)
label_33ef58:
    if (ctx->pc == 0x33EF58u) {
        ctx->pc = 0x33EF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF54u;
        // 0x33ef58: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EF5Cu;
        goto label_33ef5c;
    }
    ctx->pc = 0x33EF54u;
    {
        const bool branch_taken_0x33ef54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x33EF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF54u;
        // 0x33ef58: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ef54) {
            ctx->pc = 0x33F02Cu;
            goto label_33f02c;
        }
    }
    ctx->pc = 0x33EF5Cu;
label_33ef5c:
    // 0x33ef5c: 0x8a6800cf  lwl         $t0, 0xCF($s3)
    ctx->pc = 0x33ef5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 207); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_33ef60:
    // 0x33ef60: 0x9a6800cc  lwr         $t0, 0xCC($s3)
    ctx->pc = 0x33ef60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 204); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_33ef64:
    // 0x33ef64: 0xaba80003  swl         $t0, 0x3($sp)
    ctx->pc = 0x33ef64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ef68:
    // 0x33ef68: 0xbba80000  swr         $t0, 0x0($sp)
    ctx->pc = 0x33ef68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ef6c:
    // 0x33ef6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33ef6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33ef70:
    // 0x33ef70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33ef70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33ef74:
    // 0x33ef74: 0xc0ce858  jal         func_33A160
label_33ef78:
    if (ctx->pc == 0x33EF78u) {
        ctx->pc = 0x33EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF74u;
        // 0x33ef78: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EF7Cu;
        goto label_33ef7c;
    }
    ctx->pc = 0x33EF74u;
    SET_GPR_U32(ctx, 31, 0x33EF7Cu);
    ctx->pc = 0x33EF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EF74u;
    // 0x33ef78: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x33EF74u, 0x33EF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EF7Cu;
label_33ef7c:
    // 0x33ef7c: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x33ef7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_33ef80:
    // 0x33ef80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33ef80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33ef84:
    // 0x33ef84: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x33ef84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33ef88:
    // 0x33ef88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33ef88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33ef8c:
    // 0x33ef8c: 0xc1eb53a  jal         func_7AD4E8
label_33ef90:
    if (ctx->pc == 0x33EF90u) {
        ctx->pc = 0x33EF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EF8Cu;
        // 0x33ef90: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EF94u;
        goto label_33ef94;
    }
    ctx->pc = 0x33EF8Cu;
    SET_GPR_U32(ctx, 31, 0x33EF94u);
    ctx->pc = 0x33EF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EF8Cu;
    // 0x33ef90: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33EF8Cu, 0x33EF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EF94u;
label_33ef94:
    // 0x33ef94: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x33ef94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_33ef98:
    // 0x33ef98: 0xae710df4  sw          $s1, 0xDF4($s3)
    ctx->pc = 0x33ef98u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3572), GPR_U32(ctx, 17));
label_33ef9c:
    // 0x33ef9c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x33ef9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_33efa0:
    // 0x33efa0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33efa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33efa4:
    // 0x33efa4: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x33efa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_33efa8:
    // 0x33efa8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33efa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33efac:
    // 0x33efac: 0x10000016  b           . + 4 + (0x16 << 2)
label_33efb0:
    if (ctx->pc == 0x33EFB0u) {
        ctx->pc = 0x33EFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EFACu;
        // 0x33efb0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EFB4u;
        goto label_33efb4;
    }
    ctx->pc = 0x33EFACu;
    {
        const bool branch_taken_0x33efac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EFACu;
        // 0x33efb0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33efac) {
            ctx->pc = 0x33F008u;
            goto label_33f008;
        }
    }
    ctx->pc = 0x33EFB4u;
label_33efb4:
    // 0x33efb4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33efb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33efb8:
    // 0x33efb8: 0x8a6700cf  lwl         $a3, 0xCF($s3)
    ctx->pc = 0x33efb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 207); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_33efbc:
    // 0x33efbc: 0x9a6700cc  lwr         $a3, 0xCC($s3)
    ctx->pc = 0x33efbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 204); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_33efc0:
    // 0x33efc0: 0xaba70003  swl         $a3, 0x3($sp)
    ctx->pc = 0x33efc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33efc4:
    // 0x33efc4: 0xbba70000  swr         $a3, 0x0($sp)
    ctx->pc = 0x33efc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33efc8:
    // 0x33efc8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33efc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33efcc:
    // 0x33efcc: 0xc0ce858  jal         func_33A160
label_33efd0:
    if (ctx->pc == 0x33EFD0u) {
        ctx->pc = 0x33EFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EFCCu;
        // 0x33efd0: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EFD4u;
        goto label_33efd4;
    }
    ctx->pc = 0x33EFCCu;
    SET_GPR_U32(ctx, 31, 0x33EFD4u);
    ctx->pc = 0x33EFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EFCCu;
    // 0x33efd0: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x33EFCCu, 0x33EFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EFD4u;
label_33efd4:
    // 0x33efd4: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x33efd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_33efd8:
    // 0x33efd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33efd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33efdc:
    // 0x33efdc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x33efdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33efe0:
    // 0x33efe0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33efe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33efe4:
    // 0x33efe4: 0xc1eb53a  jal         func_7AD4E8
label_33efe8:
    if (ctx->pc == 0x33EFE8u) {
        ctx->pc = 0x33EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EFE4u;
        // 0x33efe8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EFECu;
        goto label_33efec;
    }
    ctx->pc = 0x33EFE4u;
    SET_GPR_U32(ctx, 31, 0x33EFECu);
    ctx->pc = 0x33EFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EFE4u;
    // 0x33efe8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33EFE4u, 0x33EFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EFECu;
label_33efec:
    // 0x33efec: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x33efecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_33eff0:
    // 0x33eff0: 0xae710df4  sw          $s1, 0xDF4($s3)
    ctx->pc = 0x33eff0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3572), GPR_U32(ctx, 17));
label_33eff4:
    // 0x33eff4: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x33eff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_33eff8:
    // 0x33eff8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33eff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33effc:
    // 0x33effc: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x33effcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
label_33f000:
    // 0x33f000: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33f000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33f004:
    // 0x33f004: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x33f004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_33f008:
    // 0x33f008: 0xc0ce344  jal         func_338D10
label_33f00c:
    if (ctx->pc == 0x33F00Cu) {
        ctx->pc = 0x33F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F008u;
        // 0x33f00c: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F010u;
        goto label_33f010;
    }
    ctx->pc = 0x33F008u;
    SET_GPR_U32(ctx, 31, 0x33F010u);
    ctx->pc = 0x33F00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F008u;
    // 0x33f00c: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x33F008u, 0x33F010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F010u;
label_33f010:
    // 0x33f010: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x33f010u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_33f014:
    // 0x33f014: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33f014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33f018:
    // 0x33f018: 0xc0ce29c  jal         func_338A70
label_33f01c:
    if (ctx->pc == 0x33F01Cu) {
        ctx->pc = 0x33F01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F018u;
        // 0x33f01c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F020u;
        goto label_33f020;
    }
    ctx->pc = 0x33F018u;
    SET_GPR_U32(ctx, 31, 0x33F020u);
    ctx->pc = 0x33F01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F018u;
    // 0x33f01c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x33F018u, 0x33F020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F020u;
label_33f020:
    // 0x33f020: 0xae600df0  sw          $zero, 0xDF0($s3)
    ctx->pc = 0x33f020u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3568), GPR_U32(ctx, 0));
label_33f024:
    // 0x33f024: 0x10000003  b           . + 4 + (0x3 << 2)
label_33f028:
    if (ctx->pc == 0x33F028u) {
        ctx->pc = 0x33F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F024u;
        // 0x33f028: 0xae91000c  sw          $s1, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F02Cu;
        goto label_33f02c;
    }
    ctx->pc = 0x33F024u;
    {
        const bool branch_taken_0x33f024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F024u;
        // 0x33f028: 0xae91000c  sw          $s1, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f024) {
            ctx->pc = 0x33F034u;
            goto label_33f034;
        }
    }
    ctx->pc = 0x33F02Cu;
label_33f02c:
    // 0x33f02c: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x33f02cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
label_33f030:
    // 0x33f030: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x33f030u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
label_33f034:
    // 0x33f034: 0x8e630df0  lw          $v1, 0xDF0($s3)
    ctx->pc = 0x33f034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3568)));
label_33f038:
    // 0x33f038: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x33f038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_33f03c:
    // 0x33f03c: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
label_33f040:
    if (ctx->pc == 0x33F040u) {
        ctx->pc = 0x33F040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F03Cu;
        // 0x33f040: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F044u;
        goto label_33f044;
    }
    ctx->pc = 0x33F03Cu;
    {
        const bool branch_taken_0x33f03c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x33F040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F03Cu;
        // 0x33f040: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f03c) {
            ctx->pc = 0x33F0D0u;
            goto label_33f0d0;
        }
    }
    ctx->pc = 0x33F044u;
label_33f044:
    // 0x33f044: 0x2402007b  addiu       $v0, $zero, 0x7B
    ctx->pc = 0x33f044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
label_33f048:
    // 0x33f048: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x33f048u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
label_33f04c:
    // 0x33f04c: 0x10000020  b           . + 4 + (0x20 << 2)
label_33f050:
    if (ctx->pc == 0x33F050u) {
        ctx->pc = 0x33F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F04Cu;
        // 0x33f050: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F054u;
        goto label_33f054;
    }
    ctx->pc = 0x33F04Cu;
    {
        const bool branch_taken_0x33f04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F04Cu;
        // 0x33f050: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f04c) {
            ctx->pc = 0x33F0D0u;
            goto label_33f0d0;
        }
    }
    ctx->pc = 0x33F054u;
label_33f054:
    // 0x33f054: 0x8e7000dc  lw          $s0, 0xDC($s3)
    ctx->pc = 0x33f054u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 220)));
label_33f058:
    // 0x33f058: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33f058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33f05c:
    // 0x33f05c: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
label_33f060:
    if (ctx->pc == 0x33F060u) {
        ctx->pc = 0x33F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F05Cu;
        // 0x33f060: 0x26640df4  addiu       $a0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F064u;
        goto label_33f064;
    }
    ctx->pc = 0x33F05Cu;
    {
        const bool branch_taken_0x33f05c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x33F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F05Cu;
        // 0x33f060: 0x26640df4  addiu       $a0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f05c) {
            ctx->pc = 0x33F070u;
            goto label_33f070;
        }
    }
    ctx->pc = 0x33F064u;
label_33f064:
    // 0x33f064: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33f064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33f068:
    // 0x33f068: 0x10000004  b           . + 4 + (0x4 << 2)
label_33f06c:
    if (ctx->pc == 0x33F06Cu) {
        ctx->pc = 0x33F06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F068u;
        // 0x33f06c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F070u;
        goto label_33f070;
    }
    ctx->pc = 0x33F068u;
    {
        const bool branch_taken_0x33f068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F068u;
        // 0x33f06c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f068) {
            ctx->pc = 0x33F07Cu;
            goto label_33f07c;
        }
    }
    ctx->pc = 0x33F070u;
label_33f070:
    // 0x33f070: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33f070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33f074:
    // 0x33f074: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x33f074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_33f078:
    // 0x33f078: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x33f078u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_33f07c:
    // 0x33f07c: 0xc1eb53a  jal         func_7AD4E8
label_33f080:
    if (ctx->pc == 0x33F080u) {
        ctx->pc = 0x33F084u;
        goto label_33f084;
    }
    ctx->pc = 0x33F07Cu;
    SET_GPR_U32(ctx, 31, 0x33F084u);
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33F07Cu, 0x33F084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F084u;
label_33f084:
    // 0x33f084: 0xae700df4  sw          $s0, 0xDF4($s3)
    ctx->pc = 0x33f084u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3572), GPR_U32(ctx, 16));
label_33f088:
    // 0x33f088: 0x8e6306c0  lw          $v1, 0x6C0($s3)
    ctx->pc = 0x33f088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1728)));
label_33f08c:
    // 0x33f08c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x33f08cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33f090:
    // 0x33f090: 0x8e6206c4  lw          $v0, 0x6C4($s3)
    ctx->pc = 0x33f090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1732)));
label_33f094:
    // 0x33f094: 0xae630df8  sw          $v1, 0xDF8($s3)
    ctx->pc = 0x33f094u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3576), GPR_U32(ctx, 3));
label_33f098:
    // 0x33f098: 0xae620dfc  sw          $v0, 0xDFC($s3)
    ctx->pc = 0x33f098u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3580), GPR_U32(ctx, 2));
label_33f09c:
    // 0x33f09c: 0x8a6406bf  lwl         $a0, 0x6BF($s3)
    ctx->pc = 0x33f09cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1727); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_33f0a0:
    // 0x33f0a0: 0x9a6406bc  lwr         $a0, 0x6BC($s3)
    ctx->pc = 0x33f0a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 1724); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_33f0a4:
    // 0x33f0a4: 0xaa640e2f  swl         $a0, 0xE2F($s3)
    ctx->pc = 0x33f0a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3631); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f0a8:
    // 0x33f0a8: 0xba640e2c  swr         $a0, 0xE2C($s3)
    ctx->pc = 0x33f0a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3628); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33f0ac:
    // 0x33f0ac: 0x8e6306d4  lw          $v1, 0x6D4($s3)
    ctx->pc = 0x33f0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1748)));
label_33f0b0:
    // 0x33f0b0: 0x8e6600b8  lw          $a2, 0xB8($s3)
    ctx->pc = 0x33f0b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 184)));
label_33f0b4:
    // 0x33f0b4: 0xae630e30  sw          $v1, 0xE30($s3)
    ctx->pc = 0x33f0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3632), GPR_U32(ctx, 3));
label_33f0b8:
    // 0x33f0b8: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33f0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33f0bc:
    // 0x33f0bc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33f0bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33f0c0:
    // 0x33f0c0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33f0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33f0c4:
    // 0x33f0c4: 0x60f809  jalr        $v1
label_33f0c8:
    if (ctx->pc == 0x33F0C8u) {
        ctx->pc = 0x33F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F0C4u;
        // 0x33f0c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F0CCu;
        goto label_33f0cc;
    }
    ctx->pc = 0x33F0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33F0CCu);
        ctx->pc = 0x33F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F0C4u;
        // 0x33f0c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33F0C4u, 0x33F0CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33F0CCu;
label_33f0cc:
    // 0x33f0cc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x33f0ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33f0d0:
    // 0x33f0d0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x33f0d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33f0d4:
    // 0x33f0d4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x33f0d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33f0d8:
    // 0x33f0d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33f0d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33f0dc:
    // 0x33f0dc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x33f0dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33f0e0:
    // 0x33f0e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33f0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33f0e4:
    // 0x33f0e4: 0x3e00008  jr          $ra
label_33f0e8:
    if (ctx->pc == 0x33F0E8u) {
        ctx->pc = 0x33F0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F0E4u;
        // 0x33f0e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33F0ECu;
        goto label_33f0ec;
    }
    ctx->pc = 0x33F0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33F0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F0E4u;
        // 0x33f0e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33F0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33F0ECu;
label_33f0ec:
    // 0x33f0ec: 0x0  nop
    ctx->pc = 0x33f0ecu;
    // NOP
}
