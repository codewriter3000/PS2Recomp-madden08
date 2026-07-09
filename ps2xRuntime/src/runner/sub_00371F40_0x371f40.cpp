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

// Function: sub_00371F40
// Address: 0x371f40 - 0x372268
void sub_00371F40_0x371f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00371F40_0x371f40");
#endif

    switch (ctx->pc) {
        case 0x371f40u: goto label_371f40;
        case 0x371f44u: goto label_371f44;
        case 0x371f48u: goto label_371f48;
        case 0x371f4cu: goto label_371f4c;
        case 0x371f50u: goto label_371f50;
        case 0x371f54u: goto label_371f54;
        case 0x371f58u: goto label_371f58;
        case 0x371f5cu: goto label_371f5c;
        case 0x371f60u: goto label_371f60;
        case 0x371f64u: goto label_371f64;
        case 0x371f68u: goto label_371f68;
        case 0x371f6cu: goto label_371f6c;
        case 0x371f70u: goto label_371f70;
        case 0x371f74u: goto label_371f74;
        case 0x371f78u: goto label_371f78;
        case 0x371f7cu: goto label_371f7c;
        case 0x371f80u: goto label_371f80;
        case 0x371f84u: goto label_371f84;
        case 0x371f88u: goto label_371f88;
        case 0x371f8cu: goto label_371f8c;
        case 0x371f90u: goto label_371f90;
        case 0x371f94u: goto label_371f94;
        case 0x371f98u: goto label_371f98;
        case 0x371f9cu: goto label_371f9c;
        case 0x371fa0u: goto label_371fa0;
        case 0x371fa4u: goto label_371fa4;
        case 0x371fa8u: goto label_371fa8;
        case 0x371facu: goto label_371fac;
        case 0x371fb0u: goto label_371fb0;
        case 0x371fb4u: goto label_371fb4;
        case 0x371fb8u: goto label_371fb8;
        case 0x371fbcu: goto label_371fbc;
        case 0x371fc0u: goto label_371fc0;
        case 0x371fc4u: goto label_371fc4;
        case 0x371fc8u: goto label_371fc8;
        case 0x371fccu: goto label_371fcc;
        case 0x371fd0u: goto label_371fd0;
        case 0x371fd4u: goto label_371fd4;
        case 0x371fd8u: goto label_371fd8;
        case 0x371fdcu: goto label_371fdc;
        case 0x371fe0u: goto label_371fe0;
        case 0x371fe4u: goto label_371fe4;
        case 0x371fe8u: goto label_371fe8;
        case 0x371fecu: goto label_371fec;
        case 0x371ff0u: goto label_371ff0;
        case 0x371ff4u: goto label_371ff4;
        case 0x371ff8u: goto label_371ff8;
        case 0x371ffcu: goto label_371ffc;
        case 0x372000u: goto label_372000;
        case 0x372004u: goto label_372004;
        case 0x372008u: goto label_372008;
        case 0x37200cu: goto label_37200c;
        case 0x372010u: goto label_372010;
        case 0x372014u: goto label_372014;
        case 0x372018u: goto label_372018;
        case 0x37201cu: goto label_37201c;
        case 0x372020u: goto label_372020;
        case 0x372024u: goto label_372024;
        case 0x372028u: goto label_372028;
        case 0x37202cu: goto label_37202c;
        case 0x372030u: goto label_372030;
        case 0x372034u: goto label_372034;
        case 0x372038u: goto label_372038;
        case 0x37203cu: goto label_37203c;
        case 0x372040u: goto label_372040;
        case 0x372044u: goto label_372044;
        case 0x372048u: goto label_372048;
        case 0x37204cu: goto label_37204c;
        case 0x372050u: goto label_372050;
        case 0x372054u: goto label_372054;
        case 0x372058u: goto label_372058;
        case 0x37205cu: goto label_37205c;
        case 0x372060u: goto label_372060;
        case 0x372064u: goto label_372064;
        case 0x372068u: goto label_372068;
        case 0x37206cu: goto label_37206c;
        case 0x372070u: goto label_372070;
        case 0x372074u: goto label_372074;
        case 0x372078u: goto label_372078;
        case 0x37207cu: goto label_37207c;
        case 0x372080u: goto label_372080;
        case 0x372084u: goto label_372084;
        case 0x372088u: goto label_372088;
        case 0x37208cu: goto label_37208c;
        case 0x372090u: goto label_372090;
        case 0x372094u: goto label_372094;
        case 0x372098u: goto label_372098;
        case 0x37209cu: goto label_37209c;
        case 0x3720a0u: goto label_3720a0;
        case 0x3720a4u: goto label_3720a4;
        case 0x3720a8u: goto label_3720a8;
        case 0x3720acu: goto label_3720ac;
        case 0x3720b0u: goto label_3720b0;
        case 0x3720b4u: goto label_3720b4;
        case 0x3720b8u: goto label_3720b8;
        case 0x3720bcu: goto label_3720bc;
        case 0x3720c0u: goto label_3720c0;
        case 0x3720c4u: goto label_3720c4;
        case 0x3720c8u: goto label_3720c8;
        case 0x3720ccu: goto label_3720cc;
        case 0x3720d0u: goto label_3720d0;
        case 0x3720d4u: goto label_3720d4;
        case 0x3720d8u: goto label_3720d8;
        case 0x3720dcu: goto label_3720dc;
        case 0x3720e0u: goto label_3720e0;
        case 0x3720e4u: goto label_3720e4;
        case 0x3720e8u: goto label_3720e8;
        case 0x3720ecu: goto label_3720ec;
        case 0x3720f0u: goto label_3720f0;
        case 0x3720f4u: goto label_3720f4;
        case 0x3720f8u: goto label_3720f8;
        case 0x3720fcu: goto label_3720fc;
        case 0x372100u: goto label_372100;
        case 0x372104u: goto label_372104;
        case 0x372108u: goto label_372108;
        case 0x37210cu: goto label_37210c;
        case 0x372110u: goto label_372110;
        case 0x372114u: goto label_372114;
        case 0x372118u: goto label_372118;
        case 0x37211cu: goto label_37211c;
        case 0x372120u: goto label_372120;
        case 0x372124u: goto label_372124;
        case 0x372128u: goto label_372128;
        case 0x37212cu: goto label_37212c;
        case 0x372130u: goto label_372130;
        case 0x372134u: goto label_372134;
        case 0x372138u: goto label_372138;
        case 0x37213cu: goto label_37213c;
        case 0x372140u: goto label_372140;
        case 0x372144u: goto label_372144;
        case 0x372148u: goto label_372148;
        case 0x37214cu: goto label_37214c;
        case 0x372150u: goto label_372150;
        case 0x372154u: goto label_372154;
        case 0x372158u: goto label_372158;
        case 0x37215cu: goto label_37215c;
        case 0x372160u: goto label_372160;
        case 0x372164u: goto label_372164;
        case 0x372168u: goto label_372168;
        case 0x37216cu: goto label_37216c;
        case 0x372170u: goto label_372170;
        case 0x372174u: goto label_372174;
        case 0x372178u: goto label_372178;
        case 0x37217cu: goto label_37217c;
        case 0x372180u: goto label_372180;
        case 0x372184u: goto label_372184;
        case 0x372188u: goto label_372188;
        case 0x37218cu: goto label_37218c;
        case 0x372190u: goto label_372190;
        case 0x372194u: goto label_372194;
        case 0x372198u: goto label_372198;
        case 0x37219cu: goto label_37219c;
        case 0x3721a0u: goto label_3721a0;
        case 0x3721a4u: goto label_3721a4;
        case 0x3721a8u: goto label_3721a8;
        case 0x3721acu: goto label_3721ac;
        case 0x3721b0u: goto label_3721b0;
        case 0x3721b4u: goto label_3721b4;
        case 0x3721b8u: goto label_3721b8;
        case 0x3721bcu: goto label_3721bc;
        case 0x3721c0u: goto label_3721c0;
        case 0x3721c4u: goto label_3721c4;
        case 0x3721c8u: goto label_3721c8;
        case 0x3721ccu: goto label_3721cc;
        case 0x3721d0u: goto label_3721d0;
        case 0x3721d4u: goto label_3721d4;
        case 0x3721d8u: goto label_3721d8;
        case 0x3721dcu: goto label_3721dc;
        case 0x3721e0u: goto label_3721e0;
        case 0x3721e4u: goto label_3721e4;
        case 0x3721e8u: goto label_3721e8;
        case 0x3721ecu: goto label_3721ec;
        case 0x3721f0u: goto label_3721f0;
        case 0x3721f4u: goto label_3721f4;
        case 0x3721f8u: goto label_3721f8;
        case 0x3721fcu: goto label_3721fc;
        case 0x372200u: goto label_372200;
        case 0x372204u: goto label_372204;
        case 0x372208u: goto label_372208;
        case 0x37220cu: goto label_37220c;
        case 0x372210u: goto label_372210;
        case 0x372214u: goto label_372214;
        case 0x372218u: goto label_372218;
        case 0x37221cu: goto label_37221c;
        case 0x372220u: goto label_372220;
        case 0x372224u: goto label_372224;
        case 0x372228u: goto label_372228;
        case 0x37222cu: goto label_37222c;
        case 0x372230u: goto label_372230;
        case 0x372234u: goto label_372234;
        case 0x372238u: goto label_372238;
        case 0x37223cu: goto label_37223c;
        case 0x372240u: goto label_372240;
        case 0x372244u: goto label_372244;
        case 0x372248u: goto label_372248;
        case 0x37224cu: goto label_37224c;
        case 0x372250u: goto label_372250;
        case 0x372254u: goto label_372254;
        case 0x372258u: goto label_372258;
        case 0x37225cu: goto label_37225c;
        case 0x372260u: goto label_372260;
        case 0x372264u: goto label_372264;
        default: break;
    }

    ctx->pc = 0x371f40u;

