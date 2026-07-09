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

// Function: sub_0045CA38
// Address: 0x45ca38 - 0x45cde8
void sub_0045CA38_0x45ca38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045CA38_0x45ca38");
#endif

    switch (ctx->pc) {
        case 0x45ca38u: goto label_45ca38;
        case 0x45ca3cu: goto label_45ca3c;
        case 0x45ca40u: goto label_45ca40;
        case 0x45ca44u: goto label_45ca44;
        case 0x45ca48u: goto label_45ca48;
        case 0x45ca4cu: goto label_45ca4c;
        case 0x45ca50u: goto label_45ca50;
        case 0x45ca54u: goto label_45ca54;
        case 0x45ca58u: goto label_45ca58;
        case 0x45ca5cu: goto label_45ca5c;
        case 0x45ca60u: goto label_45ca60;
        case 0x45ca64u: goto label_45ca64;
        case 0x45ca68u: goto label_45ca68;
        case 0x45ca6cu: goto label_45ca6c;
        case 0x45ca70u: goto label_45ca70;
        case 0x45ca74u: goto label_45ca74;
        case 0x45ca78u: goto label_45ca78;
        case 0x45ca7cu: goto label_45ca7c;
        case 0x45ca80u: goto label_45ca80;
        case 0x45ca84u: goto label_45ca84;
        case 0x45ca88u: goto label_45ca88;
        case 0x45ca8cu: goto label_45ca8c;
        case 0x45ca90u: goto label_45ca90;
        case 0x45ca94u: goto label_45ca94;
        case 0x45ca98u: goto label_45ca98;
        case 0x45ca9cu: goto label_45ca9c;
        case 0x45caa0u: goto label_45caa0;
        case 0x45caa4u: goto label_45caa4;
        case 0x45caa8u: goto label_45caa8;
        case 0x45caacu: goto label_45caac;
        case 0x45cab0u: goto label_45cab0;
        case 0x45cab4u: goto label_45cab4;
        case 0x45cab8u: goto label_45cab8;
        case 0x45cabcu: goto label_45cabc;
        case 0x45cac0u: goto label_45cac0;
        case 0x45cac4u: goto label_45cac4;
        case 0x45cac8u: goto label_45cac8;
        case 0x45caccu: goto label_45cacc;
        case 0x45cad0u: goto label_45cad0;
        case 0x45cad4u: goto label_45cad4;
        case 0x45cad8u: goto label_45cad8;
        case 0x45cadcu: goto label_45cadc;
        case 0x45cae0u: goto label_45cae0;
        case 0x45cae4u: goto label_45cae4;
        case 0x45cae8u: goto label_45cae8;
        case 0x45caecu: goto label_45caec;
        case 0x45caf0u: goto label_45caf0;
        case 0x45caf4u: goto label_45caf4;
        case 0x45caf8u: goto label_45caf8;
        case 0x45cafcu: goto label_45cafc;
        case 0x45cb00u: goto label_45cb00;
        case 0x45cb04u: goto label_45cb04;
        case 0x45cb08u: goto label_45cb08;
        case 0x45cb0cu: goto label_45cb0c;
        case 0x45cb10u: goto label_45cb10;
        case 0x45cb14u: goto label_45cb14;
        case 0x45cb18u: goto label_45cb18;
        case 0x45cb1cu: goto label_45cb1c;
        case 0x45cb20u: goto label_45cb20;
        case 0x45cb24u: goto label_45cb24;
        case 0x45cb28u: goto label_45cb28;
        case 0x45cb2cu: goto label_45cb2c;
        case 0x45cb30u: goto label_45cb30;
        case 0x45cb34u: goto label_45cb34;
        case 0x45cb38u: goto label_45cb38;
        case 0x45cb3cu: goto label_45cb3c;
        case 0x45cb40u: goto label_45cb40;
        case 0x45cb44u: goto label_45cb44;
        case 0x45cb48u: goto label_45cb48;
        case 0x45cb4cu: goto label_45cb4c;
        case 0x45cb50u: goto label_45cb50;
        case 0x45cb54u: goto label_45cb54;
        case 0x45cb58u: goto label_45cb58;
        case 0x45cb5cu: goto label_45cb5c;
        case 0x45cb60u: goto label_45cb60;
        case 0x45cb64u: goto label_45cb64;
        case 0x45cb68u: goto label_45cb68;
        case 0x45cb6cu: goto label_45cb6c;
        case 0x45cb70u: goto label_45cb70;
        case 0x45cb74u: goto label_45cb74;
        case 0x45cb78u: goto label_45cb78;
        case 0x45cb7cu: goto label_45cb7c;
        case 0x45cb80u: goto label_45cb80;
        case 0x45cb84u: goto label_45cb84;
        case 0x45cb88u: goto label_45cb88;
        case 0x45cb8cu: goto label_45cb8c;
        case 0x45cb90u: goto label_45cb90;
        case 0x45cb94u: goto label_45cb94;
        case 0x45cb98u: goto label_45cb98;
        case 0x45cb9cu: goto label_45cb9c;
        case 0x45cba0u: goto label_45cba0;
        case 0x45cba4u: goto label_45cba4;
        case 0x45cba8u: goto label_45cba8;
        case 0x45cbacu: goto label_45cbac;
        case 0x45cbb0u: goto label_45cbb0;
        case 0x45cbb4u: goto label_45cbb4;
        case 0x45cbb8u: goto label_45cbb8;
        case 0x45cbbcu: goto label_45cbbc;
        case 0x45cbc0u: goto label_45cbc0;
        case 0x45cbc4u: goto label_45cbc4;
        case 0x45cbc8u: goto label_45cbc8;
        case 0x45cbccu: goto label_45cbcc;
        case 0x45cbd0u: goto label_45cbd0;
        case 0x45cbd4u: goto label_45cbd4;
        case 0x45cbd8u: goto label_45cbd8;
        case 0x45cbdcu: goto label_45cbdc;
        case 0x45cbe0u: goto label_45cbe0;
        case 0x45cbe4u: goto label_45cbe4;
        case 0x45cbe8u: goto label_45cbe8;
        case 0x45cbecu: goto label_45cbec;
        case 0x45cbf0u: goto label_45cbf0;
        case 0x45cbf4u: goto label_45cbf4;
        case 0x45cbf8u: goto label_45cbf8;
        case 0x45cbfcu: goto label_45cbfc;
        case 0x45cc00u: goto label_45cc00;
        case 0x45cc04u: goto label_45cc04;
        case 0x45cc08u: goto label_45cc08;
        case 0x45cc0cu: goto label_45cc0c;
        case 0x45cc10u: goto label_45cc10;
        case 0x45cc14u: goto label_45cc14;
        case 0x45cc18u: goto label_45cc18;
        case 0x45cc1cu: goto label_45cc1c;
        case 0x45cc20u: goto label_45cc20;
        case 0x45cc24u: goto label_45cc24;
        case 0x45cc28u: goto label_45cc28;
        case 0x45cc2cu: goto label_45cc2c;
        case 0x45cc30u: goto label_45cc30;
        case 0x45cc34u: goto label_45cc34;
        case 0x45cc38u: goto label_45cc38;
        case 0x45cc3cu: goto label_45cc3c;
        case 0x45cc40u: goto label_45cc40;
        case 0x45cc44u: goto label_45cc44;
        case 0x45cc48u: goto label_45cc48;
        case 0x45cc4cu: goto label_45cc4c;
        case 0x45cc50u: goto label_45cc50;
        case 0x45cc54u: goto label_45cc54;
        case 0x45cc58u: goto label_45cc58;
        case 0x45cc5cu: goto label_45cc5c;
        case 0x45cc60u: goto label_45cc60;
        case 0x45cc64u: goto label_45cc64;
        case 0x45cc68u: goto label_45cc68;
        case 0x45cc6cu: goto label_45cc6c;
        case 0x45cc70u: goto label_45cc70;
        case 0x45cc74u: goto label_45cc74;
        case 0x45cc78u: goto label_45cc78;
        case 0x45cc7cu: goto label_45cc7c;
        case 0x45cc80u: goto label_45cc80;
        case 0x45cc84u: goto label_45cc84;
        case 0x45cc88u: goto label_45cc88;
        case 0x45cc8cu: goto label_45cc8c;
        case 0x45cc90u: goto label_45cc90;
        case 0x45cc94u: goto label_45cc94;
        case 0x45cc98u: goto label_45cc98;
        case 0x45cc9cu: goto label_45cc9c;
        case 0x45cca0u: goto label_45cca0;
        case 0x45cca4u: goto label_45cca4;
        case 0x45cca8u: goto label_45cca8;
        case 0x45ccacu: goto label_45ccac;
        case 0x45ccb0u: goto label_45ccb0;
        case 0x45ccb4u: goto label_45ccb4;
        case 0x45ccb8u: goto label_45ccb8;
        case 0x45ccbcu: goto label_45ccbc;
        case 0x45ccc0u: goto label_45ccc0;
        case 0x45ccc4u: goto label_45ccc4;
        case 0x45ccc8u: goto label_45ccc8;
        case 0x45ccccu: goto label_45cccc;
        case 0x45ccd0u: goto label_45ccd0;
        case 0x45ccd4u: goto label_45ccd4;
        case 0x45ccd8u: goto label_45ccd8;
        case 0x45ccdcu: goto label_45ccdc;
        case 0x45cce0u: goto label_45cce0;
        case 0x45cce4u: goto label_45cce4;
        case 0x45cce8u: goto label_45cce8;
        case 0x45ccecu: goto label_45ccec;
        case 0x45ccf0u: goto label_45ccf0;
        case 0x45ccf4u: goto label_45ccf4;
        case 0x45ccf8u: goto label_45ccf8;
        case 0x45ccfcu: goto label_45ccfc;
        case 0x45cd00u: goto label_45cd00;
        case 0x45cd04u: goto label_45cd04;
        case 0x45cd08u: goto label_45cd08;
        case 0x45cd0cu: goto label_45cd0c;
        case 0x45cd10u: goto label_45cd10;
        case 0x45cd14u: goto label_45cd14;
        case 0x45cd18u: goto label_45cd18;
        case 0x45cd1cu: goto label_45cd1c;
        case 0x45cd20u: goto label_45cd20;
        case 0x45cd24u: goto label_45cd24;
        case 0x45cd28u: goto label_45cd28;
        case 0x45cd2cu: goto label_45cd2c;
        case 0x45cd30u: goto label_45cd30;
        case 0x45cd34u: goto label_45cd34;
        case 0x45cd38u: goto label_45cd38;
        case 0x45cd3cu: goto label_45cd3c;
        case 0x45cd40u: goto label_45cd40;
        case 0x45cd44u: goto label_45cd44;
        case 0x45cd48u: goto label_45cd48;
        case 0x45cd4cu: goto label_45cd4c;
        case 0x45cd50u: goto label_45cd50;
        case 0x45cd54u: goto label_45cd54;
        case 0x45cd58u: goto label_45cd58;
        case 0x45cd5cu: goto label_45cd5c;
        case 0x45cd60u: goto label_45cd60;
        case 0x45cd64u: goto label_45cd64;
        case 0x45cd68u: goto label_45cd68;
        case 0x45cd6cu: goto label_45cd6c;
        case 0x45cd70u: goto label_45cd70;
        case 0x45cd74u: goto label_45cd74;
        case 0x45cd78u: goto label_45cd78;
        case 0x45cd7cu: goto label_45cd7c;
        case 0x45cd80u: goto label_45cd80;
        case 0x45cd84u: goto label_45cd84;
        case 0x45cd88u: goto label_45cd88;
        case 0x45cd8cu: goto label_45cd8c;
        case 0x45cd90u: goto label_45cd90;
        case 0x45cd94u: goto label_45cd94;
        case 0x45cd98u: goto label_45cd98;
        case 0x45cd9cu: goto label_45cd9c;
        case 0x45cda0u: goto label_45cda0;
        case 0x45cda4u: goto label_45cda4;
        case 0x45cda8u: goto label_45cda8;
        case 0x45cdacu: goto label_45cdac;
        case 0x45cdb0u: goto label_45cdb0;
        case 0x45cdb4u: goto label_45cdb4;
        case 0x45cdb8u: goto label_45cdb8;
        case 0x45cdbcu: goto label_45cdbc;
        case 0x45cdc0u: goto label_45cdc0;
        case 0x45cdc4u: goto label_45cdc4;
        case 0x45cdc8u: goto label_45cdc8;
        case 0x45cdccu: goto label_45cdcc;
        case 0x45cdd0u: goto label_45cdd0;
        case 0x45cdd4u: goto label_45cdd4;
        case 0x45cdd8u: goto label_45cdd8;
        case 0x45cddcu: goto label_45cddc;
        case 0x45cde0u: goto label_45cde0;
        case 0x45cde4u: goto label_45cde4;
        default: break;
    }

    ctx->pc = 0x45ca38u;

