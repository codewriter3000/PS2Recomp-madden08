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

// Function: sub_0080CAA0
// Address: 0x80caa0 - 0x80cfa0
void sub_0080CAA0_0x80caa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080CAA0_0x80caa0");
#endif

    switch (ctx->pc) {
        case 0x80caa0u: goto label_80caa0;
        case 0x80caa4u: goto label_80caa4;
        case 0x80caa8u: goto label_80caa8;
        case 0x80caacu: goto label_80caac;
        case 0x80cab0u: goto label_80cab0;
        case 0x80cab4u: goto label_80cab4;
        case 0x80cab8u: goto label_80cab8;
        case 0x80cabcu: goto label_80cabc;
        case 0x80cac0u: goto label_80cac0;
        case 0x80cac4u: goto label_80cac4;
        case 0x80cac8u: goto label_80cac8;
        case 0x80caccu: goto label_80cacc;
        case 0x80cad0u: goto label_80cad0;
        case 0x80cad4u: goto label_80cad4;
        case 0x80cad8u: goto label_80cad8;
        case 0x80cadcu: goto label_80cadc;
        case 0x80cae0u: goto label_80cae0;
        case 0x80cae4u: goto label_80cae4;
        case 0x80cae8u: goto label_80cae8;
        case 0x80caecu: goto label_80caec;
        case 0x80caf0u: goto label_80caf0;
        case 0x80caf4u: goto label_80caf4;
        case 0x80caf8u: goto label_80caf8;
        case 0x80cafcu: goto label_80cafc;
        case 0x80cb00u: goto label_80cb00;
        case 0x80cb04u: goto label_80cb04;
        case 0x80cb08u: goto label_80cb08;
        case 0x80cb0cu: goto label_80cb0c;
        case 0x80cb10u: goto label_80cb10;
        case 0x80cb14u: goto label_80cb14;
        case 0x80cb18u: goto label_80cb18;
        case 0x80cb1cu: goto label_80cb1c;
        case 0x80cb20u: goto label_80cb20;
        case 0x80cb24u: goto label_80cb24;
        case 0x80cb28u: goto label_80cb28;
        case 0x80cb2cu: goto label_80cb2c;
        case 0x80cb30u: goto label_80cb30;
        case 0x80cb34u: goto label_80cb34;
        case 0x80cb38u: goto label_80cb38;
        case 0x80cb3cu: goto label_80cb3c;
        case 0x80cb40u: goto label_80cb40;
        case 0x80cb44u: goto label_80cb44;
        case 0x80cb48u: goto label_80cb48;
        case 0x80cb4cu: goto label_80cb4c;
        case 0x80cb50u: goto label_80cb50;
        case 0x80cb54u: goto label_80cb54;
        case 0x80cb58u: goto label_80cb58;
        case 0x80cb5cu: goto label_80cb5c;
        case 0x80cb60u: goto label_80cb60;
        case 0x80cb64u: goto label_80cb64;
        case 0x80cb68u: goto label_80cb68;
        case 0x80cb6cu: goto label_80cb6c;
        case 0x80cb70u: goto label_80cb70;
        case 0x80cb74u: goto label_80cb74;
        case 0x80cb78u: goto label_80cb78;
        case 0x80cb7cu: goto label_80cb7c;
        case 0x80cb80u: goto label_80cb80;
        case 0x80cb84u: goto label_80cb84;
        case 0x80cb88u: goto label_80cb88;
        case 0x80cb8cu: goto label_80cb8c;
        case 0x80cb90u: goto label_80cb90;
        case 0x80cb94u: goto label_80cb94;
        case 0x80cb98u: goto label_80cb98;
        case 0x80cb9cu: goto label_80cb9c;
        case 0x80cba0u: goto label_80cba0;
        case 0x80cba4u: goto label_80cba4;
        case 0x80cba8u: goto label_80cba8;
        case 0x80cbacu: goto label_80cbac;
        case 0x80cbb0u: goto label_80cbb0;
        case 0x80cbb4u: goto label_80cbb4;
        case 0x80cbb8u: goto label_80cbb8;
        case 0x80cbbcu: goto label_80cbbc;
        case 0x80cbc0u: goto label_80cbc0;
        case 0x80cbc4u: goto label_80cbc4;
        case 0x80cbc8u: goto label_80cbc8;
        case 0x80cbccu: goto label_80cbcc;
        case 0x80cbd0u: goto label_80cbd0;
        case 0x80cbd4u: goto label_80cbd4;
        case 0x80cbd8u: goto label_80cbd8;
        case 0x80cbdcu: goto label_80cbdc;
        case 0x80cbe0u: goto label_80cbe0;
        case 0x80cbe4u: goto label_80cbe4;
        case 0x80cbe8u: goto label_80cbe8;
        case 0x80cbecu: goto label_80cbec;
        case 0x80cbf0u: goto label_80cbf0;
        case 0x80cbf4u: goto label_80cbf4;
        case 0x80cbf8u: goto label_80cbf8;
        case 0x80cbfcu: goto label_80cbfc;
        case 0x80cc00u: goto label_80cc00;
        case 0x80cc04u: goto label_80cc04;
        case 0x80cc08u: goto label_80cc08;
        case 0x80cc0cu: goto label_80cc0c;
        case 0x80cc10u: goto label_80cc10;
        case 0x80cc14u: goto label_80cc14;
        case 0x80cc18u: goto label_80cc18;
        case 0x80cc1cu: goto label_80cc1c;
        case 0x80cc20u: goto label_80cc20;
        case 0x80cc24u: goto label_80cc24;
        case 0x80cc28u: goto label_80cc28;
        case 0x80cc2cu: goto label_80cc2c;
        case 0x80cc30u: goto label_80cc30;
        case 0x80cc34u: goto label_80cc34;
        case 0x80cc38u: goto label_80cc38;
        case 0x80cc3cu: goto label_80cc3c;
        case 0x80cc40u: goto label_80cc40;
        case 0x80cc44u: goto label_80cc44;
        case 0x80cc48u: goto label_80cc48;
        case 0x80cc4cu: goto label_80cc4c;
        case 0x80cc50u: goto label_80cc50;
        case 0x80cc54u: goto label_80cc54;
        case 0x80cc58u: goto label_80cc58;
        case 0x80cc5cu: goto label_80cc5c;
        case 0x80cc60u: goto label_80cc60;
        case 0x80cc64u: goto label_80cc64;
        case 0x80cc68u: goto label_80cc68;
        case 0x80cc6cu: goto label_80cc6c;
        case 0x80cc70u: goto label_80cc70;
        case 0x80cc74u: goto label_80cc74;
        case 0x80cc78u: goto label_80cc78;
        case 0x80cc7cu: goto label_80cc7c;
        case 0x80cc80u: goto label_80cc80;
        case 0x80cc84u: goto label_80cc84;
        case 0x80cc88u: goto label_80cc88;
        case 0x80cc8cu: goto label_80cc8c;
        case 0x80cc90u: goto label_80cc90;
        case 0x80cc94u: goto label_80cc94;
        case 0x80cc98u: goto label_80cc98;
        case 0x80cc9cu: goto label_80cc9c;
        case 0x80cca0u: goto label_80cca0;
        case 0x80cca4u: goto label_80cca4;
        case 0x80cca8u: goto label_80cca8;
        case 0x80ccacu: goto label_80ccac;
        case 0x80ccb0u: goto label_80ccb0;
        case 0x80ccb4u: goto label_80ccb4;
        case 0x80ccb8u: goto label_80ccb8;
        case 0x80ccbcu: goto label_80ccbc;
        case 0x80ccc0u: goto label_80ccc0;
        case 0x80ccc4u: goto label_80ccc4;
        case 0x80ccc8u: goto label_80ccc8;
        case 0x80ccccu: goto label_80cccc;
        case 0x80ccd0u: goto label_80ccd0;
        case 0x80ccd4u: goto label_80ccd4;
        case 0x80ccd8u: goto label_80ccd8;
        case 0x80ccdcu: goto label_80ccdc;
        case 0x80cce0u: goto label_80cce0;
        case 0x80cce4u: goto label_80cce4;
        case 0x80cce8u: goto label_80cce8;
        case 0x80ccecu: goto label_80ccec;
        case 0x80ccf0u: goto label_80ccf0;
        case 0x80ccf4u: goto label_80ccf4;
        case 0x80ccf8u: goto label_80ccf8;
        case 0x80ccfcu: goto label_80ccfc;
        case 0x80cd00u: goto label_80cd00;
        case 0x80cd04u: goto label_80cd04;
        case 0x80cd08u: goto label_80cd08;
        case 0x80cd0cu: goto label_80cd0c;
        case 0x80cd10u: goto label_80cd10;
        case 0x80cd14u: goto label_80cd14;
        case 0x80cd18u: goto label_80cd18;
        case 0x80cd1cu: goto label_80cd1c;
        case 0x80cd20u: goto label_80cd20;
        case 0x80cd24u: goto label_80cd24;
        case 0x80cd28u: goto label_80cd28;
        case 0x80cd2cu: goto label_80cd2c;
        case 0x80cd30u: goto label_80cd30;
        case 0x80cd34u: goto label_80cd34;
        case 0x80cd38u: goto label_80cd38;
        case 0x80cd3cu: goto label_80cd3c;
        case 0x80cd40u: goto label_80cd40;
        case 0x80cd44u: goto label_80cd44;
        case 0x80cd48u: goto label_80cd48;
        case 0x80cd4cu: goto label_80cd4c;
        case 0x80cd50u: goto label_80cd50;
        case 0x80cd54u: goto label_80cd54;
        case 0x80cd58u: goto label_80cd58;
        case 0x80cd5cu: goto label_80cd5c;
        case 0x80cd60u: goto label_80cd60;
        case 0x80cd64u: goto label_80cd64;
        case 0x80cd68u: goto label_80cd68;
        case 0x80cd6cu: goto label_80cd6c;
        case 0x80cd70u: goto label_80cd70;
        case 0x80cd74u: goto label_80cd74;
        case 0x80cd78u: goto label_80cd78;
        case 0x80cd7cu: goto label_80cd7c;
        case 0x80cd80u: goto label_80cd80;
        case 0x80cd84u: goto label_80cd84;
        case 0x80cd88u: goto label_80cd88;
        case 0x80cd8cu: goto label_80cd8c;
        case 0x80cd90u: goto label_80cd90;
        case 0x80cd94u: goto label_80cd94;
        case 0x80cd98u: goto label_80cd98;
        case 0x80cd9cu: goto label_80cd9c;
        case 0x80cda0u: goto label_80cda0;
        case 0x80cda4u: goto label_80cda4;
        case 0x80cda8u: goto label_80cda8;
        case 0x80cdacu: goto label_80cdac;
        case 0x80cdb0u: goto label_80cdb0;
        case 0x80cdb4u: goto label_80cdb4;
        case 0x80cdb8u: goto label_80cdb8;
        case 0x80cdbcu: goto label_80cdbc;
        case 0x80cdc0u: goto label_80cdc0;
        case 0x80cdc4u: goto label_80cdc4;
        case 0x80cdc8u: goto label_80cdc8;
        case 0x80cdccu: goto label_80cdcc;
        case 0x80cdd0u: goto label_80cdd0;
        case 0x80cdd4u: goto label_80cdd4;
        case 0x80cdd8u: goto label_80cdd8;
        case 0x80cddcu: goto label_80cddc;
        case 0x80cde0u: goto label_80cde0;
        case 0x80cde4u: goto label_80cde4;
        case 0x80cde8u: goto label_80cde8;
        case 0x80cdecu: goto label_80cdec;
        case 0x80cdf0u: goto label_80cdf0;
        case 0x80cdf4u: goto label_80cdf4;
        case 0x80cdf8u: goto label_80cdf8;
        case 0x80cdfcu: goto label_80cdfc;
        case 0x80ce00u: goto label_80ce00;
        case 0x80ce04u: goto label_80ce04;
        case 0x80ce08u: goto label_80ce08;
        case 0x80ce0cu: goto label_80ce0c;
        case 0x80ce10u: goto label_80ce10;
        case 0x80ce14u: goto label_80ce14;
        case 0x80ce18u: goto label_80ce18;
        case 0x80ce1cu: goto label_80ce1c;
        case 0x80ce20u: goto label_80ce20;
        case 0x80ce24u: goto label_80ce24;
        case 0x80ce28u: goto label_80ce28;
        case 0x80ce2cu: goto label_80ce2c;
        case 0x80ce30u: goto label_80ce30;
        case 0x80ce34u: goto label_80ce34;
        case 0x80ce38u: goto label_80ce38;
        case 0x80ce3cu: goto label_80ce3c;
        case 0x80ce40u: goto label_80ce40;
        case 0x80ce44u: goto label_80ce44;
        case 0x80ce48u: goto label_80ce48;
        case 0x80ce4cu: goto label_80ce4c;
        case 0x80ce50u: goto label_80ce50;
        case 0x80ce54u: goto label_80ce54;
        case 0x80ce58u: goto label_80ce58;
        case 0x80ce5cu: goto label_80ce5c;
        case 0x80ce60u: goto label_80ce60;
        case 0x80ce64u: goto label_80ce64;
        case 0x80ce68u: goto label_80ce68;
        case 0x80ce6cu: goto label_80ce6c;
        case 0x80ce70u: goto label_80ce70;
        case 0x80ce74u: goto label_80ce74;
        case 0x80ce78u: goto label_80ce78;
        case 0x80ce7cu: goto label_80ce7c;
        case 0x80ce80u: goto label_80ce80;
        case 0x80ce84u: goto label_80ce84;
        case 0x80ce88u: goto label_80ce88;
        case 0x80ce8cu: goto label_80ce8c;
        case 0x80ce90u: goto label_80ce90;
        case 0x80ce94u: goto label_80ce94;
        case 0x80ce98u: goto label_80ce98;
        case 0x80ce9cu: goto label_80ce9c;
        case 0x80cea0u: goto label_80cea0;
        case 0x80cea4u: goto label_80cea4;
        case 0x80cea8u: goto label_80cea8;
        case 0x80ceacu: goto label_80ceac;
        case 0x80ceb0u: goto label_80ceb0;
        case 0x80ceb4u: goto label_80ceb4;
        case 0x80ceb8u: goto label_80ceb8;
        case 0x80cebcu: goto label_80cebc;
        case 0x80cec0u: goto label_80cec0;
        case 0x80cec4u: goto label_80cec4;
        case 0x80cec8u: goto label_80cec8;
        case 0x80ceccu: goto label_80cecc;
        case 0x80ced0u: goto label_80ced0;
        case 0x80ced4u: goto label_80ced4;
        case 0x80ced8u: goto label_80ced8;
        case 0x80cedcu: goto label_80cedc;
        case 0x80cee0u: goto label_80cee0;
        case 0x80cee4u: goto label_80cee4;
        case 0x80cee8u: goto label_80cee8;
        case 0x80ceecu: goto label_80ceec;
        case 0x80cef0u: goto label_80cef0;
        case 0x80cef4u: goto label_80cef4;
        case 0x80cef8u: goto label_80cef8;
        case 0x80cefcu: goto label_80cefc;
        case 0x80cf00u: goto label_80cf00;
        case 0x80cf04u: goto label_80cf04;
        case 0x80cf08u: goto label_80cf08;
        case 0x80cf0cu: goto label_80cf0c;
        case 0x80cf10u: goto label_80cf10;
        case 0x80cf14u: goto label_80cf14;
        case 0x80cf18u: goto label_80cf18;
        case 0x80cf1cu: goto label_80cf1c;
        case 0x80cf20u: goto label_80cf20;
        case 0x80cf24u: goto label_80cf24;
        case 0x80cf28u: goto label_80cf28;
        case 0x80cf2cu: goto label_80cf2c;
        case 0x80cf30u: goto label_80cf30;
        case 0x80cf34u: goto label_80cf34;
        case 0x80cf38u: goto label_80cf38;
        case 0x80cf3cu: goto label_80cf3c;
        case 0x80cf40u: goto label_80cf40;
        case 0x80cf44u: goto label_80cf44;
        case 0x80cf48u: goto label_80cf48;
        case 0x80cf4cu: goto label_80cf4c;
        case 0x80cf50u: goto label_80cf50;
        case 0x80cf54u: goto label_80cf54;
        case 0x80cf58u: goto label_80cf58;
        case 0x80cf5cu: goto label_80cf5c;
        case 0x80cf60u: goto label_80cf60;
        case 0x80cf64u: goto label_80cf64;
        case 0x80cf68u: goto label_80cf68;
        case 0x80cf6cu: goto label_80cf6c;
        case 0x80cf70u: goto label_80cf70;
        case 0x80cf74u: goto label_80cf74;
        case 0x80cf78u: goto label_80cf78;
        case 0x80cf7cu: goto label_80cf7c;
        case 0x80cf80u: goto label_80cf80;
        case 0x80cf84u: goto label_80cf84;
        case 0x80cf88u: goto label_80cf88;
        case 0x80cf8cu: goto label_80cf8c;
        case 0x80cf90u: goto label_80cf90;
        case 0x80cf94u: goto label_80cf94;
        case 0x80cf98u: goto label_80cf98;
        case 0x80cf9cu: goto label_80cf9c;
        default: break;
    }

    ctx->pc = 0x80caa0u;