label_371f40:
    // 0x371f40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x371f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_371f44:
    // 0x371f44: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x371f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_371f48:
    // 0x371f48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x371f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_371f4c:
    // 0x371f4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x371f4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371f50:
    // 0x371f50: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x371f50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_371f54:
    // 0x371f54: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x371f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_371f58:
    // 0x371f58: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x371f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_371f5c:
    // 0x371f5c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x371f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_371f60:
    // 0x371f60: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x371f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_371f64:
    // 0x371f64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371f68:
    // 0x371f68: 0xc0dcb9e  jal         func_372E78
label_371f6c:
    if (ctx->pc == 0x371F6Cu) {
        ctx->pc = 0x371F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F68u;
        // 0x371f6c: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371F70u;
        goto label_371f70;
    }
    ctx->pc = 0x371F68u;
    SET_GPR_U32(ctx, 31, 0x371F70u);
    ctx->pc = 0x371F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371F68u;
    // 0x371f6c: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372E78u, 0x371F68u, 0x371F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371F70u;
label_371f70:
    // 0x371f70: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x371f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_371f74:
    // 0x371f74: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x371f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_371f78:
    // 0x371f78: 0x2463bed0  addiu       $v1, $v1, -0x4130
    ctx->pc = 0x371f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950608));
label_371f7c:
    // 0x371f7c: 0x2442bf00  addiu       $v0, $v0, -0x4100
    ctx->pc = 0x371f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950656));
