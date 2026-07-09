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

// Function: sub_0036CC10
// Address: 0x36cc10 - 0x36cfb0
void sub_0036CC10_0x36cc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036CC10_0x36cc10");
#endif

    switch (ctx->pc) {
        case 0x36cc10u: goto label_36cc10;
        case 0x36cc14u: goto label_36cc14;
        case 0x36cc18u: goto label_36cc18;
        case 0x36cc1cu: goto label_36cc1c;
        case 0x36cc20u: goto label_36cc20;
        case 0x36cc24u: goto label_36cc24;
        case 0x36cc28u: goto label_36cc28;
        case 0x36cc2cu: goto label_36cc2c;
        case 0x36cc30u: goto label_36cc30;
        case 0x36cc34u: goto label_36cc34;
        case 0x36cc38u: goto label_36cc38;
        case 0x36cc3cu: goto label_36cc3c;
        case 0x36cc40u: goto label_36cc40;
        case 0x36cc44u: goto label_36cc44;
        case 0x36cc48u: goto label_36cc48;
        case 0x36cc4cu: goto label_36cc4c;
        case 0x36cc50u: goto label_36cc50;
        case 0x36cc54u: goto label_36cc54;
        case 0x36cc58u: goto label_36cc58;
        case 0x36cc5cu: goto label_36cc5c;
        case 0x36cc60u: goto label_36cc60;
        case 0x36cc64u: goto label_36cc64;
        case 0x36cc68u: goto label_36cc68;
        case 0x36cc6cu: goto label_36cc6c;
        case 0x36cc70u: goto label_36cc70;
        case 0x36cc74u: goto label_36cc74;
        case 0x36cc78u: goto label_36cc78;
        case 0x36cc7cu: goto label_36cc7c;
        case 0x36cc80u: goto label_36cc80;
        case 0x36cc84u: goto label_36cc84;
        case 0x36cc88u: goto label_36cc88;
        case 0x36cc8cu: goto label_36cc8c;
        case 0x36cc90u: goto label_36cc90;
        case 0x36cc94u: goto label_36cc94;
        case 0x36cc98u: goto label_36cc98;
        case 0x36cc9cu: goto label_36cc9c;
        case 0x36cca0u: goto label_36cca0;
        case 0x36cca4u: goto label_36cca4;
        case 0x36cca8u: goto label_36cca8;
        case 0x36ccacu: goto label_36ccac;
        case 0x36ccb0u: goto label_36ccb0;
        case 0x36ccb4u: goto label_36ccb4;
        case 0x36ccb8u: goto label_36ccb8;
        case 0x36ccbcu: goto label_36ccbc;
        case 0x36ccc0u: goto label_36ccc0;
        case 0x36ccc4u: goto label_36ccc4;
        case 0x36ccc8u: goto label_36ccc8;
        case 0x36ccccu: goto label_36cccc;
        case 0x36ccd0u: goto label_36ccd0;
        case 0x36ccd4u: goto label_36ccd4;
        case 0x36ccd8u: goto label_36ccd8;
        case 0x36ccdcu: goto label_36ccdc;
        case 0x36cce0u: goto label_36cce0;
        case 0x36cce4u: goto label_36cce4;
        case 0x36cce8u: goto label_36cce8;
        case 0x36ccecu: goto label_36ccec;
        case 0x36ccf0u: goto label_36ccf0;
        case 0x36ccf4u: goto label_36ccf4;
        case 0x36ccf8u: goto label_36ccf8;
        case 0x36ccfcu: goto label_36ccfc;
        case 0x36cd00u: goto label_36cd00;
        case 0x36cd04u: goto label_36cd04;
        case 0x36cd08u: goto label_36cd08;
        case 0x36cd0cu: goto label_36cd0c;
        case 0x36cd10u: goto label_36cd10;
        case 0x36cd14u: goto label_36cd14;
        case 0x36cd18u: goto label_36cd18;
        case 0x36cd1cu: goto label_36cd1c;
        case 0x36cd20u: goto label_36cd20;
        case 0x36cd24u: goto label_36cd24;
        case 0x36cd28u: goto label_36cd28;
        case 0x36cd2cu: goto label_36cd2c;
        case 0x36cd30u: goto label_36cd30;
        case 0x36cd34u: goto label_36cd34;
        case 0x36cd38u: goto label_36cd38;
        case 0x36cd3cu: goto label_36cd3c;
        case 0x36cd40u: goto label_36cd40;
        case 0x36cd44u: goto label_36cd44;
        case 0x36cd48u: goto label_36cd48;
        case 0x36cd4cu: goto label_36cd4c;
        case 0x36cd50u: goto label_36cd50;
        case 0x36cd54u: goto label_36cd54;
        case 0x36cd58u: goto label_36cd58;
        case 0x36cd5cu: goto label_36cd5c;
        case 0x36cd60u: goto label_36cd60;
        case 0x36cd64u: goto label_36cd64;
        case 0x36cd68u: goto label_36cd68;
        case 0x36cd6cu: goto label_36cd6c;
        case 0x36cd70u: goto label_36cd70;
        case 0x36cd74u: goto label_36cd74;
        case 0x36cd78u: goto label_36cd78;
        case 0x36cd7cu: goto label_36cd7c;
        case 0x36cd80u: goto label_36cd80;
        case 0x36cd84u: goto label_36cd84;
        case 0x36cd88u: goto label_36cd88;
        case 0x36cd8cu: goto label_36cd8c;
        case 0x36cd90u: goto label_36cd90;
        case 0x36cd94u: goto label_36cd94;
        case 0x36cd98u: goto label_36cd98;
        case 0x36cd9cu: goto label_36cd9c;
        case 0x36cda0u: goto label_36cda0;
        case 0x36cda4u: goto label_36cda4;
        case 0x36cda8u: goto label_36cda8;
        case 0x36cdacu: goto label_36cdac;
        case 0x36cdb0u: goto label_36cdb0;
        case 0x36cdb4u: goto label_36cdb4;
        case 0x36cdb8u: goto label_36cdb8;
        case 0x36cdbcu: goto label_36cdbc;
        case 0x36cdc0u: goto label_36cdc0;
        case 0x36cdc4u: goto label_36cdc4;
        case 0x36cdc8u: goto label_36cdc8;
        case 0x36cdccu: goto label_36cdcc;
        case 0x36cdd0u: goto label_36cdd0;
        case 0x36cdd4u: goto label_36cdd4;
        case 0x36cdd8u: goto label_36cdd8;
        case 0x36cddcu: goto label_36cddc;
        case 0x36cde0u: goto label_36cde0;
        case 0x36cde4u: goto label_36cde4;
        case 0x36cde8u: goto label_36cde8;
        case 0x36cdecu: goto label_36cdec;
        case 0x36cdf0u: goto label_36cdf0;
        case 0x36cdf4u: goto label_36cdf4;
        case 0x36cdf8u: goto label_36cdf8;
        case 0x36cdfcu: goto label_36cdfc;
        case 0x36ce00u: goto label_36ce00;
        case 0x36ce04u: goto label_36ce04;
        case 0x36ce08u: goto label_36ce08;
        case 0x36ce0cu: goto label_36ce0c;
        case 0x36ce10u: goto label_36ce10;
        case 0x36ce14u: goto label_36ce14;
        case 0x36ce18u: goto label_36ce18;
        case 0x36ce1cu: goto label_36ce1c;
        case 0x36ce20u: goto label_36ce20;
        case 0x36ce24u: goto label_36ce24;
        case 0x36ce28u: goto label_36ce28;
        case 0x36ce2cu: goto label_36ce2c;
        case 0x36ce30u: goto label_36ce30;
        case 0x36ce34u: goto label_36ce34;
        case 0x36ce38u: goto label_36ce38;
        case 0x36ce3cu: goto label_36ce3c;
        case 0x36ce40u: goto label_36ce40;
        case 0x36ce44u: goto label_36ce44;
        case 0x36ce48u: goto label_36ce48;
        case 0x36ce4cu: goto label_36ce4c;
        case 0x36ce50u: goto label_36ce50;
        case 0x36ce54u: goto label_36ce54;
        case 0x36ce58u: goto label_36ce58;
        case 0x36ce5cu: goto label_36ce5c;
        case 0x36ce60u: goto label_36ce60;
        case 0x36ce64u: goto label_36ce64;
        case 0x36ce68u: goto label_36ce68;
        case 0x36ce6cu: goto label_36ce6c;
        case 0x36ce70u: goto label_36ce70;
        case 0x36ce74u: goto label_36ce74;
        case 0x36ce78u: goto label_36ce78;
        case 0x36ce7cu: goto label_36ce7c;
        case 0x36ce80u: goto label_36ce80;
        case 0x36ce84u: goto label_36ce84;
        case 0x36ce88u: goto label_36ce88;
        case 0x36ce8cu: goto label_36ce8c;
        case 0x36ce90u: goto label_36ce90;
        case 0x36ce94u: goto label_36ce94;
        case 0x36ce98u: goto label_36ce98;
        case 0x36ce9cu: goto label_36ce9c;
        case 0x36cea0u: goto label_36cea0;
        case 0x36cea4u: goto label_36cea4;
        case 0x36cea8u: goto label_36cea8;
        case 0x36ceacu: goto label_36ceac;
        case 0x36ceb0u: goto label_36ceb0;
        case 0x36ceb4u: goto label_36ceb4;
        case 0x36ceb8u: goto label_36ceb8;
        case 0x36cebcu: goto label_36cebc;
        case 0x36cec0u: goto label_36cec0;
        case 0x36cec4u: goto label_36cec4;
        case 0x36cec8u: goto label_36cec8;
        case 0x36ceccu: goto label_36cecc;
        case 0x36ced0u: goto label_36ced0;
        case 0x36ced4u: goto label_36ced4;
        case 0x36ced8u: goto label_36ced8;
        case 0x36cedcu: goto label_36cedc;
        case 0x36cee0u: goto label_36cee0;
        case 0x36cee4u: goto label_36cee4;
        case 0x36cee8u: goto label_36cee8;
        case 0x36ceecu: goto label_36ceec;
        case 0x36cef0u: goto label_36cef0;
        case 0x36cef4u: goto label_36cef4;
        case 0x36cef8u: goto label_36cef8;
        case 0x36cefcu: goto label_36cefc;
        case 0x36cf00u: goto label_36cf00;
        case 0x36cf04u: goto label_36cf04;
        case 0x36cf08u: goto label_36cf08;
        case 0x36cf0cu: goto label_36cf0c;
        case 0x36cf10u: goto label_36cf10;
        case 0x36cf14u: goto label_36cf14;
        case 0x36cf18u: goto label_36cf18;
        case 0x36cf1cu: goto label_36cf1c;
        case 0x36cf20u: goto label_36cf20;
        case 0x36cf24u: goto label_36cf24;
        case 0x36cf28u: goto label_36cf28;
        case 0x36cf2cu: goto label_36cf2c;
        case 0x36cf30u: goto label_36cf30;
        case 0x36cf34u: goto label_36cf34;
        case 0x36cf38u: goto label_36cf38;
        case 0x36cf3cu: goto label_36cf3c;
        case 0x36cf40u: goto label_36cf40;
        case 0x36cf44u: goto label_36cf44;
        case 0x36cf48u: goto label_36cf48;
        case 0x36cf4cu: goto label_36cf4c;
        case 0x36cf50u: goto label_36cf50;
        case 0x36cf54u: goto label_36cf54;
        case 0x36cf58u: goto label_36cf58;
        case 0x36cf5cu: goto label_36cf5c;
        case 0x36cf60u: goto label_36cf60;
        case 0x36cf64u: goto label_36cf64;
        case 0x36cf68u: goto label_36cf68;
        case 0x36cf6cu: goto label_36cf6c;
        case 0x36cf70u: goto label_36cf70;
        case 0x36cf74u: goto label_36cf74;
        case 0x36cf78u: goto label_36cf78;
        case 0x36cf7cu: goto label_36cf7c;
        case 0x36cf80u: goto label_36cf80;
        case 0x36cf84u: goto label_36cf84;
        case 0x36cf88u: goto label_36cf88;
        case 0x36cf8cu: goto label_36cf8c;
        case 0x36cf90u: goto label_36cf90;
        case 0x36cf94u: goto label_36cf94;
        case 0x36cf98u: goto label_36cf98;
        case 0x36cf9cu: goto label_36cf9c;
        case 0x36cfa0u: goto label_36cfa0;
        case 0x36cfa4u: goto label_36cfa4;
        case 0x36cfa8u: goto label_36cfa8;
        case 0x36cfacu: goto label_36cfac;
        default: break;
    }

    ctx->pc = 0x36cc10u;

