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

// Function: sub_002D5FF8
// Address: 0x2d5ff8 - 0x2d6270
void sub_002D5FF8_0x2d5ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D5FF8_0x2d5ff8");
#endif

    switch (ctx->pc) {
        case 0x2d5ff8u: goto label_2d5ff8;
        case 0x2d5ffcu: goto label_2d5ffc;
        case 0x2d6000u: goto label_2d6000;
        case 0x2d6004u: goto label_2d6004;
        case 0x2d6008u: goto label_2d6008;
        case 0x2d600cu: goto label_2d600c;
        case 0x2d6010u: goto label_2d6010;
        case 0x2d6014u: goto label_2d6014;
        case 0x2d6018u: goto label_2d6018;
        case 0x2d601cu: goto label_2d601c;
        case 0x2d6020u: goto label_2d6020;
        case 0x2d6024u: goto label_2d6024;
        case 0x2d6028u: goto label_2d6028;
        case 0x2d602cu: goto label_2d602c;
        case 0x2d6030u: goto label_2d6030;
        case 0x2d6034u: goto label_2d6034;
        case 0x2d6038u: goto label_2d6038;
        case 0x2d603cu: goto label_2d603c;
        case 0x2d6040u: goto label_2d6040;
        case 0x2d6044u: goto label_2d6044;
        case 0x2d6048u: goto label_2d6048;
        case 0x2d604cu: goto label_2d604c;
        case 0x2d6050u: goto label_2d6050;
        case 0x2d6054u: goto label_2d6054;
        case 0x2d6058u: goto label_2d6058;
        case 0x2d605cu: goto label_2d605c;
        case 0x2d6060u: goto label_2d6060;
        case 0x2d6064u: goto label_2d6064;
        case 0x2d6068u: goto label_2d6068;
        case 0x2d606cu: goto label_2d606c;
        case 0x2d6070u: goto label_2d6070;
        case 0x2d6074u: goto label_2d6074;
        case 0x2d6078u: goto label_2d6078;
        case 0x2d607cu: goto label_2d607c;
        case 0x2d6080u: goto label_2d6080;
        case 0x2d6084u: goto label_2d6084;
        case 0x2d6088u: goto label_2d6088;
        case 0x2d608cu: goto label_2d608c;
        case 0x2d6090u: goto label_2d6090;
        case 0x2d6094u: goto label_2d6094;
        case 0x2d6098u: goto label_2d6098;
        case 0x2d609cu: goto label_2d609c;
        case 0x2d60a0u: goto label_2d60a0;
        case 0x2d60a4u: goto label_2d60a4;
        case 0x2d60a8u: goto label_2d60a8;
        case 0x2d60acu: goto label_2d60ac;
        case 0x2d60b0u: goto label_2d60b0;
        case 0x2d60b4u: goto label_2d60b4;
        case 0x2d60b8u: goto label_2d60b8;
        case 0x2d60bcu: goto label_2d60bc;
        case 0x2d60c0u: goto label_2d60c0;
        case 0x2d60c4u: goto label_2d60c4;
        case 0x2d60c8u: goto label_2d60c8;
        case 0x2d60ccu: goto label_2d60cc;
        case 0x2d60d0u: goto label_2d60d0;
        case 0x2d60d4u: goto label_2d60d4;
        case 0x2d60d8u: goto label_2d60d8;
        case 0x2d60dcu: goto label_2d60dc;
        case 0x2d60e0u: goto label_2d60e0;
        case 0x2d60e4u: goto label_2d60e4;
        case 0x2d60e8u: goto label_2d60e8;
        case 0x2d60ecu: goto label_2d60ec;
        case 0x2d60f0u: goto label_2d60f0;
        case 0x2d60f4u: goto label_2d60f4;
        case 0x2d60f8u: goto label_2d60f8;
        case 0x2d60fcu: goto label_2d60fc;
        case 0x2d6100u: goto label_2d6100;
        case 0x2d6104u: goto label_2d6104;
        case 0x2d6108u: goto label_2d6108;
        case 0x2d610cu: goto label_2d610c;
        case 0x2d6110u: goto label_2d6110;
        case 0x2d6114u: goto label_2d6114;
        case 0x2d6118u: goto label_2d6118;
        case 0x2d611cu: goto label_2d611c;
        case 0x2d6120u: goto label_2d6120;
        case 0x2d6124u: goto label_2d6124;
        case 0x2d6128u: goto label_2d6128;
        case 0x2d612cu: goto label_2d612c;
        case 0x2d6130u: goto label_2d6130;
        case 0x2d6134u: goto label_2d6134;
        case 0x2d6138u: goto label_2d6138;
        case 0x2d613cu: goto label_2d613c;
        case 0x2d6140u: goto label_2d6140;
        case 0x2d6144u: goto label_2d6144;
        case 0x2d6148u: goto label_2d6148;
        case 0x2d614cu: goto label_2d614c;
        case 0x2d6150u: goto label_2d6150;
        case 0x2d6154u: goto label_2d6154;
        case 0x2d6158u: goto label_2d6158;
        case 0x2d615cu: goto label_2d615c;
        case 0x2d6160u: goto label_2d6160;
        case 0x2d6164u: goto label_2d6164;
        case 0x2d6168u: goto label_2d6168;
        case 0x2d616cu: goto label_2d616c;
        case 0x2d6170u: goto label_2d6170;
        case 0x2d6174u: goto label_2d6174;
        case 0x2d6178u: goto label_2d6178;
        case 0x2d617cu: goto label_2d617c;
        case 0x2d6180u: goto label_2d6180;
        case 0x2d6184u: goto label_2d6184;
        case 0x2d6188u: goto label_2d6188;
        case 0x2d618cu: goto label_2d618c;
        case 0x2d6190u: goto label_2d6190;
        case 0x2d6194u: goto label_2d6194;
        case 0x2d6198u: goto label_2d6198;
        case 0x2d619cu: goto label_2d619c;
        case 0x2d61a0u: goto label_2d61a0;
        case 0x2d61a4u: goto label_2d61a4;
        case 0x2d61a8u: goto label_2d61a8;
        case 0x2d61acu: goto label_2d61ac;
        case 0x2d61b0u: goto label_2d61b0;
        case 0x2d61b4u: goto label_2d61b4;
        case 0x2d61b8u: goto label_2d61b8;
        case 0x2d61bcu: goto label_2d61bc;
        case 0x2d61c0u: goto label_2d61c0;
        case 0x2d61c4u: goto label_2d61c4;
        case 0x2d61c8u: goto label_2d61c8;
        case 0x2d61ccu: goto label_2d61cc;
        case 0x2d61d0u: goto label_2d61d0;
        case 0x2d61d4u: goto label_2d61d4;
        case 0x2d61d8u: goto label_2d61d8;
        case 0x2d61dcu: goto label_2d61dc;
        case 0x2d61e0u: goto label_2d61e0;
        case 0x2d61e4u: goto label_2d61e4;
        case 0x2d61e8u: goto label_2d61e8;
        case 0x2d61ecu: goto label_2d61ec;
        case 0x2d61f0u: goto label_2d61f0;
        case 0x2d61f4u: goto label_2d61f4;
        case 0x2d61f8u: goto label_2d61f8;
        case 0x2d61fcu: goto label_2d61fc;
        case 0x2d6200u: goto label_2d6200;
        case 0x2d6204u: goto label_2d6204;
        case 0x2d6208u: goto label_2d6208;
        case 0x2d620cu: goto label_2d620c;
        case 0x2d6210u: goto label_2d6210;
        case 0x2d6214u: goto label_2d6214;
        case 0x2d6218u: goto label_2d6218;
        case 0x2d621cu: goto label_2d621c;
        case 0x2d6220u: goto label_2d6220;
        case 0x2d6224u: goto label_2d6224;
        case 0x2d6228u: goto label_2d6228;
        case 0x2d622cu: goto label_2d622c;
        case 0x2d6230u: goto label_2d6230;
        case 0x2d6234u: goto label_2d6234;
        case 0x2d6238u: goto label_2d6238;
        case 0x2d623cu: goto label_2d623c;
        case 0x2d6240u: goto label_2d6240;
        case 0x2d6244u: goto label_2d6244;
        case 0x2d6248u: goto label_2d6248;
        case 0x2d624cu: goto label_2d624c;
        case 0x2d6250u: goto label_2d6250;
        case 0x2d6254u: goto label_2d6254;
        case 0x2d6258u: goto label_2d6258;
        case 0x2d625cu: goto label_2d625c;
        case 0x2d6260u: goto label_2d6260;
        case 0x2d6264u: goto label_2d6264;
        case 0x2d6268u: goto label_2d6268;
        case 0x2d626cu: goto label_2d626c;
        default: break;
    }

    ctx->pc = 0x2d5ff8u;

