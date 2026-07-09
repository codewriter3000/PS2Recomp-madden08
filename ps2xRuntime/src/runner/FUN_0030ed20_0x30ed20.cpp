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

// Function: FUN_0030ed20
// Address: 0x30ed20 - 0x30f084
void FUN_0030ed20_0x30ed20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030ed20_0x30ed20");
#endif

    switch (ctx->pc) {
        case 0x30ed20u: goto label_30ed20;
        case 0x30ed24u: goto label_30ed24;
        case 0x30ed28u: goto label_30ed28;
        case 0x30ed2cu: goto label_30ed2c;
        case 0x30ed30u: goto label_30ed30;
        case 0x30ed34u: goto label_30ed34;
        case 0x30ed38u: goto label_30ed38;
        case 0x30ed3cu: goto label_30ed3c;
        case 0x30ed40u: goto label_30ed40;
        case 0x30ed44u: goto label_30ed44;
        case 0x30ed48u: goto label_30ed48;
        case 0x30ed4cu: goto label_30ed4c;
        case 0x30ed50u: goto label_30ed50;
        case 0x30ed54u: goto label_30ed54;
        case 0x30ed58u: goto label_30ed58;
        case 0x30ed5cu: goto label_30ed5c;
        case 0x30ed60u: goto label_30ed60;
        case 0x30ed64u: goto label_30ed64;
        case 0x30ed68u: goto label_30ed68;
        case 0x30ed6cu: goto label_30ed6c;
        case 0x30ed70u: goto label_30ed70;
        case 0x30ed74u: goto label_30ed74;
        case 0x30ed78u: goto label_30ed78;
        case 0x30ed7cu: goto label_30ed7c;
        case 0x30ed80u: goto label_30ed80;
        case 0x30ed84u: goto label_30ed84;
        case 0x30ed88u: goto label_30ed88;
        case 0x30ed8cu: goto label_30ed8c;
        case 0x30ed90u: goto label_30ed90;
        case 0x30ed94u: goto label_30ed94;
        case 0x30ed98u: goto label_30ed98;
        case 0x30ed9cu: goto label_30ed9c;
        case 0x30eda0u: goto label_30eda0;
        case 0x30eda4u: goto label_30eda4;
        case 0x30eda8u: goto label_30eda8;
        case 0x30edacu: goto label_30edac;
        case 0x30edb0u: goto label_30edb0;
        case 0x30edb4u: goto label_30edb4;
        case 0x30edb8u: goto label_30edb8;
        case 0x30edbcu: goto label_30edbc;
        case 0x30edc0u: goto label_30edc0;
        case 0x30edc4u: goto label_30edc4;
        case 0x30edc8u: goto label_30edc8;
        case 0x30edccu: goto label_30edcc;
        case 0x30edd0u: goto label_30edd0;
        case 0x30edd4u: goto label_30edd4;
        case 0x30edd8u: goto label_30edd8;
        case 0x30eddcu: goto label_30eddc;
        case 0x30ede0u: goto label_30ede0;
        case 0x30ede4u: goto label_30ede4;
        case 0x30ede8u: goto label_30ede8;
        case 0x30edecu: goto label_30edec;
        case 0x30edf0u: goto label_30edf0;
        case 0x30edf4u: goto label_30edf4;
        case 0x30edf8u: goto label_30edf8;
        case 0x30edfcu: goto label_30edfc;
        case 0x30ee00u: goto label_30ee00;
        case 0x30ee04u: goto label_30ee04;
        case 0x30ee08u: goto label_30ee08;
        case 0x30ee0cu: goto label_30ee0c;
        case 0x30ee10u: goto label_30ee10;
        case 0x30ee14u: goto label_30ee14;
        case 0x30ee18u: goto label_30ee18;
        case 0x30ee1cu: goto label_30ee1c;
        case 0x30ee20u: goto label_30ee20;
        case 0x30ee24u: goto label_30ee24;
        case 0x30ee28u: goto label_30ee28;
        case 0x30ee2cu: goto label_30ee2c;
        case 0x30ee30u: goto label_30ee30;
        case 0x30ee34u: goto label_30ee34;
        case 0x30ee38u: goto label_30ee38;
        case 0x30ee3cu: goto label_30ee3c;
        case 0x30ee40u: goto label_30ee40;
        case 0x30ee44u: goto label_30ee44;
        case 0x30ee48u: goto label_30ee48;
        case 0x30ee4cu: goto label_30ee4c;
        case 0x30ee50u: goto label_30ee50;
        case 0x30ee54u: goto label_30ee54;
        case 0x30ee58u: goto label_30ee58;
        case 0x30ee5cu: goto label_30ee5c;
        case 0x30ee60u: goto label_30ee60;
        case 0x30ee64u: goto label_30ee64;
        case 0x30ee68u: goto label_30ee68;
        case 0x30ee6cu: goto label_30ee6c;
        case 0x30ee70u: goto label_30ee70;
        case 0x30ee74u: goto label_30ee74;
        case 0x30ee78u: goto label_30ee78;
        case 0x30ee7cu: goto label_30ee7c;
        case 0x30ee80u: goto label_30ee80;
        case 0x30ee84u: goto label_30ee84;
        case 0x30ee88u: goto label_30ee88;
        case 0x30ee8cu: goto label_30ee8c;
        case 0x30ee90u: goto label_30ee90;
        case 0x30ee94u: goto label_30ee94;
        case 0x30ee98u: goto label_30ee98;
        case 0x30ee9cu: goto label_30ee9c;
        case 0x30eea0u: goto label_30eea0;
        case 0x30eea4u: goto label_30eea4;
        case 0x30eea8u: goto label_30eea8;
        case 0x30eeacu: goto label_30eeac;
        case 0x30eeb0u: goto label_30eeb0;
        case 0x30eeb4u: goto label_30eeb4;
        case 0x30eeb8u: goto label_30eeb8;
        case 0x30eebcu: goto label_30eebc;
        case 0x30eec0u: goto label_30eec0;
        case 0x30eec4u: goto label_30eec4;
        case 0x30eec8u: goto label_30eec8;
        case 0x30eeccu: goto label_30eecc;
        case 0x30eed0u: goto label_30eed0;
        case 0x30eed4u: goto label_30eed4;
        case 0x30eed8u: goto label_30eed8;
        case 0x30eedcu: goto label_30eedc;
        case 0x30eee0u: goto label_30eee0;
        case 0x30eee4u: goto label_30eee4;
        case 0x30eee8u: goto label_30eee8;
        case 0x30eeecu: goto label_30eeec;
        case 0x30eef0u: goto label_30eef0;
        case 0x30eef4u: goto label_30eef4;
        case 0x30eef8u: goto label_30eef8;
        case 0x30eefcu: goto label_30eefc;
        case 0x30ef00u: goto label_30ef00;
        case 0x30ef04u: goto label_30ef04;
        case 0x30ef08u: goto label_30ef08;
        case 0x30ef0cu: goto label_30ef0c;
        case 0x30ef10u: goto label_30ef10;
        case 0x30ef14u: goto label_30ef14;
        case 0x30ef18u: goto label_30ef18;
        case 0x30ef1cu: goto label_30ef1c;
        case 0x30ef20u: goto label_30ef20;
        case 0x30ef24u: goto label_30ef24;
        case 0x30ef28u: goto label_30ef28;
        case 0x30ef2cu: goto label_30ef2c;
        case 0x30ef30u: goto label_30ef30;
        case 0x30ef34u: goto label_30ef34;
        case 0x30ef38u: goto label_30ef38;
        case 0x30ef3cu: goto label_30ef3c;
        case 0x30ef40u: goto label_30ef40;
        case 0x30ef44u: goto label_30ef44;
        case 0x30ef48u: goto label_30ef48;
        case 0x30ef4cu: goto label_30ef4c;
        case 0x30ef50u: goto label_30ef50;
        case 0x30ef54u: goto label_30ef54;
        case 0x30ef58u: goto label_30ef58;
        case 0x30ef5cu: goto label_30ef5c;
        case 0x30ef60u: goto label_30ef60;
        case 0x30ef64u: goto label_30ef64;
        case 0x30ef68u: goto label_30ef68;
        case 0x30ef6cu: goto label_30ef6c;
        case 0x30ef70u: goto label_30ef70;
        case 0x30ef74u: goto label_30ef74;
        case 0x30ef78u: goto label_30ef78;
        case 0x30ef7cu: goto label_30ef7c;
        case 0x30ef80u: goto label_30ef80;
        case 0x30ef84u: goto label_30ef84;
        case 0x30ef88u: goto label_30ef88;
        case 0x30ef8cu: goto label_30ef8c;
        case 0x30ef90u: goto label_30ef90;
        case 0x30ef94u: goto label_30ef94;
        case 0x30ef98u: goto label_30ef98;
        case 0x30ef9cu: goto label_30ef9c;
        case 0x30efa0u: goto label_30efa0;
        case 0x30efa4u: goto label_30efa4;
        case 0x30efa8u: goto label_30efa8;
        case 0x30efacu: goto label_30efac;
        case 0x30efb0u: goto label_30efb0;
        case 0x30efb4u: goto label_30efb4;
        case 0x30efb8u: goto label_30efb8;
        case 0x30efbcu: goto label_30efbc;
        case 0x30efc0u: goto label_30efc0;
        case 0x30efc4u: goto label_30efc4;
        case 0x30efc8u: goto label_30efc8;
        case 0x30efccu: goto label_30efcc;
        case 0x30efd0u: goto label_30efd0;
        case 0x30efd4u: goto label_30efd4;
        case 0x30efd8u: goto label_30efd8;
        case 0x30efdcu: goto label_30efdc;
        case 0x30efe0u: goto label_30efe0;
        case 0x30efe4u: goto label_30efe4;
        case 0x30efe8u: goto label_30efe8;
        case 0x30efecu: goto label_30efec;
        case 0x30eff0u: goto label_30eff0;
        case 0x30eff4u: goto label_30eff4;
        case 0x30eff8u: goto label_30eff8;
        case 0x30effcu: goto label_30effc;
        case 0x30f000u: goto label_30f000;
        case 0x30f004u: goto label_30f004;
        case 0x30f008u: goto label_30f008;
        case 0x30f00cu: goto label_30f00c;
        case 0x30f010u: goto label_30f010;
        case 0x30f014u: goto label_30f014;
        case 0x30f018u: goto label_30f018;
        case 0x30f01cu: goto label_30f01c;
        case 0x30f020u: goto label_30f020;
        case 0x30f024u: goto label_30f024;
        case 0x30f028u: goto label_30f028;
        case 0x30f02cu: goto label_30f02c;
        case 0x30f030u: goto label_30f030;
        case 0x30f034u: goto label_30f034;
        case 0x30f038u: goto label_30f038;
        case 0x30f03cu: goto label_30f03c;
        case 0x30f040u: goto label_30f040;
        case 0x30f044u: goto label_30f044;
        case 0x30f048u: goto label_30f048;
        case 0x30f04cu: goto label_30f04c;
        case 0x30f050u: goto label_30f050;
        case 0x30f054u: goto label_30f054;
        case 0x30f058u: goto label_30f058;
        case 0x30f05cu: goto label_30f05c;
        case 0x30f060u: goto label_30f060;
        case 0x30f064u: goto label_30f064;
        case 0x30f068u: goto label_30f068;
        case 0x30f06cu: goto label_30f06c;
        case 0x30f070u: goto label_30f070;
        case 0x30f074u: goto label_30f074;
        case 0x30f078u: goto label_30f078;
        case 0x30f07cu: goto label_30f07c;
        case 0x30f080u: goto label_30f080;
        default: break;
    }

    ctx->pc = 0x30ed20u;