label_80caa0:
    // 0x80caa0: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x80caa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
label_80caa4:
    // 0x80caa4: 0x7fb401b0  sq          $s4, 0x1B0($sp)
    ctx->pc = 0x80caa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 20));
label_80caa8:
    // 0x80caa8: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x80caa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
label_80caac:
    // 0x80caac: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x80caacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_80cab0:
    // 0x80cab0: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x80cab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
label_80cab4:
    // 0x80cab4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x80cab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_80cab8:
    // 0x80cab8: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x80cab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
label_80cabc:
    // 0x80cabc: 0x7fb301c0  sq          $s3, 0x1C0($sp)
    ctx->pc = 0x80cabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 19));
label_80cac0:
    // 0x80cac0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x80cac0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80cac4:
    // 0x80cac4: 0x7fb501a0  sq          $s5, 0x1A0($sp)
    ctx->pc = 0x80cac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 21));
label_80cac8:
    // 0x80cac8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x80cac8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_80cacc:
    // 0x80cacc: 0x7fb60190  sq          $s6, 0x190($sp)
    ctx->pc = 0x80caccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 22));
label_80cad0:
    // 0x80cad0: 0x7fb70180  sq          $s7, 0x180($sp)
    ctx->pc = 0x80cad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 23));
label_80cad4:
    // 0x80cad4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x80cad4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_80cad8:
    // 0x80cad8: 0x7fbe0170  sq          $fp, 0x170($sp)
    ctx->pc = 0x80cad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 30));