label_45ca38:
    // 0x45ca38: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x45ca38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_45ca3c:
    // 0x45ca3c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x45ca3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_45ca40:
    // 0x45ca40: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x45ca40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_45ca44:
    // 0x45ca44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45ca44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45ca48:
    // 0x45ca48: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x45ca48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_45ca4c:
    // 0x45ca4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x45ca4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45ca50:
    // 0x45ca50: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x45ca50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_45ca54:
    // 0x45ca54: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x45ca54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_45ca58:
    // 0x45ca58: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x45ca58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_45ca5c:
    // 0x45ca5c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x45ca5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45ca60:
    // 0x45ca60: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x45ca60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_45ca64:
    // 0x45ca64: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x45ca64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_45ca68:
    // 0x45ca68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ca68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45ca6c:
    // 0x45ca6c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x45ca6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_45ca70:
    // 0x45ca70: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x45ca70u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_45ca74:
    // 0x45ca74: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_45ca78:
    if (ctx->pc == 0x45CA78u) {
        ctx->pc = 0x45CA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CA74u;
        // 0x45ca78: 0x8e35003c  lw          $s5, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CA7Cu;
        goto label_45ca7c;
    }
    ctx->pc = 0x45CA74u;
    {
        const bool branch_taken_0x45ca74 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x45CA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CA74u;
        // 0x45ca78: 0x8e35003c  lw          $s5, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45ca74) {
            ctx->pc = 0x45CAB8u;
            goto label_45cab8;
        }
    }
    ctx->pc = 0x45CA7Cu;