label_30ed20:
    // 0x30ed20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x30ed20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_30ed24:
    // 0x30ed24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30ed24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30ed28:
    // 0x30ed28: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x30ed28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_30ed2c:
    // 0x30ed2c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x30ed2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_30ed30:
    // 0x30ed30: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30ed30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30ed34:
    // 0x30ed34: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x30ed34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_30ed38:
    // 0x30ed38: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x30ed38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_30ed3c:
    // 0x30ed3c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30ed3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_30ed40:
    // 0x30ed40: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x30ed40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_30ed44:
    // 0x30ed44: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x30ed44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_30ed48:
    // 0x30ed48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x30ed48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_30ed4c:
    // 0x30ed4c: 0x10a2002c  beq         $a1, $v0, . + 4 + (0x2C << 2)
label_30ed50:
    if (ctx->pc == 0x30ED50u) {
        ctx->pc = 0x30ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ED4Cu;
        // 0x30ed50: 0xae40001c  sw          $zero, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ED54u;
        goto label_30ed54;
    }
    ctx->pc = 0x30ED4Cu;
    {
        const bool branch_taken_0x30ed4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x30ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ED4Cu;
        // 0x30ed50: 0xae40001c  sw          $zero, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ed4c) {
            ctx->pc = 0x30EE00u;
            goto label_30ee00;
        }
    }
    ctx->pc = 0x30ED54u;