label_80cadc:
    // 0x80cadc: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x80cadcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_80cae0:
    // 0x80cae0: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x80cae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
label_80cae4:
    // 0x80cae4: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x80cae4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_80cae8:
    // 0x80cae8: 0xa6800000  sh          $zero, 0x0($s4)
    ctx->pc = 0x80cae8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
label_80caec:
    // 0x80caec: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x80caecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80caf0:
    // 0x80caf0: 0xc202414  jal         func_809050
label_80caf4:
    if (ctx->pc == 0x80CAF4u) {
        ctx->pc = 0x80CAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CAF0u;
        // 0x80caf4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CAF8u;
        goto label_80caf8;
    }
    ctx->pc = 0x80CAF0u;
    SET_GPR_U32(ctx, 31, 0x80CAF8u);
    ctx->pc = 0x80CAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CAF0u;
    // 0x80caf4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809050u, 0x80CAF0u, 0x80CAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CAF8u;
label_80caf8:
    // 0x80caf8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x80caf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80cafc:
    // 0x80cafc: 0x56200116  bnel        $s1, $zero, . + 4 + (0x116 << 2)
label_80cb00:
    if (ctx->pc == 0x80CB00u) {
        ctx->pc = 0x80CB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CAFCu;
        // 0x80cb00: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CB04u;
        goto label_80cb04;
    }
    ctx->pc = 0x80CAFCu;
    {
        const bool branch_taken_0x80cafc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x80cafc) {
            ctx->pc = 0x80CB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80CAFCu;
            // 0x80cb00: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80CF58u;
            goto label_80cf58;
        }
    }
    ctx->pc = 0x80CB04u;
label_80cb04:
    // 0x80cb04: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80cb04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_80cb08:
    // 0x80cb08: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x80cb08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_80cb0c:
    // 0x80cb0c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80cb0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_80cb10:
    // 0x80cb10: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_80cb14:
    if (ctx->pc == 0x80CB14u) {
        ctx->pc = 0x80CB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB10u;
        // 0x80cb14: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CB18u;
        goto label_80cb18;
    }
    ctx->pc = 0x80CB10u;
    {
        const bool branch_taken_0x80cb10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x80CB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB10u;
        // 0x80cb14: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cb10) {
            ctx->pc = 0x80CB2Cu;
            goto label_80cb2c;
        }
    }
    ctx->pc = 0x80CB18u;
label_80cb18:
    // 0x80cb18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80cb18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80cb1c:
    // 0x80cb1c: 0xc2024f2  jal         func_8093C8
label_80cb20:
    if (ctx->pc == 0x80CB20u) {
        ctx->pc = 0x80CB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB1Cu;
        // 0x80cb20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CB24u;
        goto label_80cb24;
    }
    ctx->pc = 0x80CB1Cu;
    SET_GPR_U32(ctx, 31, 0x80CB24u);
    ctx->pc = 0x80CB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CB1Cu;
    // 0x80cb20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8093C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8093C8u, 0x80CB1Cu, 0x80CB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CB24u;
label_80cb24:
    // 0x80cb24: 0x10000004  b           . + 4 + (0x4 << 2)
label_80cb28:
    if (ctx->pc == 0x80CB28u) {
        ctx->pc = 0x80CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB24u;
        // 0x80cb28: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CB2Cu;
        goto label_80cb2c;
    }
    ctx->pc = 0x80CB24u;
    {
        const bool branch_taken_0x80cb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB24u;
        // 0x80cb28: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cb24) {
            ctx->pc = 0x80CB38u;
            goto label_80cb38;
        }
    }
    ctx->pc = 0x80CB2Cu;
label_80cb2c:
    // 0x80cb2c: 0xc2025a2  jal         func_809688
label_80cb30:
    if (ctx->pc == 0x80CB30u) {
        ctx->pc = 0x80CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB2Cu;
        // 0x80cb30: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CB34u;
        goto label_80cb34;
    }
    ctx->pc = 0x80CB2Cu;
    SET_GPR_U32(ctx, 31, 0x80CB34u);
    ctx->pc = 0x80CB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CB2Cu;
    // 0x80cb30: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809688u, 0x80CB2Cu, 0x80CB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CB34u;
label_80cb34:
    // 0x80cb34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x80cb34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80cb38:
    // 0x80cb38: 0x16200104  bnez        $s1, . + 4 + (0x104 << 2)
label_80cb3c:
    if (ctx->pc == 0x80CB3Cu) {
        ctx->pc = 0x80CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB38u;
        // 0x80cb3c: 0x16203e  dsrl32      $a0, $s6, 0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CB40u;
        goto label_80cb40;
    }
    ctx->pc = 0x80CB38u;
    {
        const bool branch_taken_0x80cb38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x80CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB38u;
        // 0x80cb3c: 0x16203e  dsrl32      $a0, $s6, 0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cb38) {
            ctx->pc = 0x80CF4Cu;
            goto label_80cf4c;
        }
    }
    ctx->pc = 0x80CB40u;
label_80cb40:
    // 0x80cb40: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
label_80cb44:
    if (ctx->pc == 0x80CB44u) {
        ctx->pc = 0x80CB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB40u;
        // 0x80cb44: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CB48u;
        goto label_80cb48;
    }
    ctx->pc = 0x80CB40u;
    {
        const bool branch_taken_0x80cb40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB40u;
        // 0x80cb44: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cb40) {
            ctx->pc = 0x80CBB0u;
            goto label_80cbb0;
        }
    }
    ctx->pc = 0x80CB48u;
label_80cb48:
    // 0x80cb48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x80cb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80cb4c:
    // 0x80cb4c: 0x10a20018  beq         $a1, $v0, . + 4 + (0x18 << 2)
label_80cb50:
    if (ctx->pc == 0x80CB50u) {
        ctx->pc = 0x80CB54u;
        goto label_80cb54;
    }
    ctx->pc = 0x80CB4Cu;
    {
        const bool branch_taken_0x80cb4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x80cb4c) {
            ctx->pc = 0x80CBB0u;
            goto label_80cbb0;
        }
    }
    ctx->pc = 0x80CB54u;
label_80cb54:
    // 0x80cb54: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
label_80cb58:
    if (ctx->pc == 0x80CB58u) {
        ctx->pc = 0x80CB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB54u;
        // 0x80cb58: 0x151880  sll         $v1, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CB5Cu;
        goto label_80cb5c;
    }
    ctx->pc = 0x80CB54u;
    {
        const bool branch_taken_0x80cb54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB54u;
        // 0x80cb58: 0x151880  sll         $v1, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cb54) {
            ctx->pc = 0x80CBA4u;
            goto label_80cba4;
        }
    }
    ctx->pc = 0x80CB5Cu;
label_80cb5c:
    // 0x80cb5c: 0x27a20018  addiu       $v0, $sp, 0x18
    ctx->pc = 0x80cb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_80cb60:
    // 0x80cb60: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x80cb60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_80cb64:
    // 0x80cb64: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x80cb64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
label_80cb68:
    // 0x80cb68: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x80cb68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
label_80cb6c:
    // 0x80cb6c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x80cb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_80cb70:
    // 0x80cb70: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x80cb70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_80cb74:
    // 0x80cb74: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
label_80cb78:
    if (ctx->pc == 0x80CB78u) {
        ctx->pc = 0x80CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB74u;
        // 0x80cb78: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CB7Cu;
        goto label_80cb7c;
    }
    ctx->pc = 0x80CB74u;
    {
        const bool branch_taken_0x80cb74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x80CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB74u;
        // 0x80cb78: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cb74) {
            ctx->pc = 0x80CBA4u;
            goto label_80cba4;
        }
    }
    ctx->pc = 0x80CB7Cu;
label_80cb7c:
    // 0x80cb7c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x80cb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_80cb80:
    // 0x80cb80: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x80cb80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_80cb84:
    // 0x80cb84: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x80cb84u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_80cb88:
    // 0x80cb88: 0x2a6102b  sltu        $v0, $s5, $a2
    ctx->pc = 0x80cb88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_80cb8c:
    // 0x80cb8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_80cb90:
    if (ctx->pc == 0x80CB90u) {
        ctx->pc = 0x80CB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB8Cu;
        // 0x80cb90: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CB94u;
        goto label_80cb94;
    }
    ctx->pc = 0x80CB8Cu;
    {
        const bool branch_taken_0x80cb8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB8Cu;
        // 0x80cb90: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cb8c) {
            ctx->pc = 0x80CBA4u;
            goto label_80cba4;
        }
    }
    ctx->pc = 0x80CB94u;
