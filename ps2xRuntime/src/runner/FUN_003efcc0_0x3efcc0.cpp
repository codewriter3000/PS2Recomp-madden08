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

// Function: FUN_003efcc0
// Address: 0x3efcc0 - 0x3f0088
void FUN_003efcc0_0x3efcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003efcc0_0x3efcc0");
#endif

    switch (ctx->pc) {
        case 0x3efcc0u: goto label_3efcc0;
        case 0x3efcc4u: goto label_3efcc4;
        case 0x3efcc8u: goto label_3efcc8;
        case 0x3efcccu: goto label_3efccc;
        case 0x3efcd0u: goto label_3efcd0;
        case 0x3efcd4u: goto label_3efcd4;
        case 0x3efcd8u: goto label_3efcd8;
        case 0x3efcdcu: goto label_3efcdc;
        case 0x3efce0u: goto label_3efce0;
        case 0x3efce4u: goto label_3efce4;
        case 0x3efce8u: goto label_3efce8;
        case 0x3efcecu: goto label_3efcec;
        case 0x3efcf0u: goto label_3efcf0;
        case 0x3efcf4u: goto label_3efcf4;
        case 0x3efcf8u: goto label_3efcf8;
        case 0x3efcfcu: goto label_3efcfc;
        case 0x3efd00u: goto label_3efd00;
        case 0x3efd04u: goto label_3efd04;
        case 0x3efd08u: goto label_3efd08;
        case 0x3efd0cu: goto label_3efd0c;
        case 0x3efd10u: goto label_3efd10;
        case 0x3efd14u: goto label_3efd14;
        case 0x3efd18u: goto label_3efd18;
        case 0x3efd1cu: goto label_3efd1c;
        case 0x3efd20u: goto label_3efd20;
        case 0x3efd24u: goto label_3efd24;
        case 0x3efd28u: goto label_3efd28;
        case 0x3efd2cu: goto label_3efd2c;
        case 0x3efd30u: goto label_3efd30;
        case 0x3efd34u: goto label_3efd34;
        case 0x3efd38u: goto label_3efd38;
        case 0x3efd3cu: goto label_3efd3c;
        case 0x3efd40u: goto label_3efd40;
        case 0x3efd44u: goto label_3efd44;
        case 0x3efd48u: goto label_3efd48;
        case 0x3efd4cu: goto label_3efd4c;
        case 0x3efd50u: goto label_3efd50;
        case 0x3efd54u: goto label_3efd54;
        case 0x3efd58u: goto label_3efd58;
        case 0x3efd5cu: goto label_3efd5c;
        case 0x3efd60u: goto label_3efd60;
        case 0x3efd64u: goto label_3efd64;
        case 0x3efd68u: goto label_3efd68;
        case 0x3efd6cu: goto label_3efd6c;
        case 0x3efd70u: goto label_3efd70;
        case 0x3efd74u: goto label_3efd74;
        case 0x3efd78u: goto label_3efd78;
        case 0x3efd7cu: goto label_3efd7c;
        case 0x3efd80u: goto label_3efd80;
        case 0x3efd84u: goto label_3efd84;
        case 0x3efd88u: goto label_3efd88;
        case 0x3efd8cu: goto label_3efd8c;
        case 0x3efd90u: goto label_3efd90;
        case 0x3efd94u: goto label_3efd94;
        case 0x3efd98u: goto label_3efd98;
        case 0x3efd9cu: goto label_3efd9c;
        case 0x3efda0u: goto label_3efda0;
        case 0x3efda4u: goto label_3efda4;
        case 0x3efda8u: goto label_3efda8;
        case 0x3efdacu: goto label_3efdac;
        case 0x3efdb0u: goto label_3efdb0;
        case 0x3efdb4u: goto label_3efdb4;
        case 0x3efdb8u: goto label_3efdb8;
        case 0x3efdbcu: goto label_3efdbc;
        case 0x3efdc0u: goto label_3efdc0;
        case 0x3efdc4u: goto label_3efdc4;
        case 0x3efdc8u: goto label_3efdc8;
        case 0x3efdccu: goto label_3efdcc;
        case 0x3efdd0u: goto label_3efdd0;
        case 0x3efdd4u: goto label_3efdd4;
        case 0x3efdd8u: goto label_3efdd8;
        case 0x3efddcu: goto label_3efddc;
        case 0x3efde0u: goto label_3efde0;
        case 0x3efde4u: goto label_3efde4;
        case 0x3efde8u: goto label_3efde8;
        case 0x3efdecu: goto label_3efdec;
        case 0x3efdf0u: goto label_3efdf0;
        case 0x3efdf4u: goto label_3efdf4;
        case 0x3efdf8u: goto label_3efdf8;
        case 0x3efdfcu: goto label_3efdfc;
        case 0x3efe00u: goto label_3efe00;
        case 0x3efe04u: goto label_3efe04;
        case 0x3efe08u: goto label_3efe08;
        case 0x3efe0cu: goto label_3efe0c;
        case 0x3efe10u: goto label_3efe10;
        case 0x3efe14u: goto label_3efe14;
        case 0x3efe18u: goto label_3efe18;
        case 0x3efe1cu: goto label_3efe1c;
        case 0x3efe20u: goto label_3efe20;
        case 0x3efe24u: goto label_3efe24;
        case 0x3efe28u: goto label_3efe28;
        case 0x3efe2cu: goto label_3efe2c;
        case 0x3efe30u: goto label_3efe30;
        case 0x3efe34u: goto label_3efe34;
        case 0x3efe38u: goto label_3efe38;
        case 0x3efe3cu: goto label_3efe3c;
        case 0x3efe40u: goto label_3efe40;
        case 0x3efe44u: goto label_3efe44;
        case 0x3efe48u: goto label_3efe48;
        case 0x3efe4cu: goto label_3efe4c;
        case 0x3efe50u: goto label_3efe50;
        case 0x3efe54u: goto label_3efe54;
        case 0x3efe58u: goto label_3efe58;
        case 0x3efe5cu: goto label_3efe5c;
        case 0x3efe60u: goto label_3efe60;
        case 0x3efe64u: goto label_3efe64;
        case 0x3efe68u: goto label_3efe68;
        case 0x3efe6cu: goto label_3efe6c;
        case 0x3efe70u: goto label_3efe70;
        case 0x3efe74u: goto label_3efe74;
        case 0x3efe78u: goto label_3efe78;
        case 0x3efe7cu: goto label_3efe7c;
        case 0x3efe80u: goto label_3efe80;
        case 0x3efe84u: goto label_3efe84;
        case 0x3efe88u: goto label_3efe88;
        case 0x3efe8cu: goto label_3efe8c;
        case 0x3efe90u: goto label_3efe90;
        case 0x3efe94u: goto label_3efe94;
        case 0x3efe98u: goto label_3efe98;
        case 0x3efe9cu: goto label_3efe9c;
        case 0x3efea0u: goto label_3efea0;
        case 0x3efea4u: goto label_3efea4;
        case 0x3efea8u: goto label_3efea8;
        case 0x3efeacu: goto label_3efeac;
        case 0x3efeb0u: goto label_3efeb0;
        case 0x3efeb4u: goto label_3efeb4;
        case 0x3efeb8u: goto label_3efeb8;
        case 0x3efebcu: goto label_3efebc;
        case 0x3efec0u: goto label_3efec0;
        case 0x3efec4u: goto label_3efec4;
        case 0x3efec8u: goto label_3efec8;
        case 0x3efeccu: goto label_3efecc;
        case 0x3efed0u: goto label_3efed0;
        case 0x3efed4u: goto label_3efed4;
        case 0x3efed8u: goto label_3efed8;
        case 0x3efedcu: goto label_3efedc;
        case 0x3efee0u: goto label_3efee0;
        case 0x3efee4u: goto label_3efee4;
        case 0x3efee8u: goto label_3efee8;
        case 0x3efeecu: goto label_3efeec;
        case 0x3efef0u: goto label_3efef0;
        case 0x3efef4u: goto label_3efef4;
        case 0x3efef8u: goto label_3efef8;
        case 0x3efefcu: goto label_3efefc;
        case 0x3eff00u: goto label_3eff00;
        case 0x3eff04u: goto label_3eff04;
        case 0x3eff08u: goto label_3eff08;
        case 0x3eff0cu: goto label_3eff0c;
        case 0x3eff10u: goto label_3eff10;
        case 0x3eff14u: goto label_3eff14;
        case 0x3eff18u: goto label_3eff18;
        case 0x3eff1cu: goto label_3eff1c;
        case 0x3eff20u: goto label_3eff20;
        case 0x3eff24u: goto label_3eff24;
        case 0x3eff28u: goto label_3eff28;
        case 0x3eff2cu: goto label_3eff2c;
        case 0x3eff30u: goto label_3eff30;
        case 0x3eff34u: goto label_3eff34;
        case 0x3eff38u: goto label_3eff38;
        case 0x3eff3cu: goto label_3eff3c;
        case 0x3eff40u: goto label_3eff40;
        case 0x3eff44u: goto label_3eff44;
        case 0x3eff48u: goto label_3eff48;
        case 0x3eff4cu: goto label_3eff4c;
        case 0x3eff50u: goto label_3eff50;
        case 0x3eff54u: goto label_3eff54;
        case 0x3eff58u: goto label_3eff58;
        case 0x3eff5cu: goto label_3eff5c;
        case 0x3eff60u: goto label_3eff60;
        case 0x3eff64u: goto label_3eff64;
        case 0x3eff68u: goto label_3eff68;
        case 0x3eff6cu: goto label_3eff6c;
        case 0x3eff70u: goto label_3eff70;
        case 0x3eff74u: goto label_3eff74;
        case 0x3eff78u: goto label_3eff78;
        case 0x3eff7cu: goto label_3eff7c;
        case 0x3eff80u: goto label_3eff80;
        case 0x3eff84u: goto label_3eff84;
        case 0x3eff88u: goto label_3eff88;
        case 0x3eff8cu: goto label_3eff8c;
        case 0x3eff90u: goto label_3eff90;
        case 0x3eff94u: goto label_3eff94;
        case 0x3eff98u: goto label_3eff98;
        case 0x3eff9cu: goto label_3eff9c;
        case 0x3effa0u: goto label_3effa0;
        case 0x3effa4u: goto label_3effa4;
        case 0x3effa8u: goto label_3effa8;
        case 0x3effacu: goto label_3effac;
        case 0x3effb0u: goto label_3effb0;
        case 0x3effb4u: goto label_3effb4;
        case 0x3effb8u: goto label_3effb8;
        case 0x3effbcu: goto label_3effbc;
        case 0x3effc0u: goto label_3effc0;
        case 0x3effc4u: goto label_3effc4;
        case 0x3effc8u: goto label_3effc8;
        case 0x3effccu: goto label_3effcc;
        case 0x3effd0u: goto label_3effd0;
        case 0x3effd4u: goto label_3effd4;
        case 0x3effd8u: goto label_3effd8;
        case 0x3effdcu: goto label_3effdc;
        case 0x3effe0u: goto label_3effe0;
        case 0x3effe4u: goto label_3effe4;
        case 0x3effe8u: goto label_3effe8;
        case 0x3effecu: goto label_3effec;
        case 0x3efff0u: goto label_3efff0;
        case 0x3efff4u: goto label_3efff4;
        case 0x3efff8u: goto label_3efff8;
        case 0x3efffcu: goto label_3efffc;
        case 0x3f0000u: goto label_3f0000;
        case 0x3f0004u: goto label_3f0004;
        case 0x3f0008u: goto label_3f0008;
        case 0x3f000cu: goto label_3f000c;
        case 0x3f0010u: goto label_3f0010;
        case 0x3f0014u: goto label_3f0014;
        case 0x3f0018u: goto label_3f0018;
        case 0x3f001cu: goto label_3f001c;
        case 0x3f0020u: goto label_3f0020;
        case 0x3f0024u: goto label_3f0024;
        case 0x3f0028u: goto label_3f0028;
        case 0x3f002cu: goto label_3f002c;
        case 0x3f0030u: goto label_3f0030;
        case 0x3f0034u: goto label_3f0034;
        case 0x3f0038u: goto label_3f0038;
        case 0x3f003cu: goto label_3f003c;
        case 0x3f0040u: goto label_3f0040;
        case 0x3f0044u: goto label_3f0044;
        case 0x3f0048u: goto label_3f0048;
        case 0x3f004cu: goto label_3f004c;
        case 0x3f0050u: goto label_3f0050;
        case 0x3f0054u: goto label_3f0054;
        case 0x3f0058u: goto label_3f0058;
        case 0x3f005cu: goto label_3f005c;
        case 0x3f0060u: goto label_3f0060;
        case 0x3f0064u: goto label_3f0064;
        case 0x3f0068u: goto label_3f0068;
        case 0x3f006cu: goto label_3f006c;
        case 0x3f0070u: goto label_3f0070;
        case 0x3f0074u: goto label_3f0074;
        case 0x3f0078u: goto label_3f0078;
        case 0x3f007cu: goto label_3f007c;
        case 0x3f0080u: goto label_3f0080;
        case 0x3f0084u: goto label_3f0084;
        default: break;
    }

    ctx->pc = 0x3efcc0u;