label_36cc10:
    // 0x36cc10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x36cc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36cc14:
    // 0x36cc14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36cc14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_36cc18:
    // 0x36cc18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36cc18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36cc1c:
    // 0x36cc1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x36cc1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36cc20:
    // 0x36cc20: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x36cc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36cc24:
    // 0x36cc24: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36cc24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36cc28:
    // 0x36cc28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36cc28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36cc2c:
    // 0x36cc2c: 0xc1196ec  jal         func_465BB0
label_36cc30:
    if (ctx->pc == 0x36CC30u) {
        ctx->pc = 0x36CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CC2Cu;
        // 0x36cc30: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CC34u;
        goto label_36cc34;
    }
    ctx->pc = 0x36CC2Cu;
    SET_GPR_U32(ctx, 31, 0x36CC34u);
    ctx->pc = 0x36CC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CC2Cu;
    // 0x36cc30: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x36CC2Cu, 0x36CC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CC34u;
label_36cc34:
    // 0x36cc34: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36cc34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36cc38:
    // 0x36cc38: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36cc38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36cc3c:
    // 0x36cc3c: 0x2463b368  addiu       $v1, $v1, -0x4C98
    ctx->pc = 0x36cc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947688));
label_36cc40:
    // 0x36cc40: 0x2442b398  addiu       $v0, $v0, -0x4C68
    ctx->pc = 0x36cc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947736));