label_371f80:
    // 0x371f80: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x371f80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_371f84:
    // 0x371f84: 0x26470008  addiu       $a3, $s2, 0x8
    ctx->pc = 0x371f84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_371f88:
    // 0x371f88: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x371f88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_371f8c:
    // 0x371f8c: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x371f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
label_371f90:
    // 0x371f90: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x371f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_371f94:
    // 0x371f94: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x371f94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_371f98:
    // 0x371f98: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x371f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_371f9c:
    // 0x371f9c: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x371f9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_371fa0:
    // 0x371fa0: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x371fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_371fa4:
    // 0x371fa4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x371fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_371fa8:
    // 0x371fa8: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x371fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_371fac:
    // 0x371fac: 0x40f809  jalr        $v0
label_371fb0:
    if (ctx->pc == 0x371FB0u) {
        ctx->pc = 0x371FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371FACu;
        // 0x371fb0: 0x8cd3002c  lw          $s3, 0x2C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371FB4u;
        goto label_371fb4;
    }
    ctx->pc = 0x371FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x371FB4u);
        ctx->pc = 0x371FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371FACu;
        // 0x371fb0: 0x8cd3002c  lw          $s3, 0x2C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371FACu, 0x371FB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371FB4u;
label_371fb4:
    // 0x371fb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x371fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371fb8:
    // 0x371fb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x371fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_371fbc:
    // 0x371fbc: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x371fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_371fc0:
    // 0x371fc0: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x371fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_371fc4:
    // 0x371fc4: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x371fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_371fc8:
    // 0x371fc8: 0x14430025  bne         $v0, $v1, . + 4 + (0x25 << 2)
label_371fcc:
    if (ctx->pc == 0x371FCCu) {
        ctx->pc = 0x371FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371FC8u;
        // 0x371fcc: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371FD0u;
        goto label_371fd0;
    }
    ctx->pc = 0x371FC8u;
    {
        const bool branch_taken_0x371fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x371FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371FC8u;
        // 0x371fcc: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371fc8) {
            ctx->pc = 0x372060u;
            goto label_372060;
        }
    }
    ctx->pc = 0x371FD0u;
label_371fd0:
    // 0x371fd0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x371fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_371fd4:
    // 0x371fd4: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x371fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_371fd8:
    // 0x371fd8: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
