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

// Function: FUN_0035cad8
// Address: 0x35cad8 - 0x35cdbc
void FUN_0035cad8_0x35cad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035cad8_0x35cad8");
#endif

    switch (ctx->pc) {
        case 0x35cad8u: goto label_35cad8;
        case 0x35cadcu: goto label_35cadc;
        case 0x35cae0u: goto label_35cae0;
        case 0x35cae4u: goto label_35cae4;
        case 0x35cae8u: goto label_35cae8;
        case 0x35caecu: goto label_35caec;
        case 0x35caf0u: goto label_35caf0;
        case 0x35caf4u: goto label_35caf4;
        case 0x35caf8u: goto label_35caf8;
        case 0x35cafcu: goto label_35cafc;
        case 0x35cb00u: goto label_35cb00;
        case 0x35cb04u: goto label_35cb04;
        case 0x35cb08u: goto label_35cb08;
        case 0x35cb0cu: goto label_35cb0c;
        case 0x35cb10u: goto label_35cb10;
        case 0x35cb14u: goto label_35cb14;
        case 0x35cb18u: goto label_35cb18;
        case 0x35cb1cu: goto label_35cb1c;
        case 0x35cb20u: goto label_35cb20;
        case 0x35cb24u: goto label_35cb24;
        case 0x35cb28u: goto label_35cb28;
        case 0x35cb2cu: goto label_35cb2c;
        case 0x35cb30u: goto label_35cb30;
        case 0x35cb34u: goto label_35cb34;
        case 0x35cb38u: goto label_35cb38;
        case 0x35cb3cu: goto label_35cb3c;
        case 0x35cb40u: goto label_35cb40;
        case 0x35cb44u: goto label_35cb44;
        case 0x35cb48u: goto label_35cb48;
        case 0x35cb4cu: goto label_35cb4c;
        case 0x35cb50u: goto label_35cb50;
        case 0x35cb54u: goto label_35cb54;
        case 0x35cb58u: goto label_35cb58;
        case 0x35cb5cu: goto label_35cb5c;
        case 0x35cb60u: goto label_35cb60;
        case 0x35cb64u: goto label_35cb64;
        case 0x35cb68u: goto label_35cb68;
        case 0x35cb6cu: goto label_35cb6c;
        case 0x35cb70u: goto label_35cb70;
        case 0x35cb74u: goto label_35cb74;
        case 0x35cb78u: goto label_35cb78;
        case 0x35cb7cu: goto label_35cb7c;
        case 0x35cb80u: goto label_35cb80;
        case 0x35cb84u: goto label_35cb84;
        case 0x35cb88u: goto label_35cb88;
        case 0x35cb8cu: goto label_35cb8c;
        case 0x35cb90u: goto label_35cb90;
        case 0x35cb94u: goto label_35cb94;
        case 0x35cb98u: goto label_35cb98;
        case 0x35cb9cu: goto label_35cb9c;
        case 0x35cba0u: goto label_35cba0;
        case 0x35cba4u: goto label_35cba4;
        case 0x35cba8u: goto label_35cba8;
        case 0x35cbacu: goto label_35cbac;
        case 0x35cbb0u: goto label_35cbb0;
        case 0x35cbb4u: goto label_35cbb4;
        case 0x35cbb8u: goto label_35cbb8;
        case 0x35cbbcu: goto label_35cbbc;
        case 0x35cbc0u: goto label_35cbc0;
        case 0x35cbc4u: goto label_35cbc4;
        case 0x35cbc8u: goto label_35cbc8;
        case 0x35cbccu: goto label_35cbcc;
        case 0x35cbd0u: goto label_35cbd0;
        case 0x35cbd4u: goto label_35cbd4;
        case 0x35cbd8u: goto label_35cbd8;
        case 0x35cbdcu: goto label_35cbdc;
        case 0x35cbe0u: goto label_35cbe0;
        case 0x35cbe4u: goto label_35cbe4;
        case 0x35cbe8u: goto label_35cbe8;
        case 0x35cbecu: goto label_35cbec;
        case 0x35cbf0u: goto label_35cbf0;
        case 0x35cbf4u: goto label_35cbf4;
        case 0x35cbf8u: goto label_35cbf8;
        case 0x35cbfcu: goto label_35cbfc;
        case 0x35cc00u: goto label_35cc00;
        case 0x35cc04u: goto label_35cc04;
        case 0x35cc08u: goto label_35cc08;
        case 0x35cc0cu: goto label_35cc0c;
        case 0x35cc10u: goto label_35cc10;
        case 0x35cc14u: goto label_35cc14;
        case 0x35cc18u: goto label_35cc18;
        case 0x35cc1cu: goto label_35cc1c;
        case 0x35cc20u: goto label_35cc20;
        case 0x35cc24u: goto label_35cc24;
        case 0x35cc28u: goto label_35cc28;
        case 0x35cc2cu: goto label_35cc2c;
        case 0x35cc30u: goto label_35cc30;
        case 0x35cc34u: goto label_35cc34;
        case 0x35cc38u: goto label_35cc38;
        case 0x35cc3cu: goto label_35cc3c;
        case 0x35cc40u: goto label_35cc40;
        case 0x35cc44u: goto label_35cc44;
        case 0x35cc48u: goto label_35cc48;
        case 0x35cc4cu: goto label_35cc4c;
        case 0x35cc50u: goto label_35cc50;
        case 0x35cc54u: goto label_35cc54;
        case 0x35cc58u: goto label_35cc58;
        case 0x35cc5cu: goto label_35cc5c;
        case 0x35cc60u: goto label_35cc60;
        case 0x35cc64u: goto label_35cc64;
        case 0x35cc68u: goto label_35cc68;
        case 0x35cc6cu: goto label_35cc6c;
        case 0x35cc70u: goto label_35cc70;
        case 0x35cc74u: goto label_35cc74;
        case 0x35cc78u: goto label_35cc78;
        case 0x35cc7cu: goto label_35cc7c;
        case 0x35cc80u: goto label_35cc80;
        case 0x35cc84u: goto label_35cc84;
        case 0x35cc88u: goto label_35cc88;
        case 0x35cc8cu: goto label_35cc8c;
        case 0x35cc90u: goto label_35cc90;
        case 0x35cc94u: goto label_35cc94;
        case 0x35cc98u: goto label_35cc98;
        case 0x35cc9cu: goto label_35cc9c;
        case 0x35cca0u: goto label_35cca0;
        case 0x35cca4u: goto label_35cca4;
        case 0x35cca8u: goto label_35cca8;
        case 0x35ccacu: goto label_35ccac;
        case 0x35ccb0u: goto label_35ccb0;
        case 0x35ccb4u: goto label_35ccb4;
        case 0x35ccb8u: goto label_35ccb8;
        case 0x35ccbcu: goto label_35ccbc;
        case 0x35ccc0u: goto label_35ccc0;
        case 0x35ccc4u: goto label_35ccc4;
        case 0x35ccc8u: goto label_35ccc8;
        case 0x35ccccu: goto label_35cccc;
        case 0x35ccd0u: goto label_35ccd0;
        case 0x35ccd4u: goto label_35ccd4;
        case 0x35ccd8u: goto label_35ccd8;
        case 0x35ccdcu: goto label_35ccdc;
        case 0x35cce0u: goto label_35cce0;
        case 0x35cce4u: goto label_35cce4;
        case 0x35cce8u: goto label_35cce8;
        case 0x35ccecu: goto label_35ccec;
        case 0x35ccf0u: goto label_35ccf0;
        case 0x35ccf4u: goto label_35ccf4;
        case 0x35ccf8u: goto label_35ccf8;
        case 0x35ccfcu: goto label_35ccfc;
        case 0x35cd00u: goto label_35cd00;
        case 0x35cd04u: goto label_35cd04;
        case 0x35cd08u: goto label_35cd08;
        case 0x35cd0cu: goto label_35cd0c;
        case 0x35cd10u: goto label_35cd10;
        case 0x35cd14u: goto label_35cd14;
        case 0x35cd18u: goto label_35cd18;
        case 0x35cd1cu: goto label_35cd1c;
        case 0x35cd20u: goto label_35cd20;
        case 0x35cd24u: goto label_35cd24;
        case 0x35cd28u: goto label_35cd28;
        case 0x35cd2cu: goto label_35cd2c;
        case 0x35cd30u: goto label_35cd30;
        case 0x35cd34u: goto label_35cd34;
        case 0x35cd38u: goto label_35cd38;
        case 0x35cd3cu: goto label_35cd3c;
        case 0x35cd40u: goto label_35cd40;
        case 0x35cd44u: goto label_35cd44;
        case 0x35cd48u: goto label_35cd48;
        case 0x35cd4cu: goto label_35cd4c;
        case 0x35cd50u: goto label_35cd50;
        case 0x35cd54u: goto label_35cd54;
        case 0x35cd58u: goto label_35cd58;
        case 0x35cd5cu: goto label_35cd5c;
        case 0x35cd60u: goto label_35cd60;
        case 0x35cd64u: goto label_35cd64;
        case 0x35cd68u: goto label_35cd68;
        case 0x35cd6cu: goto label_35cd6c;
        case 0x35cd70u: goto label_35cd70;
        case 0x35cd74u: goto label_35cd74;
        case 0x35cd78u: goto label_35cd78;
        case 0x35cd7cu: goto label_35cd7c;
        case 0x35cd80u: goto label_35cd80;
        case 0x35cd84u: goto label_35cd84;
        case 0x35cd88u: goto label_35cd88;
        case 0x35cd8cu: goto label_35cd8c;
        case 0x35cd90u: goto label_35cd90;
        case 0x35cd94u: goto label_35cd94;
        case 0x35cd98u: goto label_35cd98;
        case 0x35cd9cu: goto label_35cd9c;
        case 0x35cda0u: goto label_35cda0;
        case 0x35cda4u: goto label_35cda4;
        case 0x35cda8u: goto label_35cda8;
        case 0x35cdacu: goto label_35cdac;
        case 0x35cdb0u: goto label_35cdb0;
        case 0x35cdb4u: goto label_35cdb4;
        case 0x35cdb8u: goto label_35cdb8;
        default: break;
    }

    ctx->pc = 0x35cad8u;