label_30ed54:
    // 0x30ed54: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30ed54u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30ed58:
    // 0x30ed58: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x30ed58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_30ed5c:
    // 0x30ed5c: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_30ed60:
    if (ctx->pc == 0x30ED60u) {
        ctx->pc = 0x30ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ED5Cu;
        // 0x30ed60: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ED64u;
        goto label_30ed64;
    }
    ctx->pc = 0x30ED5Cu;
    {
        const bool branch_taken_0x30ed5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ED5Cu;
        // 0x30ed60: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ed5c) {
            ctx->pc = 0x30EDC8u;
            goto label_30edc8;
        }
    }
    ctx->pc = 0x30ED64u;
label_30ed64:
    // 0x30ed64: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30ed64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30ed68:
    // 0x30ed68: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30ed68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30ed6c:
    // 0x30ed6c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30ed6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30ed70:
    // 0x30ed70: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30ed70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30ed74:
    // 0x30ed74: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30ed74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30ed78:
    // 0x30ed78: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x30ed78u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_30ed7c:
    // 0x30ed7c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30ed7cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30ed80:
    // 0x30ed80: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30ed80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30ed84:
    // 0x30ed84: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30ed84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30ed88:
    // 0x30ed88: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30ed88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30ed8c:
    // 0x30ed8c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30ed90:
    if (ctx->pc == 0x30ED90u) {
        ctx->pc = 0x30ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30ED8Cu;
        // 0x30ed90: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30ED94u;
        goto label_30ed94;
    }
    ctx->pc = 0x30ED8Cu;
    {
        const bool branch_taken_0x30ed8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ed8c) {
            ctx->pc = 0x30ED90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30ED8Cu;
            // 0x30ed90: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EDA8u;
            goto label_30eda8;
        }
    }
    ctx->pc = 0x30ED94u;
label_30ed94:
    // 0x30ed94: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30ed94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30ed98:
    // 0x30ed98: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30ed98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30ed9c:
    // 0x30ed9c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30ed9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30eda0:
    // 0x30eda0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30eda4:
    if (ctx->pc == 0x30EDA4u) {
        ctx->pc = 0x30EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDA0u;
        // 0x30eda4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EDA8u;
        goto label_30eda8;
    }
    ctx->pc = 0x30EDA0u;
    {
        const bool branch_taken_0x30eda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDA0u;
        // 0x30eda4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eda0) {
            ctx->pc = 0x30EDBCu;
            goto label_30edbc;
        }
    }
    ctx->pc = 0x30EDA8u;
