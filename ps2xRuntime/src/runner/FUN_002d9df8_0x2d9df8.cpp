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

// Function: FUN_002d9df8
// Address: 0x2d9df8 - 0x2da1dc
void FUN_002d9df8_0x2d9df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d9df8_0x2d9df8");
#endif

    switch (ctx->pc) {
        case 0x2d9df8u: goto label_2d9df8;
        case 0x2d9dfcu: goto label_2d9dfc;
        case 0x2d9e00u: goto label_2d9e00;
        case 0x2d9e04u: goto label_2d9e04;
        case 0x2d9e08u: goto label_2d9e08;
        case 0x2d9e0cu: goto label_2d9e0c;
        case 0x2d9e10u: goto label_2d9e10;
        case 0x2d9e14u: goto label_2d9e14;
        case 0x2d9e18u: goto label_2d9e18;
        case 0x2d9e1cu: goto label_2d9e1c;
        case 0x2d9e20u: goto label_2d9e20;
        case 0x2d9e24u: goto label_2d9e24;
        case 0x2d9e28u: goto label_2d9e28;
        case 0x2d9e2cu: goto label_2d9e2c;
        case 0x2d9e30u: goto label_2d9e30;
        case 0x2d9e34u: goto label_2d9e34;
        case 0x2d9e38u: goto label_2d9e38;
        case 0x2d9e3cu: goto label_2d9e3c;
        case 0x2d9e40u: goto label_2d9e40;
        case 0x2d9e44u: goto label_2d9e44;
        case 0x2d9e48u: goto label_2d9e48;
        case 0x2d9e4cu: goto label_2d9e4c;
        case 0x2d9e50u: goto label_2d9e50;
        case 0x2d9e54u: goto label_2d9e54;
        case 0x2d9e58u: goto label_2d9e58;
        case 0x2d9e5cu: goto label_2d9e5c;
        case 0x2d9e60u: goto label_2d9e60;
        case 0x2d9e64u: goto label_2d9e64;
        case 0x2d9e68u: goto label_2d9e68;
        case 0x2d9e6cu: goto label_2d9e6c;
        case 0x2d9e70u: goto label_2d9e70;
        case 0x2d9e74u: goto label_2d9e74;
        case 0x2d9e78u: goto label_2d9e78;
        case 0x2d9e7cu: goto label_2d9e7c;
        case 0x2d9e80u: goto label_2d9e80;
        case 0x2d9e84u: goto label_2d9e84;
        case 0x2d9e88u: goto label_2d9e88;
        case 0x2d9e8cu: goto label_2d9e8c;
        case 0x2d9e90u: goto label_2d9e90;
        case 0x2d9e94u: goto label_2d9e94;
        case 0x2d9e98u: goto label_2d9e98;
        case 0x2d9e9cu: goto label_2d9e9c;
        case 0x2d9ea0u: goto label_2d9ea0;
        case 0x2d9ea4u: goto label_2d9ea4;
        case 0x2d9ea8u: goto label_2d9ea8;
        case 0x2d9eacu: goto label_2d9eac;
        case 0x2d9eb0u: goto label_2d9eb0;
        case 0x2d9eb4u: goto label_2d9eb4;
        case 0x2d9eb8u: goto label_2d9eb8;
        case 0x2d9ebcu: goto label_2d9ebc;
        case 0x2d9ec0u: goto label_2d9ec0;
        case 0x2d9ec4u: goto label_2d9ec4;
        case 0x2d9ec8u: goto label_2d9ec8;
        case 0x2d9eccu: goto label_2d9ecc;
        case 0x2d9ed0u: goto label_2d9ed0;
        case 0x2d9ed4u: goto label_2d9ed4;
        case 0x2d9ed8u: goto label_2d9ed8;
        case 0x2d9edcu: goto label_2d9edc;
        case 0x2d9ee0u: goto label_2d9ee0;
        case 0x2d9ee4u: goto label_2d9ee4;
        case 0x2d9ee8u: goto label_2d9ee8;
        case 0x2d9eecu: goto label_2d9eec;
        case 0x2d9ef0u: goto label_2d9ef0;
        case 0x2d9ef4u: goto label_2d9ef4;
        case 0x2d9ef8u: goto label_2d9ef8;
        case 0x2d9efcu: goto label_2d9efc;
        case 0x2d9f00u: goto label_2d9f00;
        case 0x2d9f04u: goto label_2d9f04;
        case 0x2d9f08u: goto label_2d9f08;
        case 0x2d9f0cu: goto label_2d9f0c;
        case 0x2d9f10u: goto label_2d9f10;
        case 0x2d9f14u: goto label_2d9f14;
        case 0x2d9f18u: goto label_2d9f18;
        case 0x2d9f1cu: goto label_2d9f1c;
        case 0x2d9f20u: goto label_2d9f20;
        case 0x2d9f24u: goto label_2d9f24;
        case 0x2d9f28u: goto label_2d9f28;
        case 0x2d9f2cu: goto label_2d9f2c;
        case 0x2d9f30u: goto label_2d9f30;
        case 0x2d9f34u: goto label_2d9f34;
        case 0x2d9f38u: goto label_2d9f38;
        case 0x2d9f3cu: goto label_2d9f3c;
        case 0x2d9f40u: goto label_2d9f40;
        case 0x2d9f44u: goto label_2d9f44;
        case 0x2d9f48u: goto label_2d9f48;
        case 0x2d9f4cu: goto label_2d9f4c;
        case 0x2d9f50u: goto label_2d9f50;
        case 0x2d9f54u: goto label_2d9f54;
        case 0x2d9f58u: goto label_2d9f58;
        case 0x2d9f5cu: goto label_2d9f5c;
        case 0x2d9f60u: goto label_2d9f60;
        case 0x2d9f64u: goto label_2d9f64;
        case 0x2d9f68u: goto label_2d9f68;
        case 0x2d9f6cu: goto label_2d9f6c;
        case 0x2d9f70u: goto label_2d9f70;
        case 0x2d9f74u: goto label_2d9f74;
        case 0x2d9f78u: goto label_2d9f78;
        case 0x2d9f7cu: goto label_2d9f7c;
        case 0x2d9f80u: goto label_2d9f80;
        case 0x2d9f84u: goto label_2d9f84;
        case 0x2d9f88u: goto label_2d9f88;
        case 0x2d9f8cu: goto label_2d9f8c;
        case 0x2d9f90u: goto label_2d9f90;
        case 0x2d9f94u: goto label_2d9f94;
        case 0x2d9f98u: goto label_2d9f98;
        case 0x2d9f9cu: goto label_2d9f9c;
        case 0x2d9fa0u: goto label_2d9fa0;
        case 0x2d9fa4u: goto label_2d9fa4;
        case 0x2d9fa8u: goto label_2d9fa8;
        case 0x2d9facu: goto label_2d9fac;
        case 0x2d9fb0u: goto label_2d9fb0;
        case 0x2d9fb4u: goto label_2d9fb4;
        case 0x2d9fb8u: goto label_2d9fb8;
        case 0x2d9fbcu: goto label_2d9fbc;
        case 0x2d9fc0u: goto label_2d9fc0;
        case 0x2d9fc4u: goto label_2d9fc4;
        case 0x2d9fc8u: goto label_2d9fc8;
        case 0x2d9fccu: goto label_2d9fcc;
        case 0x2d9fd0u: goto label_2d9fd0;
        case 0x2d9fd4u: goto label_2d9fd4;
        case 0x2d9fd8u: goto label_2d9fd8;
        case 0x2d9fdcu: goto label_2d9fdc;
        case 0x2d9fe0u: goto label_2d9fe0;
        case 0x2d9fe4u: goto label_2d9fe4;
        case 0x2d9fe8u: goto label_2d9fe8;
        case 0x2d9fecu: goto label_2d9fec;
        case 0x2d9ff0u: goto label_2d9ff0;
        case 0x2d9ff4u: goto label_2d9ff4;
        case 0x2d9ff8u: goto label_2d9ff8;
        case 0x2d9ffcu: goto label_2d9ffc;
        case 0x2da000u: goto label_2da000;
        case 0x2da004u: goto label_2da004;
        case 0x2da008u: goto label_2da008;
        case 0x2da00cu: goto label_2da00c;
        case 0x2da010u: goto label_2da010;
        case 0x2da014u: goto label_2da014;
        case 0x2da018u: goto label_2da018;
        case 0x2da01cu: goto label_2da01c;
        case 0x2da020u: goto label_2da020;
        case 0x2da024u: goto label_2da024;
        case 0x2da028u: goto label_2da028;
        case 0x2da02cu: goto label_2da02c;
        case 0x2da030u: goto label_2da030;
        case 0x2da034u: goto label_2da034;
        case 0x2da038u: goto label_2da038;
        case 0x2da03cu: goto label_2da03c;
        case 0x2da040u: goto label_2da040;
        case 0x2da044u: goto label_2da044;
        case 0x2da048u: goto label_2da048;
        case 0x2da04cu: goto label_2da04c;
        case 0x2da050u: goto label_2da050;
        case 0x2da054u: goto label_2da054;
        case 0x2da058u: goto label_2da058;
        case 0x2da05cu: goto label_2da05c;
        case 0x2da060u: goto label_2da060;
        case 0x2da064u: goto label_2da064;
        case 0x2da068u: goto label_2da068;
        case 0x2da06cu: goto label_2da06c;
        case 0x2da070u: goto label_2da070;
        case 0x2da074u: goto label_2da074;
        case 0x2da078u: goto label_2da078;
        case 0x2da07cu: goto label_2da07c;
        case 0x2da080u: goto label_2da080;
        case 0x2da084u: goto label_2da084;
        case 0x2da088u: goto label_2da088;
        case 0x2da08cu: goto label_2da08c;
        case 0x2da090u: goto label_2da090;
        case 0x2da094u: goto label_2da094;
        case 0x2da098u: goto label_2da098;
        case 0x2da09cu: goto label_2da09c;
        case 0x2da0a0u: goto label_2da0a0;
        case 0x2da0a4u: goto label_2da0a4;
        case 0x2da0a8u: goto label_2da0a8;
        case 0x2da0acu: goto label_2da0ac;
        case 0x2da0b0u: goto label_2da0b0;
        case 0x2da0b4u: goto label_2da0b4;
        case 0x2da0b8u: goto label_2da0b8;
        case 0x2da0bcu: goto label_2da0bc;
        case 0x2da0c0u: goto label_2da0c0;
        case 0x2da0c4u: goto label_2da0c4;
        case 0x2da0c8u: goto label_2da0c8;
        case 0x2da0ccu: goto label_2da0cc;
        case 0x2da0d0u: goto label_2da0d0;
        case 0x2da0d4u: goto label_2da0d4;
        case 0x2da0d8u: goto label_2da0d8;
        case 0x2da0dcu: goto label_2da0dc;
        case 0x2da0e0u: goto label_2da0e0;
        case 0x2da0e4u: goto label_2da0e4;
        case 0x2da0e8u: goto label_2da0e8;
        case 0x2da0ecu: goto label_2da0ec;
        case 0x2da0f0u: goto label_2da0f0;
        case 0x2da0f4u: goto label_2da0f4;
        case 0x2da0f8u: goto label_2da0f8;
        case 0x2da0fcu: goto label_2da0fc;
        case 0x2da100u: goto label_2da100;
        case 0x2da104u: goto label_2da104;
        case 0x2da108u: goto label_2da108;
        case 0x2da10cu: goto label_2da10c;
        case 0x2da110u: goto label_2da110;
        case 0x2da114u: goto label_2da114;
        case 0x2da118u: goto label_2da118;
        case 0x2da11cu: goto label_2da11c;
        case 0x2da120u: goto label_2da120;
        case 0x2da124u: goto label_2da124;
        case 0x2da128u: goto label_2da128;
        case 0x2da12cu: goto label_2da12c;
        case 0x2da130u: goto label_2da130;
        case 0x2da134u: goto label_2da134;
        case 0x2da138u: goto label_2da138;
        case 0x2da13cu: goto label_2da13c;
        case 0x2da140u: goto label_2da140;
        case 0x2da144u: goto label_2da144;
        case 0x2da148u: goto label_2da148;
        case 0x2da14cu: goto label_2da14c;
        case 0x2da150u: goto label_2da150;
        case 0x2da154u: goto label_2da154;
        case 0x2da158u: goto label_2da158;
        case 0x2da15cu: goto label_2da15c;
        case 0x2da160u: goto label_2da160;
        case 0x2da164u: goto label_2da164;
        case 0x2da168u: goto label_2da168;
        case 0x2da16cu: goto label_2da16c;
        case 0x2da170u: goto label_2da170;
        case 0x2da174u: goto label_2da174;
        case 0x2da178u: goto label_2da178;
        case 0x2da17cu: goto label_2da17c;
        case 0x2da180u: goto label_2da180;
        case 0x2da184u: goto label_2da184;
        case 0x2da188u: goto label_2da188;
        case 0x2da18cu: goto label_2da18c;
        case 0x2da190u: goto label_2da190;
        case 0x2da194u: goto label_2da194;
        case 0x2da198u: goto label_2da198;
        case 0x2da19cu: goto label_2da19c;
        case 0x2da1a0u: goto label_2da1a0;
        case 0x2da1a4u: goto label_2da1a4;
        case 0x2da1a8u: goto label_2da1a8;
        case 0x2da1acu: goto label_2da1ac;
        case 0x2da1b0u: goto label_2da1b0;
        case 0x2da1b4u: goto label_2da1b4;
        case 0x2da1b8u: goto label_2da1b8;
        case 0x2da1bcu: goto label_2da1bc;
        case 0x2da1c0u: goto label_2da1c0;
        case 0x2da1c4u: goto label_2da1c4;
        case 0x2da1c8u: goto label_2da1c8;
        case 0x2da1ccu: goto label_2da1cc;
        case 0x2da1d0u: goto label_2da1d0;
        case 0x2da1d4u: goto label_2da1d4;
        case 0x2da1d8u: goto label_2da1d8;
        default: break;
    }

    ctx->pc = 0x2d9df8u;