label_371fdc:
    if (ctx->pc == 0x371FDCu) {
        ctx->pc = 0x371FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371FD8u;
        // 0x371fdc: 0x8c9200ac  lw          $s2, 0xAC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371FE0u;
        goto label_371fe0;
    }
    ctx->pc = 0x371FD8u;
    {
        const bool branch_taken_0x371fd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x371FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371FD8u;
        // 0x371fdc: 0x8c9200ac  lw          $s2, 0xAC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371fd8) {
            ctx->pc = 0x37202Cu;
            goto label_37202c;
        }
    }
    ctx->pc = 0x371FE0u;
label_371fe0:
    // 0x371fe0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x371fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_371fe4:
    // 0x371fe4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x371fe4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_371fe8:
    // 0x371fe8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x371fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_371fec:
    // 0x371fec: 0x40f809  jalr        $v0
label_371ff0:
    if (ctx->pc == 0x371FF0u) {
        ctx->pc = 0x371FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371FECu;
        // 0x371ff0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371FF4u;
        goto label_371ff4;
    }
    ctx->pc = 0x371FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x371FF4u);
        ctx->pc = 0x371FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371FECu;
        // 0x371ff0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371FECu, 0x371FF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371FF4u;
label_371ff4:
    // 0x371ff4: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x371ff4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_371ff8:
    // 0x371ff8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x371ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_371ffc:
    // 0x371ffc: 0x26102160  addiu       $s0, $s0, 0x2160
    ctx->pc = 0x371ffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8544));
label_372000:
    // 0x372000: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x372000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372004:
    // 0x372004: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x372004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_372008:
    // 0x372008: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x372008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37200c:
    // 0x37200c: 0xc0fa8aa  jal         func_3EA2A8
label_372010:
    if (ctx->pc == 0x372010u) {
        ctx->pc = 0x372010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37200Cu;
        // 0x372010: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372014u;
        goto label_372014;
    }
    ctx->pc = 0x37200Cu;
    SET_GPR_U32(ctx, 31, 0x372014u);
    ctx->pc = 0x372010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37200Cu;
    // 0x372010: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA2A8u, 0x37200Cu, 0x372014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372014u;
label_372014:
    // 0x372014: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x372014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372018:
    // 0x372018: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x372018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37201c:
    // 0x37201c: 0xc0dcc2e  jal         func_3730B8
label_372020:
    if (ctx->pc == 0x372020u) {
        ctx->pc = 0x372020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37201Cu;
        // 0x372020: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372024u;
        goto label_372024;
    }
    ctx->pc = 0x37201Cu;
    SET_GPR_U32(ctx, 31, 0x372024u);
    ctx->pc = 0x372020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37201Cu;
    // 0x372020: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730B8u, 0x37201Cu, 0x372024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372024u;
label_372024:
    // 0x372024: 0x10000029  b           . + 4 + (0x29 << 2)
label_372028:
    if (ctx->pc == 0x372028u) {
        ctx->pc = 0x372028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372024u;
        // 0x372028: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37202Cu;
        goto label_37202c;
    }
    ctx->pc = 0x372024u;
    {
        const bool branch_taken_0x372024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372024u;
        // 0x372028: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372024) {
            ctx->pc = 0x3720CCu;
            goto label_3720cc;
        }
    }
    ctx->pc = 0x37202Cu;
label_37202c:
    // 0x37202c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x37202cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_372030:
    // 0x372030: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x372030u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_372034:
    // 0x372034: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x372034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_372038:
    // 0x372038: 0x40f809  jalr        $v0
label_37203c:
    if (ctx->pc == 0x37203Cu) {
        ctx->pc = 0x37203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372038u;
        // 0x37203c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372040u;
        goto label_372040;
    }
    ctx->pc = 0x372038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x372040u);
        ctx->pc = 0x37203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372038u;
        // 0x37203c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372038u, 0x372040u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372040u;
label_372040:
    // 0x372040: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x372040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_372044:
    // 0x372044: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x372044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372048:
    // 0x372048: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x372048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_37204c:
    // 0x37204c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37204cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372050:
    // 0x372050: 0xc0fa8aa  jal         func_3EA2A8
label_372054:
    if (ctx->pc == 0x372054u) {
        ctx->pc = 0x372054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372050u;
        // 0x372054: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372058u;
        goto label_372058;
    }
    ctx->pc = 0x372050u;
    SET_GPR_U32(ctx, 31, 0x372058u);
    ctx->pc = 0x372054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372050u;
    // 0x372054: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA2A8u, 0x372050u, 0x372058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372058u;
label_372058:
    // 0x372058: 0x1000001b  b           . + 4 + (0x1B << 2)