label_45ca7c:
    // 0x45ca7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45ca7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45ca80:
    // 0x45ca80: 0xc117016  jal         func_45C058
label_45ca84:
    if (ctx->pc == 0x45CA84u) {
        ctx->pc = 0x45CA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CA80u;
        // 0x45ca84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CA88u;
        goto label_45ca88;
    }
    ctx->pc = 0x45CA80u;
    SET_GPR_U32(ctx, 31, 0x45CA88u);
    ctx->pc = 0x45CA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CA80u;
    // 0x45ca84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x45CA80u, 0x45CA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CA88u;
label_45ca88:
    // 0x45ca88: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x45ca88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45ca8c:
    // 0x45ca8c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x45ca8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45ca90:
    // 0x45ca90: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x45ca90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_45ca94:
    // 0x45ca94: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x45ca94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_45ca98:
    // 0x45ca98: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x45ca98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_45ca9c:
    // 0x45ca9c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x45ca9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_45caa0:
    // 0x45caa0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x45caa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_45caa4:
    // 0x45caa4: 0x60f809  jalr        $v1
label_45caa8:
    if (ctx->pc == 0x45CAA8u) {
        ctx->pc = 0x45CAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CAA4u;
        // 0x45caa8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CAACu;
        goto label_45caac;
    }
    ctx->pc = 0x45CAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45CAACu);
        ctx->pc = 0x45CAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CAA4u;
        // 0x45caa8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45CAA4u, 0x45CAACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45CAACu;
label_45caac:
    // 0x45caac: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x45caacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_45cab0:
    // 0x45cab0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_45cab4:
    if (ctx->pc == 0x45CAB4u) {
        ctx->pc = 0x45CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CAB0u;
        // 0x45cab4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CAB8u;
        goto label_45cab8;
    }
    ctx->pc = 0x45CAB0u;
    {
        const bool branch_taken_0x45cab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CAB0u;
        // 0x45cab4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45cab0) {
            ctx->pc = 0x45CA80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45ca80;
        }
    }
    ctx->pc = 0x45CAB8u;
label_45cab8:
    // 0x45cab8: 0x2a970006  slti        $s7, $s4, 0x6
    ctx->pc = 0x45cab8u;
    SET_GPR_U64(ctx, 23, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)6) ? 1 : 0);
label_45cabc:
    // 0x45cabc: 0x12e0000b  beqz        $s7, . + 4 + (0xB << 2)
label_45cac0:
    if (ctx->pc == 0x45CAC0u) {
        ctx->pc = 0x45CAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CABCu;
        // 0x45cac0: 0x2a960005  slti        $s6, $s4, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 22, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CAC4u;
        goto label_45cac4;
    }
    ctx->pc = 0x45CABCu;
    {
        const bool branch_taken_0x45cabc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x45CAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CABCu;
        // 0x45cac0: 0x2a960005  slti        $s6, $s4, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 22, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45cabc) {
            ctx->pc = 0x45CAECu;
            goto label_45caec;
        }
    }
    ctx->pc = 0x45CAC4u;
label_45cac4:
    // 0x45cac4: 0x8e260038  lw          $a2, 0x38($s1)
    ctx->pc = 0x45cac4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_45cac8:
    // 0x45cac8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_45cacc:
    if (ctx->pc == 0x45CACCu) {
        ctx->pc = 0x45CACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CAC8u;
        // 0x45cacc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CAD0u;
        goto label_45cad0;
    }
    ctx->pc = 0x45CAC8u;
    {
        const bool branch_taken_0x45cac8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x45CACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CAC8u;
        // 0x45cacc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45cac8) {
            ctx->pc = 0x45CAE4u;
            goto label_45cae4;
        }
    }
    ctx->pc = 0x45CAD0u;
label_45cad0:
    // 0x45cad0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x45cad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_45cad4:
    // 0x45cad4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x45cad4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_45cad8:
    // 0x45cad8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x45cad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_45cadc:
    // 0x45cadc: 0x60f809  jalr        $v1
label_45cae0:
    if (ctx->pc == 0x45CAE0u) {
        ctx->pc = 0x45CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CADCu;
        // 0x45cae0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CAE4u;
        goto label_45cae4;
    }
    ctx->pc = 0x45CADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45CAE4u);
        ctx->pc = 0x45CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CADCu;
        // 0x45cae0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45CADCu, 0x45CAE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45CAE4u;
label_45cae4:
    // 0x45cae4: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x45cae4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
label_45cae8:
    // 0x45cae8: 0x2a960005  slti        $s6, $s4, 0x5
    ctx->pc = 0x45cae8u;
    SET_GPR_U64(ctx, 22, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)5) ? 1 : 0);
label_45caec:
    // 0x45caec: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
label_45caf0:
    if (ctx->pc == 0x45CAF0u) {
        ctx->pc = 0x45CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CAECu;
        // 0x45caf0: 0x2a930004  slti        $s3, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CAF4u;
        goto label_45caf4;
    }
    ctx->pc = 0x45CAECu;
    {
        const bool branch_taken_0x45caec = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x45CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CAECu;
        // 0x45caf0: 0x2a930004  slti        $s3, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45caec) {
            ctx->pc = 0x45CB1Cu;
            goto label_45cb1c;
        }
    }
    ctx->pc = 0x45CAF4u;
label_45caf4:
    // 0x45caf4: 0x8e260034  lw          $a2, 0x34($s1)
    ctx->pc = 0x45caf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_45caf8:
    // 0x45caf8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_45cafc:
    if (ctx->pc == 0x45CAFCu) {
        ctx->pc = 0x45CAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CAF8u;
        // 0x45cafc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CB00u;
        goto label_45cb00;
    }
    ctx->pc = 0x45CAF8u;
    {
        const bool branch_taken_0x45caf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x45CAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CAF8u;
        // 0x45cafc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45caf8) {
            ctx->pc = 0x45CB14u;
            goto label_45cb14;
        }
    }
    ctx->pc = 0x45CB00u;