label_36cc44:
    // 0x36cc44: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x36cc44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_36cc48:
    // 0x36cc48: 0x3c056c6c  lui         $a1, 0x6C6C
    ctx->pc = 0x36cc48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27756 << 16));
label_36cc4c:
    // 0x36cc4c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x36cc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_36cc50:
    // 0x36cc50: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x36cc50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36cc54:
    // 0x36cc54: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x36cc54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_36cc58:
    // 0x36cc58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36cc58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36cc5c:
    // 0x36cc5c: 0xc119724  jal         func_465C90
label_36cc60:
    if (ctx->pc == 0x36CC60u) {
        ctx->pc = 0x36CC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CC5Cu;
        // 0x36cc60: 0x34a5766c  ori         $a1, $a1, 0x766C (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30316);
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CC64u;
        goto label_36cc64;
    }
    ctx->pc = 0x36CC5Cu;
    SET_GPR_U32(ctx, 31, 0x36CC64u);
    ctx->pc = 0x36CC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CC5Cu;
    // 0x36cc60: 0x34a5766c  ori         $a1, $a1, 0x766C (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30316);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x36CC5Cu, 0x36CC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CC64u;
label_36cc64:
    // 0x36cc64: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36cc64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36cc68:
    // 0x36cc68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x36cc68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36cc6c:
    // 0x36cc6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x36cc6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36cc70:
    // 0x36cc70: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x36cc70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36cc74:
    // 0x36cc74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36cc74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36cc78:
    // 0x36cc78: 0x3e00008  jr          $ra
label_36cc7c:
    if (ctx->pc == 0x36CC7Cu) {
        ctx->pc = 0x36CC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CC78u;
        // 0x36cc7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CC80u;
        goto label_36cc80;
    }
    ctx->pc = 0x36CC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36CC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CC78u;
        // 0x36cc7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36CC80u;
label_36cc80:
    // 0x36cc80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36cc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36cc84:
    // 0x36cc84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36cc84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36cc88:
    // 0x36cc88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36cc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36cc8c:
    // 0x36cc8c: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x36cc8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36cc90:
    // 0x36cc90: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36cc90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36cc94:
    // 0x36cc94: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36cc94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36cc98:
    // 0x36cc98: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36cc98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36cc9c:
    // 0x36cc9c: 0x60f809  jalr        $v1
label_36cca0:
    if (ctx->pc == 0x36CCA0u) {
        ctx->pc = 0x36CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CC9Cu;
        // 0x36cca0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CCA4u;
        goto label_36cca4;
    }
    ctx->pc = 0x36CC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36CCA4u);
        ctx->pc = 0x36CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CC9Cu;
        // 0x36cca0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CC9Cu, 0x36CCA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CCA4u;
label_36cca4:
    // 0x36cca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36cca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36cca8:
    // 0x36cca8: 0x3e00008  jr          $ra
label_36ccac:
    if (ctx->pc == 0x36CCACu) {
        ctx->pc = 0x36CCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCA8u;
        // 0x36ccac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CCB0u;
        goto label_36ccb0;
    }
    ctx->pc = 0x36CCA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36CCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCA8u;
        // 0x36ccac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CCA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36CCB0u;