label_30eda8:
    // 0x30eda8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30eda8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30edac:
    // 0x30edac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30edacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30edb0:
    // 0x30edb0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30edb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30edb4:
    // 0x30edb4: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30edb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30edb8:
    // 0x30edb8: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30edb8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30edbc:
    // 0x30edbc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x30edbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30edc0:
    // 0x30edc0: 0x100000a6  b           . + 4 + (0xA6 << 2)
label_30edc4:
    if (ctx->pc == 0x30EDC4u) {
        ctx->pc = 0x30EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDC0u;
        // 0x30edc4: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EDC8u;
        goto label_30edc8;
    }
    ctx->pc = 0x30EDC0u;
    {
        const bool branch_taken_0x30edc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDC0u;
        // 0x30edc4: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30edc0) {
            ctx->pc = 0x30F05Cu;
            goto label_30f05c;
        }
    }
    ctx->pc = 0x30EDC8u;
label_30edc8:
    // 0x30edc8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30edc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30edcc:
    // 0x30edcc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30edccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30edd0:
    // 0x30edd0: 0x40f809  jalr        $v0
label_30edd4:
    if (ctx->pc == 0x30EDD4u) {
        ctx->pc = 0x30EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDD0u;
        // 0x30edd4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EDD8u;
        goto label_30edd8;
    }
    ctx->pc = 0x30EDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30EDD8u);
        ctx->pc = 0x30EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDD0u;
        // 0x30edd4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EDD0u, 0x30EDD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30EDD8u;
label_30edd8:
    // 0x30edd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30edd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30eddc:
    // 0x30eddc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30eddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30ede0:
    // 0x30ede0: 0xc0ca318  jal         func_328C60
label_30ede4:
    if (ctx->pc == 0x30EDE4u) {
        ctx->pc = 0x30EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDE0u;
        // 0x30ede4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EDE8u;
        goto label_30ede8;
    }
    ctx->pc = 0x30EDE0u;
    SET_GPR_U32(ctx, 31, 0x30EDE8u);
    ctx->pc = 0x30EDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EDE0u;
    // 0x30ede4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30EDE0u, 0x30EDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EDE8u;
label_30ede8:
    // 0x30ede8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30ede8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30edec:
    // 0x30edec: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30edecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_30edf0:
    // 0x30edf0: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30edf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30edf4:
    // 0x30edf4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30edf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30edf8:
    // 0x30edf8: 0x10000098  b           . + 4 + (0x98 << 2)
label_30edfc:
    if (ctx->pc == 0x30EDFCu) {
        ctx->pc = 0x30EDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDF8u;
        // 0x30edfc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EE00u;
        goto label_30ee00;
    }
    ctx->pc = 0x30EDF8u;
    {
        const bool branch_taken_0x30edf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EDF8u;
        // 0x30edfc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30edf8) {
            ctx->pc = 0x30F05Cu;
            goto label_30f05c;
        }
    }
    ctx->pc = 0x30EE00u;
label_30ee00:
    // 0x30ee00: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30ee00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30ee04:
    // 0x30ee04: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30ee04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30ee08:
    // 0x30ee08: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30ee08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30ee0c:
    // 0x30ee0c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x30ee0cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30ee10:
    // 0x30ee10: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30ee10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30ee14:
    // 0x30ee14: 0x94e62cc8  lhu         $a2, 0x2CC8($a3)
    ctx->pc = 0x30ee14u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 11464)));
label_30ee18:
    // 0x30ee18: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30ee18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30ee1c:
    // 0x30ee1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30ee1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30ee20:
    // 0x30ee20: 0x24e22cc8  addiu       $v0, $a3, 0x2CC8
    ctx->pc = 0x30ee20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 11464));
label_30ee24:
    // 0x30ee24: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x30ee24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_30ee28:
    // 0x30ee28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30ee28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30ee2c:
    // 0x30ee2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30ee2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30ee30:
    // 0x30ee30: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x30ee30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_30ee34:
    // 0x30ee34: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x30ee34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_30ee38:
    // 0x30ee38: 0xc0c5c68  jal         func_3171A0
label_30ee3c:
    if (ctx->pc == 0x30EE3Cu) {
        ctx->pc = 0x30EE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE38u;
        // 0x30ee3c: 0xa4e62cc8  sh          $a2, 0x2CC8($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EE40u;
        goto label_30ee40;
    }
    ctx->pc = 0x30EE38u;
    SET_GPR_U32(ctx, 31, 0x30EE40u);
    ctx->pc = 0x30EE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EE38u;
    // 0x30ee3c: 0xa4e62cc8  sh          $a2, 0x2CC8($a3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x30EE38u, 0x30EE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EE40u;
label_30ee40:
    // 0x30ee40: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x30ee40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_30ee44:
    // 0x30ee44: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x30ee44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_30ee48:
    // 0x30ee48: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x30ee48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_30ee4c:
    // 0x30ee4c: 0x40f809  jalr        $v0