label_2d9df8:
    // 0x2d9df8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2d9df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2d9dfc:
    // 0x2d9dfc: 0x3c060097  lui         $a2, 0x97
    ctx->pc = 0x2d9dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
label_2d9e00:
    // 0x2d9e00: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2d9e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_2d9e04:
    // 0x2d9e04: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2d9e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_2d9e08:
    // 0x2d9e08: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2d9e08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d9e0c:
    // 0x2d9e0c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2d9e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_2d9e10:
    // 0x2d9e10: 0x24c53148  addiu       $a1, $a2, 0x3148
    ctx->pc = 0x2d9e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 12616));
label_2d9e14:
    // 0x2d9e14: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2d9e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_2d9e18:
    // 0x2d9e18: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x2d9e18u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d9e1c:
    // 0x2d9e1c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2d9e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_2d9e20:
    // 0x2d9e20: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2d9e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_2d9e24:
    // 0x2d9e24: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2d9e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_2d9e28:
    // 0x2d9e28: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2d9e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_2d9e2c:
    // 0x2d9e2c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x2d9e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_2d9e30:
    // 0x2d9e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d9e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2d9e34:
    // 0x2d9e34: 0x8cc23148  lw          $v0, 0x3148($a2)
    ctx->pc = 0x2d9e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12616)));