label_45cb00:
    // 0x45cb00: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x45cb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_45cb04:
    // 0x45cb04: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x45cb04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_45cb08:
    // 0x45cb08: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x45cb08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_45cb0c:
    // 0x45cb0c: 0x60f809  jalr        $v1
label_45cb10:
    if (ctx->pc == 0x45CB10u) {
        ctx->pc = 0x45CB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB0Cu;
        // 0x45cb10: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CB14u;
        goto label_45cb14;
    }
    ctx->pc = 0x45CB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45CB14u);
        ctx->pc = 0x45CB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB0Cu;
        // 0x45cb10: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45CB0Cu, 0x45CB14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45CB14u;
label_45cb14:
    // 0x45cb14: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x45cb14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
label_45cb18:
    // 0x45cb18: 0x2a930004  slti        $s3, $s4, 0x4
    ctx->pc = 0x45cb18u;
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
label_45cb1c:
    // 0x45cb1c: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
label_45cb20:
    if (ctx->pc == 0x45CB20u) {
        ctx->pc = 0x45CB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB1Cu;
        // 0x45cb20: 0x2a920003  slti        $s2, $s4, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CB24u;
        goto label_45cb24;
    }
    ctx->pc = 0x45CB1Cu;
    {
        const bool branch_taken_0x45cb1c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x45CB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB1Cu;
        // 0x45cb20: 0x2a920003  slti        $s2, $s4, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45cb1c) {
            ctx->pc = 0x45CB4Cu;
            goto label_45cb4c;
        }
    }
    ctx->pc = 0x45CB24u;
label_45cb24:
    // 0x45cb24: 0x8e260030  lw          $a2, 0x30($s1)
    ctx->pc = 0x45cb24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_45cb28:
    // 0x45cb28: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_45cb2c:
    if (ctx->pc == 0x45CB2Cu) {
        ctx->pc = 0x45CB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB28u;
        // 0x45cb2c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CB30u;
        goto label_45cb30;
    }
    ctx->pc = 0x45CB28u;
    {
        const bool branch_taken_0x45cb28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x45CB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB28u;
        // 0x45cb2c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45cb28) {
            ctx->pc = 0x45CB44u;
            goto label_45cb44;
        }
    }
    ctx->pc = 0x45CB30u;
label_45cb30:
    // 0x45cb30: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x45cb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_45cb34:
    // 0x45cb34: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x45cb34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_45cb38:
    // 0x45cb38: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x45cb38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_45cb3c:
    // 0x45cb3c: 0x60f809  jalr        $v1
label_45cb40:
    if (ctx->pc == 0x45CB40u) {
        ctx->pc = 0x45CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB3Cu;
        // 0x45cb40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CB44u;
        goto label_45cb44;
    }
    ctx->pc = 0x45CB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45CB44u);
        ctx->pc = 0x45CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB3Cu;
        // 0x45cb40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45CB3Cu, 0x45CB44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45CB44u;
label_45cb44:
    // 0x45cb44: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x45cb44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_45cb48:
    // 0x45cb48: 0x2a920003  slti        $s2, $s4, 0x3
    ctx->pc = 0x45cb48u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
label_45cb4c:
    // 0x45cb4c: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
label_45cb50:
    if (ctx->pc == 0x45CB50u) {
        ctx->pc = 0x45CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB4Cu;
        // 0x45cb50: 0x2a900002  slti        $s0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CB54u;
        goto label_45cb54;
    }
    ctx->pc = 0x45CB4Cu;
    {
        const bool branch_taken_0x45cb4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x45CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB4Cu;
        // 0x45cb50: 0x2a900002  slti        $s0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45cb4c) {
            ctx->pc = 0x45CB7Cu;
            goto label_45cb7c;
        }
    }
    ctx->pc = 0x45CB54u;
label_45cb54:
    // 0x45cb54: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x45cb54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_45cb58:
    // 0x45cb58: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_45cb5c:
    if (ctx->pc == 0x45CB5Cu) {
        ctx->pc = 0x45CB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB58u;
        // 0x45cb5c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CB60u;
        goto label_45cb60;
    }
    ctx->pc = 0x45CB58u;
    {
        const bool branch_taken_0x45cb58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x45CB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB58u;
        // 0x45cb5c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45cb58) {
            ctx->pc = 0x45CB74u;
            goto label_45cb74;
        }
    }
    ctx->pc = 0x45CB60u;
label_45cb60:
    // 0x45cb60: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x45cb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_45cb64:
    // 0x45cb64: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x45cb64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_45cb68:
    // 0x45cb68: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x45cb68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_45cb6c:
    // 0x45cb6c: 0x60f809  jalr        $v1
label_45cb70:
    if (ctx->pc == 0x45CB70u) {
        ctx->pc = 0x45CB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB6Cu;
        // 0x45cb70: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CB74u;
        goto label_45cb74;
    }
    ctx->pc = 0x45CB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45CB74u);
        ctx->pc = 0x45CB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB6Cu;
        // 0x45cb70: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45CB6Cu, 0x45CB74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45CB74u;
label_45cb74:
    // 0x45cb74: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x45cb74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_45cb78:
    // 0x45cb78: 0x2a900002  slti        $s0, $s4, 0x2
    ctx->pc = 0x45cb78u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
label_45cb7c:
    // 0x45cb7c: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
label_45cb80:
    if (ctx->pc == 0x45CB80u) {
        ctx->pc = 0x45CB84u;
        goto label_45cb84;
    }
    ctx->pc = 0x45CB7Cu;
    {
        const bool branch_taken_0x45cb7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x45cb7c) {
            ctx->pc = 0x45CBA8u;
            goto label_45cba8;
        }
    }
    ctx->pc = 0x45CB84u;
label_45cb84:
    // 0x45cb84: 0x8e260028  lw          $a2, 0x28($s1)
    ctx->pc = 0x45cb84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_45cb88:
    // 0x45cb88: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_45cb8c:
    if (ctx->pc == 0x45CB8Cu) {
        ctx->pc = 0x45CB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB88u;
        // 0x45cb8c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CB90u;
        goto label_45cb90;
    }
    ctx->pc = 0x45CB88u;
    {
        const bool branch_taken_0x45cb88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x45CB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB88u;
        // 0x45cb8c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45cb88) {
            ctx->pc = 0x45CBA4u;
            goto label_45cba4;
        }
    }
    ctx->pc = 0x45CB90u;
label_45cb90:
    // 0x45cb90: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x45cb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_45cb94:
    // 0x45cb94: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x45cb94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_45cb98:
    // 0x45cb98: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x45cb98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_45cb9c:
    // 0x45cb9c: 0x60f809  jalr        $v1