label_80cb94:
    // 0x80cb94: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x80cb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_80cb98:
    // 0x80cb98: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x80cb98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_80cb9c:
    // 0x80cb9c: 0x54e3fffa  bnel        $a3, $v1, . + 4 + (-0x6 << 2)
label_80cba0:
    if (ctx->pc == 0x80CBA0u) {
        ctx->pc = 0x80CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CB9Cu;
        // 0x80cba0: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CBA4u;
        goto label_80cba4;
    }
    ctx->pc = 0x80CB9Cu;
    {
        const bool branch_taken_0x80cb9c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x80cb9c) {
            ctx->pc = 0x80CBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80CB9Cu;
            // 0x80cba0: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80CB88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80cb88;
        }
    }
    ctx->pc = 0x80CBA4u;
label_80cba4:
    // 0x80cba4: 0x2a5182b  sltu        $v1, $s5, $a1
    ctx->pc = 0x80cba4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_80cba8:
    // 0x80cba8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x80cba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_80cbac:
    // 0x80cbac: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x80cbacu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_80cbb0:
    // 0x80cbb0: 0x162000e6  bnez        $s1, . + 4 + (0xE6 << 2)
label_80cbb4:
    if (ctx->pc == 0x80CBB4u) {
        ctx->pc = 0x80CBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CBB0u;
        // 0x80cbb4: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CBB8u;
        goto label_80cbb8;
    }
    ctx->pc = 0x80CBB0u;
    {
        const bool branch_taken_0x80cbb0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x80CBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CBB0u;
        // 0x80cbb4: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cbb0) {
            ctx->pc = 0x80CF4Cu;
            goto label_80cf4c;
        }
    }
    ctx->pc = 0x80CBB8u;
label_80cbb8:
    // 0x80cbb8: 0x27a30018  addiu       $v1, $sp, 0x18
    ctx->pc = 0x80cbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_80cbbc:
    // 0x80cbbc: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x80cbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
label_80cbc0:
    // 0x80cbc0: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x80cbc0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_80cbc4:
    // 0x80cbc4: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x80cbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_80cbc8:
    // 0x80cbc8: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x80cbc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
label_80cbcc:
    // 0x80cbcc: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x80cbccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_80cbd0:
    // 0x80cbd0: 0x2c52824  and         $a1, $s6, $a1
    ctx->pc = 0x80cbd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & GPR_U64(ctx, 5));
label_80cbd4:
    // 0x80cbd4: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x80cbd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
label_80cbd8:
    // 0x80cbd8: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x80cbd8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_80cbdc:
    // 0x80cbdc: 0xc20352c  jal         func_80D4B0
label_80cbe0:
    if (ctx->pc == 0x80CBE0u) {
        ctx->pc = 0x80CBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CBDCu;
        // 0x80cbe0: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CBE4u;
        goto label_80cbe4;
    }
    ctx->pc = 0x80CBDCu;
    SET_GPR_U32(ctx, 31, 0x80CBE4u);
    ctx->pc = 0x80CBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CBDCu;
    // 0x80cbe0: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x80CBDCu, 0x80CBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CBE4u;
label_80cbe4:
    // 0x80cbe4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x80cbe4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80cbe8:
    // 0x80cbe8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x80cbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_80cbec:
    // 0x80cbec: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_80cbf0:
    if (ctx->pc == 0x80CBF0u) {
        ctx->pc = 0x80CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CBECu;
        // 0x80cbf0: 0x31100  sll         $v0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CBF4u;
        goto label_80cbf4;
    }
    ctx->pc = 0x80CBECu;
    {
        const bool branch_taken_0x80cbec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x80CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CBECu;
        // 0x80cbf0: 0x31100  sll         $v0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cbec) {
            ctx->pc = 0x80CBFCu;
            goto label_80cbfc;
        }
    }
    ctx->pc = 0x80CBF4u;
label_80cbf4:
    // 0x80cbf4: 0x10000004  b           . + 4 + (0x4 << 2)
label_80cbf8:
    if (ctx->pc == 0x80CBF8u) {
        ctx->pc = 0x80CBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CBF4u;
        // 0x80cbf8: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CBFCu;
        goto label_80cbfc;
    }
    ctx->pc = 0x80CBF4u;
    {
        const bool branch_taken_0x80cbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CBF4u;
        // 0x80cbf8: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cbf4) {
            ctx->pc = 0x80CC08u;
            goto label_80cc08;
        }
    }
    ctx->pc = 0x80CBFCu;
label_80cbfc:
    // 0x80cbfc: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x80cbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_80cc00:
    // 0x80cc00: 0x2442004c  addiu       $v0, $v0, 0x4C
    ctx->pc = 0x80cc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
label_80cc04:
    // 0x80cc04: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x80cc04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_80cc08:
    // 0x80cc08: 0x162000d0  bnez        $s1, . + 4 + (0xD0 << 2)
label_80cc0c:
    if (ctx->pc == 0x80CC0Cu) {
        ctx->pc = 0x80CC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CC08u;
        // 0x80cc0c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CC10u;
        goto label_80cc10;
    }
    ctx->pc = 0x80CC08u;
    {
        const bool branch_taken_0x80cc08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x80CC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CC08u;
        // 0x80cc0c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cc08) {
            ctx->pc = 0x80CF4Cu;
            goto label_80cf4c;
        }
    }
    ctx->pc = 0x80CC10u;
label_80cc10:
    // 0x80cc10: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x80cc10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_80cc14:
    // 0x80cc14: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x80cc14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_80cc18:
    // 0x80cc18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80cc18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80cc1c:
    // 0x80cc1c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x80cc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_80cc20:
    // 0x80cc20: 0xc20227c  jal         func_8089F0
label_80cc24:
    if (ctx->pc == 0x80CC24u) {
        ctx->pc = 0x80CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CC20u;
        // 0x80cc24: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CC28u;
        goto label_80cc28;
    }
    ctx->pc = 0x80CC20u;
    SET_GPR_U32(ctx, 31, 0x80CC28u);
    ctx->pc = 0x80CC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CC20u;
    // 0x80cc24: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8089F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8089F0u, 0x80CC20u, 0x80CC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CC28u;
label_80cc28:
    // 0x80cc28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x80cc28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80cc2c:
    // 0x80cc2c: 0x162000c7  bnez        $s1, . + 4 + (0xC7 << 2)
label_80cc30:
    if (ctx->pc == 0x80CC30u) {
        ctx->pc = 0x80CC34u;
        goto label_80cc34;
    }
    ctx->pc = 0x80CC2Cu;
    {
        const bool branch_taken_0x80cc2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x80cc2c) {
            ctx->pc = 0x80CF4Cu;
            goto label_80cf4c;
        }
    }
    ctx->pc = 0x80CC34u;
label_80cc34:
    // 0x80cc34: 0x27b10108  addiu       $s1, $sp, 0x108
    ctx->pc = 0x80cc34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
label_80cc38:
    // 0x80cc38: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x80cc38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_80cc3c:
    // 0x80cc3c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x80cc3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_80cc40:
    // 0x80cc40: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x80cc40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_80cc44:
    // 0x80cc44: 0xc2016e0  jal         func_805B80
label_80cc48:
    if (ctx->pc == 0x80CC48u) {
        ctx->pc = 0x80CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CC44u;
        // 0x80cc48: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CC4Cu;
        goto label_80cc4c;
    }
    ctx->pc = 0x80CC44u;
    SET_GPR_U32(ctx, 31, 0x80CC4Cu);
    ctx->pc = 0x80CC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CC44u;
    // 0x80cc48: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x80CC44u, 0x80CC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CC4Cu;
label_80cc4c:
    // 0x80cc4c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x80cc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_80cc50:
    // 0x80cc50: 0x104000b7  beqz        $v0, . + 4 + (0xB7 << 2)
label_80cc54:
    if (ctx->pc == 0x80CC54u) {
        ctx->pc = 0x80CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CC50u;
        // 0x80cc54: 0x151040  sll         $v0, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CC58u;
        goto label_80cc58;
    }
    ctx->pc = 0x80CC50u;
    {
        const bool branch_taken_0x80cc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CC50u;
        // 0x80cc54: 0x151040  sll         $v0, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cc50) {
            ctx->pc = 0x80CF30u;
            goto label_80cf30;
        }
    }
    ctx->pc = 0x80CC58u;
label_80cc58:
    // 0x80cc58: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x80cc58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_80cc5c:
    // 0x80cc5c: 0x2223821  addu        $a3, $s1, $v0
    ctx->pc = 0x80cc5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_80cc60:
    // 0x80cc60: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x80cc60u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_80cc64:
    // 0x80cc64: 0x1064001f  beq         $v1, $a0, . + 4 + (0x1F << 2)