label_36ccb0:
    // 0x36ccb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36ccb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36ccb4:
    // 0x36ccb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ccb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36ccb8:
    // 0x36ccb8: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x36ccb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36ccbc:
    // 0x36ccbc: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_36ccc0:
    if (ctx->pc == 0x36CCC0u) {
        ctx->pc = 0x36CCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCBCu;
        // 0x36ccc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CCC4u;
        goto label_36ccc4;
    }
    ctx->pc = 0x36CCBCu;
    {
        const bool branch_taken_0x36ccbc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x36CCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCBCu;
        // 0x36ccc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ccbc) {
            ctx->pc = 0x36CD2Cu;
            goto label_36cd2c;
        }
    }
    ctx->pc = 0x36CCC4u;
label_36ccc4:
    // 0x36ccc4: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x36ccc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_36ccc8:
    // 0x36ccc8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_36cccc:
    if (ctx->pc == 0x36CCCCu) {
        ctx->pc = 0x36CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCC8u;
        // 0x36cccc: 0x3c026970  lui         $v0, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CCD0u;
        goto label_36ccd0;
    }
    ctx->pc = 0x36CCC8u;
    {
        const bool branch_taken_0x36ccc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x36CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCC8u;
        // 0x36cccc: 0x3c026970  lui         $v0, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ccc8) {
            ctx->pc = 0x36CCE4u;
            goto label_36cce4;
        }
    }
    ctx->pc = 0x36CCD0u;
label_36ccd0:
    // 0x36ccd0: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x36ccd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
label_36ccd4:
    // 0x36ccd4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_36ccd8:
    if (ctx->pc == 0x36CCD8u) {
        ctx->pc = 0x36CCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCD4u;
        // 0x36ccd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CCDCu;
        goto label_36ccdc;
    }
    ctx->pc = 0x36CCD4u;
    {
        const bool branch_taken_0x36ccd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x36CCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCD4u;
        // 0x36ccd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ccd4) {
            ctx->pc = 0x36CCF8u;
            goto label_36ccf8;
        }
    }
    ctx->pc = 0x36CCDCu;
label_36ccdc:
    // 0x36ccdc: 0x1000000e  b           . + 4 + (0xE << 2)
label_36cce0:
    if (ctx->pc == 0x36CCE0u) {
        ctx->pc = 0x36CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCDCu;
        // 0x36cce0: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CCE4u;
        goto label_36cce4;
    }
    ctx->pc = 0x36CCDCu;
    {
        const bool branch_taken_0x36ccdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCDCu;
        // 0x36cce0: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ccdc) {
            ctx->pc = 0x36CD18u;
            goto label_36cd18;
        }
    }
    ctx->pc = 0x36CCE4u;
label_36cce4:
    // 0x36cce4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36cce8:
    // 0x36cce8: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x36cce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_36ccec:
    // 0x36ccec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36ccecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36ccf0:
    // 0x36ccf0: 0x10000005  b           . + 4 + (0x5 << 2)
label_36ccf4:
    if (ctx->pc == 0x36CCF4u) {
        ctx->pc = 0x36CCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCF0u;
        // 0x36ccf4: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CCF8u;
        goto label_36ccf8;
    }
    ctx->pc = 0x36CCF0u;
    {
        const bool branch_taken_0x36ccf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36CCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCF0u;
        // 0x36ccf4: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ccf0) {
            ctx->pc = 0x36CD08u;
            goto label_36cd08;
        }
    }
    ctx->pc = 0x36CCF8u;
label_36ccf8:
    // 0x36ccf8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36ccf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36ccfc:
    // 0x36ccfc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x36ccfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36cd00:
    // 0x36cd00: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36cd00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36cd04:
    // 0x36cd04: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36cd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36cd08:
    // 0x36cd08: 0x60f809  jalr        $v1
label_36cd0c:
    if (ctx->pc == 0x36CD0Cu) {
        ctx->pc = 0x36CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD08u;
        // 0x36cd0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD10u;
        goto label_36cd10;
    }
    ctx->pc = 0x36CD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36CD10u);
        ctx->pc = 0x36CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD08u;
        // 0x36cd0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CD08u, 0x36CD10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CD10u;
label_36cd10:
    // 0x36cd10: 0x10000006  b           . + 4 + (0x6 << 2)
label_36cd14:
    if (ctx->pc == 0x36CD14u) {
        ctx->pc = 0x36CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD10u;
        // 0x36cd14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD18u;
        goto label_36cd18;
    }
    ctx->pc = 0x36CD10u;
    {
        const bool branch_taken_0x36cd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD10u;
        // 0x36cd14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36cd10) {
            ctx->pc = 0x36CD2Cu;
            goto label_36cd2c;
        }
    }
    ctx->pc = 0x36CD18u;
label_36cd18:
    // 0x36cd18: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36cd18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36cd1c:
    // 0x36cd1c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36cd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36cd20:
    // 0x36cd20: 0x60f809  jalr        $v1
label_36cd24:
    if (ctx->pc == 0x36CD24u) {
        ctx->pc = 0x36CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD20u;
        // 0x36cd24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD28u;
        goto label_36cd28;
    }
    ctx->pc = 0x36CD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36CD28u);
        ctx->pc = 0x36CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD20u;
        // 0x36cd24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CD20u, 0x36CD28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CD28u;
label_36cd28:
    // 0x36cd28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36cd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36cd2c:
    // 0x36cd2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x36cd2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36cd30:
    // 0x36cd30: 0x3e00008  jr          $ra
label_36cd34:
    if (ctx->pc == 0x36CD34u) {
        ctx->pc = 0x36CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD30u;
        // 0x36cd34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD38u;
        goto label_36cd38;
    }
    ctx->pc = 0x36CD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD30u;
        // 0x36cd34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CD30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36CD38u;