label_45cba0:
    if (ctx->pc == 0x45CBA0u) {
        ctx->pc = 0x45CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB9Cu;
        // 0x45cba0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CBA4u;
        goto label_45cba4;
    }
    ctx->pc = 0x45CB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45CBA4u);
        ctx->pc = 0x45CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CB9Cu;
        // 0x45cba0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45CB9Cu, 0x45CBA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45CBA4u;
label_45cba4:
    // 0x45cba4: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x45cba4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_45cba8:
    // 0x45cba8: 0x1e80000a  bgtz        $s4, . + 4 + (0xA << 2)
label_45cbac:
    if (ctx->pc == 0x45CBACu) {
        ctx->pc = 0x45CBB0u;
        goto label_45cbb0;
    }
    ctx->pc = 0x45CBA8u;
    {
        const bool branch_taken_0x45cba8 = (GPR_S32(ctx, 20) > 0);
        if (branch_taken_0x45cba8) {
            ctx->pc = 0x45CBD4u;
            goto label_45cbd4;
        }
    }
    ctx->pc = 0x45CBB0u;
label_45cbb0:
    // 0x45cbb0: 0x8e260024  lw          $a2, 0x24($s1)
    ctx->pc = 0x45cbb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_45cbb4:
    // 0x45cbb4: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_45cbb8:
    if (ctx->pc == 0x45CBB8u) {
        ctx->pc = 0x45CBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CBB4u;
        // 0x45cbb8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CBBCu;
        goto label_45cbbc;
    }
    ctx->pc = 0x45CBB4u;
    {
        const bool branch_taken_0x45cbb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x45CBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CBB4u;
        // 0x45cbb8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45cbb4) {
            ctx->pc = 0x45CBD0u;
            goto label_45cbd0;
        }
    }
    ctx->pc = 0x45CBBCu;
label_45cbbc:
    // 0x45cbbc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x45cbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_45cbc0:
    // 0x45cbc0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x45cbc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_45cbc4:
    // 0x45cbc4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x45cbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_45cbc8:
    // 0x45cbc8: 0x60f809  jalr        $v1
label_45cbcc:
    if (ctx->pc == 0x45CBCCu) {
        ctx->pc = 0x45CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CBC8u;
        // 0x45cbcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CBD0u;
        goto label_45cbd0;
    }
    ctx->pc = 0x45CBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45CBD0u);
        ctx->pc = 0x45CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CBC8u;
        // 0x45cbcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45CBC8u, 0x45CBD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45CBD0u;
label_45cbd0:
    // 0x45cbd0: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x45cbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_45cbd4:
    // 0x45cbd4: 0x1a800010  blez        $s4, . + 4 + (0x10 << 2)
label_45cbd8:
    if (ctx->pc == 0x45CBD8u) {
        ctx->pc = 0x45CBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CBD4u;
        // 0x45cbd8: 0xae34003c  sw          $s4, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CBDCu;
        goto label_45cbdc;
    }
    ctx->pc = 0x45CBD4u;
    {
        const bool branch_taken_0x45cbd4 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x45CBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CBD4u;
        // 0x45cbd8: 0xae34003c  sw          $s4, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45cbd4) {
            ctx->pc = 0x45CC18u;
            goto label_45cc18;
        }
    }
    ctx->pc = 0x45CBDCu;
label_45cbdc:
    // 0x45cbdc: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x45cbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_45cbe0:
    // 0x45cbe0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_45cbe4:
    if (ctx->pc == 0x45CBE4u) {
        ctx->pc = 0x45CBE8u;
        goto label_45cbe8;
    }
    ctx->pc = 0x45CBE0u;
    {
        const bool branch_taken_0x45cbe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45cbe0) {
            ctx->pc = 0x45CC18u;
            goto label_45cc18;
        }
    }
    ctx->pc = 0x45CBE8u;
label_45cbe8:
    // 0x45cbe8: 0xc117188  jal         func_45C620
label_45cbec:
    if (ctx->pc == 0x45CBECu) {
        ctx->pc = 0x45CBF0u;
        goto label_45cbf0;
    }
    ctx->pc = 0x45CBE8u;
    SET_GPR_U32(ctx, 31, 0x45CBF0u);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45CBE8u, 0x45CBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CBF0u;
label_45cbf0:
    // 0x45cbf0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45cbf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45cbf4:
    // 0x45cbf4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x45cbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_45cbf8:
    // 0x45cbf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45cbf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45cbfc:
    // 0x45cbfc: 0xc115ce6  jal         func_457398
label_45cc00:
    if (ctx->pc == 0x45CC00u) {
        ctx->pc = 0x45CC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CBFCu;
        // 0x45cc00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CC04u;
        goto label_45cc04;
    }
    ctx->pc = 0x45CBFCu;
    SET_GPR_U32(ctx, 31, 0x45CC04u);
    ctx->pc = 0x45CC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CBFCu;
    // 0x45cc00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45CBFCu, 0x45CC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CC04u;
label_45cc04:
    // 0x45cc04: 0xc11737a  jal         func_45CDE8
label_45cc08:
    if (ctx->pc == 0x45CC08u) {
        ctx->pc = 0x45CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CC04u;
        // 0x45cc08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CC0Cu;
        goto label_45cc0c;
    }
    ctx->pc = 0x45CC04u;
    SET_GPR_U32(ctx, 31, 0x45CC0Cu);
    ctx->pc = 0x45CC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CC04u;
    // 0x45cc08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45CDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45CDE8u, 0x45CC04u, 0x45CC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CC0Cu;
label_45cc0c:
    // 0x45cc0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45cc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45cc10:
    // 0x45cc10: 0xc11738a  jal         func_45CE28
label_45cc14:
    if (ctx->pc == 0x45CC14u) {
        ctx->pc = 0x45CC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CC10u;
        // 0x45cc14: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CC18u;
        goto label_45cc18;
    }
    ctx->pc = 0x45CC10u;
    SET_GPR_U32(ctx, 31, 0x45CC18u);
    ctx->pc = 0x45CC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CC10u;
    // 0x45cc14: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45CE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45CE28u, 0x45CC10u, 0x45CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CC18u;
label_45cc18:
    // 0x45cc18: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
label_45cc1c:
    if (ctx->pc == 0x45CC1Cu) {
        ctx->pc = 0x45CC20u;
        goto label_45cc20;
    }
    ctx->pc = 0x45CC18u;
    {
        const bool branch_taken_0x45cc18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x45cc18) {
            ctx->pc = 0x45CC5Cu;
            goto label_45cc5c;
        }
    }
    ctx->pc = 0x45CC20u;