label_2d9e38:
    // 0x2d9e38: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x2d9e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2d9e3c:
    // 0x2d9e3c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2d9e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2d9e40:
    // 0x2d9e40: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d9e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d9e44:
    // 0x2d9e44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d9e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2d9e48:
    // 0x2d9e48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d9e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2d9e4c:
    // 0x2d9e4c: 0x8c69fffc  lw          $t1, -0x4($v1)
    ctx->pc = 0x2d9e4cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2d9e50:
    // 0x2d9e50: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d9e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2d9e54:
    // 0x2d9e54: 0x8c52fffc  lw          $s2, -0x4($v0)
    ctx->pc = 0x2d9e54u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2d9e58:
    // 0x2d9e58: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x2d9e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_2d9e5c:
    // 0x2d9e5c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2d9e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2d9e60:
    // 0x2d9e60: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_2d9e64:
    if (ctx->pc == 0x2D9E64u) {
        ctx->pc = 0x2D9E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9E60u;
        // 0x2d9e64: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9E68u;
        goto label_2d9e68;
    }
    ctx->pc = 0x2D9E60u;
    {
        const bool branch_taken_0x2d9e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9E60u;
        // 0x2d9e64: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9e60) {
            ctx->pc = 0x2D9F08u;
            goto label_2d9f08;
        }
    }
    ctx->pc = 0x2D9E68u;
label_2d9e68:
    // 0x2d9e68: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2d9e68u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2d9e6c:
    // 0x2d9e6c: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x2d9e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_2d9e70:
    // 0x2d9e70: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2d9e74:
    if (ctx->pc == 0x2D9E74u) {
        ctx->pc = 0x2D9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9E70u;
        // 0x2d9e74: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9E78u;
        goto label_2d9e78;
    }
    ctx->pc = 0x2D9E70u;
    {
        const bool branch_taken_0x2d9e70 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9E70u;
        // 0x2d9e74: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9e70) {
            ctx->pc = 0x2D9EDCu;
            goto label_2d9edc;
        }
    }
    ctx->pc = 0x2D9E78u;