label_2d5ff8:
    // 0x2d5ff8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2d5ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_2d5ffc:
    // 0x2d5ffc: 0x3c0c0097  lui         $t4, 0x97
    ctx->pc = 0x2d5ffcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)151 << 16));
label_2d6000:
    // 0x2d6000: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2d6000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_2d6004:
    // 0x2d6004: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x2d6004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_2d6008:
    // 0x2d6008: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x2d6008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_2d600c:
    // 0x2d600c: 0x24090200  addiu       $t1, $zero, 0x200
    ctx->pc = 0x2d600cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_2d6010:
    // 0x2d6010: 0x240a0180  addiu       $t2, $zero, 0x180
    ctx->pc = 0x2d6010u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
label_2d6014:
    // 0x2d6014: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2d6014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2d6018:
    // 0x2d6018: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x2d6018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_2d601c:
    // 0x2d601c: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x2d601cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_2d6020:
    // 0x2d6020: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x2d6020u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2d6024:
    // 0x2d6024: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x2d6024u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d6028:
    // 0x2d6028: 0x8d8b3108  lw          $t3, 0x3108($t4)
    ctx->pc = 0x2d6028u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12552)));
label_2d602c:
    // 0x2d602c: 0x84a00b  movn        $s4, $a0, $a0
    ctx->pc = 0x2d602cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 4));