label_45cc20:
    // 0x45cc20: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x45cc20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_45cc24:
    // 0x45cc24: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_45cc28:
    if (ctx->pc == 0x45CC28u) {
        ctx->pc = 0x45CC2Cu;
        goto label_45cc2c;
    }
    ctx->pc = 0x45CC24u;
    {
        const bool branch_taken_0x45cc24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45cc24) {
            ctx->pc = 0x45CC5Cu;
            goto label_45cc5c;
        }
    }
    ctx->pc = 0x45CC2Cu;
label_45cc2c:
    // 0x45cc2c: 0xc117188  jal         func_45C620
label_45cc30:
    if (ctx->pc == 0x45CC30u) {
        ctx->pc = 0x45CC34u;
        goto label_45cc34;
    }
    ctx->pc = 0x45CC2Cu;
    SET_GPR_U32(ctx, 31, 0x45CC34u);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45CC2Cu, 0x45CC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CC34u;
label_45cc34:
    // 0x45cc34: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45cc34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45cc38:
    // 0x45cc38: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x45cc38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_45cc3c:
    // 0x45cc3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45cc3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45cc40:
    // 0x45cc40: 0xc115ce6  jal         func_457398
label_45cc44:
    if (ctx->pc == 0x45CC44u) {
        ctx->pc = 0x45CC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CC40u;
        // 0x45cc44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CC48u;
        goto label_45cc48;
    }
    ctx->pc = 0x45CC40u;
    SET_GPR_U32(ctx, 31, 0x45CC48u);
    ctx->pc = 0x45CC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CC40u;
    // 0x45cc44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45CC40u, 0x45CC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CC48u;
label_45cc48:
    // 0x45cc48: 0xc117404  jal         func_45D010
label_45cc4c:
    if (ctx->pc == 0x45CC4Cu) {
        ctx->pc = 0x45CC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CC48u;
        // 0x45cc4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CC50u;
        goto label_45cc50;
    }
    ctx->pc = 0x45CC48u;
    SET_GPR_U32(ctx, 31, 0x45CC50u);
    ctx->pc = 0x45CC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CC48u;
    // 0x45cc4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45D010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45D010u, 0x45CC48u, 0x45CC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CC50u;
label_45cc50:
    // 0x45cc50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45cc50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45cc54:
    // 0x45cc54: 0xc117434  jal         func_45D0D0
label_45cc58:
    if (ctx->pc == 0x45CC58u) {
        ctx->pc = 0x45CC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CC54u;
        // 0x45cc58: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CC5Cu;
        goto label_45cc5c;
    }
    ctx->pc = 0x45CC54u;
    SET_GPR_U32(ctx, 31, 0x45CC5Cu);
    ctx->pc = 0x45CC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CC54u;
    // 0x45cc58: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45D0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45D0D0u, 0x45CC54u, 0x45CC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CC5Cu;
label_45cc5c:
    // 0x45cc5c: 0x16400010  bnez        $s2, . + 4 + (0x10 << 2)
label_45cc60:
    if (ctx->pc == 0x45CC60u) {
        ctx->pc = 0x45CC64u;
        goto label_45cc64;
    }
    ctx->pc = 0x45CC5Cu;
    {
        const bool branch_taken_0x45cc5c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x45cc5c) {
            ctx->pc = 0x45CCA0u;
            goto label_45cca0;
        }
    }
    ctx->pc = 0x45CC64u;
label_45cc64:
    // 0x45cc64: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x45cc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_45cc68:
    // 0x45cc68: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_45cc6c:
    if (ctx->pc == 0x45CC6Cu) {
        ctx->pc = 0x45CC70u;
        goto label_45cc70;
    }
    ctx->pc = 0x45CC68u;
    {
        const bool branch_taken_0x45cc68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45cc68) {
            ctx->pc = 0x45CCA0u;
            goto label_45cca0;
        }
    }
    ctx->pc = 0x45CC70u;
label_45cc70:
    // 0x45cc70: 0xc117188  jal         func_45C620
label_45cc74:
    if (ctx->pc == 0x45CC74u) {
        ctx->pc = 0x45CC78u;
        goto label_45cc78;
    }
    ctx->pc = 0x45CC70u;
    SET_GPR_U32(ctx, 31, 0x45CC78u);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45CC70u, 0x45CC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CC78u;
label_45cc78:
    // 0x45cc78: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45cc78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45cc7c:
    // 0x45cc7c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x45cc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_45cc80:
    // 0x45cc80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45cc80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45cc84:
    // 0x45cc84: 0xc115ce6  jal         func_457398
label_45cc88:
    if (ctx->pc == 0x45CC88u) {
        ctx->pc = 0x45CC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CC84u;
        // 0x45cc88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CC8Cu;
        goto label_45cc8c;
    }
    ctx->pc = 0x45CC84u;
    SET_GPR_U32(ctx, 31, 0x45CC8Cu);
    ctx->pc = 0x45CC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CC84u;
    // 0x45cc88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45CC84u, 0x45CC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CC8Cu;
label_45cc8c:
    // 0x45cc8c: 0xc117536  jal         func_45D4D8
label_45cc90:
    if (ctx->pc == 0x45CC90u) {
        ctx->pc = 0x45CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CC8Cu;
        // 0x45cc90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CC94u;
        goto label_45cc94;
    }
    ctx->pc = 0x45CC8Cu;
    SET_GPR_U32(ctx, 31, 0x45CC94u);
    ctx->pc = 0x45CC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CC8Cu;
    // 0x45cc90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45D4D8u, 0x45CC8Cu, 0x45CC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CC94u;
label_45cc94:
    // 0x45cc94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45cc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45cc98:
    // 0x45cc98: 0xc117544  jal         func_45D510
label_45cc9c:
    if (ctx->pc == 0x45CC9Cu) {
        ctx->pc = 0x45CC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CC98u;
        // 0x45cc9c: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CCA0u;
        goto label_45cca0;
    }
    ctx->pc = 0x45CC98u;
    SET_GPR_U32(ctx, 31, 0x45CCA0u);
    ctx->pc = 0x45CC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CC98u;
    // 0x45cc9c: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45D510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45D510u, 0x45CC98u, 0x45CCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CCA0u;
label_45cca0:
    // 0x45cca0: 0x16600010  bnez        $s3, . + 4 + (0x10 << 2)
label_45cca4:
    if (ctx->pc == 0x45CCA4u) {
        ctx->pc = 0x45CCA8u;
        goto label_45cca8;
    }
    ctx->pc = 0x45CCA0u;
    {
        const bool branch_taken_0x45cca0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x45cca0) {
            ctx->pc = 0x45CCE4u;
            goto label_45cce4;
        }
    }
    ctx->pc = 0x45CCA8u;
label_45cca8:
    // 0x45cca8: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x45cca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_45ccac:
    // 0x45ccac: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_45ccb0:
    if (ctx->pc == 0x45CCB0u) {
        ctx->pc = 0x45CCB4u;
        goto label_45ccb4;
    }
    ctx->pc = 0x45CCACu;
    {
        const bool branch_taken_0x45ccac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45ccac) {
            ctx->pc = 0x45CCE4u;
            goto label_45cce4;
        }
    }
    ctx->pc = 0x45CCB4u;