label_35cad8:
    // 0x35cad8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x35cad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_35cadc:
    // 0x35cadc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35cae0:
    // 0x35cae0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x35cae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_35cae4:
    // 0x35cae4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35cae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35cae8:
    // 0x35cae8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x35cae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_35caec:
    // 0x35caec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35caecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35caf0:
    // 0x35caf0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x35caf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_35caf4:
    // 0x35caf4: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x35caf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_35caf8:
    // 0x35caf8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x35caf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_35cafc:
    // 0x35cafc: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x35cafcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_35cb00:
    // 0x35cb00: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x35cb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_35cb04:
    // 0x35cb04: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x35cb04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_35cb08:
    // 0x35cb08: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x35cb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_35cb0c:
    // 0x35cb0c: 0x24429e50  addiu       $v0, $v0, -0x61B0
    ctx->pc = 0x35cb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942288));
label_35cb10:
    // 0x35cb10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x35cb10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_35cb14:
    // 0x35cb14: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x35cb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
label_35cb18:
    // 0x35cb18: 0x24849e10  addiu       $a0, $a0, -0x61F0
    ctx->pc = 0x35cb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942224));
label_35cb1c:
    // 0x35cb1c: 0x24c69de8  addiu       $a2, $a2, -0x6218
    ctx->pc = 0x35cb1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942184));