label_2d6030:
    // 0x2d6030: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2d6030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_2d6034:
    // 0x2d6034: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2d6034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_2d6038:
    // 0x2d6038: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2d6038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_2d603c:
    // 0x2d603c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2d603cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_2d6040:
    // 0x2d6040: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2d6040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_2d6044:
    // 0x2d6044: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x2d6044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_2d6048:
    // 0x2d6048: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2d6048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_2d604c:
    // 0x2d604c: 0xafa90004  sw          $t1, 0x4($sp)
    ctx->pc = 0x2d604cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 9));
label_2d6050:
    // 0x2d6050: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x2d6050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_2d6054:
    // 0x2d6054: 0xafaa0020  sw          $t2, 0x20($sp)
    ctx->pc = 0x2d6054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 10));
label_2d6058:
    // 0x2d6058: 0xafa50024  sw          $a1, 0x24($sp)
    ctx->pc = 0x2d6058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
label_2d605c:
    // 0x2d605c: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x2d605cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_2d6060:
    // 0x2d6060: 0xafa6002c  sw          $a2, 0x2C($sp)
    ctx->pc = 0x2d6060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 6));
label_2d6064:
    // 0x2d6064: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x2d6064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
label_2d6068:
    // 0x2d6068: 0xafa80034  sw          $t0, 0x34($sp)
    ctx->pc = 0x2d6068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 8));
label_2d606c:
    // 0x2d606c: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x2d606cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
label_2d6070:
    // 0x2d6070: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2d6070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_2d6074:
    // 0x2d6074: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x2d6074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
label_2d6078:
    // 0x2d6078: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2d6078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_2d607c:
    // 0x2d607c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x2d607cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_2d6080:
    // 0x2d6080: 0xafaa0018  sw          $t2, 0x18($sp)
    ctx->pc = 0x2d6080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 10));
label_2d6084:
    // 0x2d6084: 0x15600007  bnez        $t3, . + 4 + (0x7 << 2)