label_2d9e78:
    // 0x2d9e78: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2d9e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2d9e7c:
    // 0x2d9e7c: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2d9e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2d9e80:
    // 0x2d9e80: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2d9e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2d9e84:
    // 0x2d9e84: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2d9e84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2d9e88:
    // 0x2d9e88: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2d9e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2d9e8c:
    // 0x2d9e8c: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x2d9e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_2d9e90:
    // 0x2d9e90: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2d9e90u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2d9e94:
    // 0x2d9e94: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2d9e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2d9e98:
    // 0x2d9e98: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2d9e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2d9e9c:
    // 0x2d9e9c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2d9e9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2d9ea0:
    // 0x2d9ea0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2d9ea4:
    if (ctx->pc == 0x2D9EA4u) {
        ctx->pc = 0x2D9EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9EA0u;
        // 0x2d9ea4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9EA8u;
        goto label_2d9ea8;
    }
    ctx->pc = 0x2D9EA0u;
    {
        const bool branch_taken_0x2d9ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9ea0) {
            ctx->pc = 0x2D9EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9EA0u;
            // 0x2d9ea4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9EBCu;
            goto label_2d9ebc;
        }
    }
    ctx->pc = 0x2D9EA8u;
label_2d9ea8:
    // 0x2d9ea8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2d9ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2d9eac:
    // 0x2d9eac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2d9eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2d9eb0:
    // 0x2d9eb0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2d9eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2d9eb4:
    // 0x2d9eb4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2d9eb8:
    if (ctx->pc == 0x2D9EB8u) {
        ctx->pc = 0x2D9EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9EB4u;
        // 0x2d9eb8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9EBCu;
        goto label_2d9ebc;
    }
    ctx->pc = 0x2D9EB4u;
    {
        const bool branch_taken_0x2d9eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9EB4u;
        // 0x2d9eb8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9eb4) {
            ctx->pc = 0x2D9ED0u;
            goto label_2d9ed0;
        }
    }
    ctx->pc = 0x2D9EBCu;
label_2d9ebc:
    // 0x2d9ebc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d9ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2d9ec0:
    // 0x2d9ec0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d9ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2d9ec4:
    // 0x2d9ec4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d9ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d9ec8:
    // 0x2d9ec8: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2d9ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2d9ecc:
    // 0x2d9ecc: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2d9eccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2d9ed0:
    // 0x2d9ed0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2d9ed0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d9ed4:
    // 0x2d9ed4: 0x100000b5  b           . + 4 + (0xB5 << 2)
label_2d9ed8:
    if (ctx->pc == 0x2D9ED8u) {
        ctx->pc = 0x2D9ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9ED4u;
        // 0x2d9ed8: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9EDCu;
        goto label_2d9edc;
    }
    ctx->pc = 0x2D9ED4u;
    {
        const bool branch_taken_0x2d9ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9ED4u;
        // 0x2d9ed8: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9ed4) {
            ctx->pc = 0x2DA1ACu;
            goto label_2da1ac;
        }
    }
    ctx->pc = 0x2D9EDCu;
label_2d9edc:
    // 0x2d9edc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d9edcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d9ee0:
    // 0x2d9ee0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2d9ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2d9ee4:
    // 0x2d9ee4: 0x40f809  jalr        $v0
label_2d9ee8:
    if (ctx->pc == 0x2D9EE8u) {
        ctx->pc = 0x2D9EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9EE4u;
        // 0x2d9ee8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9EECu;
        goto label_2d9eec;
    }
    ctx->pc = 0x2D9EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D9EECu);
        ctx->pc = 0x2D9EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9EE4u;
        // 0x2d9ee8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9EE4u, 0x2D9EECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9EECu;
label_2d9eec:
    // 0x2d9eec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d9eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d9ef0:
    // 0x2d9ef0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2d9ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2d9ef4:
    // 0x2d9ef4: 0xc0ca318  jal         func_328C60
label_2d9ef8:
    if (ctx->pc == 0x2D9EF8u) {
        ctx->pc = 0x2D9EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9EF4u;
        // 0x2d9ef8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9EFCu;
        goto label_2d9efc;
    }
    ctx->pc = 0x2D9EF4u;
    SET_GPR_U32(ctx, 31, 0x2D9EFCu);
    ctx->pc = 0x2D9EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9EF4u;
    // 0x2d9ef8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2D9EF4u, 0x2D9EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9EFCu;
label_2d9efc:
    // 0x2d9efc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2d9efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2d9f00:
    // 0x2d9f00: 0x100000a7  b           . + 4 + (0xA7 << 2)
label_2d9f04:
    if (ctx->pc == 0x2D9F04u) {
        ctx->pc = 0x2D9F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F00u;
        // 0x2d9f04: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9F08u;
        goto label_2d9f08;
    }
    ctx->pc = 0x2D9F00u;
    {
        const bool branch_taken_0x2d9f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F00u;
        // 0x2d9f04: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9f00) {
            ctx->pc = 0x2DA1A0u;
            goto label_2da1a0;
        }
    }
    ctx->pc = 0x2D9F08u;
label_2d9f08:
    // 0x2d9f08: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d9f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d9f0c:
    // 0x2d9f0c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2d9f0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d9f10:
    // 0x2d9f10: 0x8c433128  lw          $v1, 0x3128($v0)
    ctx->pc = 0x2d9f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_2d9f14:
    // 0x2d9f14: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2d9f14u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d9f18:
    // 0x2d9f18: 0x8c62119c  lw          $v0, 0x119C($v1)
    ctx->pc = 0x2d9f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4508)));
label_2d9f1c:
    // 0x2d9f1c: 0x1840007a  blez        $v0, . + 4 + (0x7A << 2)
label_2d9f20:
    if (ctx->pc == 0x2D9F20u) {
        ctx->pc = 0x2D9F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F1Cu;
        // 0x2d9f20: 0x3c1e0089  lui         $fp, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9F24u;
        goto label_2d9f24;
    }
    ctx->pc = 0x2D9F1Cu;
    {
        const bool branch_taken_0x2d9f1c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2D9F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F1Cu;
        // 0x2d9f20: 0x3c1e0089  lui         $fp, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9f1c) {
            ctx->pc = 0x2DA108u;
            goto label_2da108;
        }
    }
    ctx->pc = 0x2D9F24u;