label_30ee50:
    if (ctx->pc == 0x30EE50u) {
        ctx->pc = 0x30EE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE4Cu;
        // 0x30ee50: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EE54u;
        goto label_30ee54;
    }
    ctx->pc = 0x30EE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30EE54u);
        ctx->pc = 0x30EE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE4Cu;
        // 0x30ee50: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EE4Cu, 0x30EE54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30EE54u;
label_30ee54:
    // 0x30ee54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30ee54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30ee58:
    // 0x30ee58: 0x1620002a  bnez        $s1, . + 4 + (0x2A << 2)
label_30ee5c:
    if (ctx->pc == 0x30EE5Cu) {
        ctx->pc = 0x30EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE58u;
        // 0x30ee5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EE60u;
        goto label_30ee60;
    }
    ctx->pc = 0x30EE58u;
    {
        const bool branch_taken_0x30ee58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x30EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE58u;
        // 0x30ee5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ee58) {
            ctx->pc = 0x30EF04u;
            goto label_30ef04;
        }
    }
    ctx->pc = 0x30EE60u;
label_30ee60:
    // 0x30ee60: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30ee60u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30ee64:
    // 0x30ee64: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x30ee64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_30ee68:
    // 0x30ee68: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_30ee6c:
    if (ctx->pc == 0x30EE6Cu) {
        ctx->pc = 0x30EE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE68u;
        // 0x30ee6c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EE70u;
        goto label_30ee70;
    }
    ctx->pc = 0x30EE68u;
    {
        const bool branch_taken_0x30ee68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE68u;
        // 0x30ee6c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ee68) {
            ctx->pc = 0x30EED4u;
            goto label_30eed4;
        }
    }
    ctx->pc = 0x30EE70u;
label_30ee70:
    // 0x30ee70: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30ee70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30ee74:
    // 0x30ee74: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30ee74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30ee78:
    // 0x30ee78: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30ee78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30ee7c:
    // 0x30ee7c: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30ee7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30ee80:
    // 0x30ee80: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30ee80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30ee84:
    // 0x30ee84: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x30ee84u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_30ee88:
    // 0x30ee88: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30ee88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30ee8c:
    // 0x30ee8c: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30ee8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30ee90:
    // 0x30ee90: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30ee90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30ee94:
    // 0x30ee94: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30ee94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30ee98:
    // 0x30ee98: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30ee9c:
    if (ctx->pc == 0x30EE9Cu) {
        ctx->pc = 0x30EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EE98u;
        // 0x30ee9c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EEA0u;
        goto label_30eea0;
    }
    ctx->pc = 0x30EE98u;
    {
        const bool branch_taken_0x30ee98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ee98) {
            ctx->pc = 0x30EE9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EE98u;
            // 0x30ee9c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EEB4u;
            goto label_30eeb4;
        }
    }
    ctx->pc = 0x30EEA0u;
label_30eea0:
    // 0x30eea0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30eea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30eea4:
    // 0x30eea4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30eea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30eea8:
    // 0x30eea8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30eea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30eeac:
    // 0x30eeac: 0x10000006  b           . + 4 + (0x6 << 2)
label_30eeb0:
    if (ctx->pc == 0x30EEB0u) {
        ctx->pc = 0x30EEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EEACu;
        // 0x30eeb0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EEB4u;
        goto label_30eeb4;
    }
    ctx->pc = 0x30EEACu;
    {
        const bool branch_taken_0x30eeac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EEACu;
        // 0x30eeb0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eeac) {
            ctx->pc = 0x30EEC8u;
            goto label_30eec8;
        }
    }
    ctx->pc = 0x30EEB4u;
label_30eeb4:
    // 0x30eeb4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30eeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30eeb8:
    // 0x30eeb8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30eeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30eebc:
    // 0x30eebc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30eebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30eec0:
    // 0x30eec0: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30eec0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30eec4:
    // 0x30eec4: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30eec4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30eec8:
    // 0x30eec8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x30eec8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30eecc:
    // 0x30eecc: 0x10000057  b           . + 4 + (0x57 << 2)
label_30eed0:
    if (ctx->pc == 0x30EED0u) {
        ctx->pc = 0x30EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EECCu;
        // 0x30eed0: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EED4u;
        goto label_30eed4;
    }
    ctx->pc = 0x30EECCu;
    {
        const bool branch_taken_0x30eecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EECCu;
        // 0x30eed0: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eecc) {
            ctx->pc = 0x30F02Cu;
            goto label_30f02c;
        }
    }
    ctx->pc = 0x30EED4u;
label_30eed4:
    // 0x30eed4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30eed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30eed8:
    // 0x30eed8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30eed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30eedc:
    // 0x30eedc: 0x40f809  jalr        $v0
label_30eee0:
    if (ctx->pc == 0x30EEE0u) {
        ctx->pc = 0x30EEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EEDCu;
        // 0x30eee0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EEE4u;
        goto label_30eee4;
    }
    ctx->pc = 0x30EEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30EEE4u);
        ctx->pc = 0x30EEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EEDCu;
        // 0x30eee0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30EEDCu, 0x30EEE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30EEE4u;