label_2d6088:
    if (ctx->pc == 0x2D6088u) {
        ctx->pc = 0x2D6088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6084u;
        // 0x2d6088: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D608Cu;
        goto label_2d608c;
    }
    ctx->pc = 0x2D6084u;
    {
        const bool branch_taken_0x2d6084 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D6088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6084u;
        // 0x2d6088: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6084) {
            ctx->pc = 0x2D60A4u;
            goto label_2d60a4;
        }
    }
    ctx->pc = 0x2D608Cu;
label_2d608c:
    // 0x2d608c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d608cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d6090:
    // 0x2d6090: 0x94432cc8  lhu         $v1, 0x2CC8($v0)
    ctx->pc = 0x2d6090u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 11464)));
label_2d6094:
    // 0x2d6094: 0x24442cc8  addiu       $a0, $v0, 0x2CC8
    ctx->pc = 0x2d6094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_2d6098:
    // 0x2d6098: 0xad843108  sw          $a0, 0x3108($t4)
    ctx->pc = 0x2d6098u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12552), GPR_U32(ctx, 4));
label_2d609c:
    // 0x2d609c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d609cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2d60a0:
    // 0x2d60a0: 0xa4432cc8  sh          $v1, 0x2CC8($v0)
    ctx->pc = 0x2d60a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2d60a4:
    // 0x2d60a4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d60a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d60a8:
    // 0x2d60a8: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2d60a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2d60ac:
    // 0x2d60ac: 0x24513058  addiu       $s1, $v0, 0x3058
    ctx->pc = 0x2d60acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_2d60b0:
    // 0x2d60b0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2d60b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d60b4:
    // 0x2d60b4: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2d60b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2d60b8:
    // 0x2d60b8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_2d60bc:
    if (ctx->pc == 0x2D60BCu) {
        ctx->pc = 0x2D60BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D60B8u;
        // 0x2d60bc: 0xac801648  sw          $zero, 0x1648($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 5704), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D60C0u;
        goto label_2d60c0;
    }
    ctx->pc = 0x2D60B8u;
    {
        const bool branch_taken_0x2d60b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D60BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D60B8u;
        // 0x2d60bc: 0xac801648  sw          $zero, 0x1648($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 5704), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d60b8) {
            ctx->pc = 0x2D60CCu;
            goto label_2d60cc;
        }
    }
    ctx->pc = 0x2D60C0u;
label_2d60c0:
    // 0x2d60c0: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x2d60c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
label_2d60c4:
    // 0x2d60c4: 0x24425f08  addiu       $v0, $v0, 0x5F08
    ctx->pc = 0x2d60c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24328));
label_2d60c8:
    // 0x2d60c8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2d60c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_2d60cc:
    // 0x2d60cc: 0xc0b58fe  jal         func_2D63F8
label_2d60d0:
    if (ctx->pc == 0x2D60D0u) {
        ctx->pc = 0x2D60D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D60CCu;
        // 0x2d60d0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D60D4u;
        goto label_2d60d4;
    }
    ctx->pc = 0x2D60CCu;
    SET_GPR_U32(ctx, 31, 0x2D60D4u);
    ctx->pc = 0x2D60D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D60CCu;
    // 0x2d60d0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D63F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D63F8u, 0x2D60CCu, 0x2D60D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D60D4u;
label_2d60d4:
    // 0x2d60d4: 0x8e84002c  lw          $a0, 0x2C($s4)
    ctx->pc = 0x2d60d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
label_2d60d8:
    // 0x2d60d8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d60d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d60dc:
    // 0x2d60dc: 0xc0c824a  jal         func_320928
label_2d60e0:
    if (ctx->pc == 0x2D60E0u) {
        ctx->pc = 0x2D60E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D60DCu;
        // 0x2d60e0: 0xac512cd4  sw          $s1, 0x2CD4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 11476), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D60E4u;
        goto label_2d60e4;
    }
    ctx->pc = 0x2D60DCu;
    SET_GPR_U32(ctx, 31, 0x2D60E4u);
    ctx->pc = 0x2D60E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D60DCu;
    // 0x2d60e0: 0xac512cd4  sw          $s1, 0x2CD4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 11476), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320928u, 0x2D60DCu, 0x2D60E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D60E4u;