label_35cb20:
    // 0x35cb20: 0x24e79e80  addiu       $a3, $a3, -0x6180
    ctx->pc = 0x35cb20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942336));
label_35cb24:
    // 0x35cb24: 0x8e2800cc  lw          $t0, 0xCC($s1)
    ctx->pc = 0x35cb24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 204)));
label_35cb28:
    // 0x35cb28: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x35cb28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35cb2c:
    // 0x35cb2c: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x35cb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_35cb30:
    // 0x35cb30: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x35cb30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
label_35cb34:
    // 0x35cb34: 0xae24002c  sw          $a0, 0x2C($s1)
    ctx->pc = 0x35cb34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 4));
label_35cb38:
    // 0x35cb38: 0xae260030  sw          $a2, 0x30($s1)
    ctx->pc = 0x35cb38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 6));
label_35cb3c:
    // 0x35cb3c: 0x11000006  beqz        $t0, . + 4 + (0x6 << 2)
label_35cb40:
    if (ctx->pc == 0x35CB40u) {
        ctx->pc = 0x35CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CB3Cu;
        // 0x35cb40: 0xae270004  sw          $a3, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CB44u;
        goto label_35cb44;
    }
    ctx->pc = 0x35CB3Cu;
    {
        const bool branch_taken_0x35cb3c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x35CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CB3Cu;
        // 0x35cb40: 0xae270004  sw          $a3, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35cb3c) {
            ctx->pc = 0x35CB58u;
            goto label_35cb58;
        }
    }
    ctx->pc = 0x35CB44u;
label_35cb44:
    // 0x35cb44: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x35cb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35cb48:
    // 0x35cb48: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35cb48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35cb4c:
    // 0x35cb4c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35cb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35cb50:
    // 0x35cb50: 0x60f809  jalr        $v1
label_35cb54:
    if (ctx->pc == 0x35CB54u) {
        ctx->pc = 0x35CB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CB50u;
        // 0x35cb54: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CB58u;
        goto label_35cb58;
    }
    ctx->pc = 0x35CB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35CB58u);
        ctx->pc = 0x35CB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CB50u;
        // 0x35cb54: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CB50u, 0x35CB58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CB58u;
label_35cb58:
    // 0x35cb58: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35cb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35cb5c:
    // 0x35cb5c: 0x2632002c  addiu       $s2, $s1, 0x2C
    ctx->pc = 0x35cb5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_35cb60:
    // 0x35cb60: 0x8e2400bc  lw          $a0, 0xBC($s1)
    ctx->pc = 0x35cb60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_35cb64:
    // 0x35cb64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x35cb64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35cb68:
    // 0x35cb68: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35cb68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35cb6c:
    // 0x35cb6c: 0x26330030  addiu       $s3, $s1, 0x30
    ctx->pc = 0x35cb6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_35cb70:
    // 0x35cb70: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x35cb70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_35cb74:
    // 0x35cb74: 0x26340048  addiu       $s4, $s1, 0x48
    ctx->pc = 0x35cb74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
label_35cb78:
    // 0x35cb78: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35cb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35cb7c:
    // 0x35cb7c: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x35cb7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_35cb80:
    // 0x35cb80: 0xc11703a  jal         func_45C0E8
label_35cb84:
    if (ctx->pc == 0x35CB84u) {
        ctx->pc = 0x35CB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CB80u;
        // 0x35cb84: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CB88u;
        goto label_35cb88;
    }
    ctx->pc = 0x35CB80u;
    SET_GPR_U32(ctx, 31, 0x35CB88u);
    ctx->pc = 0x35CB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CB80u;
    // 0x35cb84: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x35CB80u, 0x35CB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CB88u;