label_2d9f24:
    // 0x2d9f24: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x2d9f24u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d9f28:
    // 0x2d9f28: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x2d9f28u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d9f2c:
    // 0x2d9f2c: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x2d9f2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d9f30:
    // 0x2d9f30: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d9f30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d9f34:
    // 0x2d9f34: 0x0  nop
    ctx->pc = 0x2d9f34u;
    // NOP
label_2d9f38:
    // 0x2d9f38: 0x8ee53128  lw          $a1, 0x3128($s7)
    ctx->pc = 0x2d9f38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
label_2d9f3c:
    // 0x2d9f3c: 0x8ca2112c  lw          $v0, 0x112C($a1)
    ctx->pc = 0x2d9f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4396)));
label_2d9f40:
    // 0x2d9f40: 0x2223021  addu        $a2, $s1, $v0
    ctx->pc = 0x2d9f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2d9f44:
    // 0x2d9f44: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2d9f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2d9f48:
    // 0x2d9f48: 0x5460006b  bnel        $v1, $zero, . + 4 + (0x6B << 2)
label_2d9f4c:
    if (ctx->pc == 0x2D9F4Cu) {
        ctx->pc = 0x2D9F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F48u;
        // 0x2d9f4c: 0x8ca2119c  lw          $v0, 0x119C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4508)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9F50u;
        goto label_2d9f50;
    }
    ctx->pc = 0x2D9F48u;
    {
        const bool branch_taken_0x2d9f48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9f48) {
            ctx->pc = 0x2D9F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9F48u;
            // 0x2d9f4c: 0x8ca2119c  lw          $v0, 0x119C($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4508)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA0F8u;
            goto label_2da0f8;
        }
    }
    ctx->pc = 0x2D9F50u;
label_2d9f50:
    // 0x2d9f50: 0x8ca21130  lw          $v0, 0x1130($a1)
    ctx->pc = 0x2d9f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4400)));
label_2d9f54:
    // 0x2d9f54: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d9f54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d9f58:
    // 0x2d9f58: 0x8c6443dc  lw          $a0, 0x43DC($v1)
    ctx->pc = 0x2d9f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2d9f5c:
    // 0x2d9f5c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2d9f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d9f60:
    // 0x2d9f60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d9f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2d9f64:
    // 0x2d9f64: 0xaca21130  sw          $v0, 0x1130($a1)
    ctx->pc = 0x2d9f64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4400), GPR_U32(ctx, 2));
label_2d9f68:
    // 0x2d9f68: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2d9f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2d9f6c:
    // 0x2d9f6c: 0xacc70000  sw          $a3, 0x0($a2)
    ctx->pc = 0x2d9f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7));
label_2d9f70:
    // 0x2d9f70: 0x8ca2112c  lw          $v0, 0x112C($a1)
    ctx->pc = 0x2d9f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4396)));
label_2d9f74:
    // 0x2d9f74: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2d9f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2d9f78:
    // 0x2d9f78: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x2d9f78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
label_2d9f7c:
    // 0x2d9f7c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d9f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d9f80:
    // 0x2d9f80: 0x3085003f  andi        $a1, $a0, 0x3F
    ctx->pc = 0x2d9f80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2d9f84:
    // 0x2d9f84: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
label_2d9f88:
    if (ctx->pc == 0x2D9F88u) {
        ctx->pc = 0x2D9F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F84u;
        // 0x2d9f88: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9F8Cu;
        goto label_2d9f8c;
    }
    ctx->pc = 0x2D9F84u;
    {
        const bool branch_taken_0x2d9f84 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D9F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F84u;
        // 0x2d9f88: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9f84) {
            ctx->pc = 0x2D9F94u;
            goto label_2d9f94;
        }
    }
    ctx->pc = 0x2D9F8Cu;
label_2d9f8c:
    // 0x2d9f8c: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2d9f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2d9f90:
    // 0x2d9f90: 0xe2400b  movn        $t0, $a3, $v0
    ctx->pc = 0x2d9f90u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 7));
label_2d9f94:
    // 0x2d9f94: 0x5500001d  bnel        $t0, $zero, . + 4 + (0x1D << 2)
label_2d9f98:
    if (ctx->pc == 0x2D9F98u) {
        ctx->pc = 0x2D9F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9F94u;
        // 0x2d9f98: 0x8e843128  lw          $a0, 0x3128($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9F9Cu;
        goto label_2d9f9c;
    }
    ctx->pc = 0x2D9F94u;
    {
        const bool branch_taken_0x2d9f94 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9f94) {
            ctx->pc = 0x2D9F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9F94u;
            // 0x2d9f98: 0x8e843128  lw          $a0, 0x3128($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12584)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA00Cu;
            goto label_2da00c;
        }
    }
    ctx->pc = 0x2D9F9Cu;
label_2d9f9c:
    // 0x2d9f9c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2d9f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2d9fa0:
    // 0x2d9fa0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_2d9fa4:
    if (ctx->pc == 0x2D9FA4u) {
        ctx->pc = 0x2D9FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9FA0u;
        // 0x2d9fa4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9FA8u;
        goto label_2d9fa8;
    }
    ctx->pc = 0x2D9FA0u;
    {
        const bool branch_taken_0x2d9fa0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D9FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9FA0u;
        // 0x2d9fa4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9fa0) {
            ctx->pc = 0x2D9FB0u;
            goto label_2d9fb0;
        }
    }
    ctx->pc = 0x2D9FA8u;
label_2d9fa8:
    // 0x2d9fa8: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2d9fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2d9fac:
    // 0x2d9fac: 0xe2180b  movn        $v1, $a3, $v0
    ctx->pc = 0x2d9facu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 7));
label_2d9fb0:
    // 0x2d9fb0: 0x54600016  bnel        $v1, $zero, . + 4 + (0x16 << 2)