label_2d60e4:
    // 0x2d60e4: 0x8ea23058  lw          $v0, 0x3058($s5)
    ctx->pc = 0x2d60e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12376)));
label_2d60e8:
    // 0x2d60e8: 0x40f809  jalr        $v0
label_2d60ec:
    if (ctx->pc == 0x2D60ECu) {
        ctx->pc = 0x2D60ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D60E8u;
        // 0x2d60ec: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D60F0u;
        goto label_2d60f0;
    }
    ctx->pc = 0x2D60E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D60F0u);
        ctx->pc = 0x2D60ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D60E8u;
        // 0x2d60ec: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D60E8u, 0x2D60F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D60F0u;
label_2d60f0:
    // 0x2d60f0: 0x8e850028  lw          $a1, 0x28($s4)
    ctx->pc = 0x2d60f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_2d60f4:
    // 0x2d60f4: 0xc0c7af4  jal         func_31EBD0
label_2d60f8:
    if (ctx->pc == 0x2D60F8u) {
        ctx->pc = 0x2D60F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D60F4u;
        // 0x2d60f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D60FCu;
        goto label_2d60fc;
    }
    ctx->pc = 0x2D60F4u;
    SET_GPR_U32(ctx, 31, 0x2D60FCu);
    ctx->pc = 0x2D60F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D60F4u;
    // 0x2d60f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EBD0u, 0x2D60F4u, 0x2D60FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D60FCu;
label_2d60fc:
    // 0x2d60fc: 0x8e830034  lw          $v1, 0x34($s4)
    ctx->pc = 0x2d60fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
label_2d6100:
    // 0x2d6100: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_2d6104:
    if (ctx->pc == 0x2D6104u) {
        ctx->pc = 0x2D6104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6100u;
        // 0x2d6104: 0xae021634  sw          $v0, 0x1634($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 5684), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6108u;
        goto label_2d6108;
    }
    ctx->pc = 0x2D6100u;
    {
        const bool branch_taken_0x2d6100 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D6104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6100u;
        // 0x2d6104: 0xae021634  sw          $v0, 0x1634($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 5684), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6100) {
            ctx->pc = 0x2D6114u;
            goto label_2d6114;
        }
    }
    ctx->pc = 0x2D6108u;
label_2d6108:
    // 0x2d6108: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d6108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d610c:
    // 0x2d610c: 0x10000009  b           . + 4 + (0x9 << 2)
label_2d6110:
    if (ctx->pc == 0x2D6110u) {
        ctx->pc = 0x2D6110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D610Cu;
        // 0x2d6110: 0xac401638  sw          $zero, 0x1638($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 5688), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6114u;
        goto label_2d6114;
    }
    ctx->pc = 0x2D610Cu;
    {
        const bool branch_taken_0x2d610c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D610Cu;
        // 0x2d6110: 0xac401638  sw          $zero, 0x1638($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 5688), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d610c) {
            ctx->pc = 0x2D6134u;
            goto label_2d6134;
        }
    }
    ctx->pc = 0x2D6114u;
label_2d6114:
    // 0x2d6114: 0x8ea23058  lw          $v0, 0x3058($s5)
    ctx->pc = 0x2d6114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12376)));
label_2d6118:
    // 0x2d6118: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2d6118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2d611c:
    // 0x2d611c: 0x40f809  jalr        $v0
label_2d6120:
    if (ctx->pc == 0x2D6120u) {
        ctx->pc = 0x2D6120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D611Cu;
        // 0x2d6120: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6124u;
        goto label_2d6124;
    }
    ctx->pc = 0x2D611Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D6124u);
        ctx->pc = 0x2D6120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D611Cu;
        // 0x2d6120: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D611Cu, 0x2D6124u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D6124u;
label_2d6124:
    // 0x2d6124: 0x8e850034  lw          $a1, 0x34($s4)
    ctx->pc = 0x2d6124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
label_2d6128:
    // 0x2d6128: 0xc0c7af4  jal         func_31EBD0