label_80cc68:
    if (ctx->pc == 0x80CC68u) {
        ctx->pc = 0x80CC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CC64u;
        // 0x80cc68: 0x8fa30154  lw          $v1, 0x154($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CC6Cu;
        goto label_80cc6c;
    }
    ctx->pc = 0x80CC64u;
    {
        const bool branch_taken_0x80cc64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x80CC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CC64u;
        // 0x80cc68: 0x8fa30154  lw          $v1, 0x154($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cc64) {
            ctx->pc = 0x80CCE4u;
            goto label_80cce4;
        }
    }
    ctx->pc = 0x80CC6Cu;
label_80cc6c:
    // 0x80cc6c: 0x94e60000  lhu         $a2, 0x0($a3)
    ctx->pc = 0x80cc6cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_80cc70:
    // 0x80cc70: 0x3c31021  addu        $v0, $fp, $v1
    ctx->pc = 0x80cc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
label_80cc74:
    // 0x80cc74: 0x8e480000  lw          $t0, 0x0($s2)
    ctx->pc = 0x80cc74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_80cc78:
    // 0x80cc78: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x80cc78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_80cc7c:
    // 0x80cc7c: 0x2d050002  sltiu       $a1, $t0, 0x2
    ctx->pc = 0x80cc7cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80cc80:
    // 0x80cc80: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x80cc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_80cc84:
    // 0x80cc84: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x80cc84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_80cc88:
    // 0x80cc88: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x80cc88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_80cc8c:
    // 0x80cc8c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_80cc90:
    if (ctx->pc == 0x80CC90u) {
        ctx->pc = 0x80CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CC8Cu;
        // 0x80cc90: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CC94u;
        goto label_80cc94;
    }
    ctx->pc = 0x80CC8Cu;
    {
        const bool branch_taken_0x80cc8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CC8Cu;
        // 0x80cc90: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cc8c) {
            ctx->pc = 0x80CCA8u;
            goto label_80cca8;
        }
    }
    ctx->pc = 0x80CC94u;
label_80cc94:
    // 0x80cc94: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x80cc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_80cc98:
    // 0x80cc98: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x80cc98u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_80cc9c:
    // 0x80cc9c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x80cc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_80cca0:
    // 0x80cca0: 0x10000011  b           . + 4 + (0x11 << 2)
label_80cca4:
    if (ctx->pc == 0x80CCA4u) {
        ctx->pc = 0x80CCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CCA0u;
        // 0x80cca4: 0xafa20150  sw          $v0, 0x150($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CCA8u;
        goto label_80cca8;
    }
    ctx->pc = 0x80CCA0u;
    {
        const bool branch_taken_0x80cca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CCA0u;
        // 0x80cca4: 0xafa20150  sw          $v0, 0x150($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cca0) {
            ctx->pc = 0x80CCE8u;
            goto label_80cce8;
        }
    }
    ctx->pc = 0x80CCA8u;
label_80cca8:
    // 0x80cca8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x80cca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_80ccac:
    // 0x80ccac: 0x15020007  bne         $t0, $v0, . + 4 + (0x7 << 2)
label_80ccb0:
    if (ctx->pc == 0x80CCB0u) {
        ctx->pc = 0x80CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CCACu;
        // 0x80ccb0: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CCB4u;
        goto label_80ccb4;
    }
    ctx->pc = 0x80CCACu;
    {
        const bool branch_taken_0x80ccac = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x80CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CCACu;
        // 0x80ccb0: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ccac) {
            ctx->pc = 0x80CCCCu;
            goto label_80cccc;
        }
    }
    ctx->pc = 0x80CCB4u;
label_80ccb4:
    // 0x80ccb4: 0x27a70150  addiu       $a3, $sp, 0x150
    ctx->pc = 0x80ccb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
label_80ccb8:
    // 0x80ccb8: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x80ccb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_80ccbc:
    // 0x80ccbc: 0xc200c73  jal         func_8031CC
label_80ccc0:
    if (ctx->pc == 0x80CCC0u) {
        ctx->pc = 0x80CCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CCBCu;
        // 0x80ccc0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CCC4u;
        goto label_80ccc4;
    }
    ctx->pc = 0x80CCBCu;
    SET_GPR_U32(ctx, 31, 0x80CCC4u);
    ctx->pc = 0x80CCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CCBCu;
    // 0x80ccc0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x80CCBCu, 0x80CCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CCC4u;
label_80ccc4:
    // 0x80ccc4: 0x10000009  b           . + 4 + (0x9 << 2)
label_80ccc8:
    if (ctx->pc == 0x80CCC8u) {
        ctx->pc = 0x80CCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CCC4u;
        // 0x80ccc8: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CCCCu;
        goto label_80cccc;
    }
    ctx->pc = 0x80CCC4u;
    {
        const bool branch_taken_0x80ccc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CCC4u;
        // 0x80ccc8: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ccc4) {
            ctx->pc = 0x80CCECu;
            goto label_80ccec;
        }
    }
    ctx->pc = 0x80CCCCu;
label_80cccc:
    // 0x80cccc: 0x27a70150  addiu       $a3, $sp, 0x150
    ctx->pc = 0x80ccccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
label_80ccd0:
    // 0x80ccd0: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x80ccd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_80ccd4:
    // 0x80ccd4: 0xc200c73  jal         func_8031CC
label_80ccd8:
    if (ctx->pc == 0x80CCD8u) {
        ctx->pc = 0x80CCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CCD4u;
        // 0x80ccd8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CCDCu;
        goto label_80ccdc;
    }
    ctx->pc = 0x80CCD4u;
    SET_GPR_U32(ctx, 31, 0x80CCDCu);
    ctx->pc = 0x80CCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CCD4u;
    // 0x80ccd8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x80CCD4u, 0x80CCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CCDCu;
label_80ccdc:
    // 0x80ccdc: 0x10000003  b           . + 4 + (0x3 << 2)
label_80cce0:
    if (ctx->pc == 0x80CCE0u) {
        ctx->pc = 0x80CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CCDCu;
        // 0x80cce0: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CCE4u;
        goto label_80cce4;
    }
    ctx->pc = 0x80CCDCu;
    {
        const bool branch_taken_0x80ccdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CCDCu;
        // 0x80cce0: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ccdc) {
            ctx->pc = 0x80CCECu;
            goto label_80ccec;
        }
    }
    ctx->pc = 0x80CCE4u;
label_80cce4:
    // 0x80cce4: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x80cce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
label_80cce8:
    // 0x80cce8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x80cce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_80ccec:
    // 0x80ccec: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x80ccecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_80ccf0:
    // 0x80ccf0: 0x10400089  beqz        $v0, . + 4 + (0x89 << 2)
label_80ccf4:
    if (ctx->pc == 0x80CCF4u) {
        ctx->pc = 0x80CCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CCF0u;
        // 0x80ccf4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CCF8u;
        goto label_80ccf8;
    }
    ctx->pc = 0x80CCF0u;
    {
        const bool branch_taken_0x80ccf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CCF0u;
        // 0x80ccf4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ccf0) {
            ctx->pc = 0x80CF18u;
            goto label_80cf18;
        }
    }
    ctx->pc = 0x80CCF8u;
label_80ccf8:
    // 0x80ccf8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x80ccf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_80ccfc:
    // 0x80ccfc: 0x24421d10  addiu       $v0, $v0, 0x1D10
    ctx->pc = 0x80ccfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7440));
label_80cd00:
    // 0x80cd00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80cd00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_80cd04:
    // 0x80cd04: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x80cd04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80cd08:
    // 0x80cd08: 0x800008  jr          $a0
label_80cd0c:
    if (ctx->pc == 0x80CD0Cu) {
        ctx->pc = 0x80CD10u;
        goto label_80cd10;
    }
    ctx->pc = 0x80CD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x80CD10u: goto label_80cd10;
            case 0x80CDB8u: goto label_80cdb8;
            case 0x80CE34u: goto label_80ce34;
            case 0x80CE68u: goto label_80ce68;
            case 0x80CEC0u: goto label_80cec0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80CD08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x80CD10u;
label_80cd10:
    // 0x80cd10: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x80cd10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_80cd14:
    // 0x80cd14: 0x50800081  beql        $a0, $zero, . + 4 + (0x81 << 2)
label_80cd18:
    if (ctx->pc == 0x80CD18u) {
        ctx->pc = 0x80CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CD14u;
        // 0x80cd18: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CD1Cu;
        goto label_80cd1c;
    }
    ctx->pc = 0x80CD14u;
    {
        const bool branch_taken_0x80cd14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x80cd14) {
            ctx->pc = 0x80CD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80CD14u;
            // 0x80cd18: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80CF1Cu;
            goto label_80cf1c;
        }
    }
    ctx->pc = 0x80CD1Cu;
label_80cd1c:
    // 0x80cd1c: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
label_80cd20:
    if (ctx->pc == 0x80CD20u) {
        ctx->pc = 0x80CD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CD1Cu;
        // 0x80cd20: 0x8f822044  lw          $v0, 0x2044($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CD24u;
        goto label_80cd24;
    }
    ctx->pc = 0x80CD1Cu;
    {
        const bool branch_taken_0x80cd1c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CD1Cu;
        // 0x80cd20: 0x8f822044  lw          $v0, 0x2044($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cd1c) {
            ctx->pc = 0x80CD3Cu;
            goto label_80cd3c;
        }
    }
    ctx->pc = 0x80CD24u;