label_35cb88:
    // 0x35cb88: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x35cb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35cb8c:
    // 0x35cb8c: 0x8f8628dc  lw          $a2, 0x28DC($gp)
    ctx->pc = 0x35cb8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10460)));
label_35cb90:
    // 0x35cb90: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x35cb90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_35cb94:
    // 0x35cb94: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x35cb94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_35cb98:
    // 0x35cb98: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x35cb98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_35cb9c:
    // 0x35cb9c: 0x60f809  jalr        $v1
label_35cba0:
    if (ctx->pc == 0x35CBA0u) {
        ctx->pc = 0x35CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CB9Cu;
        // 0x35cba0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CBA4u;
        goto label_35cba4;
    }
    ctx->pc = 0x35CB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35CBA4u);
        ctx->pc = 0x35CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CB9Cu;
        // 0x35cba0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CB9Cu, 0x35CBA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CBA4u;
label_35cba4:
    // 0x35cba4: 0x8e2400c0  lw          $a0, 0xC0($s1)
    ctx->pc = 0x35cba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_35cba8:
    // 0x35cba8: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x35cba8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_35cbac:
    // 0x35cbac: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x35cbacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
label_35cbb0:
    // 0x35cbb0: 0xc11703a  jal         func_45C0E8
label_35cbb4:
    if (ctx->pc == 0x35CBB4u) {
        ctx->pc = 0x35CBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CBB0u;
        // 0x35cbb4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CBB8u;
        goto label_35cbb8;
    }
    ctx->pc = 0x35CBB0u;
    SET_GPR_U32(ctx, 31, 0x35CBB8u);
    ctx->pc = 0x35CBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CBB0u;
    // 0x35cbb4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x35CBB0u, 0x35CBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CBB8u;
label_35cbb8:
    // 0x35cbb8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x35cbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35cbbc:
    // 0x35cbbc: 0x8f8628e0  lw          $a2, 0x28E0($gp)
    ctx->pc = 0x35cbbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10464)));
label_35cbc0:
    // 0x35cbc0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x35cbc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_35cbc4:
    // 0x35cbc4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x35cbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_35cbc8:
    // 0x35cbc8: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x35cbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_35cbcc:
    // 0x35cbcc: 0x60f809  jalr        $v1
label_35cbd0:
    if (ctx->pc == 0x35CBD0u) {
        ctx->pc = 0x35CBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CBCCu;
        // 0x35cbd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CBD4u;
        goto label_35cbd4;
    }
    ctx->pc = 0x35CBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35CBD4u);
        ctx->pc = 0x35CBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CBCCu;
        // 0x35cbd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CBCCu, 0x35CBD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CBD4u;
label_35cbd4:
    // 0x35cbd4: 0x8e2400c4  lw          $a0, 0xC4($s1)
    ctx->pc = 0x35cbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_35cbd8:
    // 0x35cbd8: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x35cbd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_35cbdc:
    // 0x35cbdc: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x35cbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_35cbe0:
    // 0x35cbe0: 0xc11703a  jal         func_45C0E8
label_35cbe4:
    if (ctx->pc == 0x35CBE4u) {
        ctx->pc = 0x35CBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CBE0u;
        // 0x35cbe4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CBE8u;
        goto label_35cbe8;
    }
    ctx->pc = 0x35CBE0u;
    SET_GPR_U32(ctx, 31, 0x35CBE8u);
    ctx->pc = 0x35CBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CBE0u;
    // 0x35cbe4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x35CBE0u, 0x35CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CBE8u;
label_35cbe8:
    // 0x35cbe8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x35cbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35cbec:
    // 0x35cbec: 0x8f8528b0  lw          $a1, 0x28B0($gp)
    ctx->pc = 0x35cbecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
label_35cbf0:
    // 0x35cbf0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x35cbf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_35cbf4:
    // 0x35cbf4: 0x8c47003c  lw          $a3, 0x3C($v0)
    ctx->pc = 0x35cbf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_35cbf8:
    // 0x35cbf8: 0x8f8628ec  lw          $a2, 0x28EC($gp)
    ctx->pc = 0x35cbf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10476)));
label_35cbfc:
    // 0x35cbfc: 0xe0f809  jalr        $a3
label_35cc00:
    if (ctx->pc == 0x35CC00u) {
        ctx->pc = 0x35CC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CBFCu;
        // 0x35cc00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CC04u;
        goto label_35cc04;
    }
    ctx->pc = 0x35CBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x35CC04u);
        ctx->pc = 0x35CC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CBFCu;
        // 0x35cc00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CBFCu, 0x35CC04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CC04u;
label_35cc04:
    // 0x35cc04: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35cc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35cc08:
    // 0x35cc08: 0x8f8628a8  lw          $a2, 0x28A8($gp)
    ctx->pc = 0x35cc08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10408)));