label_37205c:
    if (ctx->pc == 0x37205Cu) {
        ctx->pc = 0x37205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372058u;
        // 0x37205c: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372060u;
        goto label_372060;
    }
    ctx->pc = 0x372058u;
    {
        const bool branch_taken_0x372058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372058u;
        // 0x37205c: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372058) {
            ctx->pc = 0x3720C8u;
            goto label_3720c8;
        }
    }
    ctx->pc = 0x372060u;
label_372060:
    // 0x372060: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
label_372064:
    if (ctx->pc == 0x372064u) {
        ctx->pc = 0x372064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372060u;
        // 0x372064: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372068u;
        goto label_372068;
    }
    ctx->pc = 0x372060u;
    {
        const bool branch_taken_0x372060 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x372064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372060u;
        // 0x372064: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372060) {
            ctx->pc = 0x37209Cu;
            goto label_37209c;
        }
    }
    ctx->pc = 0x372068u;
label_372068:
    // 0x372068: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x372068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_37206c:
    // 0x37206c: 0x261021d8  addiu       $s0, $s0, 0x21D8
    ctx->pc = 0x37206cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8664));
label_372070:
    // 0x372070: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x372070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_372074:
    // 0x372074: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x372074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_372078:
    // 0x372078: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x372078u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37207c:
    // 0x37207c: 0xc0d4072  jal         func_3501C8
label_372080:
    if (ctx->pc == 0x372080u) {
        ctx->pc = 0x372080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37207Cu;
        // 0x372080: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372084u;
        goto label_372084;
    }
    ctx->pc = 0x37207Cu;
    SET_GPR_U32(ctx, 31, 0x372084u);
    ctx->pc = 0x372080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37207Cu;
    // 0x372080: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3501C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3501C8u, 0x37207Cu, 0x372084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372084u;
label_372084:
    // 0x372084: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x372084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372088:
    // 0x372088: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x372088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37208c:
    // 0x37208c: 0xc0dcc34  jal         func_3730D0
label_372090:
    if (ctx->pc == 0x372090u) {
        ctx->pc = 0x372090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37208Cu;
        // 0x372090: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372094u;
        goto label_372094;
    }
    ctx->pc = 0x37208Cu;
    SET_GPR_U32(ctx, 31, 0x372094u);
    ctx->pc = 0x372090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37208Cu;
    // 0x372090: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730D0u, 0x37208Cu, 0x372094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372094u;
label_372094:
    // 0x372094: 0x1000000d  b           . + 4 + (0xD << 2)
label_372098:
    if (ctx->pc == 0x372098u) {
        ctx->pc = 0x372098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372094u;
        // 0x372098: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37209Cu;
        goto label_37209c;
    }
    ctx->pc = 0x372094u;
    {
        const bool branch_taken_0x372094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372094u;
        // 0x372098: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372094) {
            ctx->pc = 0x3720CCu;
            goto label_3720cc;
        }
    }
    ctx->pc = 0x37209Cu;
label_37209c:
    // 0x37209c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x37209cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3720a0:
    // 0x3720a0: 0x261021d8  addiu       $s0, $s0, 0x21D8
    ctx->pc = 0x3720a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8664));
label_3720a4:
    // 0x3720a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3720a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3720a8:
    // 0x3720a8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3720a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3720ac:
    // 0x3720ac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3720acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3720b0:
    // 0x3720b0: 0xc0d4072  jal         func_3501C8
label_3720b4:
    if (ctx->pc == 0x3720B4u) {
        ctx->pc = 0x3720B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3720B0u;
        // 0x3720b4: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3720B8u;
        goto label_3720b8;
    }
    ctx->pc = 0x3720B0u;
    SET_GPR_U32(ctx, 31, 0x3720B8u);
    ctx->pc = 0x3720B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3720B0u;
    // 0x3720b4: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3501C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3501C8u, 0x3720B0u, 0x3720B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3720B8u;
label_3720b8:
    // 0x3720b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3720b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3720bc:
    // 0x3720bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3720bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3720c0:
    // 0x3720c0: 0xc0dcc34  jal         func_3730D0
label_3720c4:
    if (ctx->pc == 0x3720C4u) {
        ctx->pc = 0x3720C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3720C0u;
        // 0x3720c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3720C8u;
        goto label_3720c8;
    }
    ctx->pc = 0x3720C0u;
    SET_GPR_U32(ctx, 31, 0x3720C8u);
    ctx->pc = 0x3720C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3720C0u;
    // 0x3720c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730D0u, 0x3720C0u, 0x3720C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3720C8u;