label_3efcc0:
    // 0x3efcc0: 0x27bdf810  addiu       $sp, $sp, -0x7F0
    ctx->pc = 0x3efcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965264));
label_3efcc4:
    // 0x3efcc4: 0x7fb107d0  sq          $s1, 0x7D0($sp)
    ctx->pc = 0x3efcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2000), GPR_VEC(ctx, 17));
label_3efcc8:
    // 0x3efcc8: 0x7fb307b0  sq          $s3, 0x7B0($sp)
    ctx->pc = 0x3efcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1968), GPR_VEC(ctx, 19));
label_3efccc:
    // 0x3efccc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3efcccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3efcd0:
    // 0x3efcd0: 0x7fb60780  sq          $s6, 0x780($sp)
    ctx->pc = 0x3efcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1920), GPR_VEC(ctx, 22));
label_3efcd4:
    // 0x3efcd4: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x3efcd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_3efcd8:
    // 0x3efcd8: 0x7fbe0760  sq          $fp, 0x760($sp)
    ctx->pc = 0x3efcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1888), GPR_VEC(ctx, 30));
label_3efcdc:
    // 0x3efcdc: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x3efcdcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3efce0:
    // 0x3efce0: 0x7fb007e0  sq          $s0, 0x7E0($sp)
    ctx->pc = 0x3efce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2016), GPR_VEC(ctx, 16));
label_3efce4:
    // 0x3efce4: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x3efce4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3efce8:
    // 0x3efce8: 0x7fb207c0  sq          $s2, 0x7C0($sp)
    ctx->pc = 0x3efce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1984), GPR_VEC(ctx, 18));
label_3efcec:
    // 0x3efcec: 0x7fb407a0  sq          $s4, 0x7A0($sp)
    ctx->pc = 0x3efcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1952), GPR_VEC(ctx, 20));