label_80cd24:
    // 0x80cd24: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x80cd24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_80cd28:
    // 0x80cd28: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x80cd28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_80cd2c:
    // 0x80cd2c: 0x40f809  jalr        $v0
label_80cd30:
    if (ctx->pc == 0x80CD30u) {
        ctx->pc = 0x80CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CD2Cu;
        // 0x80cd30: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CD34u;
        goto label_80cd34;
    }
    ctx->pc = 0x80CD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x80CD34u);
        ctx->pc = 0x80CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CD2Cu;
        // 0x80cd30: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80CD2Cu, 0x80CD34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80CD34u;
label_80cd34:
    // 0x80cd34: 0x441000b  bgez        $v0, . + 4 + (0xB << 2)
label_80cd38:
    if (ctx->pc == 0x80CD38u) {
        ctx->pc = 0x80CD3Cu;
        goto label_80cd3c;
    }
    ctx->pc = 0x80CD34u;
    {
        const bool branch_taken_0x80cd34 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x80cd34) {
            ctx->pc = 0x80CD64u;
            goto label_80cd64;
        }
    }
    ctx->pc = 0x80CD3Cu;
label_80cd3c:
    // 0x80cd3c: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x80cd3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_80cd40:
    // 0x80cd40: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x80cd40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_80cd44:
    // 0x80cd44: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x80cd44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_80cd48:
    // 0x80cd48: 0xc1eb8e2  jal         func_7AE388
label_80cd4c:
    if (ctx->pc == 0x80CD4Cu) {
        ctx->pc = 0x80CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CD48u;
        // 0x80cd4c: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CD50u;
        goto label_80cd50;
    }
    ctx->pc = 0x80CD48u;
    SET_GPR_U32(ctx, 31, 0x80CD50u);
    ctx->pc = 0x80CD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CD48u;
    // 0x80cd4c: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x80CD48u, 0x80CD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CD50u;
label_80cd50:
    // 0x80cd50: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x80cd50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_80cd54:
    // 0x80cd54: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x80cd54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_80cd58:
    // 0x80cd58: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x80cd58u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
label_80cd5c:
    // 0x80cd5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x80cd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_80cd60:
    // 0x80cd60: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x80cd60u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_80cd64:
    // 0x80cd64: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
label_80cd68:
    if (ctx->pc == 0x80CD68u) {
        ctx->pc = 0x80CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CD64u;
        // 0x80cd68: 0x8f822044  lw          $v0, 0x2044($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CD6Cu;
        goto label_80cd6c;
    }
    ctx->pc = 0x80CD64u;
    {
        const bool branch_taken_0x80cd64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CD64u;
        // 0x80cd68: 0x8f822044  lw          $v0, 0x2044($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cd64) {
            ctx->pc = 0x80CD88u;
            goto label_80cd88;
        }
    }
    ctx->pc = 0x80CD6Cu;
label_80cd6c:
    // 0x80cd6c: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x80cd6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_80cd70:
    // 0x80cd70: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x80cd70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_80cd74:
    // 0x80cd74: 0x630c2  srl         $a2, $a2, 3
    ctx->pc = 0x80cd74u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
label_80cd78:
    // 0x80cd78: 0x40f809  jalr        $v0
label_80cd7c:
    if (ctx->pc == 0x80CD7Cu) {
        ctx->pc = 0x80CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CD78u;
        // 0x80cd7c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CD80u;
        goto label_80cd80;
    }
    ctx->pc = 0x80CD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x80CD80u);
        ctx->pc = 0x80CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CD78u;
        // 0x80cd7c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80CD78u, 0x80CD80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80CD80u;
label_80cd80:
    // 0x80cd80: 0x58400066  blezl       $v0, . + 4 + (0x66 << 2)
label_80cd84:
    if (ctx->pc == 0x80CD84u) {
        ctx->pc = 0x80CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CD80u;
        // 0x80cd84: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CD88u;
        goto label_80cd88;
    }
    ctx->pc = 0x80CD80u;
    {
        const bool branch_taken_0x80cd80 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x80cd80) {
            ctx->pc = 0x80CD84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80CD80u;
            // 0x80cd84: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80CF1Cu;
            goto label_80cf1c;
        }
    }
    ctx->pc = 0x80CD88u;
label_80cd88:
    // 0x80cd88: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x80cd88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_80cd8c:
    // 0x80cd8c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x80cd8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80cd90:
    // 0x80cd90: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x80cd90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80cd94:
    // 0x80cd94: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x80cd94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_80cd98:
    // 0x80cd98: 0xc1eb8e2  jal         func_7AE388
label_80cd9c:
    if (ctx->pc == 0x80CD9Cu) {
        ctx->pc = 0x80CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CD98u;
        // 0x80cd9c: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CDA0u;
        goto label_80cda0;
    }
    ctx->pc = 0x80CD98u;
    SET_GPR_U32(ctx, 31, 0x80CDA0u);
    ctx->pc = 0x80CD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CD98u;
    // 0x80cd9c: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x80CD98u, 0x80CDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CDA0u;
label_80cda0:
    // 0x80cda0: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x80cda0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_80cda4:
    // 0x80cda4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x80cda4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_80cda8:
    // 0x80cda8: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x80cda8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
label_80cdac:
    // 0x80cdac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x80cdacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_80cdb0:
    // 0x80cdb0: 0x10000059  b           . + 4 + (0x59 << 2)
label_80cdb4:
    if (ctx->pc == 0x80CDB4u) {
        ctx->pc = 0x80CDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CDB0u;
        // 0x80cdb4: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CDB8u;
        goto label_80cdb8;
    }
    ctx->pc = 0x80CDB0u;
    {
        const bool branch_taken_0x80cdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CDB0u;
        // 0x80cdb4: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cdb0) {
            ctx->pc = 0x80CF18u;
            goto label_80cf18;
        }
    }
    ctx->pc = 0x80CDB8u;
label_80cdb8:
    // 0x80cdb8: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x80cdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_80cdbc:
    // 0x80cdbc: 0x50800057  beql        $a0, $zero, . + 4 + (0x57 << 2)
label_80cdc0:
    if (ctx->pc == 0x80CDC0u) {
        ctx->pc = 0x80CDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CDBCu;
        // 0x80cdc0: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CDC4u;
        goto label_80cdc4;
    }
    ctx->pc = 0x80CDBCu;
    {
        const bool branch_taken_0x80cdbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x80cdbc) {
            ctx->pc = 0x80CDC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80CDBCu;
            // 0x80cdc0: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80CF1Cu;
            goto label_80cf1c;
        }
    }
    ctx->pc = 0x80CDC4u;
label_80cdc4:
    // 0x80cdc4: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
label_80cdc8:
    if (ctx->pc == 0x80CDC8u) {
        ctx->pc = 0x80CDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CDC4u;
        // 0x80cdc8: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CDCCu;
        goto label_80cdcc;
    }
    ctx->pc = 0x80CDC4u;
    {
        const bool branch_taken_0x80cdc4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CDC4u;
        // 0x80cdc8: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cdc4) {
            ctx->pc = 0x80CDE4u;
            goto label_80cde4;
        }
    }
    ctx->pc = 0x80CDCCu;
label_80cdcc:
    // 0x80cdcc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x80cdccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_80cdd0:
    // 0x80cdd0: 0xc1eb582  jal         func_7AD608
label_80cdd4:
    if (ctx->pc == 0x80CDD4u) {
        ctx->pc = 0x80CDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CDD0u;
        // 0x80cdd4: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CDD8u;
        goto label_80cdd8;
    }
    ctx->pc = 0x80CDD0u;
    SET_GPR_U32(ctx, 31, 0x80CDD8u);
    ctx->pc = 0x80CDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CDD0u;
    // 0x80cdd4: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x80CDD0u, 0x80CDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CDD8u;
label_80cdd8:
    // 0x80cdd8: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
label_80cddc:
    if (ctx->pc == 0x80CDDCu) {
        ctx->pc = 0x80CDE0u;
        goto label_80cde0;
    }
    ctx->pc = 0x80CDD8u;
    {
        const bool branch_taken_0x80cdd8 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x80cdd8) {
            ctx->pc = 0x80CDF4u;
            goto label_80cdf4;
        }
    }
    ctx->pc = 0x80CDE0u;
label_80cde0:
    // 0x80cde0: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x80cde0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_80cde4:
    // 0x80cde4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x80cde4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_80cde8:
    // 0x80cde8: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x80cde8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_80cdec:
    // 0x80cdec: 0xc1eb55c  jal         func_7AD570
label_80cdf0:
    if (ctx->pc == 0x80CDF0u) {
        ctx->pc = 0x80CDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CDECu;
        // 0x80cdf0: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CDF4u;
        goto label_80cdf4;
    }
    ctx->pc = 0x80CDECu;
    SET_GPR_U32(ctx, 31, 0x80CDF4u);
    ctx->pc = 0x80CDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CDECu;
    // 0x80cdf0: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x80CDECu, 0x80CDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CDF4u;
label_80cdf4:
    // 0x80cdf4: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