label_2d9fb4:
    if (ctx->pc == 0x2D9FB4u) {
        ctx->pc = 0x2D9FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9FB0u;
        // 0x2d9fb4: 0x8e843128  lw          $a0, 0x3128($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9FB8u;
        goto label_2d9fb8;
    }
    ctx->pc = 0x2D9FB0u;
    {
        const bool branch_taken_0x2d9fb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9fb0) {
            ctx->pc = 0x2D9FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9FB0u;
            // 0x2d9fb4: 0x8e843128  lw          $a0, 0x3128($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12584)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA00Cu;
            goto label_2da00c;
        }
    }
    ctx->pc = 0x2D9FB8u;
label_2d9fb8:
    // 0x2d9fb8: 0x8d423148  lw          $v0, 0x3148($t2)
    ctx->pc = 0x2d9fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12616)));
label_2d9fbc:
    // 0x2d9fbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d9fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d9fc0:
    // 0x2d9fc0: 0x8d650008  lw          $a1, 0x8($t3)
    ctx->pc = 0x2d9fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
label_2d9fc4:
    // 0x2d9fc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d9fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d9fc8:
    // 0x2d9fc8: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2d9fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d9fcc:
    // 0x2d9fcc: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x2d9fccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2d9fd0:
    // 0x2d9fd0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2d9fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2d9fd4:
    // 0x2d9fd4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d9fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2d9fd8:
    // 0x2d9fd8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d9fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2d9fdc:
    // 0x2d9fdc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d9fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2d9fe0:
    // 0x2d9fe0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2d9fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_2d9fe4:
    // 0x2d9fe4: 0x8c65fffc  lw          $a1, -0x4($v1)
    ctx->pc = 0x2d9fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2d9fe8:
    // 0x2d9fe8: 0x8c52fffc  lw          $s2, -0x4($v0)
    ctx->pc = 0x2d9fe8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2d9fec:
    // 0x2d9fec: 0xc0c66ce  jal         func_319B38
label_2d9ff0:
    if (ctx->pc == 0x2D9FF0u) {
        ctx->pc = 0x2D9FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9FECu;
        // 0x2d9ff0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9FF4u;
        goto label_2d9ff4;
    }
    ctx->pc = 0x2D9FECu;
    SET_GPR_U32(ctx, 31, 0x2D9FF4u);
    ctx->pc = 0x2D9FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9FECu;
    // 0x2d9ff0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319B38u, 0x2D9FECu, 0x2D9FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9FF4u;
label_2d9ff4:
    // 0x2d9ff4: 0x8ee33128  lw          $v1, 0x3128($s7)
    ctx->pc = 0x2d9ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
label_2d9ff8:
    // 0x2d9ff8: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x2d9ff8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d9ffc:
    // 0x2d9ffc: 0x8c62112c  lw          $v0, 0x112C($v1)
    ctx->pc = 0x2d9ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4396)));
label_2da000:
    // 0x2da000: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2da000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2da004:
    // 0x2da004: 0xac500010  sw          $s0, 0x10($v0)
    ctx->pc = 0x2da004u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
label_2da008:
    // 0x2da008: 0x8e843128  lw          $a0, 0x3128($s4)
    ctx->pc = 0x2da008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12584)));
label_2da00c:
    // 0x2da00c: 0x8c82112c  lw          $v0, 0x112C($a0)
    ctx->pc = 0x2da00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4396)));
label_2da010:
    // 0x2da010: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2da010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2da014:
    // 0x2da014: 0xac490004  sw          $t1, 0x4($v0)
    ctx->pc = 0x2da014u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 9));
label_2da018:
    // 0x2da018: 0x8c83112c  lw          $v1, 0x112C($a0)
    ctx->pc = 0x2da018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4396)));
label_2da01c:
    // 0x2da01c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2da01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_2da020:
    // 0x2da020: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2da020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2da024:
    // 0x2da024: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2da024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2da028:
    // 0x2da028: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2da028u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2da02c:
    // 0x2da02c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2da02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2da030:
    // 0x2da030: 0x60f809  jalr        $v1
label_2da034:
    if (ctx->pc == 0x2DA034u) {
        ctx->pc = 0x2DA034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA030u;
        // 0x2da034: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA038u;
        goto label_2da038;
    }
    ctx->pc = 0x2DA030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DA038u);
        ctx->pc = 0x2DA034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA030u;
        // 0x2da034: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA030u, 0x2DA038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA038u;
label_2da038:
    // 0x2da038: 0xc0c5bba  jal         func_316EE8
label_2da03c:
    if (ctx->pc == 0x2DA03Cu) {
        ctx->pc = 0x2DA03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA038u;
        // 0x2da03c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA040u;
        goto label_2da040;
    }
    ctx->pc = 0x2DA038u;
    SET_GPR_U32(ctx, 31, 0x2DA040u);
    ctx->pc = 0x2DA03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA038u;
    // 0x2da03c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DA038u, 0x2DA040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA040u;
label_2da040:
    // 0x2da040: 0x8e843128  lw          $a0, 0x3128($s4)
    ctx->pc = 0x2da040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12584)));
label_2da044:
    // 0x2da044: 0x2d3282a  slt         $a1, $s6, $s3
    ctx->pc = 0x2da044u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2da048:
    // 0x2da048: 0x8c82112c  lw          $v0, 0x112C($a0)
    ctx->pc = 0x2da048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4396)));
label_2da04c:
    // 0x2da04c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2da04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2da050:
    // 0x2da050: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x2da050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_2da054:
    // 0x2da054: 0x8c83112c  lw          $v1, 0x112C($a0)
    ctx->pc = 0x2da054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4396)));
label_2da058:
    // 0x2da058: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2da058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_2da05c:
    // 0x2da05c: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x2da05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2da060:
    // 0x2da060: 0x10a00029  beqz        $a1, . + 4 + (0x29 << 2)
label_2da064:
    if (ctx->pc == 0x2DA064u) {
        ctx->pc = 0x2DA064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA060u;
        // 0x2da064: 0xe460000c  swc1        $f0, 0xC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA068u;
        goto label_2da068;
    }
    ctx->pc = 0x2DA060u;
    {
        const bool branch_taken_0x2da060 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA060u;
        // 0x2da064: 0xe460000c  swc1        $f0, 0xC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da060) {
            ctx->pc = 0x2DA108u;
            goto label_2da108;
        }
    }
    ctx->pc = 0x2DA068u;