label_45ccb4:
    // 0x45ccb4: 0xc117188  jal         func_45C620
label_45ccb8:
    if (ctx->pc == 0x45CCB8u) {
        ctx->pc = 0x45CCBCu;
        goto label_45ccbc;
    }
    ctx->pc = 0x45CCB4u;
    SET_GPR_U32(ctx, 31, 0x45CCBCu);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45CCB4u, 0x45CCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CCBCu;
label_45ccbc:
    // 0x45ccbc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45ccbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45ccc0:
    // 0x45ccc0: 0x240400b8  addiu       $a0, $zero, 0xB8
    ctx->pc = 0x45ccc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
label_45ccc4:
    // 0x45ccc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45ccc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45ccc8:
    // 0x45ccc8: 0xc115ce6  jal         func_457398
label_45cccc:
    if (ctx->pc == 0x45CCCCu) {
        ctx->pc = 0x45CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CCC8u;
        // 0x45cccc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CCD0u;
        goto label_45ccd0;
    }
    ctx->pc = 0x45CCC8u;
    SET_GPR_U32(ctx, 31, 0x45CCD0u);
    ctx->pc = 0x45CCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CCC8u;
    // 0x45cccc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45CCC8u, 0x45CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CCD0u;
label_45ccd0:
    // 0x45ccd0: 0xc11755c  jal         func_45D570
label_45ccd4:
    if (ctx->pc == 0x45CCD4u) {
        ctx->pc = 0x45CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CCD0u;
        // 0x45ccd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CCD8u;
        goto label_45ccd8;
    }
    ctx->pc = 0x45CCD0u;
    SET_GPR_U32(ctx, 31, 0x45CCD8u);
    ctx->pc = 0x45CCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CCD0u;
    // 0x45ccd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45D570u, 0x45CCD0u, 0x45CCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CCD8u;
label_45ccd8:
    // 0x45ccd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45ccd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45ccdc:
    // 0x45ccdc: 0xc117576  jal         func_45D5D8
label_45cce0:
    if (ctx->pc == 0x45CCE0u) {
        ctx->pc = 0x45CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CCDCu;
        // 0x45cce0: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CCE4u;
        goto label_45cce4;
    }
    ctx->pc = 0x45CCDCu;
    SET_GPR_U32(ctx, 31, 0x45CCE4u);
    ctx->pc = 0x45CCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CCDCu;
    // 0x45cce0: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45D5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45D5D8u, 0x45CCDCu, 0x45CCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CCE4u;
label_45cce4:
    // 0x45cce4: 0x16c00010  bnez        $s6, . + 4 + (0x10 << 2)
label_45cce8:
    if (ctx->pc == 0x45CCE8u) {
        ctx->pc = 0x45CCECu;
        goto label_45ccec;
    }
    ctx->pc = 0x45CCE4u;
    {
        const bool branch_taken_0x45cce4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x45cce4) {
            ctx->pc = 0x45CD28u;
            goto label_45cd28;
        }
    }
    ctx->pc = 0x45CCECu;
label_45ccec:
    // 0x45ccec: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x45ccecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_45ccf0:
    // 0x45ccf0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_45ccf4:
    if (ctx->pc == 0x45CCF4u) {
        ctx->pc = 0x45CCF8u;
        goto label_45ccf8;
    }
    ctx->pc = 0x45CCF0u;
    {
        const bool branch_taken_0x45ccf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45ccf0) {
            ctx->pc = 0x45CD28u;
            goto label_45cd28;
        }
    }
    ctx->pc = 0x45CCF8u;
label_45ccf8:
    // 0x45ccf8: 0xc117170  jal         func_45C5C0
label_45ccfc:
    if (ctx->pc == 0x45CCFCu) {
        ctx->pc = 0x45CD00u;
        goto label_45cd00;
    }
    ctx->pc = 0x45CCF8u;
    SET_GPR_U32(ctx, 31, 0x45CD00u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45CCF8u, 0x45CD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CD00u;
label_45cd00:
    // 0x45cd00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45cd00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45cd04:
    // 0x45cd04: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x45cd04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_45cd08:
    // 0x45cd08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45cd08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45cd0c:
    // 0x45cd0c: 0xc115ce6  jal         func_457398
label_45cd10:
    if (ctx->pc == 0x45CD10u) {
        ctx->pc = 0x45CD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CD0Cu;
        // 0x45cd10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CD14u;
        goto label_45cd14;
    }
    ctx->pc = 0x45CD0Cu;
    SET_GPR_U32(ctx, 31, 0x45CD14u);
    ctx->pc = 0x45CD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CD0Cu;
    // 0x45cd10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45CD0Cu, 0x45CD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CD14u;
label_45cd14:
    // 0x45cd14: 0xc1176b0  jal         func_45DAC0
label_45cd18:
    if (ctx->pc == 0x45CD18u) {
        ctx->pc = 0x45CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CD14u;
        // 0x45cd18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CD1Cu;
        goto label_45cd1c;
    }
    ctx->pc = 0x45CD14u;
    SET_GPR_U32(ctx, 31, 0x45CD1Cu);
    ctx->pc = 0x45CD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CD14u;
    // 0x45cd18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45DAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45DAC0u, 0x45CD14u, 0x45CD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CD1Cu;
label_45cd1c:
    // 0x45cd1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45cd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45cd20:
    // 0x45cd20: 0xc1176c8  jal         func_45DB20
label_45cd24:
    if (ctx->pc == 0x45CD24u) {
        ctx->pc = 0x45CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CD20u;
        // 0x45cd24: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CD28u;
        goto label_45cd28;
    }
    ctx->pc = 0x45CD20u;
    SET_GPR_U32(ctx, 31, 0x45CD28u);
    ctx->pc = 0x45CD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CD20u;
    // 0x45cd24: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45DB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45DB20u, 0x45CD20u, 0x45CD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CD28u;
label_45cd28:
    // 0x45cd28: 0x16e00010  bnez        $s7, . + 4 + (0x10 << 2)
label_45cd2c:
    if (ctx->pc == 0x45CD2Cu) {
        ctx->pc = 0x45CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CD28u;
        // 0x45cd2c: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CD30u;
        goto label_45cd30;
    }
    ctx->pc = 0x45CD28u;
    {
        const bool branch_taken_0x45cd28 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x45CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CD28u;
        // 0x45cd2c: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45cd28) {
            ctx->pc = 0x45CD6Cu;
            goto label_45cd6c;
        }
    }
    ctx->pc = 0x45CD30u;