label_30eee4:
    // 0x30eee4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30eee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30eee8:
    // 0x30eee8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30eee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30eeec:
    // 0x30eeec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30eeecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30eef0:
    // 0x30eef0: 0xc0ca318  jal         func_328C60
label_30eef4:
    if (ctx->pc == 0x30EEF4u) {
        ctx->pc = 0x30EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EEF0u;
        // 0x30eef4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EEF8u;
        goto label_30eef8;
    }
    ctx->pc = 0x30EEF0u;
    SET_GPR_U32(ctx, 31, 0x30EEF8u);
    ctx->pc = 0x30EEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EEF0u;
    // 0x30eef4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30EEF0u, 0x30EEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EEF8u;
label_30eef8:
    // 0x30eef8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30eef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30eefc:
    // 0x30eefc: 0x10000049  b           . + 4 + (0x49 << 2)
label_30ef00:
    if (ctx->pc == 0x30EF00u) {
        ctx->pc = 0x30EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EEFCu;
        // 0x30ef00: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF04u;
        goto label_30ef04;
    }
    ctx->pc = 0x30EEFCu;
    {
        const bool branch_taken_0x30eefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EEFCu;
        // 0x30ef00: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eefc) {
            ctx->pc = 0x30F024u;
            goto label_30f024;
        }
    }
    ctx->pc = 0x30EF04u;
label_30ef04:
    // 0x30ef04: 0xc0c4656  jal         func_311958
label_30ef08:
    if (ctx->pc == 0x30EF08u) {
        ctx->pc = 0x30EF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF04u;
        // 0x30ef08: 0x3c150089  lui         $s5, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF0Cu;
        goto label_30ef0c;
    }
    ctx->pc = 0x30EF04u;
    SET_GPR_U32(ctx, 31, 0x30EF0Cu);
    ctx->pc = 0x30EF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF04u;
    // 0x30ef08: 0x3c150089  lui         $s5, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311958u, 0x30EF04u, 0x30EF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EF0Cu;
label_30ef0c:
    // 0x30ef0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30ef0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30ef10:
    // 0x30ef10: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
label_30ef14:
    if (ctx->pc == 0x30EF14u) {
        ctx->pc = 0x30EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF10u;
        // 0x30ef14: 0x3c130018  lui         $s3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF18u;
        goto label_30ef18;
    }
    ctx->pc = 0x30EF10u;
    {
        const bool branch_taken_0x30ef10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF10u;
        // 0x30ef14: 0x3c130018  lui         $s3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ef10) {
            ctx->pc = 0x30EF68u;
            goto label_30ef68;
        }
    }
    ctx->pc = 0x30EF18u;
label_30ef18:
    // 0x30ef18: 0x3c140018  lui         $s4, 0x18
    ctx->pc = 0x30ef18u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24 << 16));
label_30ef1c:
    // 0x30ef1c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ef1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ef20:
    // 0x30ef20: 0x2685a020  addiu       $a1, $s4, -0x5FE0
    ctx->pc = 0x30ef20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294942752));
label_30ef24:
    // 0x30ef24: 0xc1eb932  jal         func_7AE4C8
label_30ef28:
    if (ctx->pc == 0x30EF28u) {
        ctx->pc = 0x30EF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF24u;
        // 0x30ef28: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF2Cu;
        goto label_30ef2c;
    }
    ctx->pc = 0x30EF24u;
    SET_GPR_U32(ctx, 31, 0x30EF2Cu);
    ctx->pc = 0x30EF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF24u;
    // 0x30ef28: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30EF24u, 0x30EF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EF2Cu;
label_30ef2c:
    // 0x30ef2c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_30ef30:
    if (ctx->pc == 0x30EF30u) {
        ctx->pc = 0x30EF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF2Cu;
        // 0x30ef30: 0x2665a030  addiu       $a1, $s3, -0x5FD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF34u;
        goto label_30ef34;
    }
    ctx->pc = 0x30EF2Cu;
    {
        const bool branch_taken_0x30ef2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF2Cu;
        // 0x30ef30: 0x2665a030  addiu       $a1, $s3, -0x5FD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ef2c) {
            ctx->pc = 0x30EF50u;
            goto label_30ef50;
        }
    }
    ctx->pc = 0x30EF34u;
label_30ef34:
    // 0x30ef34: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ef34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ef38:
    // 0x30ef38: 0xc1eb932  jal         func_7AE4C8
label_30ef3c:
    if (ctx->pc == 0x30EF3Cu) {
        ctx->pc = 0x30EF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF38u;
        // 0x30ef3c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF40u;
        goto label_30ef40;
    }
    ctx->pc = 0x30EF38u;
    SET_GPR_U32(ctx, 31, 0x30EF40u);
    ctx->pc = 0x30EF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF38u;
    // 0x30ef3c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x30EF38u, 0x30EF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EF40u;