label_35cc0c:
    // 0x35cc0c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x35cc0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_35cc10:
    // 0x35cc10: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35cc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35cc14:
    // 0x35cc14: 0x8f852878  lw          $a1, 0x2878($gp)
    ctx->pc = 0x35cc14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10360)));
label_35cc18:
    // 0x35cc18: 0x40f809  jalr        $v0
label_35cc1c:
    if (ctx->pc == 0x35CC1Cu) {
        ctx->pc = 0x35CC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC18u;
        // 0x35cc1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CC20u;
        goto label_35cc20;
    }
    ctx->pc = 0x35CC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35CC20u);
        ctx->pc = 0x35CC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC18u;
        // 0x35cc1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CC18u, 0x35CC20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CC20u;
label_35cc20:
    // 0x35cc20: 0x37a5000c  ori         $a1, $sp, 0xC
    ctx->pc = 0x35cc20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
label_35cc24:
    // 0x35cc24: 0xafb2000c  sw          $s2, 0xC($sp)
    ctx->pc = 0x35cc24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 18));
label_35cc28:
    // 0x35cc28: 0xc11703a  jal         func_45C0E8
label_35cc2c:
    if (ctx->pc == 0x35CC2Cu) {
        ctx->pc = 0x35CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC28u;
        // 0x35cc2c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CC30u;
        goto label_35cc30;
    }
    ctx->pc = 0x35CC28u;
    SET_GPR_U32(ctx, 31, 0x35CC30u);
    ctx->pc = 0x35CC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CC28u;
    // 0x35cc2c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x35CC28u, 0x35CC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CC30u;
label_35cc30:
    // 0x35cc30: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x35cc30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35cc34:
    // 0x35cc34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x35cc34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35cc38:
    // 0x35cc38: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x35cc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_35cc3c:
    // 0x35cc3c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35cc3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35cc40:
    // 0x35cc40: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35cc40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35cc44:
    // 0x35cc44: 0x60f809  jalr        $v1
label_35cc48:
    if (ctx->pc == 0x35CC48u) {
        ctx->pc = 0x35CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC44u;
        // 0x35cc48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CC4Cu;
        goto label_35cc4c;
    }
    ctx->pc = 0x35CC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35CC4Cu);
        ctx->pc = 0x35CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC44u;
        // 0x35cc48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CC44u, 0x35CC4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CC4Cu;
label_35cc4c:
    // 0x35cc4c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35cc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35cc50:
    // 0x35cc50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35cc50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35cc54:
    // 0x35cc54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35cc54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35cc58:
    // 0x35cc58: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x35cc58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35cc5c:
    // 0x35cc5c: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35cc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35cc60:
    // 0x35cc60: 0x8c7000ac  lw          $s0, 0xAC($v1)
    ctx->pc = 0x35cc60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_35cc64:
    // 0x35cc64: 0xc0fa580  jal         func_3E9600
label_35cc68:
    if (ctx->pc == 0x35CC68u) {
        ctx->pc = 0x35CC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC64u;
        // 0x35cc68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CC6Cu;
        goto label_35cc6c;
    }
    ctx->pc = 0x35CC64u;
    SET_GPR_U32(ctx, 31, 0x35CC6Cu);
    ctx->pc = 0x35CC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CC64u;
    // 0x35cc68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9600u, 0x35CC64u, 0x35CC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CC6Cu;
label_35cc6c:
    // 0x35cc6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35cc6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35cc70:
    // 0x35cc70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35cc70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35cc74:
    // 0x35cc74: 0xc0fa576  jal         func_3E95D8
label_35cc78:
    if (ctx->pc == 0x35CC78u) {
        ctx->pc = 0x35CC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC74u;
        // 0x35cc78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CC7Cu;
        goto label_35cc7c;
    }
    ctx->pc = 0x35CC74u;
    SET_GPR_U32(ctx, 31, 0x35CC7Cu);
    ctx->pc = 0x35CC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CC74u;
    // 0x35cc78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E95D8u, 0x35CC74u, 0x35CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CC7Cu;
label_35cc7c:
    // 0x35cc7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35cc7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35cc80:
    // 0x35cc80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35cc80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35cc84:
    // 0x35cc84: 0xc0fa492  jal         func_3E9248
label_35cc88:
    if (ctx->pc == 0x35CC88u) {
        ctx->pc = 0x35CC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC84u;
        // 0x35cc88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CC8Cu;
        goto label_35cc8c;
    }
    ctx->pc = 0x35CC84u;
    SET_GPR_U32(ctx, 31, 0x35CC8Cu);
    ctx->pc = 0x35CC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CC84u;
    // 0x35cc88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9248u, 0x35CC84u, 0x35CC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CC8Cu;
label_35cc8c:
    // 0x35cc8c: 0x8e250098  lw          $a1, 0x98($s1)
    ctx->pc = 0x35cc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
label_35cc90:
    // 0x35cc90: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x35cc90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35cc94:
    // 0x35cc94: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x35cc94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_35cc98:
    // 0x35cc98: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x35cc98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_35cc9c:
    // 0x35cc9c: 0x60f809  jalr        $v1