label_2d612c:
    if (ctx->pc == 0x2D612Cu) {
        ctx->pc = 0x2D612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6128u;
        // 0x2d612c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6130u;
        goto label_2d6130;
    }
    ctx->pc = 0x2D6128u;
    SET_GPR_U32(ctx, 31, 0x2D6130u);
    ctx->pc = 0x2D612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6128u;
    // 0x2d612c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EBD0u, 0x2D6128u, 0x2D6130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6130u;
label_2d6130:
    // 0x2d6130: 0xae021638  sw          $v0, 0x1638($s0)
    ctx->pc = 0x2d6130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5688), GPR_U32(ctx, 2));
label_2d6134:
    // 0x2d6134: 0xc0c6316  jal         func_318C58
label_2d6138:
    if (ctx->pc == 0x2D6138u) {
        ctx->pc = 0x2D6138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6134u;
        // 0x2d6138: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D613Cu;
        goto label_2d613c;
    }
    ctx->pc = 0x2D6134u;
    SET_GPR_U32(ctx, 31, 0x2D613Cu);
    ctx->pc = 0x2D6138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6134u;
    // 0x2d6138: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x318C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x318C58u, 0x2D6134u, 0x2D613Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D613Cu;
label_2d613c:
    // 0x2d613c: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2d613cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2d6140:
    // 0x2d6140: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2d6140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2d6144:
    // 0x2d6144: 0xc0b619c  jal         func_2D8670
label_2d6148:
    if (ctx->pc == 0x2D6148u) {
        ctx->pc = 0x2D6148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6144u;
        // 0x2d6148: 0x24843148  addiu       $a0, $a0, 0x3148 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12616));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D614Cu;
        goto label_2d614c;
    }
    ctx->pc = 0x2D6144u;
    SET_GPR_U32(ctx, 31, 0x2D614Cu);
    ctx->pc = 0x2D6148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6144u;
    // 0x2d6148: 0x24843148  addiu       $a0, $a0, 0x3148 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8670u, 0x2D6144u, 0x2D614Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D614Cu;
label_2d614c:
    // 0x2d614c: 0x8ea23058  lw          $v0, 0x3058($s5)
    ctx->pc = 0x2d614cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12376)));
label_2d6150:
    // 0x2d6150: 0x40f809  jalr        $v0
label_2d6154:
    if (ctx->pc == 0x2D6154u) {
        ctx->pc = 0x2D6154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6150u;
        // 0x2d6154: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6158u;
        goto label_2d6158;
    }
    ctx->pc = 0x2D6150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D6158u);
        ctx->pc = 0x2D6154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6150u;
        // 0x2d6154: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6150u, 0x2D6158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D6158u;
label_2d6158:
    // 0x2d6158: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2d6158u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2d615c:
    // 0x2d615c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d615cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d6160:
    // 0x2d6160: 0xae023130  sw          $v0, 0x3130($s0)
    ctx->pc = 0x2d6160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12592), GPR_U32(ctx, 2));
label_2d6164:
    // 0x2d6164: 0x24713134  addiu       $s1, $v1, 0x3134
    ctx->pc = 0x2d6164u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 12596));
label_2d6168:
    // 0x2d6168: 0x8ea23058  lw          $v0, 0x3058($s5)
    ctx->pc = 0x2d6168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12376)));
label_2d616c:
    // 0x2d616c: 0x40f809  jalr        $v0
label_2d6170:
    if (ctx->pc == 0x2D6170u) {
        ctx->pc = 0x2D6170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D616Cu;
        // 0x2d6170: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6174u;
        goto label_2d6174;
    }
    ctx->pc = 0x2D616Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D6174u);
        ctx->pc = 0x2D6170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D616Cu;
        // 0x2d6170: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D616Cu, 0x2D6174u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D6174u;
label_2d6174:
    // 0x2d6174: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2d6174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d6178:
    // 0x2d6178: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2d6178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d617c:
    // 0x2d617c: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x2d617cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_2d6180:
    // 0x2d6180: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2d6180u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_2d6184:
    // 0x2d6184: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x2d6184u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_2d6188:
    // 0x2d6188: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x2d6188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_2d618c:
    // 0x2d618c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x2d618cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_2d6190:
    // 0x2d6190: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x2d6190u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_2d6194:
    // 0x2d6194: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d6194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d6198:
    // 0x2d6198: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2d6198u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2d619c:
    // 0x2d619c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d619cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2d61a0:
    // 0x2d61a0: 0x0  nop
    ctx->pc = 0x2d61a0u;
    // NOP