label_3efcf0:
    // 0x3efcf0: 0x7fb50790  sq          $s5, 0x790($sp)
    ctx->pc = 0x3efcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1936), GPR_VEC(ctx, 21));
label_3efcf4:
    // 0x3efcf4: 0x7fb70770  sq          $s7, 0x770($sp)
    ctx->pc = 0x3efcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1904), GPR_VEC(ctx, 23));
label_3efcf8:
    // 0x3efcf8: 0xffbf0750  sd          $ra, 0x750($sp)
    ctx->pc = 0x3efcf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1872), GPR_U64(ctx, 31));
label_3efcfc:
    // 0x3efcfc: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x3efcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_3efd00:
    // 0x3efd00: 0xafa80740  sw          $t0, 0x740($sp)
    ctx->pc = 0x3efd00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1856), GPR_U32(ctx, 8));
label_3efd04:
    // 0x3efd04: 0xafaa0744  sw          $t2, 0x744($sp)
    ctx->pc = 0x3efd04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1860), GPR_U32(ctx, 10));
label_3efd08:
    // 0x3efd08: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3efd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_3efd0c:
    // 0x3efd0c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3efd10:
    if (ctx->pc == 0x3EFD10u) {
        ctx->pc = 0x3EFD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFD0Cu;
        // 0x3efd10: 0xafab0748  sw          $t3, 0x748($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1864), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFD14u;
        goto label_3efd14;
    }
    ctx->pc = 0x3EFD0Cu;
    {
        const bool branch_taken_0x3efd0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EFD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFD0Cu;
        // 0x3efd10: 0xafab0748  sw          $t3, 0x748($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1864), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efd0c) {
            ctx->pc = 0x3EFD1Cu;
            goto label_3efd1c;
        }
    }
    ctx->pc = 0x3EFD14u;
label_3efd14:
    // 0x3efd14: 0x100000d0  b           . + 4 + (0xD0 << 2)
label_3efd18:
    if (ctx->pc == 0x3EFD18u) {
        ctx->pc = 0x3EFD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFD14u;
        // 0x3efd18: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFD1Cu;
        goto label_3efd1c;
    }
    ctx->pc = 0x3EFD14u;
    {
        const bool branch_taken_0x3efd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFD14u;
        // 0x3efd18: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efd14) {
            ctx->pc = 0x3F0058u;
            goto label_3f0058;
        }
    }
    ctx->pc = 0x3EFD1Cu;
label_3efd1c:
    // 0x3efd1c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3efd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3efd20:
    // 0x3efd20: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_3efd24:
    if (ctx->pc == 0x3EFD24u) {
        ctx->pc = 0x3EFD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFD20u;
        // 0x3efd24: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFD28u;
        goto label_3efd28;
    }
    ctx->pc = 0x3EFD20u;
    {
        const bool branch_taken_0x3efd20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3efd20) {
            ctx->pc = 0x3EFD24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EFD20u;
            // 0x3efd24: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EFD64u;
            goto label_3efd64;
        }
    }
    ctx->pc = 0x3EFD28u;
label_3efd28:
    // 0x3efd28: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3efd28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3efd2c:
    // 0x3efd2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3efd2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3efd30:
    // 0x3efd30: 0xc0f598e  jal         func_3D6638
label_3efd34:
    if (ctx->pc == 0x3EFD34u) {
        ctx->pc = 0x3EFD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFD30u;
        // 0x3efd34: 0x3c10656e  lui         $s0, 0x656E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)25966 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFD38u;
        goto label_3efd38;
    }
    ctx->pc = 0x3EFD30u;
    SET_GPR_U32(ctx, 31, 0x3EFD38u);
    ctx->pc = 0x3EFD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFD30u;
    // 0x3efd34: 0x3c10656e  lui         $s0, 0x656E (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)25966 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6638u, 0x3EFD30u, 0x3EFD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFD38u;
label_3efd38:
    // 0x3efd38: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3efd3c:
    if (ctx->pc == 0x3EFD3Cu) {
        ctx->pc = 0x3EFD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFD38u;
        // 0x3efd3c: 0x36105553  ori         $s0, $s0, 0x5553 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21843);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFD40u;
        goto label_3efd40;
    }
    ctx->pc = 0x3EFD38u;
    {
        const bool branch_taken_0x3efd38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFD38u;
        // 0x3efd3c: 0x36105553  ori         $s0, $s0, 0x5553 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21843);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efd38) {
            ctx->pc = 0x3EFD44u;
            goto label_3efd44;
        }
    }
    ctx->pc = 0x3EFD40u;
label_3efd40:
    // 0x3efd40: 0x8c5001b4  lw          $s0, 0x1B4($v0)
    ctx->pc = 0x3efd40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 436)));
label_3efd44:
    // 0x3efd44: 0xc0f47c0  jal         func_3D1F00
label_3efd48:
    if (ctx->pc == 0x3EFD48u) {
        ctx->pc = 0x3EFD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFD44u;
        // 0x3efd48: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFD4Cu;
        goto label_3efd4c;
    }
    ctx->pc = 0x3EFD44u;
    SET_GPR_U32(ctx, 31, 0x3EFD4Cu);
    ctx->pc = 0x3EFD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFD44u;
    // 0x3efd48: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x3EFD44u, 0x3EFD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFD4Cu;
label_3efd4c:
    // 0x3efd4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3efd4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3efd50:
    // 0x3efd50: 0xc0fb264  jal         func_3EC990
label_3efd54:
    if (ctx->pc == 0x3EFD54u) {
        ctx->pc = 0x3EFD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFD50u;
        // 0x3efd54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFD58u;
        goto label_3efd58;
    }
    ctx->pc = 0x3EFD50u;
    SET_GPR_U32(ctx, 31, 0x3EFD58u);
    ctx->pc = 0x3EFD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFD50u;
    // 0x3efd54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EC990u, 0x3EFD50u, 0x3EFD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFD58u;
label_3efd58:
    // 0x3efd58: 0xc0f47ce  jal         func_3D1F38
label_3efd5c:
    if (ctx->pc == 0x3EFD5Cu) {
        ctx->pc = 0x3EFD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFD58u;
        // 0x3efd5c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFD60u;
        goto label_3efd60;
    }
    ctx->pc = 0x3EFD58u;
    SET_GPR_U32(ctx, 31, 0x3EFD60u);
    ctx->pc = 0x3EFD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFD58u;
    // 0x3efd5c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x3EFD58u, 0x3EFD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFD60u;
label_3efd60:
    // 0x3efd60: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x3efd60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_3efd64:
    // 0x3efd64: 0x24050094  addiu       $a1, $zero, 0x94
    ctx->pc = 0x3efd64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
label_3efd68:
    // 0x3efd68: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x3efd68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_3efd6c:
    // 0x3efd6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3efd6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3efd70:
    // 0x3efd70: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3efd70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_3efd74:
    // 0x3efd74: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x3efd74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3efd78:
    // 0x3efd78: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x3efd78u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
label_3efd7c:
    // 0x3efd7c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_3efd80:
    if (ctx->pc == 0x3EFD80u) {
        ctx->pc = 0x3EFD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFD7Cu;
        // 0x3efd80: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFD84u;
        goto label_3efd84;
    }
    ctx->pc = 0x3EFD7Cu;
    {
        const bool branch_taken_0x3efd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3efd7c) {
            ctx->pc = 0x3EFD80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EFD7Cu;
            // 0x3efd80: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EFD84u;
            goto label_3efd84;
        }
    }
    ctx->pc = 0x3EFD84u;