label_3720c8:
    // 0x3720c8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3720c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3720cc:
    // 0x3720cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3720ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3720d0:
    // 0x3720d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3720d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3720d4:
    // 0x3720d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3720d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3720d8:
    // 0x3720d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3720d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3720dc:
    // 0x3720dc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3720dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3720e0:
    // 0x3720e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3720e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3720e4:
    // 0x3720e4: 0x3e00008  jr          $ra
label_3720e8:
    if (ctx->pc == 0x3720E8u) {
        ctx->pc = 0x3720E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3720E4u;
        // 0x3720e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3720ECu;
        goto label_3720ec;
    }
    ctx->pc = 0x3720E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3720E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3720E4u;
        // 0x3720e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3720E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3720ECu;
label_3720ec:
    // 0x3720ec: 0x0  nop
    ctx->pc = 0x3720ecu;
    // NOP
label_3720f0:
    // 0x3720f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3720f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3720f4:
    // 0x3720f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3720f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3720f8:
    // 0x3720f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3720f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3720fc:
    // 0x3720fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3720fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_372100:
    // 0x372100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_372104:
    // 0x372104: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x372104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_372108:
    // 0x372108: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x372108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_37210c:
    // 0x37210c: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x37210cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_372110:
    // 0x372110: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x372110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_372114:
    // 0x372114: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_372118:
    if (ctx->pc == 0x372118u) {
        ctx->pc = 0x372118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372114u;
        // 0x372118: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37211Cu;
        goto label_37211c;
    }
    ctx->pc = 0x372114u;
    {
        const bool branch_taken_0x372114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x372118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372114u;
        // 0x372118: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372114) {
            ctx->pc = 0x37213Cu;
            goto label_37213c;
        }
    }
    ctx->pc = 0x37211Cu;
label_37211c:
    // 0x37211c: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x37211cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_372120:
    // 0x372120: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_372124:
    if (ctx->pc == 0x372124u) {
        ctx->pc = 0x372124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372120u;
        // 0x372124: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372128u;
        goto label_372128;
    }
    ctx->pc = 0x372120u;
    {
        const bool branch_taken_0x372120 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x372124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372120u;
        // 0x372124: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372120) {
            ctx->pc = 0x37213Cu;
            goto label_37213c;
        }
    }
    ctx->pc = 0x372128u;
label_372128:
    // 0x372128: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x372128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37212c:
    // 0x37212c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37212cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_372130:
    // 0x372130: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x372130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372134:
    // 0x372134: 0x60f809  jalr        $v1
label_372138:
    if (ctx->pc == 0x372138u) {
        ctx->pc = 0x372138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372134u;
        // 0x372138: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37213Cu;
        goto label_37213c;
    }
    ctx->pc = 0x372134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37213Cu);
        ctx->pc = 0x372138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372134u;
        // 0x372138: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372134u, 0x37213Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37213Cu;
label_37213c:
    // 0x37213c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37213cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372140:
    // 0x372140: 0xc0dcc22  jal         func_373088
label_372144:
    if (ctx->pc == 0x372144u) {
        ctx->pc = 0x372144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372140u;
        // 0x372144: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372148u;
        goto label_372148;
    }
    ctx->pc = 0x372140u;
    SET_GPR_U32(ctx, 31, 0x372148u);
    ctx->pc = 0x372144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372140u;
    // 0x372144: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x372140u, 0x372148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372148u;
label_372148:
    // 0x372148: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x372148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37214c:
    // 0x37214c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37214cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_372150:
    // 0x372150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_372154:
    // 0x372154: 0x3e00008  jr          $ra
label_372158:
    if (ctx->pc == 0x372158u) {
        ctx->pc = 0x372158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372154u;
        // 0x372158: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37215Cu;
        goto label_37215c;
    }
    ctx->pc = 0x372154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372154u;
        // 0x372158: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37215Cu;
label_37215c:
    // 0x37215c: 0x0  nop
    ctx->pc = 0x37215cu;
    // NOP
label_372160:
    // 0x372160: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x372160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_372164:
    // 0x372164: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x372164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_372168:
    // 0x372168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37216c:
    // 0x37216c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x37216cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_372170:
    // 0x372170: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x372170u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_372174:
    // 0x372174: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
label_372178:
    if (ctx->pc == 0x372178u) {
        ctx->pc = 0x372178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372174u;
        // 0x372178: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37217Cu;
        goto label_37217c;
    }
    ctx->pc = 0x372174u;
    {
        const bool branch_taken_0x372174 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x372178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372174u;
        // 0x372178: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372174) {
            ctx->pc = 0x3721C4u;
            goto label_3721c4;
        }
    }
    ctx->pc = 0x37217Cu;