label_36cd38:
    // 0x36cd38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x36cd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_36cd3c:
    // 0x36cd3c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x36cd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_36cd40:
    // 0x36cd40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36cd40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36cd44:
    // 0x36cd44: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x36cd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_36cd48:
    // 0x36cd48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x36cd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_36cd4c:
    // 0x36cd4c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x36cd4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_36cd50:
    // 0x36cd50: 0xc116050  jal         func_458140
label_36cd54:
    if (ctx->pc == 0x36CD54u) {
        ctx->pc = 0x36CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD50u;
        // 0x36cd54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD58u;
        goto label_36cd58;
    }
    ctx->pc = 0x36CD50u;
    SET_GPR_U32(ctx, 31, 0x36CD58u);
    ctx->pc = 0x36CD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CD50u;
    // 0x36cd54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x36CD50u, 0x36CD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CD58u;
label_36cd58:
    // 0x36cd58: 0xc117a02  jal         func_45E808
label_36cd5c:
    if (ctx->pc == 0x36CD5Cu) {
        ctx->pc = 0x36CD60u;
        goto label_36cd60;
    }
    ctx->pc = 0x36CD58u;
    SET_GPR_U32(ctx, 31, 0x36CD60u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36CD58u, 0x36CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CD60u;
label_36cd60:
    // 0x36cd60: 0xc117170  jal         func_45C5C0
label_36cd64:
    if (ctx->pc == 0x36CD64u) {
        ctx->pc = 0x36CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD60u;
        // 0x36cd64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD68u;
        goto label_36cd68;
    }
    ctx->pc = 0x36CD60u;
    SET_GPR_U32(ctx, 31, 0x36CD68u);
    ctx->pc = 0x36CD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CD60u;
    // 0x36cd64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36CD60u, 0x36CD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CD68u;
label_36cd68:
    // 0x36cd68: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36cd68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36cd6c:
    // 0x36cd6c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x36cd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_36cd70:
    // 0x36cd70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36cd70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36cd74:
    // 0x36cd74: 0xc115ce6  jal         func_457398
label_36cd78:
    if (ctx->pc == 0x36CD78u) {
        ctx->pc = 0x36CD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD74u;
        // 0x36cd78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD7Cu;
        goto label_36cd7c;
    }
    ctx->pc = 0x36CD74u;
    SET_GPR_U32(ctx, 31, 0x36CD7Cu);
    ctx->pc = 0x36CD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CD74u;
    // 0x36cd78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36CD74u, 0x36CD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CD7Cu;
label_36cd7c:
    // 0x36cd7c: 0xc117170  jal         func_45C5C0
label_36cd80:
    if (ctx->pc == 0x36CD80u) {
        ctx->pc = 0x36CD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD7Cu;
        // 0x36cd80: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD84u;
        goto label_36cd84;
    }
    ctx->pc = 0x36CD7Cu;
    SET_GPR_U32(ctx, 31, 0x36CD84u);
    ctx->pc = 0x36CD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CD7Cu;
    // 0x36cd80: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36CD7Cu, 0x36CD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CD84u;
label_36cd84:
    // 0x36cd84: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36cd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36cd88:
    // 0x36cd88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x36cd88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36cd8c:
    // 0x36cd8c: 0xc11606c  jal         func_4581B0
label_36cd90:
    if (ctx->pc == 0x36CD90u) {
        ctx->pc = 0x36CD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD8Cu;
        // 0x36cd90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CD94u;
        goto label_36cd94;
    }
    ctx->pc = 0x36CD8Cu;
    SET_GPR_U32(ctx, 31, 0x36CD94u);
    ctx->pc = 0x36CD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CD8Cu;
    // 0x36cd90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4581B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4581B0u, 0x36CD8Cu, 0x36CD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CD94u;
label_36cd94:
    // 0x36cd94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36cd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36cd98:
    // 0x36cd98: 0xc117a4c  jal         func_45E930
label_36cd9c:
    if (ctx->pc == 0x36CD9Cu) {
        ctx->pc = 0x36CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CD98u;
        // 0x36cd9c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CDA0u;
        goto label_36cda0;
    }
    ctx->pc = 0x36CD98u;
    SET_GPR_U32(ctx, 31, 0x36CDA0u);
    ctx->pc = 0x36CD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CD98u;
    // 0x36cd9c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36CD98u, 0x36CDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CDA0u;
label_36cda0:
    // 0x36cda0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x36cda0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36cda4:
    // 0x36cda4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x36cda4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_36cda8:
    // 0x36cda8: 0xc115d5a  jal         func_457568
label_36cdac:
    if (ctx->pc == 0x36CDACu) {
        ctx->pc = 0x36CDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CDA8u;
        // 0x36cdac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CDB0u;
        goto label_36cdb0;
    }
    ctx->pc = 0x36CDA8u;
    SET_GPR_U32(ctx, 31, 0x36CDB0u);
    ctx->pc = 0x36CDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CDA8u;
    // 0x36cdac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36CDA8u, 0x36CDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CDB0u;
label_36cdb0:
    // 0x36cdb0: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x36cdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
label_36cdb4:
    // 0x36cdb4: 0xc0db46a  jal         func_36D1A8
label_36cdb8:
    if (ctx->pc == 0x36CDB8u) {
        ctx->pc = 0x36CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CDB4u;
        // 0x36cdb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CDBCu;
        goto label_36cdbc;
    }
    ctx->pc = 0x36CDB4u;
    SET_GPR_U32(ctx, 31, 0x36CDBCu);
    ctx->pc = 0x36CDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CDB4u;
    // 0x36cdb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36D1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36D1A8u, 0x36CDB4u, 0x36CDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CDBCu;
label_36cdbc:
    // 0x36cdbc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x36cdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_36cdc0:
    // 0x36cdc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36cdc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36cdc4:
    // 0x36cdc4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x36cdc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_36cdc8:
    // 0x36cdc8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x36cdc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36cdcc:
    // 0x36cdcc: 0x8e070018  lw          $a3, 0x18($s0)
    ctx->pc = 0x36cdccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_36cdd0:
    // 0x36cdd0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36cdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36cdd4:
    // 0x36cdd4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36cdd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36cdd8:
    // 0x36cdd8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36cdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36cddc:
    // 0x36cddc: 0x60f809  jalr        $v1
label_36cde0:
    if (ctx->pc == 0x36CDE0u) {
        ctx->pc = 0x36CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CDDCu;
        // 0x36cde0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CDE4u;
        goto label_36cde4;
    }
    ctx->pc = 0x36CDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36CDE4u);
        ctx->pc = 0x36CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CDDCu;
        // 0x36cde0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CDDCu, 0x36CDE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CDE4u;