label_2d61a4:
    // 0x2d61a4: 0x0  nop
    ctx->pc = 0x2d61a4u;
    // NOP
label_2d61a8:
    // 0x2d61a8: 0x0  nop
    ctx->pc = 0x2d61a8u;
    // NOP
label_2d61ac:
    // 0x2d61ac: 0x1465fffa  bne         $v1, $a1, . + 4 + (-0x6 << 2)
label_2d61b0:
    if (ctx->pc == 0x2D61B0u) {
        ctx->pc = 0x2D61B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D61ACu;
        // 0x2d61b0: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D61B4u;
        goto label_2d61b4;
    }
    ctx->pc = 0x2D61ACu;
    {
        const bool branch_taken_0x2d61ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x2D61B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D61ACu;
        // 0x2d61b0: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d61ac) {
            ctx->pc = 0x2D6198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d6198;
        }
    }
    ctx->pc = 0x2D61B4u;
label_2d61b4:
    // 0x2d61b4: 0x8ea23058  lw          $v0, 0x3058($s5)
    ctx->pc = 0x2d61b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12376)));
label_2d61b8:
    // 0x2d61b8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d61b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d61bc:
    // 0x2d61bc: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x2d61bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_2d61c0:
    // 0x2d61c0: 0x24763138  addiu       $s6, $v1, 0x3138
    ctx->pc = 0x2d61c0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 12600));
label_2d61c4:
    // 0x2d61c4: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x2d61c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_2d61c8:
    // 0x2d61c8: 0x40f809  jalr        $v0
label_2d61cc:
    if (ctx->pc == 0x2D61CCu) {
        ctx->pc = 0x2D61CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D61C8u;
        // 0x2d61cc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D61D0u;
        goto label_2d61d0;
    }
    ctx->pc = 0x2D61C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D61D0u);
        ctx->pc = 0x2D61CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D61C8u;
        // 0x2d61cc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D61C8u, 0x2D61D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D61D0u;
label_2d61d0:
    // 0x2d61d0: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x2d61d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d61d4:
    // 0x2d61d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d61d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d61d8:
    // 0x2d61d8: 0x2622000c  addiu       $v0, $s1, 0xC
    ctx->pc = 0x2d61d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_2d61dc:
    // 0x2d61dc: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2d61dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_2d61e0:
    // 0x2d61e0: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x2d61e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_2d61e4:
    // 0x2d61e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d61e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d61e8:
    // 0x2d61e8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2d61e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_2d61ec:
    // 0x2d61ec: 0x0  nop
    ctx->pc = 0x2d61ecu;
    // NOP
label_2d61f0:
    // 0x2d61f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d61f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d61f4:
    // 0x2d61f4: 0xc0c9d28  jal         func_3274A0
label_2d61f8:
    if (ctx->pc == 0x2D61F8u) {
        ctx->pc = 0x2D61F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D61F4u;
        // 0x2d61f8: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D61FCu;
        goto label_2d61fc;
    }
    ctx->pc = 0x2D61F4u;
    SET_GPR_U32(ctx, 31, 0x2D61FCu);
    ctx->pc = 0x2D61F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D61F4u;
    // 0x2d61f8: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2D61F4u, 0x2D61FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D61FCu;
label_2d61fc:
    // 0x2d61fc: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2d61fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_2d6200:
    // 0x2d6200: 0x1653fffb  bne         $s2, $s3, . + 4 + (-0x5 << 2)
label_2d6204:
    if (ctx->pc == 0x2D6204u) {
        ctx->pc = 0x2D6204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6200u;
        // 0x2d6204: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6208u;
        goto label_2d6208;
    }
    ctx->pc = 0x2D6200u;
    {
        const bool branch_taken_0x2d6200 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x2D6204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6200u;
        // 0x2d6204: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6200) {
            ctx->pc = 0x2D61F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d61f0;
        }
    }
    ctx->pc = 0x2D6208u;