label_37217c:
    // 0x37217c: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_372180:
    if (ctx->pc == 0x372180u) {
        ctx->pc = 0x372180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37217Cu;
        // 0x372180: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372184u;
        goto label_372184;
    }
    ctx->pc = 0x37217Cu;
    {
        const bool branch_taken_0x37217c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x372180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37217Cu;
        // 0x372180: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37217c) {
            ctx->pc = 0x372194u;
            goto label_372194;
        }
    }
    ctx->pc = 0x372184u;
label_372184:
    // 0x372184: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
label_372188:
    if (ctx->pc == 0x372188u) {
        ctx->pc = 0x37218Cu;
        goto label_37218c;
    }
    ctx->pc = 0x372184u;
    {
        const bool branch_taken_0x372184 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x372184) {
            ctx->pc = 0x3721B0u;
            goto label_3721b0;
        }
    }
    ctx->pc = 0x37218Cu;
label_37218c:
    // 0x37218c: 0x10000002  b           . + 4 + (0x2 << 2)
label_372190:
    if (ctx->pc == 0x372190u) {
        ctx->pc = 0x372190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37218Cu;
        // 0x372190: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372194u;
        goto label_372194;
    }
    ctx->pc = 0x37218Cu;
    {
        const bool branch_taken_0x37218c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37218Cu;
        // 0x372190: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37218c) {
            ctx->pc = 0x372198u;
            goto label_372198;
        }
    }
    ctx->pc = 0x372194u;
label_372194:
    // 0x372194: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x372194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_372198:
    // 0x372198: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372198u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37219c:
    // 0x37219c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37219cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3721a0:
    // 0x3721a0: 0x60f809  jalr        $v1
label_3721a4:
    if (ctx->pc == 0x3721A4u) {
        ctx->pc = 0x3721A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721A0u;
        // 0x3721a4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3721A8u;
        goto label_3721a8;
    }
    ctx->pc = 0x3721A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3721A8u);
        ctx->pc = 0x3721A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721A0u;
        // 0x3721a4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3721A0u, 0x3721A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3721A8u;
label_3721a8:
    // 0x3721a8: 0x10000007  b           . + 4 + (0x7 << 2)
label_3721ac:
    if (ctx->pc == 0x3721ACu) {
        ctx->pc = 0x3721ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721A8u;
        // 0x3721ac: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3721B0u;
        goto label_3721b0;
    }
    ctx->pc = 0x3721A8u;
    {
        const bool branch_taken_0x3721a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3721ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721A8u;
        // 0x3721ac: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3721a8) {
            ctx->pc = 0x3721C8u;
            goto label_3721c8;
        }
    }
    ctx->pc = 0x3721B0u;
label_3721b0:
    // 0x3721b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3721b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3721b4:
    // 0x3721b4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3721b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3721b8:
    // 0x3721b8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3721b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3721bc:
    // 0x3721bc: 0x60f809  jalr        $v1
label_3721c0:
    if (ctx->pc == 0x3721C0u) {
        ctx->pc = 0x3721C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721BCu;
        // 0x3721c0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3721C4u;
        goto label_3721c4;
    }
    ctx->pc = 0x3721BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3721C4u);
        ctx->pc = 0x3721C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721BCu;
        // 0x3721c0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3721BCu, 0x3721C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3721C4u;
label_3721c4:
    // 0x3721c4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3721c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3721c8:
    // 0x3721c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3721c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3721cc:
    // 0x3721cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3721ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3721d0:
    // 0x3721d0: 0x3e00008  jr          $ra
label_3721d4:
    if (ctx->pc == 0x3721D4u) {
        ctx->pc = 0x3721D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721D0u;
        // 0x3721d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3721D8u;
        goto label_3721d8;
    }
    ctx->pc = 0x3721D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3721D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721D0u;
        // 0x3721d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3721D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3721D8u;
label_3721d8:
    // 0x3721d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3721d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3721dc:
    // 0x3721dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3721dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3721e0:
    // 0x3721e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3721e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3721e4:
    // 0x3721e4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3721e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3721e8:
    // 0x3721e8: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x3721e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3721ec:
    // 0x3721ec: 0x50c00019  beql        $a2, $zero, . + 4 + (0x19 << 2)
label_3721f0:
    if (ctx->pc == 0x3721F0u) {
        ctx->pc = 0x3721F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721ECu;
        // 0x3721f0: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3721F4u;
        goto label_3721f4;
    }
    ctx->pc = 0x3721ECu;
    {
        const bool branch_taken_0x3721ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3721ec) {
            ctx->pc = 0x3721F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3721ECu;
            // 0x3721f0: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x372254u;
            goto label_372254;
        }
    }
    ctx->pc = 0x3721F4u;