label_2da068:
    // 0x2da068: 0x2761023  subu        $v0, $s3, $s6
    ctx->pc = 0x2da068u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
label_2da06c:
    // 0x2da06c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2da06cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2da070:
    // 0x2da070: 0x18400025  blez        $v0, . + 4 + (0x25 << 2)
label_2da074:
    if (ctx->pc == 0x2DA074u) {
        ctx->pc = 0x2DA074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA070u;
        // 0x2da074: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA078u;
        goto label_2da078;
    }
    ctx->pc = 0x2DA070u;
    {
        const bool branch_taken_0x2da070 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2DA074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA070u;
        // 0x2da074: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da070) {
            ctx->pc = 0x2DA108u;
            goto label_2da108;
        }
    }
    ctx->pc = 0x2DA078u;
label_2da078:
    // 0x2da078: 0x3c130097  lui         $s3, 0x97
    ctx->pc = 0x2da078u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
label_2da07c:
    // 0x2da07c: 0x26743148  addiu       $s4, $s3, 0x3148
    ctx->pc = 0x2da07cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 12616));
label_2da080:
    // 0x2da080: 0x8ee23128  lw          $v0, 0x3128($s7)
    ctx->pc = 0x2da080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
label_2da084:
    // 0x2da084: 0x0  nop
    ctx->pc = 0x2da084u;
    // NOP
label_2da088:
    // 0x2da088: 0x2162821  addu        $a1, $s0, $s6
    ctx->pc = 0x2da088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
label_2da08c:
    // 0x2da08c: 0x8e633148  lw          $v1, 0x3148($s3)
    ctx->pc = 0x2da08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
label_2da090:
    // 0x2da090: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2da090u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2da094:
    // 0x2da094: 0x8c44112c  lw          $a0, 0x112C($v0)
    ctx->pc = 0x2da094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4396)));
label_2da098:
    // 0x2da098: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x2da098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2da09c:
    // 0x2da09c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2da09cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2da0a0:
    // 0x2da0a0: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x2da0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_2da0a4:
    // 0x2da0a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2da0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2da0a8:
    // 0x2da0a8: 0x24840014  addiu       $a0, $a0, 0x14
    ctx->pc = 0x2da0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
label_2da0ac:
    // 0x2da0ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2da0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2da0b0:
    // 0x2da0b0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2da0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2da0b4:
    // 0x2da0b4: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x2da0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2da0b8:
    // 0x2da0b8: 0x8c67fffc  lw          $a3, -0x4($v1)
    ctx->pc = 0x2da0b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2da0bc:
    // 0x2da0bc: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2da0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2da0c0:
    // 0x2da0c0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2da0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2da0c4:
    // 0x2da0c4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2da0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_2da0c8:
    // 0x2da0c8: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x2da0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_2da0cc:
    // 0x2da0cc: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2da0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_2da0d0:
    // 0x2da0d0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x2da0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2da0d4:
    // 0x2da0d4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2da0d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2da0d8:
    // 0x2da0d8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2da0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2da0dc:
    // 0x2da0dc: 0x60f809  jalr        $v1
label_2da0e0:
    if (ctx->pc == 0x2DA0E0u) {
        ctx->pc = 0x2DA0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA0DCu;
        // 0x2da0e0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA0E4u;
        goto label_2da0e4;
    }
    ctx->pc = 0x2DA0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DA0E4u);
        ctx->pc = 0x2DA0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA0DCu;
        // 0x2da0e0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA0DCu, 0x2DA0E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA0E4u;
label_2da0e4:
    // 0x2da0e4: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2da0e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2da0e8:
    // 0x2da0e8: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
label_2da0ec:
    if (ctx->pc == 0x2DA0ECu) {
        ctx->pc = 0x2DA0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA0E8u;
        // 0x2da0ec: 0x8ee23128  lw          $v0, 0x3128($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA0F0u;
        goto label_2da0f0;
    }
    ctx->pc = 0x2DA0E8u;
    {
        const bool branch_taken_0x2da0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA0E8u;
        // 0x2da0ec: 0x8ee23128  lw          $v0, 0x3128($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da0e8) {
            ctx->pc = 0x2DA088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2da088;
        }
    }
    ctx->pc = 0x2DA0F0u;
label_2da0f0:
    // 0x2da0f0: 0x10000006  b           . + 4 + (0x6 << 2)
label_2da0f4:
    if (ctx->pc == 0x2DA0F4u) {
        ctx->pc = 0x2DA0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA0F0u;
        // 0x2da0f4: 0x8fd02cc4  lw          $s0, 0x2CC4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA0F8u;
        goto label_2da0f8;
    }
    ctx->pc = 0x2DA0F0u;
    {
        const bool branch_taken_0x2da0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA0F0u;
        // 0x2da0f4: 0x8fd02cc4  lw          $s0, 0x2CC4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da0f0) {
            ctx->pc = 0x2DA10Cu;
            goto label_2da10c;
        }
    }
    ctx->pc = 0x2DA0F8u;
label_2da0f8:
    // 0x2da0f8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2da0f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_2da0fc:
    // 0x2da0fc: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x2da0fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2da100:
    // 0x2da100: 0x1440ff8d  bnez        $v0, . + 4 + (-0x73 << 2)
label_2da104:
    if (ctx->pc == 0x2DA104u) {
        ctx->pc = 0x2DA104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA100u;
        // 0x2da104: 0x26310020  addiu       $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA108u;
        goto label_2da108;
    }
    ctx->pc = 0x2DA100u;
    {
        const bool branch_taken_0x2da100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA100u;
        // 0x2da104: 0x26310020  addiu       $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da100) {
            ctx->pc = 0x2D9F38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d9f38;
        }
    }
    ctx->pc = 0x2DA108u;
label_2da108:
    // 0x2da108: 0x8fd02cc4  lw          $s0, 0x2CC4($fp)
    ctx->pc = 0x2da108u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11460)));