label_36cde4:
    // 0x36cde4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36cde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36cde8:
    // 0x36cde8: 0xc11608c  jal         func_458230
label_36cdec:
    if (ctx->pc == 0x36CDECu) {
        ctx->pc = 0x36CDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CDE8u;
        // 0x36cdec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CDF0u;
        goto label_36cdf0;
    }
    ctx->pc = 0x36CDE8u;
    SET_GPR_U32(ctx, 31, 0x36CDF0u);
    ctx->pc = 0x36CDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CDE8u;
    // 0x36cdec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x36CDE8u, 0x36CDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CDF0u;
label_36cdf0:
    // 0x36cdf0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x36cdf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36cdf4:
    // 0x36cdf4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x36cdf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36cdf8:
    // 0x36cdf8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x36cdf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36cdfc:
    // 0x36cdfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36cdfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36ce00:
    // 0x36ce00: 0x3e00008  jr          $ra
label_36ce04:
    if (ctx->pc == 0x36CE04u) {
        ctx->pc = 0x36CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE00u;
        // 0x36ce04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CE08u;
        goto label_36ce08;
    }
    ctx->pc = 0x36CE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE00u;
        // 0x36ce04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36CE08u;
label_36ce08:
    // 0x36ce08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36ce08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36ce0c:
    // 0x36ce0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36ce0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36ce10:
    // 0x36ce10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ce10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36ce14:
    // 0x36ce14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36ce14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36ce18:
    // 0x36ce18: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x36ce18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
label_36ce1c:
    // 0x36ce1c: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x36ce1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36ce20:
    // 0x36ce20: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36ce20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36ce24:
    // 0x36ce24: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36ce24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36ce28:
    // 0x36ce28: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36ce28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36ce2c:
    // 0x36ce2c: 0x60f809  jalr        $v1
label_36ce30:
    if (ctx->pc == 0x36CE30u) {
        ctx->pc = 0x36CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE2Cu;
        // 0x36ce30: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CE34u;
        goto label_36ce34;
    }
    ctx->pc = 0x36CE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36CE34u);
        ctx->pc = 0x36CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE2Cu;
        // 0x36ce30: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CE2Cu, 0x36CE34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CE34u;
label_36ce34:
    // 0x36ce34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36ce34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36ce38:
    // 0x36ce38: 0x3e00008  jr          $ra
label_36ce3c:
    if (ctx->pc == 0x36CE3Cu) {
        ctx->pc = 0x36CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE38u;
        // 0x36ce3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CE40u;
        goto label_36ce40;
    }
    ctx->pc = 0x36CE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE38u;
        // 0x36ce3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36CE40u;
label_36ce40:
    // 0x36ce40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x36ce40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_36ce44:
    // 0x36ce44: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x36ce44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_36ce48:
    // 0x36ce48: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x36ce48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_36ce4c:
    // 0x36ce4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36ce4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36ce50:
    // 0x36ce50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x36ce50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_36ce54:
    // 0x36ce54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x36ce54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_36ce58:
    // 0x36ce58: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x36ce58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36ce5c:
    // 0x36ce5c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x36ce5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_36ce60:
    // 0x36ce60: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_36ce64:
    if (ctx->pc == 0x36CE64u) {
        ctx->pc = 0x36CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE60u;
        // 0x36ce64: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CE68u;
        goto label_36ce68;
    }
    ctx->pc = 0x36CE60u;
    {
        const bool branch_taken_0x36ce60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE60u;
        // 0x36ce64: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ce60) {
            ctx->pc = 0x36CE8Cu;
            goto label_36ce8c;
        }
    }
    ctx->pc = 0x36CE68u;
label_36ce68:
    // 0x36ce68: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x36ce68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36ce6c:
    // 0x36ce6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36ce6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36ce70:
    // 0x36ce70: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36ce70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36ce74:
    // 0x36ce74: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36ce74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36ce78:
    // 0x36ce78: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36ce78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36ce7c:
    // 0x36ce7c: 0x60f809  jalr        $v1
label_36ce80:
    if (ctx->pc == 0x36CE80u) {
        ctx->pc = 0x36CE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE7Cu;
        // 0x36ce80: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CE84u;
        goto label_36ce84;
    }
    ctx->pc = 0x36CE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36CE84u);
        ctx->pc = 0x36CE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE7Cu;
        // 0x36ce80: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CE7Cu, 0x36CE84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CE84u;
label_36ce84:
    // 0x36ce84: 0x10000043  b           . + 4 + (0x43 << 2)
label_36ce88:
    if (ctx->pc == 0x36CE88u) {
        ctx->pc = 0x36CE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE84u;
        // 0x36ce88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CE8Cu;
        goto label_36ce8c;
    }
    ctx->pc = 0x36CE84u;
    {
        const bool branch_taken_0x36ce84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36CE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE84u;
        // 0x36ce88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ce84) {
            ctx->pc = 0x36CF94u;
            goto label_36cf94;
        }
    }
    ctx->pc = 0x36CE8Cu;