label_80cdf8:
    if (ctx->pc == 0x80CDF8u) {
        ctx->pc = 0x80CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CDF4u;
        // 0x80cdf8: 0x8fa40150  lw          $a0, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CDFCu;
        goto label_80cdfc;
    }
    ctx->pc = 0x80CDF4u;
    {
        const bool branch_taken_0x80cdf4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CDF4u;
        // 0x80cdf8: 0x8fa40150  lw          $a0, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cdf4) {
            ctx->pc = 0x80CE14u;
            goto label_80ce14;
        }
    }
    ctx->pc = 0x80CDFCu;
label_80cdfc:
    // 0x80cdfc: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x80cdfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_80ce00:
    // 0x80ce00: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80ce00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80ce04:
    // 0x80ce04: 0xc1eb582  jal         func_7AD608
label_80ce08:
    if (ctx->pc == 0x80CE08u) {
        ctx->pc = 0x80CE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CE04u;
        // 0x80ce08: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CE0Cu;
        goto label_80ce0c;
    }
    ctx->pc = 0x80CE04u;
    SET_GPR_U32(ctx, 31, 0x80CE0Cu);
    ctx->pc = 0x80CE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CE04u;
    // 0x80ce08: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x80CE04u, 0x80CE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CE0Cu;
label_80ce0c:
    // 0x80ce0c: 0x58400043  blezl       $v0, . + 4 + (0x43 << 2)
label_80ce10:
    if (ctx->pc == 0x80CE10u) {
        ctx->pc = 0x80CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CE0Cu;
        // 0x80ce10: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CE14u;
        goto label_80ce14;
    }
    ctx->pc = 0x80CE0Cu;
    {
        const bool branch_taken_0x80ce0c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x80ce0c) {
            ctx->pc = 0x80CE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80CE0Cu;
            // 0x80ce10: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80CF1Cu;
            goto label_80cf1c;
        }
    }
    ctx->pc = 0x80CE14u;
label_80ce14:
    // 0x80ce14: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x80ce14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_80ce18:
    // 0x80ce18: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x80ce18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80ce1c:
    // 0x80ce1c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x80ce1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80ce20:
    // 0x80ce20: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x80ce20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_80ce24:
    // 0x80ce24: 0xc1eb55c  jal         func_7AD570
label_80ce28:
    if (ctx->pc == 0x80CE28u) {
        ctx->pc = 0x80CE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CE24u;
        // 0x80ce28: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CE2Cu;
        goto label_80ce2c;
    }
    ctx->pc = 0x80CE24u;
    SET_GPR_U32(ctx, 31, 0x80CE2Cu);
    ctx->pc = 0x80CE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CE24u;
    // 0x80ce28: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x80CE24u, 0x80CE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CE2Cu;
label_80ce2c:
    // 0x80ce2c: 0x1000003b  b           . + 4 + (0x3B << 2)
label_80ce30:
    if (ctx->pc == 0x80CE30u) {
        ctx->pc = 0x80CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CE2Cu;
        // 0x80ce30: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CE34u;
        goto label_80ce34;
    }
    ctx->pc = 0x80CE2Cu;
    {
        const bool branch_taken_0x80ce2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CE2Cu;
        // 0x80ce30: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ce2c) {
            ctx->pc = 0x80CF1Cu;
            goto label_80cf1c;
        }
    }
    ctx->pc = 0x80CE34u;
label_80ce34:
    // 0x80ce34: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_80ce38:
    if (ctx->pc == 0x80CE38u) {
        ctx->pc = 0x80CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CE34u;
        // 0x80ce38: 0x8fa20150  lw          $v0, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CE3Cu;
        goto label_80ce3c;
    }
    ctx->pc = 0x80CE34u;
    {
        const bool branch_taken_0x80ce34 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CE34u;
        // 0x80ce38: 0x8fa20150  lw          $v0, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ce34) {
            ctx->pc = 0x80CE4Cu;
            goto label_80ce4c;
        }
    }
    ctx->pc = 0x80CE3Cu;
label_80ce3c:
    // 0x80ce3c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x80ce3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_80ce40:
    // 0x80ce40: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x80ce40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_80ce44:
    // 0x80ce44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_80ce48:
    if (ctx->pc == 0x80CE48u) {
        ctx->pc = 0x80CE4Cu;
        goto label_80ce4c;
    }
    ctx->pc = 0x80CE44u;
    {
        const bool branch_taken_0x80ce44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80ce44) {
            ctx->pc = 0x80CE54u;
            goto label_80ce54;
        }
    }
    ctx->pc = 0x80CE4Cu;
label_80ce4c:
    // 0x80ce4c: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x80ce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_80ce50:
    // 0x80ce50: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x80ce50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_80ce54:
    // 0x80ce54: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
label_80ce58:
    if (ctx->pc == 0x80CE58u) {
        ctx->pc = 0x80CE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CE54u;
        // 0x80ce58: 0x8fa30150  lw          $v1, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CE5Cu;
        goto label_80ce5c;
    }
    ctx->pc = 0x80CE54u;
    {
        const bool branch_taken_0x80ce54 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CE54u;
        // 0x80ce58: 0x8fa30150  lw          $v1, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ce54) {
            ctx->pc = 0x80CEA0u;
            goto label_80cea0;
        }
    }
    ctx->pc = 0x80CE5Cu;
label_80ce5c:
    // 0x80ce5c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x80ce5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80ce60:
    // 0x80ce60: 0x1000000d  b           . + 4 + (0xD << 2)
label_80ce64:
    if (ctx->pc == 0x80CE64u) {
        ctx->pc = 0x80CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CE60u;
        // 0x80ce64: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CE68u;
        goto label_80ce68;
    }
    ctx->pc = 0x80CE60u;
    {
        const bool branch_taken_0x80ce60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CE60u;
        // 0x80ce64: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ce60) {
            ctx->pc = 0x80CE98u;
            goto label_80ce98;
        }
    }
    ctx->pc = 0x80CE68u;
label_80ce68:
    // 0x80ce68: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_80ce6c:
    if (ctx->pc == 0x80CE6Cu) {
        ctx->pc = 0x80CE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CE68u;
        // 0x80ce6c: 0x8fa20150  lw          $v0, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CE70u;
        goto label_80ce70;
    }
    ctx->pc = 0x80CE68u;
    {
        const bool branch_taken_0x80ce68 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CE68u;
        // 0x80ce6c: 0x8fa20150  lw          $v0, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ce68) {
            ctx->pc = 0x80CE80u;
            goto label_80ce80;
        }
    }
    ctx->pc = 0x80CE70u;
label_80ce70:
    // 0x80ce70: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x80ce70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_80ce74:
    // 0x80ce74: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x80ce74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_80ce78:
    // 0x80ce78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_80ce7c:
    if (ctx->pc == 0x80CE7Cu) {
        ctx->pc = 0x80CE80u;
        goto label_80ce80;
    }
    ctx->pc = 0x80CE78u;
    {
        const bool branch_taken_0x80ce78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80ce78) {
            ctx->pc = 0x80CE88u;
            goto label_80ce88;
        }
    }
    ctx->pc = 0x80CE80u;
label_80ce80:
    // 0x80ce80: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x80ce80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_80ce84:
    // 0x80ce84: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x80ce84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_80ce88:
    // 0x80ce88: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_80ce8c:
    if (ctx->pc == 0x80CE8Cu) {
        ctx->pc = 0x80CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CE88u;
        // 0x80ce8c: 0x8fa30150  lw          $v1, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CE90u;
        goto label_80ce90;
    }
    ctx->pc = 0x80CE88u;
    {
        const bool branch_taken_0x80ce88 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CE88u;
        // 0x80ce8c: 0x8fa30150  lw          $v1, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ce88) {
            ctx->pc = 0x80CEA0u;
            goto label_80cea0;
        }
    }
    ctx->pc = 0x80CE90u;
label_80ce90:
    // 0x80ce90: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x80ce90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80ce94:
    // 0x80ce94: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x80ce94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_80ce98:
    // 0x80ce98: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_80ce9c:
    if (ctx->pc == 0x80CE9Cu) {
        ctx->pc = 0x80CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CE98u;
        // 0x80ce9c: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CEA0u;
        goto label_80cea0;
    }
    ctx->pc = 0x80CE98u;
    {
        const bool branch_taken_0x80ce98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80ce98) {
            ctx->pc = 0x80CE9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80CE98u;
            // 0x80ce9c: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80CEB0u;
            goto label_80ceb0;
        }
    }
    ctx->pc = 0x80CEA0u;
label_80cea0:
    // 0x80cea0: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x80cea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_80cea4:
    // 0x80cea4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x80cea4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80cea8:
    // 0x80cea8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x80cea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_80ceac:
    // 0x80ceac: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x80ceacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_80ceb0:
    // 0x80ceb0: 0x8fa30150  lw          $v1, 0x150($sp)
    ctx->pc = 0x80ceb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_80ceb4:
    // 0x80ceb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x80ceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_80ceb8:
    // 0x80ceb8: 0x10000017  b           . + 4 + (0x17 << 2)