label_3efd84:
    // 0x3efd84: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x3efd84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_3efd88:
    // 0x3efd88: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x3efd88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3efd8c:
    // 0x3efd8c: 0x8fa80740  lw          $t0, 0x740($sp)
    ctx->pc = 0x3efd8cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1856)));
label_3efd90:
    // 0x3efd90: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x3efd90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3efd94:
    // 0x3efd94: 0x8010  mfhi        $s0
    ctx->pc = 0x3efd94u;
    SET_GPR_U64(ctx, 16, ctx->hi);
label_3efd98:
    // 0x3efd98: 0x2052818  mult        $a1, $s0, $a1
    ctx->pc = 0x3efd98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_3efd9c:
    // 0x3efd9c: 0x65b821  addu        $s7, $v1, $a1
    ctx->pc = 0x3efd9cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_3efda0:
    // 0x3efda0: 0xc0fbc54  jal         func_3EF150
label_3efda4:
    if (ctx->pc == 0x3EFDA4u) {
        ctx->pc = 0x3EFDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFDA0u;
        // 0x3efda4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFDA8u;
        goto label_3efda8;
    }
    ctx->pc = 0x3EFDA0u;
    SET_GPR_U32(ctx, 31, 0x3EFDA8u);
    ctx->pc = 0x3EFDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFDA0u;
    // 0x3efda4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF150u, 0x3EFDA0u, 0x3EFDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFDA8u;
label_3efda8:
    // 0x3efda8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3efdac:
    if (ctx->pc == 0x3EFDACu) {
        ctx->pc = 0x3EFDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFDA8u;
        // 0x3efdac: 0x8fa20744  lw          $v0, 0x744($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1860)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFDB0u;
        goto label_3efdb0;
    }
    ctx->pc = 0x3EFDA8u;
    {
        const bool branch_taken_0x3efda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFDA8u;
        // 0x3efdac: 0x8fa20744  lw          $v0, 0x744($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efda8) {
            ctx->pc = 0x3EFDE4u;
            goto label_3efde4;
        }
    }
    ctx->pc = 0x3EFDB0u;
label_3efdb0:
    // 0x3efdb0: 0x104000a5  beqz        $v0, . + 4 + (0xA5 << 2)
label_3efdb4:
    if (ctx->pc == 0x3EFDB4u) {
        ctx->pc = 0x3EFDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFDB0u;
        // 0x3efdb4: 0x3c026c69  lui         $v0, 0x6C69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27753 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFDB8u;
        goto label_3efdb8;
    }
    ctx->pc = 0x3EFDB0u;
    {
        const bool branch_taken_0x3efdb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFDB0u;
        // 0x3efdb4: 0x3c026c69  lui         $v0, 0x6C69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27753 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efdb0) {
            ctx->pc = 0x3F0048u;
            goto label_3f0048;
        }
    }
    ctx->pc = 0x3EFDB8u;
label_3efdb8:
    // 0x3efdb8: 0x8fa60748  lw          $a2, 0x748($sp)
    ctx->pc = 0x3efdb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1864)));
label_3efdbc:
    // 0x3efdbc: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x3efdbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
label_3efdc0:
    // 0x3efdc0: 0x8fa30744  lw          $v1, 0x744($sp)
    ctx->pc = 0x3efdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1860)));
label_3efdc4:
    // 0x3efdc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3efdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3efdc8:
    // 0x3efdc8: 0xafa20728  sw          $v0, 0x728($sp)
    ctx->pc = 0x3efdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1832), GPR_U32(ctx, 2));
label_3efdcc:
    // 0x3efdcc: 0x27a50720  addiu       $a1, $sp, 0x720
    ctx->pc = 0x3efdccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1824));
label_3efdd0:
    // 0x3efdd0: 0xafa0072c  sw          $zero, 0x72C($sp)
    ctx->pc = 0x3efdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1836), GPR_U32(ctx, 0));
label_3efdd4:
    // 0x3efdd4: 0x60f809  jalr        $v1
label_3efdd8:
    if (ctx->pc == 0x3EFDD8u) {
        ctx->pc = 0x3EFDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFDD4u;
        // 0x3efdd8: 0xafa00730  sw          $zero, 0x730($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1840), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFDDCu;
        goto label_3efddc;
    }
    ctx->pc = 0x3EFDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3EFDDCu);
        ctx->pc = 0x3EFDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFDD4u;
        // 0x3efdd8: 0xafa00730  sw          $zero, 0x730($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1840), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EFDD4u, 0x3EFDDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EFDDCu;
label_3efddc:
    // 0x3efddc: 0x1000009e  b           . + 4 + (0x9E << 2)
label_3efde0:
    if (ctx->pc == 0x3EFDE0u) {
        ctx->pc = 0x3EFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFDDCu;
        // 0x3efde0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFDE4u;
        goto label_3efde4;
    }
    ctx->pc = 0x3EFDDCu;
    {
        const bool branch_taken_0x3efddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFDDCu;
        // 0x3efde0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efddc) {
            ctx->pc = 0x3F0058u;
            goto label_3f0058;
        }
    }
    ctx->pc = 0x3EFDE4u;
label_3efde4:
    // 0x3efde4: 0x26070005  addiu       $a3, $s0, 0x5
    ctx->pc = 0x3efde4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
label_3efde8:
    // 0x3efde8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3efde8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3efdec:
    // 0x3efdec: 0xafa7074c  sw          $a3, 0x74C($sp)
    ctx->pc = 0x3efdecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1868), GPR_U32(ctx, 7));
label_3efdf0:
    // 0x3efdf0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3efdf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3efdf4:
    // 0x3efdf4: 0x24c61830  addiu       $a2, $a2, 0x1830
    ctx->pc = 0x3efdf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6192));
label_3efdf8:
    // 0x3efdf8: 0xc0f7350  jal         func_3DCD40
label_3efdfc:
    if (ctx->pc == 0x3EFDFCu) {
        ctx->pc = 0x3EFDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFDF8u;
        // 0x3efdfc: 0x24050720  addiu       $a1, $zero, 0x720 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFE00u;
        goto label_3efe00;
    }
    ctx->pc = 0x3EFDF8u;
    SET_GPR_U32(ctx, 31, 0x3EFE00u);
    ctx->pc = 0x3EFDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFDF8u;
    // 0x3efdfc: 0x24050720  addiu       $a1, $zero, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3EFDF8u, 0x3EFE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFE00u;
label_3efe00:
    // 0x3efe00: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3efe00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3efe04:
    // 0x3efe04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3efe04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3efe08:
    // 0x3efe08: 0x24c618b8  addiu       $a2, $a2, 0x18B8
    ctx->pc = 0x3efe08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6328));
label_3efe0c:
    // 0x3efe0c: 0x24050720  addiu       $a1, $zero, 0x720
    ctx->pc = 0x3efe0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
label_3efe10:
    // 0x3efe10: 0xc0f7584  jal         func_3DD610
label_3efe14:
    if (ctx->pc == 0x3EFE14u) {
        ctx->pc = 0x3EFE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFE10u;
        // 0x3efe14: 0x2627000c  addiu       $a3, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFE18u;
        goto label_3efe18;
    }
    ctx->pc = 0x3EFE10u;
    SET_GPR_U32(ctx, 31, 0x3EFE18u);
    ctx->pc = 0x3EFE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFE10u;
    // 0x3efe14: 0x2627000c  addiu       $a3, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EFE10u, 0x3EFE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFE18u;