label_35cca0:
    if (ctx->pc == 0x35CCA0u) {
        ctx->pc = 0x35CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC9Cu;
        // 0x35cca0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CCA4u;
        goto label_35cca4;
    }
    ctx->pc = 0x35CC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35CCA4u);
        ctx->pc = 0x35CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CC9Cu;
        // 0x35cca0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CC9Cu, 0x35CCA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CCA4u;
label_35cca4:
    // 0x35cca4: 0xc116f46  jal         func_45BD18
label_35cca8:
    if (ctx->pc == 0x35CCA8u) {
        ctx->pc = 0x35CCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CCA4u;
        // 0x35cca8: 0x26240050  addiu       $a0, $s1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CCACu;
        goto label_35ccac;
    }
    ctx->pc = 0x35CCA4u;
    SET_GPR_U32(ctx, 31, 0x35CCACu);
    ctx->pc = 0x35CCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CCA4u;
    // 0x35cca8: 0x26240050  addiu       $a0, $s1, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x35CCA4u, 0x35CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CCACu;
label_35ccac:
    // 0x35ccac: 0x8e2400cc  lw          $a0, 0xCC($s1)
    ctx->pc = 0x35ccacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 204)));
label_35ccb0:
    // 0x35ccb0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_35ccb4:
    if (ctx->pc == 0x35CCB4u) {
        ctx->pc = 0x35CCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CCB0u;
        // 0x35ccb4: 0x8e2400c4  lw          $a0, 0xC4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CCB8u;
        goto label_35ccb8;
    }
    ctx->pc = 0x35CCB0u;
    {
        const bool branch_taken_0x35ccb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35ccb0) {
            ctx->pc = 0x35CCB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35CCB0u;
            // 0x35ccb4: 0x8e2400c4  lw          $a0, 0xC4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35CCC4u;
            goto label_35ccc4;
        }
    }
    ctx->pc = 0x35CCB8u;
label_35ccb8:
    // 0x35ccb8: 0xc115d3c  jal         func_4574F0
label_35ccbc:
    if (ctx->pc == 0x35CCBCu) {
        ctx->pc = 0x35CCC0u;
        goto label_35ccc0;
    }
    ctx->pc = 0x35CCB8u;
    SET_GPR_U32(ctx, 31, 0x35CCC0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35CCB8u, 0x35CCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CCC0u;
label_35ccc0:
    // 0x35ccc0: 0x8e2400c4  lw          $a0, 0xC4($s1)
    ctx->pc = 0x35ccc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_35ccc4:
    // 0x35ccc4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_35ccc8:
    if (ctx->pc == 0x35CCC8u) {
        ctx->pc = 0x35CCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CCC4u;
        // 0x35ccc8: 0x8e2400c0  lw          $a0, 0xC0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CCCCu;
        goto label_35cccc;
    }
    ctx->pc = 0x35CCC4u;
    {
        const bool branch_taken_0x35ccc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35ccc4) {
            ctx->pc = 0x35CCC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35CCC4u;
            // 0x35ccc8: 0x8e2400c0  lw          $a0, 0xC0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35CCD8u;
            goto label_35ccd8;
        }
    }
    ctx->pc = 0x35CCCCu;
label_35cccc:
    // 0x35cccc: 0xc115d3c  jal         func_4574F0
label_35ccd0:
    if (ctx->pc == 0x35CCD0u) {
        ctx->pc = 0x35CCD4u;
        goto label_35ccd4;
    }
    ctx->pc = 0x35CCCCu;
    SET_GPR_U32(ctx, 31, 0x35CCD4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35CCCCu, 0x35CCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CCD4u;
label_35ccd4:
    // 0x35ccd4: 0x8e2400c0  lw          $a0, 0xC0($s1)
    ctx->pc = 0x35ccd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_35ccd8:
    // 0x35ccd8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_35ccdc:
    if (ctx->pc == 0x35CCDCu) {
        ctx->pc = 0x35CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CCD8u;
        // 0x35ccdc: 0x8e2400bc  lw          $a0, 0xBC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CCE0u;
        goto label_35cce0;
    }
    ctx->pc = 0x35CCD8u;
    {
        const bool branch_taken_0x35ccd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35ccd8) {
            ctx->pc = 0x35CCDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35CCD8u;
            // 0x35ccdc: 0x8e2400bc  lw          $a0, 0xBC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35CCECu;
            goto label_35ccec;
        }
    }
    ctx->pc = 0x35CCE0u;
label_35cce0:
    // 0x35cce0: 0xc115d3c  jal         func_4574F0
label_35cce4:
    if (ctx->pc == 0x35CCE4u) {
        ctx->pc = 0x35CCE8u;
        goto label_35cce8;
    }
    ctx->pc = 0x35CCE0u;
    SET_GPR_U32(ctx, 31, 0x35CCE8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35CCE0u, 0x35CCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CCE8u;
label_35cce8:
    // 0x35cce8: 0x8e2400bc  lw          $a0, 0xBC($s1)
    ctx->pc = 0x35cce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_35ccec:
    // 0x35ccec: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_35ccf0:
    if (ctx->pc == 0x35CCF0u) {
        ctx->pc = 0x35CCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CCECu;
        // 0x35ccf0: 0x8e24009c  lw          $a0, 0x9C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CCF4u;
        goto label_35ccf4;
    }
    ctx->pc = 0x35CCECu;
    {
        const bool branch_taken_0x35ccec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35ccec) {
            ctx->pc = 0x35CCF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35CCECu;
            // 0x35ccf0: 0x8e24009c  lw          $a0, 0x9C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35CD00u;
            goto label_35cd00;
        }
    }
    ctx->pc = 0x35CCF4u;