label_45cd30:
    // 0x45cd30: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x45cd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_45cd34:
    // 0x45cd34: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_45cd38:
    if (ctx->pc == 0x45CD38u) {
        ctx->pc = 0x45CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CD34u;
        // 0x45cd38: 0x8e51000c  lw          $s1, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CD3Cu;
        goto label_45cd3c;
    }
    ctx->pc = 0x45CD34u;
    {
        const bool branch_taken_0x45cd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45cd34) {
            ctx->pc = 0x45CD38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45CD34u;
            // 0x45cd38: 0x8e51000c  lw          $s1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45CD70u;
            goto label_45cd70;
        }
    }
    ctx->pc = 0x45CD3Cu;
label_45cd3c:
    // 0x45cd3c: 0xc117170  jal         func_45C5C0
label_45cd40:
    if (ctx->pc == 0x45CD40u) {
        ctx->pc = 0x45CD44u;
        goto label_45cd44;
    }
    ctx->pc = 0x45CD3Cu;
    SET_GPR_U32(ctx, 31, 0x45CD44u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45CD3Cu, 0x45CD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CD44u;
label_45cd44:
    // 0x45cd44: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45cd44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45cd48:
    // 0x45cd48: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x45cd48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_45cd4c:
    // 0x45cd4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45cd4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45cd50:
    // 0x45cd50: 0xc115ce6  jal         func_457398
label_45cd54:
    if (ctx->pc == 0x45CD54u) {
        ctx->pc = 0x45CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CD50u;
        // 0x45cd54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CD58u;
        goto label_45cd58;
    }
    ctx->pc = 0x45CD50u;
    SET_GPR_U32(ctx, 31, 0x45CD58u);
    ctx->pc = 0x45CD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CD50u;
    // 0x45cd54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45CD50u, 0x45CD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CD58u;
label_45cd58:
    // 0x45cd58: 0xc117856  jal         func_45E158
label_45cd5c:
    if (ctx->pc == 0x45CD5Cu) {
        ctx->pc = 0x45CD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CD58u;
        // 0x45cd5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CD60u;
        goto label_45cd60;
    }
    ctx->pc = 0x45CD58u;
    SET_GPR_U32(ctx, 31, 0x45CD60u);
    ctx->pc = 0x45CD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CD58u;
    // 0x45cd5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E158u, 0x45CD58u, 0x45CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CD60u;
label_45cd60:
    // 0x45cd60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45cd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45cd64:
    // 0x45cd64: 0xc11786a  jal         func_45E1A8
label_45cd68:
    if (ctx->pc == 0x45CD68u) {
        ctx->pc = 0x45CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CD64u;
        // 0x45cd68: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CD6Cu;
        goto label_45cd6c;
    }
    ctx->pc = 0x45CD64u;
    SET_GPR_U32(ctx, 31, 0x45CD6Cu);
    ctx->pc = 0x45CD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CD64u;
    // 0x45cd68: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E1A8u, 0x45CD64u, 0x45CD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CD6Cu;
label_45cd6c:
    // 0x45cd6c: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x45cd6cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_45cd70:
    // 0x45cd70: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_45cd74:
    if (ctx->pc == 0x45CD74u) {
        ctx->pc = 0x45CD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CD70u;
        // 0x45cd74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CD78u;
        goto label_45cd78;
    }
    ctx->pc = 0x45CD70u;
    {
        const bool branch_taken_0x45cd70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x45CD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CD70u;
        // 0x45cd74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45cd70) {
            ctx->pc = 0x45CDB8u;
            goto label_45cdb8;
        }
    }
    ctx->pc = 0x45CD78u;
label_45cd78:
    // 0x45cd78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45cd78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45cd7c:
    // 0x45cd7c: 0x0  nop
    ctx->pc = 0x45cd7cu;
    // NOP
label_45cd80:
    // 0x45cd80: 0xc117016  jal         func_45C058
label_45cd84:
    if (ctx->pc == 0x45CD84u) {
        ctx->pc = 0x45CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CD80u;
        // 0x45cd84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CD88u;
        goto label_45cd88;
    }
    ctx->pc = 0x45CD80u;
    SET_GPR_U32(ctx, 31, 0x45CD88u);
    ctx->pc = 0x45CD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CD80u;
    // 0x45cd84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x45CD80u, 0x45CD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CD88u;
label_45cd88:
    // 0x45cd88: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x45cd88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45cd8c:
    // 0x45cd8c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x45cd8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45cd90:
    // 0x45cd90: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x45cd90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_45cd94:
    // 0x45cd94: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x45cd94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_45cd98:
    // 0x45cd98: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x45cd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_45cd9c:
    // 0x45cd9c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45cd9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_45cda0:
    // 0x45cda0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x45cda0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45cda4:
    // 0x45cda4: 0x60f809  jalr        $v1
label_45cda8:
    if (ctx->pc == 0x45CDA8u) {
        ctx->pc = 0x45CDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CDA4u;
        // 0x45cda8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CDACu;
        goto label_45cdac;
    }
    ctx->pc = 0x45CDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45CDACu);
        ctx->pc = 0x45CDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CDA4u;
        // 0x45cda8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45CDA4u, 0x45CDACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45CDACu;
label_45cdac:
    // 0x45cdac: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x45cdacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_45cdb0:
    // 0x45cdb0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_45cdb4:
    if (ctx->pc == 0x45CDB4u) {
        ctx->pc = 0x45CDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CDB0u;
        // 0x45cdb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CDB8u;
        goto label_45cdb8;
    }
    ctx->pc = 0x45CDB0u;
    {
        const bool branch_taken_0x45cdb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45CDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CDB0u;
        // 0x45cdb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45cdb0) {
            ctx->pc = 0x45CD80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45cd80;
        }
    }
    ctx->pc = 0x45CDB8u;
label_45cdb8:
    // 0x45cdb8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x45cdb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_45cdbc:
    // 0x45cdbc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x45cdbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_45cdc0:
    // 0x45cdc0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x45cdc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_45cdc4:
    // 0x45cdc4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x45cdc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_45cdc8:
    // 0x45cdc8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x45cdc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45cdcc:
    // 0x45cdcc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x45cdccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45cdd0:
    // 0x45cdd0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x45cdd0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45cdd4:
    // 0x45cdd4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x45cdd4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45cdd8:
    // 0x45cdd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45cdd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45cddc:
    // 0x45cddc: 0x3e00008  jr          $ra
label_45cde0:
    if (ctx->pc == 0x45CDE0u) {
        ctx->pc = 0x45CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CDDCu;
        // 0x45cde0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45CDE4u;
        goto label_45cde4;
    }
    ctx->pc = 0x45CDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CDDCu;
        // 0x45cde0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45CDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45CDE4u;
label_45cde4:
    // 0x45cde4: 0x0  nop
    ctx->pc = 0x45cde4u;
    // NOP
}