label_36ce8c:
    // 0x36ce8c: 0x8f852e7c  lw          $a1, 0x2E7C($gp)
    ctx->pc = 0x36ce8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11900)));
label_36ce90:
    // 0x36ce90: 0xc0d9d72  jal         func_3675C8
label_36ce94:
    if (ctx->pc == 0x36CE94u) {
        ctx->pc = 0x36CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CE90u;
        // 0x36ce94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CE98u;
        goto label_36ce98;
    }
    ctx->pc = 0x36CE90u;
    SET_GPR_U32(ctx, 31, 0x36CE98u);
    ctx->pc = 0x36CE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CE90u;
    // 0x36ce94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x36CE90u, 0x36CE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CE98u;
label_36ce98:
    // 0x36ce98: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_36ce9c:
    if (ctx->pc == 0x36CE9Cu) {
        ctx->pc = 0x36CEA0u;
        goto label_36cea0;
    }
    ctx->pc = 0x36CE98u;
    {
        const bool branch_taken_0x36ce98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36ce98) {
            ctx->pc = 0x36CED4u;
            goto label_36ced4;
        }
    }
    ctx->pc = 0x36CEA0u;
label_36cea0:
    // 0x36cea0: 0xc115ad6  jal         func_456B58
label_36cea4:
    if (ctx->pc == 0x36CEA4u) {
        ctx->pc = 0x36CEA8u;
        goto label_36cea8;
    }
    ctx->pc = 0x36CEA0u;
    SET_GPR_U32(ctx, 31, 0x36CEA8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x36CEA0u, 0x36CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CEA8u;
label_36cea8:
    // 0x36cea8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36cea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36ceac:
    // 0x36ceac: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x36ceacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_36ceb0:
    // 0x36ceb0: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x36ceb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_36ceb4:
    // 0x36ceb4: 0xa0f809  jalr        $a1
label_36ceb8:
    if (ctx->pc == 0x36CEB8u) {
        ctx->pc = 0x36CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CEB4u;
        // 0x36ceb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CEBCu;
        goto label_36cebc;
    }
    ctx->pc = 0x36CEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36CEBCu);
        ctx->pc = 0x36CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CEB4u;
        // 0x36ceb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CEB4u, 0x36CEBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CEBCu;
label_36cebc:
    // 0x36cebc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36cebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36cec0:
    // 0x36cec0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x36cec0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_36cec4:
    // 0x36cec4: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x36cec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_36cec8:
    // 0x36cec8: 0xa0f809  jalr        $a1
label_36cecc:
    if (ctx->pc == 0x36CECCu) {
        ctx->pc = 0x36CECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CEC8u;
        // 0x36cecc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CED0u;
        goto label_36ced0;
    }
    ctx->pc = 0x36CEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36CED0u);
        ctx->pc = 0x36CECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CEC8u;
        // 0x36cecc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CEC8u, 0x36CED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CED0u;
label_36ced0:
    // 0x36ced0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36ced0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36ced4:
    // 0x36ced4: 0xc117170  jal         func_45C5C0
label_36ced8:
    if (ctx->pc == 0x36CED8u) {
        ctx->pc = 0x36CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CED4u;
        // 0x36ced8: 0xae510018  sw          $s1, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CEDCu;
        goto label_36cedc;
    }
    ctx->pc = 0x36CED4u;
    SET_GPR_U32(ctx, 31, 0x36CEDCu);
    ctx->pc = 0x36CED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CED4u;
    // 0x36ced8: 0xae510018  sw          $s1, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36CED4u, 0x36CEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CEDCu;
label_36cedc:
    // 0x36cedc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36cedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36cee0:
    // 0x36cee0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x36cee0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36cee4:
    // 0x36cee4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x36cee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_36cee8:
    // 0x36cee8: 0xc11600c  jal         func_458030
label_36ceec:
    if (ctx->pc == 0x36CEECu) {
        ctx->pc = 0x36CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CEE8u;
        // 0x36ceec: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CEF0u;
        goto label_36cef0;
    }
    ctx->pc = 0x36CEE8u;
    SET_GPR_U32(ctx, 31, 0x36CEF0u);
    ctx->pc = 0x36CEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CEE8u;
    // 0x36ceec: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x36CEE8u, 0x36CEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CEF0u;
label_36cef0:
    // 0x36cef0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36cef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36cef4:
    // 0x36cef4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36cef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36cef8:
    // 0x36cef8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x36cef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36cefc:
    // 0x36cefc: 0xc116110  jal         func_458440
label_36cf00:
    if (ctx->pc == 0x36CF00u) {
        ctx->pc = 0x36CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CEFCu;
        // 0x36cf00: 0x24a505f0  addiu       $a1, $a1, 0x5F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1520));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF04u;
        goto label_36cf04;
    }
    ctx->pc = 0x36CEFCu;
    SET_GPR_U32(ctx, 31, 0x36CF04u);
    ctx->pc = 0x36CF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CEFCu;
    // 0x36cf00: 0x24a505f0  addiu       $a1, $a1, 0x5F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x36CEFCu, 0x36CF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF04u;
label_36cf04:
    // 0x36cf04: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36cf04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36cf08:
    // 0x36cf08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36cf08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36cf0c:
    // 0x36cf0c: 0x24a5f550  addiu       $a1, $a1, -0xAB0
    ctx->pc = 0x36cf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964560));
label_36cf10:
    // 0x36cf10: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x36cf10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36cf14:
    // 0x36cf14: 0xc1161a0  jal         func_458680
label_36cf18:
    if (ctx->pc == 0x36CF18u) {
        ctx->pc = 0x36CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF14u;
        // 0x36cf18: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF1Cu;
        goto label_36cf1c;
    }
    ctx->pc = 0x36CF14u;
    SET_GPR_U32(ctx, 31, 0x36CF1Cu);
    ctx->pc = 0x36CF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CF14u;
    // 0x36cf18: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x36CF14u, 0x36CF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF1Cu;