label_30ef40:
    // 0x30ef40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_30ef44:
    if (ctx->pc == 0x30EF44u) {
        ctx->pc = 0x30EF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF40u;
        // 0x30ef44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF48u;
        goto label_30ef48;
    }
    ctx->pc = 0x30EF40u;
    {
        const bool branch_taken_0x30ef40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF40u;
        // 0x30ef44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ef40) {
            ctx->pc = 0x30EF50u;
            goto label_30ef50;
        }
    }
    ctx->pc = 0x30EF48u;
label_30ef48:
    // 0x30ef48: 0xc0c456a  jal         func_3115A8
label_30ef4c:
    if (ctx->pc == 0x30EF4Cu) {
        ctx->pc = 0x30EF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF48u;
        // 0x30ef4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF50u;
        goto label_30ef50;
    }
    ctx->pc = 0x30EF48u;
    SET_GPR_U32(ctx, 31, 0x30EF50u);
    ctx->pc = 0x30EF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF48u;
    // 0x30ef4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3115A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3115A8u, 0x30EF48u, 0x30EF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EF50u;
label_30ef50:
    // 0x30ef50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x30ef50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30ef54:
    // 0x30ef54: 0xc0c4670  jal         func_3119C0
label_30ef58:
    if (ctx->pc == 0x30EF58u) {
        ctx->pc = 0x30EF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF54u;
        // 0x30ef58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF5Cu;
        goto label_30ef5c;
    }
    ctx->pc = 0x30EF54u;
    SET_GPR_U32(ctx, 31, 0x30EF5Cu);
    ctx->pc = 0x30EF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF54u;
    // 0x30ef58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3119C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3119C0u, 0x30EF54u, 0x30EF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EF5Cu;
label_30ef5c:
    // 0x30ef5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30ef5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30ef60:
    // 0x30ef60: 0x5600ffef  bnel        $s0, $zero, . + 4 + (-0x11 << 2)
label_30ef64:
    if (ctx->pc == 0x30EF64u) {
        ctx->pc = 0x30EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF60u;
        // 0x30ef64: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF68u;
        goto label_30ef68;
    }
    ctx->pc = 0x30EF60u;
    {
        const bool branch_taken_0x30ef60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ef60) {
            ctx->pc = 0x30EF64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EF60u;
            // 0x30ef64: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EF20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30ef20;
        }
    }
    ctx->pc = 0x30EF68u;
label_30ef68:
    // 0x30ef68: 0x26c43148  addiu       $a0, $s6, 0x3148
    ctx->pc = 0x30ef68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 12616));
label_30ef6c:
    // 0x30ef6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30ef6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_30ef70:
    // 0x30ef70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30ef70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30ef74:
    // 0x30ef74: 0xc0b6450  jal         func_2D9140
label_30ef78:
    if (ctx->pc == 0x30EF78u) {
        ctx->pc = 0x30EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF74u;
        // 0x30ef78: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF7Cu;
        goto label_30ef7c;
    }
    ctx->pc = 0x30EF74u;
    SET_GPR_U32(ctx, 31, 0x30EF7Cu);
    ctx->pc = 0x30EF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF74u;
    // 0x30ef78: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9140u, 0x30EF74u, 0x30EF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EF7Cu;
label_30ef7c:
    // 0x30ef7c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x30ef7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30ef80:
    // 0x30ef80: 0x8eb02cbc  lw          $s0, 0x2CBC($s5)
    ctx->pc = 0x30ef80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11452)));
label_30ef84:
    // 0x30ef84: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
label_30ef88:
    if (ctx->pc == 0x30EF88u) {
        ctx->pc = 0x30EF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF84u;
        // 0x30ef88: 0xae53001c  sw          $s3, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EF8Cu;
        goto label_30ef8c;
    }
    ctx->pc = 0x30EF84u;
    {
        const bool branch_taken_0x30ef84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EF84u;
        // 0x30ef88: 0xae53001c  sw          $s3, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ef84) {
            ctx->pc = 0x30EFF8u;
            goto label_30eff8;
        }
    }
    ctx->pc = 0x30EF8Cu;
label_30ef8c:
    // 0x30ef8c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ef8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ef90:
    // 0x30ef90: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30ef90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30ef94:
    // 0x30ef94: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30ef94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30ef98:
    // 0x30ef98: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30ef98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30ef9c:
    // 0x30ef9c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30ef9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30efa0:
    // 0x30efa0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30efa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30efa4:
    // 0x30efa4: 0xaea52cbc  sw          $a1, 0x2CBC($s5)
    ctx->pc = 0x30efa4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 11452), GPR_U32(ctx, 5));
label_30efa8:
    // 0x30efa8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30efa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30efac:
    // 0x30efac: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30efacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30efb0:
    // 0x30efb0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30efb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30efb4:
    // 0x30efb4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30efb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30efb8:
    // 0x30efb8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30efbc:
    if (ctx->pc == 0x30EFBCu) {
        ctx->pc = 0x30EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EFB8u;
        // 0x30efbc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EFC0u;
        goto label_30efc0;
    }
    ctx->pc = 0x30EFB8u;
    {
        const bool branch_taken_0x30efb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30efb8) {
            ctx->pc = 0x30EFBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30EFB8u;
            // 0x30efbc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30EFD4u;
            goto label_30efd4;
        }
    }
    ctx->pc = 0x30EFC0u;