label_3efe18:
    // 0x3efe18: 0x8e270038  lw          $a3, 0x38($s1)
    ctx->pc = 0x3efe18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_3efe1c:
    // 0x3efe1c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3efe1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3efe20:
    // 0x3efe20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3efe20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3efe24:
    // 0x3efe24: 0x24c618c0  addiu       $a2, $a2, 0x18C0
    ctx->pc = 0x3efe24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6336));
label_3efe28:
    // 0x3efe28: 0xc0f7350  jal         func_3DCD40
label_3efe2c:
    if (ctx->pc == 0x3EFE2Cu) {
        ctx->pc = 0x3EFE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFE28u;
        // 0x3efe2c: 0x24050720  addiu       $a1, $zero, 0x720 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFE30u;
        goto label_3efe30;
    }
    ctx->pc = 0x3EFE28u;
    SET_GPR_U32(ctx, 31, 0x3EFE30u);
    ctx->pc = 0x3EFE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFE28u;
    // 0x3efe2c: 0x24050720  addiu       $a1, $zero, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3EFE28u, 0x3EFE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFE30u;
label_3efe30:
    // 0x3efe30: 0x8e27003c  lw          $a3, 0x3C($s1)
    ctx->pc = 0x3efe30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_3efe34:
    // 0x3efe34: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3efe34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3efe38:
    // 0x3efe38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3efe38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3efe3c:
    // 0x3efe3c: 0x24c618c8  addiu       $a2, $a2, 0x18C8
    ctx->pc = 0x3efe3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6344));
label_3efe40:
    // 0x3efe40: 0xc0f7350  jal         func_3DCD40
label_3efe44:
    if (ctx->pc == 0x3EFE44u) {
        ctx->pc = 0x3EFE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFE40u;
        // 0x3efe44: 0x24050720  addiu       $a1, $zero, 0x720 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFE48u;
        goto label_3efe48;
    }
    ctx->pc = 0x3EFE40u;
    SET_GPR_U32(ctx, 31, 0x3EFE48u);
    ctx->pc = 0x3EFE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFE40u;
    // 0x3efe44: 0x24050720  addiu       $a1, $zero, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3EFE40u, 0x3EFE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFE48u;
label_3efe48:
    // 0x3efe48: 0x8e270040  lw          $a3, 0x40($s1)
    ctx->pc = 0x3efe48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3efe4c:
    // 0x3efe4c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3efe4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3efe50:
    // 0x3efe50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3efe50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3efe54:
    // 0x3efe54: 0x24c618d0  addiu       $a2, $a2, 0x18D0
    ctx->pc = 0x3efe54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6352));
label_3efe58:
    // 0x3efe58: 0xc0f7350  jal         func_3DCD40
label_3efe5c:
    if (ctx->pc == 0x3EFE5Cu) {
        ctx->pc = 0x3EFE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFE58u;
        // 0x3efe5c: 0x24050720  addiu       $a1, $zero, 0x720 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFE60u;
        goto label_3efe60;
    }
    ctx->pc = 0x3EFE58u;
    SET_GPR_U32(ctx, 31, 0x3EFE60u);
    ctx->pc = 0x3EFE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFE58u;
    // 0x3efe5c: 0x24050720  addiu       $a1, $zero, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3EFE58u, 0x3EFE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFE60u;
label_3efe60:
    // 0x3efe60: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x3efe60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_3efe64:
    // 0x3efe64: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3efe64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3efe68:
    // 0x3efe68: 0x24c61838  addiu       $a2, $a2, 0x1838
    ctx->pc = 0x3efe68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6200));
label_3efe6c:
    // 0x3efe6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3efe6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3efe70:
    // 0x3efe70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3efe70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3efe74:
    // 0x3efe74: 0x24050720  addiu       $a1, $zero, 0x720
    ctx->pc = 0x3efe74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
label_3efe78:
    // 0x3efe78: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x3efe78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3efe7c:
    // 0x3efe7c: 0xc0f7350  jal         func_3DCD40
label_3efe80:
    if (ctx->pc == 0x3EFE80u) {
        ctx->pc = 0x3EFE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFE7Cu;
        // 0x3efe80: 0xae230048  sw          $v1, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFE84u;
        goto label_3efe84;
    }
    ctx->pc = 0x3EFE7Cu;
    SET_GPR_U32(ctx, 31, 0x3EFE84u);
    ctx->pc = 0x3EFE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFE7Cu;
    // 0x3efe80: 0xae230048  sw          $v1, 0x48($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3EFE7Cu, 0x3EFE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFE84u;
label_3efe84:
    // 0x3efe84: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3efe84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3efe88:
    // 0x3efe88: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3efe88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3efe8c:
    // 0x3efe8c: 0x24c618d8  addiu       $a2, $a2, 0x18D8
    ctx->pc = 0x3efe8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6360));
label_3efe90:
    // 0x3efe90: 0x24050720  addiu       $a1, $zero, 0x720
    ctx->pc = 0x3efe90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
label_3efe94:
    // 0x3efe94: 0xc0f7350  jal         func_3DCD40
label_3efe98:
    if (ctx->pc == 0x3EFE98u) {
        ctx->pc = 0x3EFE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFE94u;
        // 0x3efe98: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFE9Cu;
        goto label_3efe9c;
    }
    ctx->pc = 0x3EFE94u;
    SET_GPR_U32(ctx, 31, 0x3EFE9Cu);
    ctx->pc = 0x3EFE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFE94u;
    // 0x3efe98: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3EFE94u, 0x3EFE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFE9Cu;
label_3efe9c:
    // 0x3efe9c: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x3efe9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_3efea0:
    // 0x3efea0: 0x2402ffa7  addiu       $v0, $zero, -0x59
    ctx->pc = 0x3efea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967207));
label_3efea4:
    // 0x3efea4: 0x17c2000a  bne         $fp, $v0, . + 4 + (0xA << 2)
label_3efea8:
    if (ctx->pc == 0x3EFEA8u) {
        ctx->pc = 0x3EFEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFEA4u;
        // 0x3efea8: 0xaee3002c  sw          $v1, 0x2C($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFEACu;
        goto label_3efeac;
    }
    ctx->pc = 0x3EFEA4u;
    {
        const bool branch_taken_0x3efea4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EFEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFEA4u;
        // 0x3efea8: 0xaee3002c  sw          $v1, 0x2C($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efea4) {
            ctx->pc = 0x3EFED0u;
            goto label_3efed0;
        }
    }
    ctx->pc = 0x3EFEACu;
label_3efeac:
    // 0x3efeac: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3efeacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3efeb0:
    // 0x3efeb0: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3efeb0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_3efeb4:
    // 0x3efeb4: 0x24c618e0  addiu       $a2, $a2, 0x18E0
    ctx->pc = 0x3efeb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6368));
label_3efeb8:
    // 0x3efeb8: 0x24e718e8  addiu       $a3, $a3, 0x18E8
    ctx->pc = 0x3efeb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6376));
label_3efebc:
    // 0x3efebc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3efebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3efec0:
    // 0x3efec0: 0xc0f7584  jal         func_3DD610
label_3efec4:
    if (ctx->pc == 0x3EFEC4u) {
        ctx->pc = 0x3EFEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFEC0u;
        // 0x3efec4: 0x24050720  addiu       $a1, $zero, 0x720 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFEC8u;
        goto label_3efec8;
    }
    ctx->pc = 0x3EFEC0u;
    SET_GPR_U32(ctx, 31, 0x3EFEC8u);
    ctx->pc = 0x3EFEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFEC0u;
    // 0x3efec4: 0x24050720  addiu       $a1, $zero, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EFEC0u, 0x3EFEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFEC8u;