label_2d6208:
    // 0x2d6208: 0xaed10000  sw          $s1, 0x0($s6)
    ctx->pc = 0x2d6208u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 17));
label_2d620c:
    // 0x2d620c: 0x8ea23058  lw          $v0, 0x3058($s5)
    ctx->pc = 0x2d620cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12376)));
label_2d6210:
    // 0x2d6210: 0x40f809  jalr        $v0
label_2d6214:
    if (ctx->pc == 0x2D6214u) {
        ctx->pc = 0x2D6214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6210u;
        // 0x2d6214: 0x240411ac  addiu       $a0, $zero, 0x11AC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4524));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6218u;
        goto label_2d6218;
    }
    ctx->pc = 0x2D6210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D6218u);
        ctx->pc = 0x2D6214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6210u;
        // 0x2d6214: 0x240411ac  addiu       $a0, $zero, 0x11AC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4524));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6210u, 0x2D6218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D6218u;
label_2d6218:
    // 0x2d6218: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2d6218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2d621c:
    // 0x2d621c: 0xc0bba40  jal         func_2EE900
label_2d6220:
    if (ctx->pc == 0x2D6220u) {
        ctx->pc = 0x2D6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D621Cu;
        // 0x2d6220: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6224u;
        goto label_2d6224;
    }
    ctx->pc = 0x2D621Cu;
    SET_GPR_U32(ctx, 31, 0x2D6224u);
    ctx->pc = 0x2D6220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D621Cu;
    // 0x2d6220: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EE900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EE900u, 0x2D621Cu, 0x2D6224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6224u;
label_2d6224:
    // 0x2d6224: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d6224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d6228:
    // 0x2d6228: 0xc0b57cc  jal         func_2D5F30
label_2d622c:
    if (ctx->pc == 0x2D622Cu) {
        ctx->pc = 0x2D622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6228u;
        // 0x2d622c: 0xac623128  sw          $v0, 0x3128($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12584), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6230u;
        goto label_2d6230;
    }
    ctx->pc = 0x2D6228u;
    SET_GPR_U32(ctx, 31, 0x2D6230u);
    ctx->pc = 0x2D622Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6228u;
    // 0x2d622c: 0xac623128  sw          $v0, 0x3128($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12584), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D5F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D5F30u, 0x2D6228u, 0x2D6230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6230u;
label_2d6230:
    // 0x2d6230: 0xc0c28d4  jal         func_30A350
label_2d6234:
    if (ctx->pc == 0x2D6234u) {
        ctx->pc = 0x2D6234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6230u;
        // 0x2d6234: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6238u;
        goto label_2d6238;
    }
    ctx->pc = 0x2D6230u;
    SET_GPR_U32(ctx, 31, 0x2D6238u);
    ctx->pc = 0x2D6234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6230u;
    // 0x2d6234: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A350u, 0x2D6230u, 0x2D6238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6238u;
label_2d6238:
    // 0x2d6238: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d6238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d623c:
    // 0x2d623c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d623cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d6240:
    // 0x2d6240: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2d6240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2d6244:
    // 0x2d6244: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2d6244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2d6248:
    // 0x2d6248: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2d6248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2d624c:
    // 0x2d624c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2d624cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2d6250:
    // 0x2d6250: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2d6250u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2d6254:
    // 0x2d6254: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2d6254u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2d6258:
    // 0x2d6258: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x2d6258u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d625c:
    // 0x2d625c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2d625cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2d6260:
    // 0x2d6260: 0xac43313c  sw          $v1, 0x313C($v0)
    ctx->pc = 0x2d6260u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12604), GPR_U32(ctx, 3));
label_2d6264:
    // 0x2d6264: 0x3e00008  jr          $ra
label_2d6268:
    if (ctx->pc == 0x2D6268u) {
        ctx->pc = 0x2D6268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6264u;
        // 0x2d6268: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D626Cu;
        goto label_2d626c;
    }
    ctx->pc = 0x2D6264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D6268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6264u;
        // 0x2d6268: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D626Cu;
label_2d626c:
    // 0x2d626c: 0x0  nop
    ctx->pc = 0x2d626cu;
    // NOP
}