label_30efc0:
    // 0x30efc0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30efc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30efc4:
    // 0x30efc4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30efc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30efc8:
    // 0x30efc8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30efc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30efcc:
    // 0x30efcc: 0x10000006  b           . + 4 + (0x6 << 2)
label_30efd0:
    if (ctx->pc == 0x30EFD0u) {
        ctx->pc = 0x30EFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EFCCu;
        // 0x30efd0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EFD4u;
        goto label_30efd4;
    }
    ctx->pc = 0x30EFCCu;
    {
        const bool branch_taken_0x30efcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EFCCu;
        // 0x30efd0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30efcc) {
            ctx->pc = 0x30EFE8u;
            goto label_30efe8;
        }
    }
    ctx->pc = 0x30EFD4u;
label_30efd4:
    // 0x30efd4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30efd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30efd8:
    // 0x30efd8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30efd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30efdc:
    // 0x30efdc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30efdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30efe0:
    // 0x30efe0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30efe0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30efe4:
    // 0x30efe4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30efe4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30efe8:
    // 0x30efe8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30efe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30efec:
    // 0x30efec: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x30efecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30eff0:
    // 0x30eff0: 0x1000000e  b           . + 4 + (0xE << 2)
label_30eff4:
    if (ctx->pc == 0x30EFF4u) {
        ctx->pc = 0x30EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EFF0u;
        // 0x30eff4: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30EFF8u;
        goto label_30eff8;
    }
    ctx->pc = 0x30EFF0u;
    {
        const bool branch_taken_0x30eff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30EFF0u;
        // 0x30eff4: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30eff0) {
            ctx->pc = 0x30F02Cu;
            goto label_30f02c;
        }
    }
    ctx->pc = 0x30EFF8u;
label_30eff8:
    // 0x30eff8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30eff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30effc:
    // 0x30effc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30effcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30f000:
    // 0x30f000: 0x40f809  jalr        $v0
label_30f004:
    if (ctx->pc == 0x30F004u) {
        ctx->pc = 0x30F004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F000u;
        // 0x30f004: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F008u;
        goto label_30f008;
    }
    ctx->pc = 0x30F000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F008u);
        ctx->pc = 0x30F004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F000u;
        // 0x30f004: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F000u, 0x30F008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F008u;
label_30f008:
    // 0x30f008: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f00c:
    // 0x30f00c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30f00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30f010:
    // 0x30f010: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30f010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30f014:
    // 0x30f014: 0xc0ca318  jal         func_328C60
label_30f018:
    if (ctx->pc == 0x30F018u) {
        ctx->pc = 0x30F018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F014u;
        // 0x30f018: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F01Cu;
        goto label_30f01c;
    }
    ctx->pc = 0x30F014u;
    SET_GPR_U32(ctx, 31, 0x30F01Cu);
    ctx->pc = 0x30F018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F014u;
    // 0x30f018: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30F014u, 0x30F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F01Cu;
label_30f01c:
    // 0x30f01c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30f01cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30f020:
    // 0x30f020: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x30f020u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_30f024:
    // 0x30f024: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30f024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30f028:
    // 0x30f028: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30f028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30f02c:
    // 0x30f02c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30f02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30f030:
    // 0x30f030: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f030u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f034:
    // 0x30f034: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f038:
    // 0x30f038: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f03c:
    // 0x30f03c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f040:
    if (ctx->pc == 0x30F040u) {
        ctx->pc = 0x30F040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F03Cu;
        // 0x30f040: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F044u;
        goto label_30f044;
    }
    ctx->pc = 0x30F03Cu;
    {
        const bool branch_taken_0x30f03c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F03Cu;
        // 0x30f040: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f03c) {
            ctx->pc = 0x30F058u;
            goto label_30f058;
        }
    }
    ctx->pc = 0x30F044u;
label_30f044:
    // 0x30f044: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f048:
    // 0x30f048: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f04c:
    // 0x30f04c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f04cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f050:
    // 0x30f050: 0xa0f809  jalr        $a1
label_30f054:
    if (ctx->pc == 0x30F054u) {
        ctx->pc = 0x30F058u;
        goto label_30f058;
    }
    ctx->pc = 0x30F050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F058u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F050u, 0x30F058u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F058u;
label_30f058:
    // 0x30f058: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x30f058u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30f05c:
    // 0x30f05c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x30f05cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_30f060:
    // 0x30f060: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x30f060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_30f064:
    // 0x30f064: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x30f064u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_30f068:
    // 0x30f068: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x30f068u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_30f06c:
    // 0x30f06c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30f06cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_30f070:
    // 0x30f070: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x30f070u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_30f074:
    // 0x30f074: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x30f074u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30f078:
    // 0x30f078: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x30f078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_30f07c:
    // 0x30f07c: 0x3e00008  jr          $ra
label_30f080:
    if (ctx->pc == 0x30F080u) {
        ctx->pc = 0x30F080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F07Cu;
        // 0x30f080: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F084u;
        goto label_fallthrough_0x30f07c;
    }
    ctx->pc = 0x30F07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30F080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F07Cu;
        // 0x30f080: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30f07c:
    ctx->pc = 0x30F084u;
}