label_3efec8:
    // 0x3efec8: 0x10000029  b           . + 4 + (0x29 << 2)
label_3efecc:
    if (ctx->pc == 0x3EFECCu) {
        ctx->pc = 0x3EFECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFEC8u;
        // 0x3efecc: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFED0u;
        goto label_3efed0;
    }
    ctx->pc = 0x3EFEC8u;
    {
        const bool branch_taken_0x3efec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFEC8u;
        // 0x3efecc: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efec8) {
            ctx->pc = 0x3EFF70u;
            goto label_3eff70;
        }
    }
    ctx->pc = 0x3EFED0u;
label_3efed0:
    // 0x3efed0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3efed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3efed4:
    // 0x3efed4: 0x16620016  bne         $s3, $v0, . + 4 + (0x16 << 2)
label_3efed8:
    if (ctx->pc == 0x3EFED8u) {
        ctx->pc = 0x3EFED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFED4u;
        // 0x3efed8: 0x2402ffa3  addiu       $v0, $zero, -0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967203));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFEDCu;
        goto label_3efedc;
    }
    ctx->pc = 0x3EFED4u;
    {
        const bool branch_taken_0x3efed4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EFED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFED4u;
        // 0x3efed8: 0x2402ffa3  addiu       $v0, $zero, -0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967203));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efed4) {
            ctx->pc = 0x3EFF30u;
            goto label_3eff30;
        }
    }
    ctx->pc = 0x3EFEDCu;
label_3efedc:
    // 0x3efedc: 0x17c20014  bne         $fp, $v0, . + 4 + (0x14 << 2)
label_3efee0:
    if (ctx->pc == 0x3EFEE0u) {
        ctx->pc = 0x3EFEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFEDCu;
        // 0x3efee0: 0x8fa20740  lw          $v0, 0x740($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1856)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFEE4u;
        goto label_3efee4;
    }
    ctx->pc = 0x3EFEDCu;
    {
        const bool branch_taken_0x3efedc = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EFEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFEDCu;
        // 0x3efee0: 0x8fa20740  lw          $v0, 0x740($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1856)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efedc) {
            ctx->pc = 0x3EFF30u;
            goto label_3eff30;
        }
    }
    ctx->pc = 0x3EFEE4u;
label_3efee4:
    // 0x3efee4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x3efee4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3efee8:
    // 0x3efee8: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x3efee8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_3efeec:
    // 0x3efeec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3efef0:
    if (ctx->pc == 0x3EFEF0u) {
        ctx->pc = 0x3EFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFEECu;
        // 0x3efef0: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFEF4u;
        goto label_3efef4;
    }
    ctx->pc = 0x3EFEECu;
    {
        const bool branch_taken_0x3efeec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFEECu;
        // 0x3efef0: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efeec) {
            ctx->pc = 0x3EFEFCu;
            goto label_3efefc;
        }
    }
    ctx->pc = 0x3EFEF4u;
label_3efef4:
    // 0x3efef4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3efef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3efef8:
    // 0x3efef8: 0x244718f0  addiu       $a3, $v0, 0x18F0
    ctx->pc = 0x3efef8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 6384));
label_3efefc:
    // 0x3efefc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3efefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eff00:
    // 0x3eff00: 0x24c618e0  addiu       $a2, $a2, 0x18E0
    ctx->pc = 0x3eff00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6368));
label_3eff04:
    // 0x3eff04: 0xc0f7584  jal         func_3DD610
label_3eff08:
    if (ctx->pc == 0x3EFF08u) {
        ctx->pc = 0x3EFF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFF04u;
        // 0x3eff08: 0x24050720  addiu       $a1, $zero, 0x720 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFF0Cu;
        goto label_3eff0c;
    }
    ctx->pc = 0x3EFF04u;
    SET_GPR_U32(ctx, 31, 0x3EFF0Cu);
    ctx->pc = 0x3EFF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFF04u;
    // 0x3eff08: 0x24050720  addiu       $a1, $zero, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EFF04u, 0x3EFF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFF0Cu;
label_3eff0c:
    // 0x3eff0c: 0x6c00017  bltz        $s6, . + 4 + (0x17 << 2)
label_3eff10:
    if (ctx->pc == 0x3EFF10u) {
        ctx->pc = 0x3EFF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFF0Cu;
        // 0x3eff10: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFF14u;
        goto label_3eff14;
    }
    ctx->pc = 0x3EFF0Cu;
    {
        const bool branch_taken_0x3eff0c = (GPR_S32(ctx, 22) < 0);
        ctx->pc = 0x3EFF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFF0Cu;
        // 0x3eff10: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eff0c) {
            ctx->pc = 0x3EFF6Cu;
            goto label_3eff6c;
        }
    }
    ctx->pc = 0x3EFF14u;
label_3eff14:
    // 0x3eff14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eff14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eff18:
    // 0x3eff18: 0x24c61840  addiu       $a2, $a2, 0x1840
    ctx->pc = 0x3eff18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6208));
label_3eff1c:
    // 0x3eff1c: 0x24050720  addiu       $a1, $zero, 0x720
    ctx->pc = 0x3eff1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
label_3eff20:
    // 0x3eff20: 0xc0f7350  jal         func_3DCD40
label_3eff24:
    if (ctx->pc == 0x3EFF24u) {
        ctx->pc = 0x3EFF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFF20u;
        // 0x3eff24: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFF28u;
        goto label_3eff28;
    }
    ctx->pc = 0x3EFF20u;
    SET_GPR_U32(ctx, 31, 0x3EFF28u);
    ctx->pc = 0x3EFF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFF20u;
    // 0x3eff24: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3EFF20u, 0x3EFF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFF28u;
label_3eff28:
    // 0x3eff28: 0x10000011  b           . + 4 + (0x11 << 2)
label_3eff2c:
    if (ctx->pc == 0x3EFF2Cu) {
        ctx->pc = 0x3EFF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFF28u;
        // 0x3eff2c: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFF30u;
        goto label_3eff30;
    }
    ctx->pc = 0x3EFF28u;
    {
        const bool branch_taken_0x3eff28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFF28u;
        // 0x3eff2c: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eff28) {
            ctx->pc = 0x3EFF70u;
            goto label_3eff70;
        }
    }
    ctx->pc = 0x3EFF30u;
label_3eff30:
    // 0x3eff30: 0x1e60000f  bgtz        $s3, . + 4 + (0xF << 2)
label_3eff34:
    if (ctx->pc == 0x3EFF34u) {
        ctx->pc = 0x3EFF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFF30u;
        // 0x3eff34: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFF38u;
        goto label_3eff38;
    }
    ctx->pc = 0x3EFF30u;
    {
        const bool branch_taken_0x3eff30 = (GPR_S32(ctx, 19) > 0);
        ctx->pc = 0x3EFF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFF30u;
        // 0x3eff34: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eff30) {
            ctx->pc = 0x3EFF70u;
            goto label_3eff70;
        }
    }
    ctx->pc = 0x3EFF38u;
label_3eff38:
    // 0x3eff38: 0x6c00006  bltz        $s6, . + 4 + (0x6 << 2)
label_3eff3c:
    if (ctx->pc == 0x3EFF3Cu) {
        ctx->pc = 0x3EFF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFF38u;
        // 0x3eff3c: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFF40u;
        goto label_3eff40;
    }
    ctx->pc = 0x3EFF38u;
    {
        const bool branch_taken_0x3eff38 = (GPR_S32(ctx, 22) < 0);
        ctx->pc = 0x3EFF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFF38u;
        // 0x3eff3c: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eff38) {
            ctx->pc = 0x3EFF54u;
            goto label_3eff54;
        }
    }
    ctx->pc = 0x3EFF40u;