label_3721f4:
    // 0x3721f4: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x3721f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3721f8:
    // 0x3721f8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_3721fc:
    if (ctx->pc == 0x3721FCu) {
        ctx->pc = 0x3721FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721F8u;
        // 0x3721fc: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372200u;
        goto label_372200;
    }
    ctx->pc = 0x3721F8u;
    {
        const bool branch_taken_0x3721f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3721FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3721F8u;
        // 0x3721fc: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3721f8) {
            ctx->pc = 0x372214u;
            goto label_372214;
        }
    }
    ctx->pc = 0x372200u;
label_372200:
    // 0x372200: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x372200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_372204:
    // 0x372204: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_372208:
    if (ctx->pc == 0x372208u) {
        ctx->pc = 0x372208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372204u;
        // 0x372208: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37220Cu;
        goto label_37220c;
    }
    ctx->pc = 0x372204u;
    {
        const bool branch_taken_0x372204 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x372208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372204u;
        // 0x372208: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372204) {
            ctx->pc = 0x372220u;
            goto label_372220;
        }
    }
    ctx->pc = 0x37220Cu;
label_37220c:
    // 0x37220c: 0x1000000c  b           . + 4 + (0xC << 2)
label_372210:
    if (ctx->pc == 0x372210u) {
        ctx->pc = 0x372210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37220Cu;
        // 0x372210: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372214u;
        goto label_372214;
    }
    ctx->pc = 0x37220Cu;
    {
        const bool branch_taken_0x37220c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37220Cu;
        // 0x372210: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37220c) {
            ctx->pc = 0x372240u;
            goto label_372240;
        }
    }
    ctx->pc = 0x372214u;
label_372214:
    // 0x372214: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x372214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_372218:
    // 0x372218: 0x10000003  b           . + 4 + (0x3 << 2)
label_37221c:
    if (ctx->pc == 0x37221Cu) {
        ctx->pc = 0x37221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372218u;
        // 0x37221c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372220u;
        goto label_372220;
    }
    ctx->pc = 0x372218u;
    {
        const bool branch_taken_0x372218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372218u;
        // 0x37221c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372218) {
            ctx->pc = 0x372228u;
            goto label_372228;
        }
    }
    ctx->pc = 0x372220u;
label_372220:
    // 0x372220: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x372220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_372224:
    // 0x372224: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x372224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_372228:
    // 0x372228: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372228u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37222c:
    // 0x37222c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37222cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372230:
    // 0x372230: 0x60f809  jalr        $v1
label_372234:
    if (ctx->pc == 0x372234u) {
        ctx->pc = 0x372234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372230u;
        // 0x372234: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372238u;
        goto label_372238;
    }
    ctx->pc = 0x372230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x372238u);
        ctx->pc = 0x372234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372230u;
        // 0x372234: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372230u, 0x372238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372238u;
label_372238:
    // 0x372238: 0x10000006  b           . + 4 + (0x6 << 2)
label_37223c:
    if (ctx->pc == 0x37223Cu) {
        ctx->pc = 0x37223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372238u;
        // 0x37223c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372240u;
        goto label_372240;
    }
    ctx->pc = 0x372238u;
    {
        const bool branch_taken_0x372238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372238u;
        // 0x37223c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372238) {
            ctx->pc = 0x372254u;
            goto label_372254;
        }
    }
    ctx->pc = 0x372240u;
label_372240:
    // 0x372240: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372240u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_372244:
    // 0x372244: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x372244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372248:
    // 0x372248: 0x60f809  jalr        $v1
label_37224c:
    if (ctx->pc == 0x37224Cu) {
        ctx->pc = 0x37224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372248u;
        // 0x37224c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372250u;
        goto label_372250;
    }
    ctx->pc = 0x372248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x372250u);
        ctx->pc = 0x37224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372248u;
        // 0x37224c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372248u, 0x372250u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372250u;
label_372250:
    // 0x372250: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x372250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_372254:
    // 0x372254: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x372254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_372258:
    // 0x372258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37225c:
    // 0x37225c: 0x3e00008  jr          $ra
label_372260:
    if (ctx->pc == 0x372260u) {
        ctx->pc = 0x372260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37225Cu;
        // 0x372260: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372264u;
        goto label_372264;
    }
    ctx->pc = 0x37225Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37225Cu;
        // 0x372260: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37225Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x372264u;
label_372264:
    // 0x372264: 0x0  nop
    ctx->pc = 0x372264u;
    // NOP
}