label_36cf1c:
    // 0x36cf1c: 0xc117a02  jal         func_45E808
label_36cf20:
    if (ctx->pc == 0x36CF20u) {
        ctx->pc = 0x36CF24u;
        goto label_36cf24;
    }
    ctx->pc = 0x36CF1Cu;
    SET_GPR_U32(ctx, 31, 0x36CF24u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36CF1Cu, 0x36CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF24u;
label_36cf24:
    // 0x36cf24: 0xc117170  jal         func_45C5C0
label_36cf28:
    if (ctx->pc == 0x36CF28u) {
        ctx->pc = 0x36CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF24u;
        // 0x36cf28: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF2Cu;
        goto label_36cf2c;
    }
    ctx->pc = 0x36CF24u;
    SET_GPR_U32(ctx, 31, 0x36CF2Cu);
    ctx->pc = 0x36CF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CF24u;
    // 0x36cf28: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36CF24u, 0x36CF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF2Cu;
label_36cf2c:
    // 0x36cf2c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36cf2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36cf30:
    // 0x36cf30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36cf30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36cf34:
    // 0x36cf34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36cf34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36cf38:
    // 0x36cf38: 0xc115ce6  jal         func_457398
label_36cf3c:
    if (ctx->pc == 0x36CF3Cu) {
        ctx->pc = 0x36CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF38u;
        // 0x36cf3c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF40u;
        goto label_36cf40;
    }
    ctx->pc = 0x36CF38u;
    SET_GPR_U32(ctx, 31, 0x36CF40u);
    ctx->pc = 0x36CF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CF38u;
    // 0x36cf3c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36CF38u, 0x36CF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF40u;
label_36cf40:
    // 0x36cf40: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x36cf40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_36cf44:
    // 0x36cf44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36cf44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36cf48:
    // 0x36cf48: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x36cf48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_36cf4c:
    // 0x36cf4c: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x36cf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_36cf50:
    // 0x36cf50: 0x40f809  jalr        $v0
label_36cf54:
    if (ctx->pc == 0x36CF54u) {
        ctx->pc = 0x36CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF50u;
        // 0x36cf54: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF58u;
        goto label_36cf58;
    }
    ctx->pc = 0x36CF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36CF58u);
        ctx->pc = 0x36CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF50u;
        // 0x36cf54: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CF50u, 0x36CF58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CF58u;
label_36cf58:
    // 0x36cf58: 0x26460008  addiu       $a2, $s2, 0x8
    ctx->pc = 0x36cf58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_36cf5c:
    // 0x36cf5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36cf5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36cf60:
    // 0x36cf60: 0xc0db304  jal         func_36CC10
label_36cf64:
    if (ctx->pc == 0x36CF64u) {
        ctx->pc = 0x36CF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF60u;
        // 0x36cf64: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF68u;
        goto label_36cf68;
    }
    ctx->pc = 0x36CF60u;
    SET_GPR_U32(ctx, 31, 0x36CF68u);
    ctx->pc = 0x36CF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CF60u;
    // 0x36cf64: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CC10u;
    goto label_36cc10;
    ctx->pc = 0x36CF68u;
label_36cf68:
    // 0x36cf68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36cf68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36cf6c:
    // 0x36cf6c: 0xc117a4c  jal         func_45E930
label_36cf70:
    if (ctx->pc == 0x36CF70u) {
        ctx->pc = 0x36CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF6Cu;
        // 0x36cf70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF74u;
        goto label_36cf74;
    }
    ctx->pc = 0x36CF6Cu;
    SET_GPR_U32(ctx, 31, 0x36CF74u);
    ctx->pc = 0x36CF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CF6Cu;
    // 0x36cf70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36CF6Cu, 0x36CF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF74u;
label_36cf74:
    // 0x36cf74: 0xc1197a2  jal         func_465E88
label_36cf78:
    if (ctx->pc == 0x36CF78u) {
        ctx->pc = 0x36CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF74u;
        // 0x36cf78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF7Cu;
        goto label_36cf7c;
    }
    ctx->pc = 0x36CF74u;
    SET_GPR_U32(ctx, 31, 0x36CF7Cu);
    ctx->pc = 0x36CF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CF74u;
    // 0x36cf78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x36CF74u, 0x36CF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF7Cu;
label_36cf7c:
    // 0x36cf7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36cf7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36cf80:
    // 0x36cf80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x36cf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36cf84:
    // 0x36cf84: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x36cf84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_36cf88:
    // 0x36cf88: 0xc11608c  jal         func_458230
label_36cf8c:
    if (ctx->pc == 0x36CF8Cu) {
        ctx->pc = 0x36CF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CF88u;
        // 0x36cf8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CF90u;
        goto label_36cf90;
    }
    ctx->pc = 0x36CF88u;
    SET_GPR_U32(ctx, 31, 0x36CF90u);
    ctx->pc = 0x36CF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CF88u;
    // 0x36cf8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x36CF88u, 0x36CF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CF90u;
label_36cf90:
    // 0x36cf90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36cf90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36cf94:
    // 0x36cf94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x36cf94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36cf98:
    // 0x36cf98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x36cf98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36cf9c:
    // 0x36cf9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x36cf9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36cfa0:
    // 0x36cfa0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36cfa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36cfa4:
    // 0x36cfa4: 0x3e00008  jr          $ra
label_36cfa8:
    if (ctx->pc == 0x36CFA8u) {
        ctx->pc = 0x36CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CFA4u;
        // 0x36cfa8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CFACu;
        goto label_36cfac;
    }
    ctx->pc = 0x36CFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CFA4u;
        // 0x36cfa8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36CFACu;
label_36cfac:
    // 0x36cfac: 0x0  nop
    ctx->pc = 0x36cfacu;
    // NOP
}