label_3eff40:
    // 0x3eff40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eff40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eff44:
    // 0x3eff44: 0x24c61840  addiu       $a2, $a2, 0x1840
    ctx->pc = 0x3eff44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6208));
label_3eff48:
    // 0x3eff48: 0x24050720  addiu       $a1, $zero, 0x720
    ctx->pc = 0x3eff48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
label_3eff4c:
    // 0x3eff4c: 0xc0f7350  jal         func_3DCD40
label_3eff50:
    if (ctx->pc == 0x3EFF50u) {
        ctx->pc = 0x3EFF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFF4Cu;
        // 0x3eff50: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFF54u;
        goto label_3eff54;
    }
    ctx->pc = 0x3EFF4Cu;
    SET_GPR_U32(ctx, 31, 0x3EFF54u);
    ctx->pc = 0x3EFF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFF4Cu;
    // 0x3eff50: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3EFF4Cu, 0x3EFF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFF54u;
label_3eff54:
    // 0x3eff54: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3eff54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3eff58:
    // 0x3eff58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eff58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eff5c:
    // 0x3eff5c: 0x24c618f8  addiu       $a2, $a2, 0x18F8
    ctx->pc = 0x3eff5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6392));
label_3eff60:
    // 0x3eff60: 0x24050720  addiu       $a1, $zero, 0x720
    ctx->pc = 0x3eff60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
label_3eff64:
    // 0x3eff64: 0xc0f7350  jal         func_3DCD40
label_3eff68:
    if (ctx->pc == 0x3EFF68u) {
        ctx->pc = 0x3EFF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFF64u;
        // 0x3eff68: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFF6Cu;
        goto label_3eff6c;
    }
    ctx->pc = 0x3EFF64u;
    SET_GPR_U32(ctx, 31, 0x3EFF6Cu);
    ctx->pc = 0x3EFF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFF64u;
    // 0x3eff68: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3EFF64u, 0x3EFF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFF6Cu;
label_3eff6c:
    // 0x3eff6c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3eff6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3eff70:
    // 0x3eff70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eff70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eff74:
    // 0x3eff74: 0x24c61900  addiu       $a2, $a2, 0x1900
    ctx->pc = 0x3eff74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6400));
label_3eff78:
    // 0x3eff78: 0xc0f7a02  jal         func_3DE808
label_3eff7c:
    if (ctx->pc == 0x3EFF7Cu) {
        ctx->pc = 0x3EFF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFF78u;
        // 0x3eff7c: 0x24050720  addiu       $a1, $zero, 0x720 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFF80u;
        goto label_3eff80;
    }
    ctx->pc = 0x3EFF78u;
    SET_GPR_U32(ctx, 31, 0x3EFF80u);
    ctx->pc = 0x3EFF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFF78u;
    // 0x3eff7c: 0x24050720  addiu       $a1, $zero, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE808u, 0x3EFF78u, 0x3EFF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFF80u;
label_3eff80:
    // 0x3eff80: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
label_3eff84:
    if (ctx->pc == 0x3EFF84u) {
        ctx->pc = 0x3EFF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFF80u;
        // 0x3eff84: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFF88u;
        goto label_3eff88;
    }
    ctx->pc = 0x3EFF80u;
    {
        const bool branch_taken_0x3eff80 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFF80u;
        // 0x3eff84: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eff80) {
            ctx->pc = 0x3EFFC4u;
            goto label_3effc4;
        }
    }
    ctx->pc = 0x3EFF88u;
label_3eff88:
    // 0x3eff88: 0x8fb00740  lw          $s0, 0x740($sp)
    ctx->pc = 0x3eff88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1856)));
label_3eff8c:
    // 0x3eff8c: 0x3c150010  lui         $s5, 0x10
    ctx->pc = 0x3eff8cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
label_3eff90:
    // 0x3eff90: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x3eff90u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
label_3eff94:
    // 0x3eff94: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x3eff94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3eff98:
    // 0x3eff98: 0x26a318f0  addiu       $v1, $s5, 0x18F0
    ctx->pc = 0x3eff98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 6384));
label_3eff9c:
    // 0x3eff9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eff9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3effa0:
    // 0x3effa0: 0x24050720  addiu       $a1, $zero, 0x720
    ctx->pc = 0x3effa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
label_3effa4:
    // 0x3effa4: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x3effa4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_3effa8:
    // 0x3effa8: 0x26861910  addiu       $a2, $s4, 0x1910
    ctx->pc = 0x3effa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 6416));
label_3effac:
    // 0x3effac: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3effacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_3effb0:
    // 0x3effb0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3effb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3effb4:
    // 0x3effb4: 0xc0f7a02  jal         func_3DE808
label_3effb8:
    if (ctx->pc == 0x3EFFB8u) {
        ctx->pc = 0x3EFFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFFB4u;
        // 0x3effb8: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFFBCu;
        goto label_3effbc;
    }
    ctx->pc = 0x3EFFB4u;
    SET_GPR_U32(ctx, 31, 0x3EFFBCu);
    ctx->pc = 0x3EFFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFFB4u;
    // 0x3effb8: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE808u, 0x3EFFB4u, 0x3EFFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFFBCu;
label_3effbc:
    // 0x3effbc: 0x5653fff6  bnel        $s2, $s3, . + 4 + (-0xA << 2)
label_3effc0:
    if (ctx->pc == 0x3EFFC0u) {
        ctx->pc = 0x3EFFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFFBCu;
        // 0x3effc0: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFFC4u;
        goto label_3effc4;
    }
    ctx->pc = 0x3EFFBCu;
    {
        const bool branch_taken_0x3effbc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        if (branch_taken_0x3effbc) {
            ctx->pc = 0x3EFFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EFFBCu;
            // 0x3effc0: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EFF98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3eff98;
        }
    }
    ctx->pc = 0x3EFFC4u;
label_3effc4:
    // 0x3effc4: 0x8fa80740  lw          $t0, 0x740($sp)
    ctx->pc = 0x3effc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1856)));
label_3effc8:
    // 0x3effc8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3effc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3effcc:
    // 0x3effcc: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x3effccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3effd0:
    // 0x3effd0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x3effd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3effd4:
    // 0x3effd4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x3effd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3effd8:
    // 0x3effd8: 0xc0fbcaa  jal         func_3EF2A8
label_3effdc:
    if (ctx->pc == 0x3EFFDCu) {
        ctx->pc = 0x3EFFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFFD8u;
        // 0x3effdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EFFE0u;
        goto label_3effe0;
    }
    ctx->pc = 0x3EFFD8u;
    SET_GPR_U32(ctx, 31, 0x3EFFE0u);
    ctx->pc = 0x3EFFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFFD8u;
    // 0x3effdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF2A8u, 0x3EFFD8u, 0x3EFFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFFE0u;
label_3effe0:
    // 0x3effe0: 0x8fa30744  lw          $v1, 0x744($sp)
    ctx->pc = 0x3effe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1860)));
label_3effe4:
    // 0x3effe4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3effe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3effe8:
    // 0x3effe8: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x3effe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_3effec:
    // 0x3effec: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x3effecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_3efff0:
    // 0x3efff0: 0x8fa30748  lw          $v1, 0x748($sp)
    ctx->pc = 0x3efff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1864)));