label_35ccf4:
    // 0x35ccf4: 0xc115d3c  jal         func_4574F0
label_35ccf8:
    if (ctx->pc == 0x35CCF8u) {
        ctx->pc = 0x35CCFCu;
        goto label_35ccfc;
    }
    ctx->pc = 0x35CCF4u;
    SET_GPR_U32(ctx, 31, 0x35CCFCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35CCF4u, 0x35CCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CCFCu;
label_35ccfc:
    // 0x35ccfc: 0x8e24009c  lw          $a0, 0x9C($s1)
    ctx->pc = 0x35ccfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
label_35cd00:
    // 0x35cd00: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_35cd04:
    if (ctx->pc == 0x35CD04u) {
        ctx->pc = 0x35CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD00u;
        // 0x35cd04: 0x8e240098  lw          $a0, 0x98($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD08u;
        goto label_35cd08;
    }
    ctx->pc = 0x35CD00u;
    {
        const bool branch_taken_0x35cd00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35cd00) {
            ctx->pc = 0x35CD04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35CD00u;
            // 0x35cd04: 0x8e240098  lw          $a0, 0x98($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35CD14u;
            goto label_35cd14;
        }
    }
    ctx->pc = 0x35CD08u;
label_35cd08:
    // 0x35cd08: 0xc115d3c  jal         func_4574F0
label_35cd0c:
    if (ctx->pc == 0x35CD0Cu) {
        ctx->pc = 0x35CD10u;
        goto label_35cd10;
    }
    ctx->pc = 0x35CD08u;
    SET_GPR_U32(ctx, 31, 0x35CD10u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35CD08u, 0x35CD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD10u;
label_35cd10:
    // 0x35cd10: 0x8e240098  lw          $a0, 0x98($s1)
    ctx->pc = 0x35cd10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
label_35cd14:
    // 0x35cd14: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_35cd18:
    if (ctx->pc == 0x35CD18u) {
        ctx->pc = 0x35CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD14u;
        // 0x35cd18: 0x26240070  addiu       $a0, $s1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD1Cu;
        goto label_35cd1c;
    }
    ctx->pc = 0x35CD14u;
    {
        const bool branch_taken_0x35cd14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35cd14) {
            ctx->pc = 0x35CD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35CD14u;
            // 0x35cd18: 0x26240070  addiu       $a0, $s1, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35CD28u;
            goto label_35cd28;
        }
    }
    ctx->pc = 0x35CD1Cu;
label_35cd1c:
    // 0x35cd1c: 0xc115d3c  jal         func_4574F0