label_2da10c:
    // 0x2da10c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2da110:
    if (ctx->pc == 0x2DA110u) {
        ctx->pc = 0x2DA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA10Cu;
        // 0x2da110: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA114u;
        goto label_2da114;
    }
    ctx->pc = 0x2DA10Cu;
    {
        const bool branch_taken_0x2da10c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA10Cu;
        // 0x2da110: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da10c) {
            ctx->pc = 0x2DA178u;
            goto label_2da178;
        }
    }
    ctx->pc = 0x2DA114u;
label_2da114:
    // 0x2da114: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2da114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2da118:
    // 0x2da118: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2da118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2da11c:
    // 0x2da11c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2da11cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2da120:
    // 0x2da120: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2da120u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2da124:
    // 0x2da124: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2da124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2da128:
    // 0x2da128: 0xafc52cc4  sw          $a1, 0x2CC4($fp)
    ctx->pc = 0x2da128u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 11460), GPR_U32(ctx, 5));
label_2da12c:
    // 0x2da12c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2da12cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2da130:
    // 0x2da130: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2da130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2da134:
    // 0x2da134: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2da134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2da138:
    // 0x2da138: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2da138u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2da13c:
    // 0x2da13c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2da140:
    if (ctx->pc == 0x2DA140u) {
        ctx->pc = 0x2DA140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA13Cu;
        // 0x2da140: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA144u;
        goto label_2da144;
    }
    ctx->pc = 0x2DA13Cu;
    {
        const bool branch_taken_0x2da13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2da13c) {
            ctx->pc = 0x2DA140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA13Cu;
            // 0x2da140: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA158u;
            goto label_2da158;
        }
    }
    ctx->pc = 0x2DA144u;
label_2da144:
    // 0x2da144: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2da144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2da148:
    // 0x2da148: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2da148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2da14c:
    // 0x2da14c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2da14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2da150:
    // 0x2da150: 0x10000006  b           . + 4 + (0x6 << 2)
label_2da154:
    if (ctx->pc == 0x2DA154u) {
        ctx->pc = 0x2DA154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA150u;
        // 0x2da154: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA158u;
        goto label_2da158;
    }
    ctx->pc = 0x2DA150u;
    {
        const bool branch_taken_0x2da150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA150u;
        // 0x2da154: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da150) {
            ctx->pc = 0x2DA16Cu;
            goto label_2da16c;
        }
    }
    ctx->pc = 0x2DA158u;
label_2da158:
    // 0x2da158: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2da158u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2da15c:
    // 0x2da15c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2da15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2da160:
    // 0x2da160: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2da160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2da164:
    // 0x2da164: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2da164u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2da168:
    // 0x2da168: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2da168u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2da16c:
    // 0x2da16c: 0xae150008  sw          $s5, 0x8($s0)
    ctx->pc = 0x2da16cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
label_2da170:
    // 0x2da170: 0x1000000e  b           . + 4 + (0xE << 2)
label_2da174:
    if (ctx->pc == 0x2DA174u) {
        ctx->pc = 0x2DA174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA170u;
        // 0x2da174: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA178u;
        goto label_2da178;
    }
    ctx->pc = 0x2DA170u;
    {
        const bool branch_taken_0x2da170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA170u;
        // 0x2da174: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da170) {
            ctx->pc = 0x2DA1ACu;
            goto label_2da1ac;
        }
    }
    ctx->pc = 0x2DA178u;
label_2da178:
    // 0x2da178: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2da178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2da17c:
    // 0x2da17c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2da17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2da180:
    // 0x2da180: 0x40f809  jalr        $v0
label_2da184:
    if (ctx->pc == 0x2DA184u) {
        ctx->pc = 0x2DA184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA180u;
        // 0x2da184: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA188u;
        goto label_2da188;
    }
    ctx->pc = 0x2DA180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DA188u);
        ctx->pc = 0x2DA184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA180u;
        // 0x2da184: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA180u, 0x2DA188u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA188u;
label_2da188:
    // 0x2da188: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2da188u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2da18c:
    // 0x2da18c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2da18cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2da190:
    // 0x2da190: 0xc0ca318  jal         func_328C60
label_2da194:
    if (ctx->pc == 0x2DA194u) {
        ctx->pc = 0x2DA194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA190u;
        // 0x2da194: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA198u;
        goto label_2da198;
    }
    ctx->pc = 0x2DA190u;
    SET_GPR_U32(ctx, 31, 0x2DA198u);
    ctx->pc = 0x2DA194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA190u;
    // 0x2da194: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DA190u, 0x2DA198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA198u;
label_2da198:
    // 0x2da198: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2da198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2da19c:
    // 0x2da19c: 0xae150008  sw          $s5, 0x8($s0)
    ctx->pc = 0x2da19cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
label_2da1a0:
    // 0x2da1a0: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2da1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2da1a4:
    // 0x2da1a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2da1a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2da1a8:
    // 0x2da1a8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2da1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2da1ac:
    // 0x2da1ac: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2da1acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2da1b0:
    // 0x2da1b0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2da1b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2da1b4:
    // 0x2da1b4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2da1b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2da1b8:
    // 0x2da1b8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2da1b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2da1bc:
    // 0x2da1bc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2da1bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2da1c0:
    // 0x2da1c0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2da1c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2da1c4:
    // 0x2da1c4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2da1c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2da1c8:
    // 0x2da1c8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2da1c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2da1cc:
    // 0x2da1cc: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x2da1ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2da1d0:
    // 0x2da1d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2da1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2da1d4:
    // 0x2da1d4: 0x3e00008  jr          $ra
label_2da1d8:
    if (ctx->pc == 0x2DA1D8u) {
        ctx->pc = 0x2DA1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA1D4u;
        // 0x2da1d8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA1DCu;
        goto label_fallthrough_0x2da1d4;
    }
    ctx->pc = 0x2DA1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DA1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA1D4u;
        // 0x2da1d8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2da1d4:
    ctx->pc = 0x2DA1DCu;
}