label_3efff4:
    // 0x3efff4: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x3efff4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_3efff8:
    // 0x3efff8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3efffc:
    if (ctx->pc == 0x3EFFFCu) {
        ctx->pc = 0x3EFFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFFF8u;
        // 0x3efffc: 0xae23001c  sw          $v1, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0000u;
        goto label_3f0000;
    }
    ctx->pc = 0x3EFFF8u;
    {
        const bool branch_taken_0x3efff8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFFF8u;
        // 0x3efffc: 0xae23001c  sw          $v1, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efff8) {
            ctx->pc = 0x3F0008u;
            goto label_3f0008;
        }
    }
    ctx->pc = 0x3F0000u;
label_3f0000:
    // 0x3f0000: 0xc0f5872  jal         func_3D61C8
label_3f0004:
    if (ctx->pc == 0x3F0004u) {
        ctx->pc = 0x3F0004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0000u;
        // 0x3f0004: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0008u;
        goto label_3f0008;
    }
    ctx->pc = 0x3F0000u;
    SET_GPR_U32(ctx, 31, 0x3F0008u);
    ctx->pc = 0x3F0004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0000u;
    // 0x3f0004: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D61C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D61C8u, 0x3F0000u, 0x3F0008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0008u;
label_3f0008:
    // 0x3f0008: 0x8ee60028  lw          $a2, 0x28($s7)
    ctx->pc = 0x3f0008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
label_3f000c:
    // 0x3f000c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_3f0010:
    if (ctx->pc == 0x3F0010u) {
        ctx->pc = 0x3F0010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F000Cu;
        // 0x3f0010: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0014u;
        goto label_3f0014;
    }
    ctx->pc = 0x3F000Cu;
    {
        const bool branch_taken_0x3f000c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F000Cu;
        // 0x3f0010: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f000c) {
            ctx->pc = 0x3F0024u;
            goto label_3f0024;
        }
    }
    ctx->pc = 0x3F0014u;
label_3f0014:
    // 0x3f0014: 0xc0f6384  jal         func_3D8E10
label_3f0018:
    if (ctx->pc == 0x3F0018u) {
        ctx->pc = 0x3F0018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0014u;
        // 0x3f0018: 0x8fa5074c  lw          $a1, 0x74C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1868)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F001Cu;
        goto label_3f001c;
    }
    ctx->pc = 0x3F0014u;
    SET_GPR_U32(ctx, 31, 0x3F001Cu);
    ctx->pc = 0x3F0018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0014u;
    // 0x3f0018: 0x8fa5074c  lw          $a1, 0x74C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8E10u, 0x3F0014u, 0x3F001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F001Cu;
label_3f001c:
    // 0x3f001c: 0xaee00028  sw          $zero, 0x28($s7)
    ctx->pc = 0x3f001cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 40), GPR_U32(ctx, 0));
label_3f0020:
    // 0x3f0020: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3f0020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3f0024:
    // 0x3f0024: 0x3c05736e  lui         $a1, 0x736E
    ctx->pc = 0x3f0024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29550 << 16));
label_3f0028:
    // 0x3f0028: 0x3c07003f  lui         $a3, 0x3F
    ctx->pc = 0x3f0028u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)63 << 16));
label_3f002c:
    // 0x3f002c: 0x34a56170  ori         $a1, $a1, 0x6170
    ctx->pc = 0x3f002cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24944);
label_3f0030:
    // 0x3f0030: 0x24e7eb88  addiu       $a3, $a3, -0x1478
    ctx->pc = 0x3f0030u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962056));
label_3f0034:
    // 0x3f0034: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3f0034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3f0038:
    // 0x3f0038: 0xc0f5786  jal         func_3D5E18
label_3f003c:
    if (ctx->pc == 0x3F003Cu) {
        ctx->pc = 0x3F003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0038u;
        // 0x3f003c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0040u;
        goto label_3f0040;
    }
    ctx->pc = 0x3F0038u;
    SET_GPR_U32(ctx, 31, 0x3F0040u);
    ctx->pc = 0x3F003Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0038u;
    // 0x3f003c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3F0038u, 0x3F0040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0040u;
label_3f0040:
    // 0x3f0040: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
label_3f0044:
    if (ctx->pc == 0x3F0044u) {
        ctx->pc = 0x3F0044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0040u;
        // 0x3f0044: 0xae22004c  sw          $v0, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0048u;
        goto label_3f0048;
    }
    ctx->pc = 0x3F0040u;
    {
        const bool branch_taken_0x3f0040 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3F0044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0040u;
        // 0x3f0044: 0xae22004c  sw          $v0, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0040) {
            ctx->pc = 0x3F0050u;
            goto label_3f0050;
        }
    }
    ctx->pc = 0x3F0048u;
label_3f0048:
    // 0x3f0048: 0x10000003  b           . + 4 + (0x3 << 2)
label_3f004c:
    if (ctx->pc == 0x3F004Cu) {
        ctx->pc = 0x3F004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0048u;
        // 0x3f004c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0050u;
        goto label_3f0050;
    }
    ctx->pc = 0x3F0048u;
    {
        const bool branch_taken_0x3f0048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0048u;
        // 0x3f004c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0048) {
            ctx->pc = 0x3F0058u;
            goto label_3f0058;
        }
    }
    ctx->pc = 0x3F0050u;
label_3f0050:
    // 0x3f0050: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x3f0050u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_3f0054:
    // 0x3f0054: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x3f0054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
label_3f0058:
    // 0x3f0058: 0x7bb007e0  lq          $s0, 0x7E0($sp)
    ctx->pc = 0x3f0058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2016)));
label_3f005c:
    // 0x3f005c: 0x7bb107d0  lq          $s1, 0x7D0($sp)
    ctx->pc = 0x3f005cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2000)));
label_3f0060:
    // 0x3f0060: 0x7bb207c0  lq          $s2, 0x7C0($sp)
    ctx->pc = 0x3f0060u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1984)));
label_3f0064:
    // 0x3f0064: 0x7bb307b0  lq          $s3, 0x7B0($sp)
    ctx->pc = 0x3f0064u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1968)));
label_3f0068:
    // 0x3f0068: 0x7bb407a0  lq          $s4, 0x7A0($sp)
    ctx->pc = 0x3f0068u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1952)));
label_3f006c:
    // 0x3f006c: 0x7bb50790  lq          $s5, 0x790($sp)
    ctx->pc = 0x3f006cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1936)));
label_3f0070:
    // 0x3f0070: 0x7bb60780  lq          $s6, 0x780($sp)
    ctx->pc = 0x3f0070u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1920)));
label_3f0074:
    // 0x3f0074: 0x7bb70770  lq          $s7, 0x770($sp)
    ctx->pc = 0x3f0074u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1904)));
label_3f0078:
    // 0x3f0078: 0x7bbe0760  lq          $fp, 0x760($sp)
    ctx->pc = 0x3f0078u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1888)));
label_3f007c:
    // 0x3f007c: 0xdfbf0750  ld          $ra, 0x750($sp)
    ctx->pc = 0x3f007cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1872)));
label_3f0080:
    // 0x3f0080: 0x3e00008  jr          $ra
label_3f0084:
    if (ctx->pc == 0x3F0084u) {
        ctx->pc = 0x3F0084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0080u;
        // 0x3f0084: 0x27bd07f0  addiu       $sp, $sp, 0x7F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0088u;
        goto label_fallthrough_0x3f0080;
    }
    ctx->pc = 0x3F0080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0080u;
        // 0x3f0084: 0x27bd07f0  addiu       $sp, $sp, 0x7F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2032));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3f0080:
    ctx->pc = 0x3F0088u;
}