label_35cd20:
    if (ctx->pc == 0x35CD20u) {
        ctx->pc = 0x35CD24u;
        goto label_35cd24;
    }
    ctx->pc = 0x35CD1Cu;
    SET_GPR_U32(ctx, 31, 0x35CD24u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35CD1Cu, 0x35CD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD24u;
label_35cd24:
    // 0x35cd24: 0x26240070  addiu       $a0, $s1, 0x70
    ctx->pc = 0x35cd24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
label_35cd28:
    // 0x35cd28: 0xc119ea6  jal         func_467A98
label_35cd2c:
    if (ctx->pc == 0x35CD2Cu) {
        ctx->pc = 0x35CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD28u;
        // 0x35cd2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD30u;
        goto label_35cd30;
    }
    ctx->pc = 0x35CD28u;
    SET_GPR_U32(ctx, 31, 0x35CD30u);
    ctx->pc = 0x35CD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CD28u;
    // 0x35cd2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467A98u, 0x35CD28u, 0x35CD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD30u;
label_35cd30:
    // 0x35cd30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x35cd30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35cd34:
    // 0x35cd34: 0xc119d20  jal         func_467480
label_35cd38:
    if (ctx->pc == 0x35CD38u) {
        ctx->pc = 0x35CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD34u;
        // 0x35cd38: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD3Cu;
        goto label_35cd3c;
    }
    ctx->pc = 0x35CD34u;
    SET_GPR_U32(ctx, 31, 0x35CD3Cu);
    ctx->pc = 0x35CD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CD34u;
    // 0x35cd38: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467480u, 0x35CD34u, 0x35CD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD3Cu;
label_35cd3c:
    // 0x35cd3c: 0x26240034  addiu       $a0, $s1, 0x34
    ctx->pc = 0x35cd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
label_35cd40:
    // 0x35cd40: 0xc117b14  jal         func_45EC50
label_35cd44:
    if (ctx->pc == 0x35CD44u) {
        ctx->pc = 0x35CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD40u;
        // 0x35cd44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD48u;
        goto label_35cd48;
    }
    ctx->pc = 0x35CD40u;
    SET_GPR_U32(ctx, 31, 0x35CD48u);
    ctx->pc = 0x35CD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CD40u;
    // 0x35cd44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x35CD40u, 0x35CD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD48u;
label_35cd48:
    // 0x35cd48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35cd48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35cd4c:
    // 0x35cd4c: 0xc117150  jal         func_45C540
label_35cd50:
    if (ctx->pc == 0x35CD50u) {
        ctx->pc = 0x35CD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD4Cu;
        // 0x35cd50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD54u;
        goto label_35cd54;
    }
    ctx->pc = 0x35CD4Cu;
    SET_GPR_U32(ctx, 31, 0x35CD54u);
    ctx->pc = 0x35CD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CD4Cu;
    // 0x35cd50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x35CD4Cu, 0x35CD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD54u;
label_35cd54:
    // 0x35cd54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35cd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35cd58:
    // 0x35cd58: 0xc0d89ec  jal         func_3627B0
label_35cd5c:
    if (ctx->pc == 0x35CD5Cu) {
        ctx->pc = 0x35CD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD58u;
        // 0x35cd5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD60u;
        goto label_35cd60;
    }
    ctx->pc = 0x35CD58u;
    SET_GPR_U32(ctx, 31, 0x35CD60u);
    ctx->pc = 0x35CD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CD58u;
    // 0x35cd5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x35CD58u, 0x35CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD60u;
label_35cd60:
    // 0x35cd60: 0x26240028  addiu       $a0, $s1, 0x28
    ctx->pc = 0x35cd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_35cd64:
    // 0x35cd64: 0xc0d764c  jal         func_35D930
label_35cd68:
    if (ctx->pc == 0x35CD68u) {
        ctx->pc = 0x35CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD64u;
        // 0x35cd68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD6Cu;
        goto label_35cd6c;
    }
    ctx->pc = 0x35CD64u;
    SET_GPR_U32(ctx, 31, 0x35CD6Cu);
    ctx->pc = 0x35CD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CD64u;
    // 0x35cd68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D930u, 0x35CD64u, 0x35CD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD6Cu;
label_35cd6c:
    // 0x35cd6c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x35cd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_35cd70:
    // 0x35cd70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35cd70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35cd74:
    // 0x35cd74: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x35cd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_35cd78:
    // 0x35cd78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35cd78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35cd7c:
    // 0x35cd7c: 0xc0dd216  jal         func_374858
label_35cd80:
    if (ctx->pc == 0x35CD80u) {
        ctx->pc = 0x35CD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD7Cu;
        // 0x35cd80: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD84u;
        goto label_35cd84;
    }
    ctx->pc = 0x35CD7Cu;
    SET_GPR_U32(ctx, 31, 0x35CD84u);
    ctx->pc = 0x35CD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CD7Cu;
    // 0x35cd80: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374858u, 0x35CD7Cu, 0x35CD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD84u;
label_35cd84:
    // 0x35cd84: 0x32a20001  andi        $v0, $s5, 0x1
    ctx->pc = 0x35cd84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_35cd88:
    // 0x35cd88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_35cd8c:
    if (ctx->pc == 0x35CD8Cu) {
        ctx->pc = 0x35CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD88u;
        // 0x35cd8c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD90u;
        goto label_35cd90;
    }
    ctx->pc = 0x35CD88u;
    {
        const bool branch_taken_0x35cd88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD88u;
        // 0x35cd8c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35cd88) {
            ctx->pc = 0x35CD9Cu;
            goto label_35cd9c;
        }
    }
    ctx->pc = 0x35CD90u;
label_35cd90:
    // 0x35cd90: 0xc115cfa  jal         func_4573E8
label_35cd94:
    if (ctx->pc == 0x35CD94u) {
        ctx->pc = 0x35CD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CD90u;
        // 0x35cd94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CD98u;
        goto label_35cd98;
    }
    ctx->pc = 0x35CD90u;
    SET_GPR_U32(ctx, 31, 0x35CD98u);
    ctx->pc = 0x35CD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CD90u;
    // 0x35cd94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35CD90u, 0x35CD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CD98u;
label_35cd98:
    // 0x35cd98: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x35cd98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35cd9c:
    // 0x35cd9c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x35cd9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35cda0:
    // 0x35cda0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x35cda0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35cda4:
    // 0x35cda4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x35cda4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35cda8:
    // 0x35cda8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x35cda8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35cdac:
    // 0x35cdac: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x35cdacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35cdb0:
    // 0x35cdb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x35cdb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_35cdb4:
    // 0x35cdb4: 0x3e00008  jr          $ra
label_35cdb8:
    if (ctx->pc == 0x35CDB8u) {
        ctx->pc = 0x35CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CDB4u;
        // 0x35cdb8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CDBCu;
        goto label_fallthrough_0x35cdb4;
    }
    ctx->pc = 0x35CDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CDB4u;
        // 0x35cdb8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35cdb4:
    ctx->pc = 0x35CDBCu;
}