label_80cebc:
    if (ctx->pc == 0x80CEBCu) {
        ctx->pc = 0x80CEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CEB8u;
        // 0x80cebc: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CEC0u;
        goto label_80cec0;
    }
    ctx->pc = 0x80CEB8u;
    {
        const bool branch_taken_0x80ceb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CEB8u;
        // 0x80cebc: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ceb8) {
            ctx->pc = 0x80CF18u;
            goto label_80cf18;
        }
    }
    ctx->pc = 0x80CEC0u;
label_80cec0:
    // 0x80cec0: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_80cec4:
    if (ctx->pc == 0x80CEC4u) {
        ctx->pc = 0x80CEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CEC0u;
        // 0x80cec4: 0xc7a10150  lwc1        $f1, 0x150($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CEC8u;
        goto label_80cec8;
    }
    ctx->pc = 0x80CEC0u;
    {
        const bool branch_taken_0x80cec0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CEC0u;
        // 0x80cec4: 0xc7a10150  lwc1        $f1, 0x150($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cec0) {
            ctx->pc = 0x80CED8u;
            goto label_80ced8;
        }
    }
    ctx->pc = 0x80CEC8u;
label_80cec8:
    // 0x80cec8: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x80cec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_80cecc:
    // 0x80cecc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x80ceccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_80ced0:
    // 0x80ced0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_80ced4:
    if (ctx->pc == 0x80CED4u) {
        ctx->pc = 0x80CED8u;
        goto label_80ced8;
    }
    ctx->pc = 0x80CED0u;
    {
        const bool branch_taken_0x80ced0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x80ced0) {
            ctx->pc = 0x80CEE0u;
            goto label_80cee0;
        }
    }
    ctx->pc = 0x80CED8u;
label_80ced8:
    // 0x80ced8: 0xc7a00150  lwc1        $f0, 0x150($sp)
    ctx->pc = 0x80ced8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_80cedc:
    // 0x80cedc: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x80cedcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_80cee0:
    // 0x80cee0: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_80cee4:
    if (ctx->pc == 0x80CEE4u) {
        ctx->pc = 0x80CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CEE0u;
        // 0x80cee4: 0xc7a10150  lwc1        $f1, 0x150($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CEE8u;
        goto label_80cee8;
    }
    ctx->pc = 0x80CEE0u;
    {
        const bool branch_taken_0x80cee0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CEE0u;
        // 0x80cee4: 0xc7a10150  lwc1        $f1, 0x150($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cee0) {
            ctx->pc = 0x80CEFCu;
            goto label_80cefc;
        }
    }
    ctx->pc = 0x80CEE8u;
label_80cee8:
    // 0x80cee8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x80cee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_80ceec:
    // 0x80ceec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x80ceecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_80cef0:
    // 0x80cef0: 0x0  nop
    ctx->pc = 0x80cef0u;
    // NOP
label_80cef4:
    // 0x80cef4: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
label_80cef8:
    if (ctx->pc == 0x80CEF8u) {
        ctx->pc = 0x80CEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CEF4u;
        // 0x80cef8: 0xc600000c  lwc1        $f0, 0xC($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CEFCu;
        goto label_80cefc;
    }
    ctx->pc = 0x80CEF4u;
    {
        const bool branch_taken_0x80cef4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x80cef4) {
            ctx->pc = 0x80CEF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80CEF4u;
            // 0x80cef8: 0xc600000c  lwc1        $f0, 0xC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x80CF10u;
            goto label_80cf10;
        }
    }
    ctx->pc = 0x80CEFCu;
label_80cefc:
    // 0x80cefc: 0xc7a00150  lwc1        $f0, 0x150($sp)
    ctx->pc = 0x80cefcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_80cf00:
    // 0x80cf00: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x80cf00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80cf04:
    // 0x80cf04: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x80cf04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_80cf08:
    // 0x80cf08: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x80cf08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_80cf0c:
    // 0x80cf0c: 0xc7a10150  lwc1        $f1, 0x150($sp)
    ctx->pc = 0x80cf0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_80cf10:
    // 0x80cf10: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x80cf10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_80cf14:
    // 0x80cf14: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x80cf14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_80cf18:
    // 0x80cf18: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x80cf18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
label_80cf1c:
    // 0x80cf1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80cf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_80cf20:
    // 0x80cf20: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x80cf20u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
label_80cf24:
    // 0x80cf24: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x80cf24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_80cf28:
    // 0x80cf28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x80cf28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_80cf2c:
    // 0x80cf2c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x80cf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_80cf30:
    // 0x80cf30: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x80cf30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80cf34:
    // 0x80cf34: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x80cf34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_80cf38:
    // 0x80cf38: 0xc20237e  jal         func_808DF8
label_80cf3c:
    if (ctx->pc == 0x80CF3Cu) {
        ctx->pc = 0x80CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CF38u;
        // 0x80cf3c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CF40u;
        goto label_80cf40;
    }
    ctx->pc = 0x80CF38u;
    SET_GPR_U32(ctx, 31, 0x80CF40u);
    ctx->pc = 0x80CF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CF38u;
    // 0x80cf3c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808DF8u, 0x80CF38u, 0x80CF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CF40u;
label_80cf40:
    // 0x80cf40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x80cf40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80cf44:
    // 0x80cf44: 0x5220ff3c  beql        $s1, $zero, . + 4 + (-0xC4 << 2)
label_80cf48:
    if (ctx->pc == 0x80CF48u) {
        ctx->pc = 0x80CF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CF44u;
        // 0x80cf48: 0x27b10108  addiu       $s1, $sp, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CF4Cu;
        goto label_80cf4c;
    }
    ctx->pc = 0x80CF44u;
    {
        const bool branch_taken_0x80cf44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x80cf44) {
            ctx->pc = 0x80CF48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80CF44u;
            // 0x80cf48: 0x27b10108  addiu       $s1, $sp, 0x108 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80CC38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80cc38;
        }
    }
    ctx->pc = 0x80CF4Cu;
label_80cf4c:
    // 0x80cf4c: 0xc2024d2  jal         func_809348
label_80cf50:
    if (ctx->pc == 0x80CF50u) {
        ctx->pc = 0x80CF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CF4Cu;
        // 0x80cf50: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CF54u;
        goto label_80cf54;
    }
    ctx->pc = 0x80CF4Cu;
    SET_GPR_U32(ctx, 31, 0x80CF54u);
    ctx->pc = 0x80CF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80CF4Cu;
    // 0x80cf50: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809348u, 0x80CF4Cu, 0x80CF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80CF54u;
label_80cf54:
    // 0x80cf54: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x80cf54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
label_80cf58:
    // 0x80cf58: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_80cf5c:
    if (ctx->pc == 0x80CF5Cu) {
        ctx->pc = 0x80CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CF58u;
        // 0x80cf5c: 0x3a220017  xori        $v0, $s1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CF60u;
        goto label_80cf60;
    }
    ctx->pc = 0x80CF58u;
    {
        const bool branch_taken_0x80cf58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CF58u;
        // 0x80cf5c: 0x3a220017  xori        $v0, $s1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80cf58) {
            ctx->pc = 0x80CF64u;
            goto label_80cf64;
        }
    }
    ctx->pc = 0x80CF60u;
label_80cf60:
    // 0x80cf60: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x80cf60u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_80cf64:
    // 0x80cf64: 0xae910004  sw          $s1, 0x4($s4)
    ctx->pc = 0x80cf64u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 17));
label_80cf68:
    // 0x80cf68: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x80cf68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_80cf6c:
    // 0x80cf6c: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x80cf6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_80cf70:
    // 0x80cf70: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x80cf70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_80cf74:
    // 0x80cf74: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x80cf74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_80cf78:
    // 0x80cf78: 0x7bb301c0  lq          $s3, 0x1C0($sp)
    ctx->pc = 0x80cf78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_80cf7c:
    // 0x80cf7c: 0x7bb401b0  lq          $s4, 0x1B0($sp)
    ctx->pc = 0x80cf7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_80cf80:
    // 0x80cf80: 0x7bb501a0  lq          $s5, 0x1A0($sp)
    ctx->pc = 0x80cf80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_80cf84:
    // 0x80cf84: 0x7bb60190  lq          $s6, 0x190($sp)
    ctx->pc = 0x80cf84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_80cf88:
    // 0x80cf88: 0x7bb70180  lq          $s7, 0x180($sp)
    ctx->pc = 0x80cf88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_80cf8c:
    // 0x80cf8c: 0x7bbe0170  lq          $fp, 0x170($sp)
    ctx->pc = 0x80cf8cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_80cf90:
    // 0x80cf90: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x80cf90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
label_80cf94:
    // 0x80cf94: 0x3e00008  jr          $ra
label_80cf98:
    if (ctx->pc == 0x80CF98u) {
        ctx->pc = 0x80CF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CF94u;
        // 0x80cf98: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80CF9Cu;
        goto label_80cf9c;
    }
    ctx->pc = 0x80CF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80CF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80CF94u;
        // 0x80cf98: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80CF94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80CF9Cu;
label_80cf9c:
    // 0x80cf9c: 0x0  nop
    ctx->pc = 0x80cf9cu;
    // NOP
}
