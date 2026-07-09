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

// Function: FUN_002decc8
// Address: 0x2decc8 - 0x2defa8
void FUN_002decc8_0x2decc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002decc8_0x2decc8");
#endif

    switch (ctx->pc) {
        case 0x2decc8u: goto label_2decc8;
        case 0x2decccu: goto label_2deccc;
        case 0x2decd0u: goto label_2decd0;
        case 0x2decd4u: goto label_2decd4;
        case 0x2decd8u: goto label_2decd8;
        case 0x2decdcu: goto label_2decdc;
        case 0x2dece0u: goto label_2dece0;
        case 0x2dece4u: goto label_2dece4;
        case 0x2dece8u: goto label_2dece8;
        case 0x2dececu: goto label_2decec;
        case 0x2decf0u: goto label_2decf0;
        case 0x2decf4u: goto label_2decf4;
        case 0x2decf8u: goto label_2decf8;
        case 0x2decfcu: goto label_2decfc;
        case 0x2ded00u: goto label_2ded00;
        case 0x2ded04u: goto label_2ded04;
        case 0x2ded08u: goto label_2ded08;
        case 0x2ded0cu: goto label_2ded0c;
        case 0x2ded10u: goto label_2ded10;
        case 0x2ded14u: goto label_2ded14;
        case 0x2ded18u: goto label_2ded18;
        case 0x2ded1cu: goto label_2ded1c;
        case 0x2ded20u: goto label_2ded20;
        case 0x2ded24u: goto label_2ded24;
        case 0x2ded28u: goto label_2ded28;
        case 0x2ded2cu: goto label_2ded2c;
        case 0x2ded30u: goto label_2ded30;
        case 0x2ded34u: goto label_2ded34;
        case 0x2ded38u: goto label_2ded38;
        case 0x2ded3cu: goto label_2ded3c;
        case 0x2ded40u: goto label_2ded40;
        case 0x2ded44u: goto label_2ded44;
        case 0x2ded48u: goto label_2ded48;
        case 0x2ded4cu: goto label_2ded4c;
        case 0x2ded50u: goto label_2ded50;
        case 0x2ded54u: goto label_2ded54;
        case 0x2ded58u: goto label_2ded58;
        case 0x2ded5cu: goto label_2ded5c;
        case 0x2ded60u: goto label_2ded60;
        case 0x2ded64u: goto label_2ded64;
        case 0x2ded68u: goto label_2ded68;
        case 0x2ded6cu: goto label_2ded6c;
        case 0x2ded70u: goto label_2ded70;
        case 0x2ded74u: goto label_2ded74;
        case 0x2ded78u: goto label_2ded78;
        case 0x2ded7cu: goto label_2ded7c;
        case 0x2ded80u: goto label_2ded80;
        case 0x2ded84u: goto label_2ded84;
        case 0x2ded88u: goto label_2ded88;
        case 0x2ded8cu: goto label_2ded8c;
        case 0x2ded90u: goto label_2ded90;
        case 0x2ded94u: goto label_2ded94;
        case 0x2ded98u: goto label_2ded98;
        case 0x2ded9cu: goto label_2ded9c;
        case 0x2deda0u: goto label_2deda0;
        case 0x2deda4u: goto label_2deda4;
        case 0x2deda8u: goto label_2deda8;
        case 0x2dedacu: goto label_2dedac;
        case 0x2dedb0u: goto label_2dedb0;
        case 0x2dedb4u: goto label_2dedb4;
        case 0x2dedb8u: goto label_2dedb8;
        case 0x2dedbcu: goto label_2dedbc;
        case 0x2dedc0u: goto label_2dedc0;
        case 0x2dedc4u: goto label_2dedc4;
        case 0x2dedc8u: goto label_2dedc8;
        case 0x2dedccu: goto label_2dedcc;
        case 0x2dedd0u: goto label_2dedd0;
        case 0x2dedd4u: goto label_2dedd4;
        case 0x2dedd8u: goto label_2dedd8;
        case 0x2deddcu: goto label_2deddc;
        case 0x2dede0u: goto label_2dede0;
        case 0x2dede4u: goto label_2dede4;
        case 0x2dede8u: goto label_2dede8;
        case 0x2dedecu: goto label_2dedec;
        case 0x2dedf0u: goto label_2dedf0;
        case 0x2dedf4u: goto label_2dedf4;
        case 0x2dedf8u: goto label_2dedf8;
        case 0x2dedfcu: goto label_2dedfc;
        case 0x2dee00u: goto label_2dee00;
        case 0x2dee04u: goto label_2dee04;
        case 0x2dee08u: goto label_2dee08;
        case 0x2dee0cu: goto label_2dee0c;
        case 0x2dee10u: goto label_2dee10;
        case 0x2dee14u: goto label_2dee14;
        case 0x2dee18u: goto label_2dee18;
        case 0x2dee1cu: goto label_2dee1c;
        case 0x2dee20u: goto label_2dee20;
        case 0x2dee24u: goto label_2dee24;
        case 0x2dee28u: goto label_2dee28;
        case 0x2dee2cu: goto label_2dee2c;
        case 0x2dee30u: goto label_2dee30;
        case 0x2dee34u: goto label_2dee34;
        case 0x2dee38u: goto label_2dee38;
        case 0x2dee3cu: goto label_2dee3c;
        case 0x2dee40u: goto label_2dee40;
        case 0x2dee44u: goto label_2dee44;
        case 0x2dee48u: goto label_2dee48;
        case 0x2dee4cu: goto label_2dee4c;
        case 0x2dee50u: goto label_2dee50;
        case 0x2dee54u: goto label_2dee54;
        case 0x2dee58u: goto label_2dee58;
        case 0x2dee5cu: goto label_2dee5c;
        case 0x2dee60u: goto label_2dee60;
        case 0x2dee64u: goto label_2dee64;
        case 0x2dee68u: goto label_2dee68;
        case 0x2dee6cu: goto label_2dee6c;
        case 0x2dee70u: goto label_2dee70;
        case 0x2dee74u: goto label_2dee74;
        case 0x2dee78u: goto label_2dee78;
        case 0x2dee7cu: goto label_2dee7c;
        case 0x2dee80u: goto label_2dee80;
        case 0x2dee84u: goto label_2dee84;
        case 0x2dee88u: goto label_2dee88;
        case 0x2dee8cu: goto label_2dee8c;
        case 0x2dee90u: goto label_2dee90;
        case 0x2dee94u: goto label_2dee94;
        case 0x2dee98u: goto label_2dee98;
        case 0x2dee9cu: goto label_2dee9c;
        case 0x2deea0u: goto label_2deea0;
        case 0x2deea4u: goto label_2deea4;
        case 0x2deea8u: goto label_2deea8;
        case 0x2deeacu: goto label_2deeac;
        case 0x2deeb0u: goto label_2deeb0;
        case 0x2deeb4u: goto label_2deeb4;
        case 0x2deeb8u: goto label_2deeb8;
        case 0x2deebcu: goto label_2deebc;
        case 0x2deec0u: goto label_2deec0;
        case 0x2deec4u: goto label_2deec4;
        case 0x2deec8u: goto label_2deec8;
        case 0x2deeccu: goto label_2deecc;
        case 0x2deed0u: goto label_2deed0;
        case 0x2deed4u: goto label_2deed4;
        case 0x2deed8u: goto label_2deed8;
        case 0x2deedcu: goto label_2deedc;
        case 0x2deee0u: goto label_2deee0;
        case 0x2deee4u: goto label_2deee4;
        case 0x2deee8u: goto label_2deee8;
        case 0x2deeecu: goto label_2deeec;
        case 0x2deef0u: goto label_2deef0;
        case 0x2deef4u: goto label_2deef4;
        case 0x2deef8u: goto label_2deef8;
        case 0x2deefcu: goto label_2deefc;
        case 0x2def00u: goto label_2def00;
        case 0x2def04u: goto label_2def04;
        case 0x2def08u: goto label_2def08;
        case 0x2def0cu: goto label_2def0c;
        case 0x2def10u: goto label_2def10;
        case 0x2def14u: goto label_2def14;
        case 0x2def18u: goto label_2def18;
        case 0x2def1cu: goto label_2def1c;
        case 0x2def20u: goto label_2def20;
        case 0x2def24u: goto label_2def24;
        case 0x2def28u: goto label_2def28;
        case 0x2def2cu: goto label_2def2c;
        case 0x2def30u: goto label_2def30;
        case 0x2def34u: goto label_2def34;
        case 0x2def38u: goto label_2def38;
        case 0x2def3cu: goto label_2def3c;
        case 0x2def40u: goto label_2def40;
        case 0x2def44u: goto label_2def44;
        case 0x2def48u: goto label_2def48;
        case 0x2def4cu: goto label_2def4c;
        case 0x2def50u: goto label_2def50;
        case 0x2def54u: goto label_2def54;
        case 0x2def58u: goto label_2def58;
        case 0x2def5cu: goto label_2def5c;
        case 0x2def60u: goto label_2def60;
        case 0x2def64u: goto label_2def64;
        case 0x2def68u: goto label_2def68;
        case 0x2def6cu: goto label_2def6c;
        case 0x2def70u: goto label_2def70;
        case 0x2def74u: goto label_2def74;
        case 0x2def78u: goto label_2def78;
        case 0x2def7cu: goto label_2def7c;
        case 0x2def80u: goto label_2def80;
        case 0x2def84u: goto label_2def84;
        case 0x2def88u: goto label_2def88;
        case 0x2def8cu: goto label_2def8c;
        case 0x2def90u: goto label_2def90;
        case 0x2def94u: goto label_2def94;
        case 0x2def98u: goto label_2def98;
        case 0x2def9cu: goto label_2def9c;
        case 0x2defa0u: goto label_2defa0;
        case 0x2defa4u: goto label_2defa4;
        default: break;
    }

    ctx->pc = 0x2decc8u;

label_2decc8:
    // 0x2decc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2decc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2deccc:
    // 0x2deccc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2decccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2decd0:
    // 0x2decd0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2decd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2decd4:
    // 0x2decd4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2decd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2decd8:
    // 0x2decd8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2decd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2decdc:
    // 0x2decdc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2decdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dece0:
    // 0x2dece0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2dece0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2dece4:
    // 0x2dece4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2dece4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2dece8:
    // 0x2dece8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2dece8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2decec:
    // 0x2decec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dececu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2decf0:
    // 0x2decf0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2decf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2decf4:
    // 0x2decf4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2decf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2decf8:
    // 0x2decf8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2decf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2decfc:
    // 0x2decfc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2decfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ded00:
    // 0x2ded00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ded00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2ded04:
    // 0x2ded04: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ded04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ded08:
    // 0x2ded08: 0x8c71fffc  lw          $s1, -0x4($v1)
    ctx->pc = 0x2ded08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2ded0c:
    // 0x2ded0c: 0xc0b609c  jal         func_2D8270
label_2ded10:
    if (ctx->pc == 0x2DED10u) {
        ctx->pc = 0x2DED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED0Cu;
        // 0x2ded10: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DED14u;
        goto label_2ded14;
    }
    ctx->pc = 0x2DED0Cu;
    SET_GPR_U32(ctx, 31, 0x2DED14u);
    ctx->pc = 0x2DED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DED0Cu;
    // 0x2ded10: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DED0Cu, 0x2DED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DED14u;
label_2ded14:
    // 0x2ded14: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2ded14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ded18:
    // 0x2ded18: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2ded1c:
    if (ctx->pc == 0x2DED1Cu) {
        ctx->pc = 0x2DED20u;
        goto label_2ded20;
    }
    ctx->pc = 0x2DED18u;
    {
        const bool branch_taken_0x2ded18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ded18) {
            ctx->pc = 0x2DED44u;
            goto label_2ded44;
        }
    }
    ctx->pc = 0x2DED20u;
label_2ded20:
    // 0x2ded20: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ded20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ded24:
    // 0x2ded24: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2ded24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2ded28:
    // 0x2ded28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2ded2c:
    if (ctx->pc == 0x2DED2Cu) {
        ctx->pc = 0x2DED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED28u;
        // 0x2ded2c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DED30u;
        goto label_2ded30;
    }
    ctx->pc = 0x2DED28u;
    {
        const bool branch_taken_0x2ded28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED28u;
        // 0x2ded2c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ded28) {
            ctx->pc = 0x2DED40u;
            goto label_2ded40;
        }
    }
    ctx->pc = 0x2DED30u;
label_2ded30:
    // 0x2ded30: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ded30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ded34:
    // 0x2ded34: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2ded34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2ded38:
    // 0x2ded38: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2ded3c:
    if (ctx->pc == 0x2DED3Cu) {
        ctx->pc = 0x2DED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED38u;
        // 0x2ded3c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DED40u;
        goto label_2ded40;
    }
    ctx->pc = 0x2DED38u;
    {
        const bool branch_taken_0x2ded38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED38u;
        // 0x2ded3c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ded38) {
            ctx->pc = 0x2DED44u;
            goto label_2ded44;
        }
    }
    ctx->pc = 0x2DED40u;
label_2ded40:
    // 0x2ded40: 0x8c5343dc  lw          $s3, 0x43DC($v0)
    ctx->pc = 0x2ded40u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2ded44:
    // 0x2ded44: 0x5660006f  bnel        $s3, $zero, . + 4 + (0x6F << 2)
label_2ded48:
    if (ctx->pc == 0x2DED48u) {
        ctx->pc = 0x2DED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED44u;
        // 0x2ded48: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DED4Cu;
        goto label_2ded4c;
    }
    ctx->pc = 0x2DED44u;
    {
        const bool branch_taken_0x2ded44 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ded44) {
            ctx->pc = 0x2DED48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DED44u;
            // 0x2ded48: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DEF04u;
            goto label_2def04;
        }
    }
    ctx->pc = 0x2DED4Cu;
label_2ded4c:
    // 0x2ded4c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ded4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ded50:
    // 0x2ded50: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ded50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ded54:
    // 0x2ded54: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2ded54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2ded58:
    // 0x2ded58: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2ded5c:
    if (ctx->pc == 0x2DED5Cu) {
        ctx->pc = 0x2DED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED58u;
        // 0x2ded5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DED60u;
        goto label_2ded60;
    }
    ctx->pc = 0x2DED58u;
    {
        const bool branch_taken_0x2ded58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED58u;
        // 0x2ded5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ded58) {
            ctx->pc = 0x2DED68u;
            goto label_2ded68;
        }
    }
    ctx->pc = 0x2DED60u;
label_2ded60:
    // 0x2ded60: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2ded60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2ded64:
    // 0x2ded64: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2ded64u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2ded68:
    // 0x2ded68: 0x10800035  beqz        $a0, . + 4 + (0x35 << 2)
label_2ded6c:
    if (ctx->pc == 0x2DED6Cu) {
        ctx->pc = 0x2DED70u;
        goto label_2ded70;
    }
    ctx->pc = 0x2DED68u;
    {
        const bool branch_taken_0x2ded68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ded68) {
            ctx->pc = 0x2DEE40u;
            goto label_2dee40;
        }
    }
    ctx->pc = 0x2DED70u;
label_2ded70:
    // 0x2ded70: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2ded70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ded74:
    // 0x2ded74: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2ded74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2ded78:
    // 0x2ded78: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2ded7c:
    if (ctx->pc == 0x2DED7Cu) {
        ctx->pc = 0x2DED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED78u;
        // 0x2ded7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DED80u;
        goto label_2ded80;
    }
    ctx->pc = 0x2DED78u;
    {
        const bool branch_taken_0x2ded78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED78u;
        // 0x2ded7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ded78) {
            ctx->pc = 0x2DED88u;
            goto label_2ded88;
        }
    }
    ctx->pc = 0x2DED80u;
label_2ded80:
    // 0x2ded80: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2ded80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2ded84:
    // 0x2ded84: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2ded84u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2ded88:
    // 0x2ded88: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
label_2ded8c:
    if (ctx->pc == 0x2DED8Cu) {
        ctx->pc = 0x2DED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED88u;
        // 0x2ded8c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DED90u;
        goto label_2ded90;
    }
    ctx->pc = 0x2DED88u;
    {
        const bool branch_taken_0x2ded88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED88u;
        // 0x2ded8c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ded88) {
            ctx->pc = 0x2DEE40u;
            goto label_2dee40;
        }
    }
    ctx->pc = 0x2DED90u;
label_2ded90:
    // 0x2ded90: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ded90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ded94:
    // 0x2ded94: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2ded94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ded98:
    // 0x2ded98: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2ded98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2ded9c:
    // 0x2ded9c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2deda0:
    if (ctx->pc == 0x2DEDA0u) {
        ctx->pc = 0x2DEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED9Cu;
        // 0x2deda0: 0x438823  subu        $s1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEDA4u;
        goto label_2deda4;
    }
    ctx->pc = 0x2DED9Cu;
    {
        const bool branch_taken_0x2ded9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DED9Cu;
        // 0x2deda0: 0x438823  subu        $s1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ded9c) {
            ctx->pc = 0x2DEE0Cu;
            goto label_2dee0c;
        }
    }
    ctx->pc = 0x2DEDA4u;
label_2deda4:
    // 0x2deda4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2deda4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2deda8:
    // 0x2deda8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2deda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dedac:
    // 0x2dedac: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2dedacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dedb0:
    // 0x2dedb0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dedb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dedb4:
    // 0x2dedb4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dedb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dedb8:
    // 0x2dedb8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dedb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dedbc:
    // 0x2dedbc: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2dedbcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2dedc0:
    // 0x2dedc0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2dedc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2dedc4:
    // 0x2dedc4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2dedc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dedc8:
    // 0x2dedc8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2dedc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dedcc:
    // 0x2dedcc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dedccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2dedd0:
    // 0x2dedd0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2dedd4:
    if (ctx->pc == 0x2DEDD4u) {
        ctx->pc = 0x2DEDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEDD0u;
        // 0x2dedd4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEDD8u;
        goto label_2dedd8;
    }
    ctx->pc = 0x2DEDD0u;
    {
        const bool branch_taken_0x2dedd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dedd0) {
            ctx->pc = 0x2DEDD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DEDD0u;
            // 0x2dedd4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DEDECu;
            goto label_2dedec;
        }
    }
    ctx->pc = 0x2DEDD8u;
label_2dedd8:
    // 0x2dedd8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2dedd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2deddc:
    // 0x2deddc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2deddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2dede0:
    // 0x2dede0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2dede0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2dede4:
    // 0x2dede4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2dede8:
    if (ctx->pc == 0x2DEDE8u) {
        ctx->pc = 0x2DEDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEDE4u;
        // 0x2dede8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEDECu;
        goto label_2dedec;
    }
    ctx->pc = 0x2DEDE4u;
    {
        const bool branch_taken_0x2dede4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEDE4u;
        // 0x2dede8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dede4) {
            ctx->pc = 0x2DEE00u;
            goto label_2dee00;
        }
    }
    ctx->pc = 0x2DEDECu;
label_2dedec:
    // 0x2dedec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2dedecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2dedf0:
    // 0x2dedf0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2dedf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2dedf4:
    // 0x2dedf4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2dedf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2dedf8:
    // 0x2dedf8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2dedf8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2dedfc:
    // 0x2dedfc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2dedfcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2dee00:
    // 0x2dee00: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2dee00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2dee04:
    // 0x2dee04: 0x1000003e  b           . + 4 + (0x3E << 2)
label_2dee08:
    if (ctx->pc == 0x2DEE08u) {
        ctx->pc = 0x2DEE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE04u;
        // 0x2dee08: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEE0Cu;
        goto label_2dee0c;
    }
    ctx->pc = 0x2DEE04u;
    {
        const bool branch_taken_0x2dee04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE04u;
        // 0x2dee08: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dee04) {
            ctx->pc = 0x2DEF00u;
            goto label_2def00;
        }
    }
    ctx->pc = 0x2DEE0Cu;
label_2dee0c:
    // 0x2dee0c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2dee0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2dee10:
    // 0x2dee10: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2dee10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2dee14:
    // 0x2dee14: 0x40f809  jalr        $v0
label_2dee18:
    if (ctx->pc == 0x2DEE18u) {
        ctx->pc = 0x2DEE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE14u;
        // 0x2dee18: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEE1Cu;
        goto label_2dee1c;
    }
    ctx->pc = 0x2DEE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DEE1Cu);
        ctx->pc = 0x2DEE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE14u;
        // 0x2dee18: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEE14u, 0x2DEE1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DEE1Cu;
label_2dee1c:
    // 0x2dee1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dee1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dee20:
    // 0x2dee20: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2dee20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2dee24:
    // 0x2dee24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dee24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dee28:
    // 0x2dee28: 0xc0ca318  jal         func_328C60
label_2dee2c:
    if (ctx->pc == 0x2DEE2Cu) {
        ctx->pc = 0x2DEE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE28u;
        // 0x2dee2c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEE30u;
        goto label_2dee30;
    }
    ctx->pc = 0x2DEE28u;
    SET_GPR_U32(ctx, 31, 0x2DEE30u);
    ctx->pc = 0x2DEE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEE28u;
    // 0x2dee2c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DEE28u, 0x2DEE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEE30u;
label_2dee30:
    // 0x2dee30: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dee30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dee34:
    // 0x2dee34: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2dee34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2dee38:
    // 0x2dee38: 0x10000030  b           . + 4 + (0x30 << 2)
label_2dee3c:
    if (ctx->pc == 0x2DEE3Cu) {
        ctx->pc = 0x2DEE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE38u;
        // 0x2dee3c: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEE40u;
        goto label_2dee40;
    }
    ctx->pc = 0x2DEE38u;
    {
        const bool branch_taken_0x2dee38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE38u;
        // 0x2dee3c: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dee38) {
            ctx->pc = 0x2DEEFCu;
            goto label_2deefc;
        }
    }
    ctx->pc = 0x2DEE40u;
label_2dee40:
    // 0x2dee40: 0xc0c5bba  jal         func_316EE8
label_2dee44:
    if (ctx->pc == 0x2DEE44u) {
        ctx->pc = 0x2DEE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE40u;
        // 0x2dee44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEE48u;
        goto label_2dee48;
    }
    ctx->pc = 0x2DEE40u;
    SET_GPR_U32(ctx, 31, 0x2DEE48u);
    ctx->pc = 0x2DEE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEE40u;
    // 0x2dee44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DEE40u, 0x2DEE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEE48u;
label_2dee48:
    // 0x2dee48: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2dee48u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2dee4c:
    // 0x2dee4c: 0xc0c5bba  jal         func_316EE8
label_2dee50:
    if (ctx->pc == 0x2DEE50u) {
        ctx->pc = 0x2DEE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE4Cu;
        // 0x2dee50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEE54u;
        goto label_2dee54;
    }
    ctx->pc = 0x2DEE4Cu;
    SET_GPR_U32(ctx, 31, 0x2DEE54u);
    ctx->pc = 0x2DEE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEE4Cu;
    // 0x2dee50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DEE4Cu, 0x2DEE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEE54u;
label_2dee54:
    // 0x2dee54: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2dee54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2dee58:
    // 0x2dee58: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2dee58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2dee5c:
    // 0x2dee5c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2dee60:
    if (ctx->pc == 0x2DEE60u) {
        ctx->pc = 0x2DEE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE5Cu;
        // 0x2dee60: 0x46140501  sub.s       $f20, $f0, $f20 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEE64u;
        goto label_2dee64;
    }
    ctx->pc = 0x2DEE5Cu;
    {
        const bool branch_taken_0x2dee5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE5Cu;
        // 0x2dee60: 0x46140501  sub.s       $f20, $f0, $f20 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dee5c) {
            ctx->pc = 0x2DEECCu;
            goto label_2deecc;
        }
    }
    ctx->pc = 0x2DEE64u;
label_2dee64:
    // 0x2dee64: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dee64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dee68:
    // 0x2dee68: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dee68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dee6c:
    // 0x2dee6c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2dee6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dee70:
    // 0x2dee70: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dee70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dee74:
    // 0x2dee74: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dee74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dee78:
    // 0x2dee78: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dee78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dee7c:
    // 0x2dee7c: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2dee7cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2dee80:
    // 0x2dee80: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2dee80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2dee84:
    // 0x2dee84: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2dee84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dee88:
    // 0x2dee88: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2dee88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dee8c:
    // 0x2dee8c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dee8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2dee90:
    // 0x2dee90: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2dee94:
    if (ctx->pc == 0x2DEE94u) {
        ctx->pc = 0x2DEE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEE90u;
        // 0x2dee94: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEE98u;
        goto label_2dee98;
    }
    ctx->pc = 0x2DEE90u;
    {
        const bool branch_taken_0x2dee90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dee90) {
            ctx->pc = 0x2DEE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DEE90u;
            // 0x2dee94: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DEEACu;
            goto label_2deeac;
        }
    }
    ctx->pc = 0x2DEE98u;
label_2dee98:
    // 0x2dee98: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2dee98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2dee9c:
    // 0x2dee9c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2dee9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2deea0:
    // 0x2deea0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2deea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2deea4:
    // 0x2deea4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2deea8:
    if (ctx->pc == 0x2DEEA8u) {
        ctx->pc = 0x2DEEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEEA4u;
        // 0x2deea8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEEACu;
        goto label_2deeac;
    }
    ctx->pc = 0x2DEEA4u;
    {
        const bool branch_taken_0x2deea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEEA4u;
        // 0x2deea8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deea4) {
            ctx->pc = 0x2DEEC0u;
            goto label_2deec0;
        }
    }
    ctx->pc = 0x2DEEACu;
label_2deeac:
    // 0x2deeac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2deeacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2deeb0:
    // 0x2deeb0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2deeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2deeb4:
    // 0x2deeb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2deeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2deeb8:
    // 0x2deeb8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2deeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2deebc:
    // 0x2deebc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2deebcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2deec0:
    // 0x2deec0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2deec0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2deec4:
    // 0x2deec4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2deec8:
    if (ctx->pc == 0x2DEEC8u) {
        ctx->pc = 0x2DEEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEEC4u;
        // 0x2deec8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEECCu;
        goto label_2deecc;
    }
    ctx->pc = 0x2DEEC4u;
    {
        const bool branch_taken_0x2deec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEEC4u;
        // 0x2deec8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deec4) {
            ctx->pc = 0x2DEF00u;
            goto label_2def00;
        }
    }
    ctx->pc = 0x2DEECCu;
label_2deecc:
    // 0x2deecc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2deeccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2deed0:
    // 0x2deed0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2deed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2deed4:
    // 0x2deed4: 0x40f809  jalr        $v0
label_2deed8:
    if (ctx->pc == 0x2DEED8u) {
        ctx->pc = 0x2DEED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEED4u;
        // 0x2deed8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEEDCu;
        goto label_2deedc;
    }
    ctx->pc = 0x2DEED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DEEDCu);
        ctx->pc = 0x2DEED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEED4u;
        // 0x2deed8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEED4u, 0x2DEEDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DEEDCu;
label_2deedc:
    // 0x2deedc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2deedcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2deee0:
    // 0x2deee0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2deee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2deee4:
    // 0x2deee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2deee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2deee8:
    // 0x2deee8: 0xc0ca318  jal         func_328C60
label_2deeec:
    if (ctx->pc == 0x2DEEECu) {
        ctx->pc = 0x2DEEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEEE8u;
        // 0x2deeec: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEEF0u;
        goto label_2deef0;
    }
    ctx->pc = 0x2DEEE8u;
    SET_GPR_U32(ctx, 31, 0x2DEEF0u);
    ctx->pc = 0x2DEEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEEE8u;
    // 0x2deeec: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DEEE8u, 0x2DEEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEEF0u;
label_2deef0:
    // 0x2deef0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2deef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2deef4:
    // 0x2deef4: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2deef4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2deef8:
    // 0x2deef8: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2deef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2deefc:
    // 0x2deefc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2deefcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2def00:
    // 0x2def00: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2def00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2def04:
    // 0x2def04: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2def04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2def08:
    // 0x2def08: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2def0c:
    if (ctx->pc == 0x2DEF0Cu) {
        ctx->pc = 0x2DEF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF08u;
        // 0x2def0c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEF10u;
        goto label_2def10;
    }
    ctx->pc = 0x2DEF08u;
    {
        const bool branch_taken_0x2def08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DEF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF08u;
        // 0x2def0c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2def08) {
            ctx->pc = 0x2DEF58u;
            goto label_2def58;
        }
    }
    ctx->pc = 0x2DEF10u;
label_2def10:
    // 0x2def10: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2def10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2def14:
    // 0x2def14: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2def14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2def18:
    // 0x2def18: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2def18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2def1c:
    // 0x2def1c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2def1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2def20:
    // 0x2def20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2def20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2def24:
    // 0x2def24: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2def24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2def28:
    // 0x2def28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2def28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2def2c:
    // 0x2def2c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2def2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2def30:
    // 0x2def30: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2def30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2def34:
    // 0x2def34: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2def34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2def38:
    // 0x2def38: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2def38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2def3c:
    // 0x2def3c: 0xa0f809  jalr        $a1
label_2def40:
    if (ctx->pc == 0x2DEF40u) {
        ctx->pc = 0x2DEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF3Cu;
        // 0x2def40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEF44u;
        goto label_2def44;
    }
    ctx->pc = 0x2DEF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DEF44u);
        ctx->pc = 0x2DEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF3Cu;
        // 0x2def40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEF3Cu, 0x2DEF44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DEF44u;
label_2def44:
    // 0x2def44: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2def44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2def48:
    // 0x2def48: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2def4c:
    if (ctx->pc == 0x2DEF4Cu) {
        ctx->pc = 0x2DEF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF48u;
        // 0x2def4c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEF50u;
        goto label_2def50;
    }
    ctx->pc = 0x2DEF48u;
    {
        const bool branch_taken_0x2def48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF48u;
        // 0x2def4c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2def48) {
            ctx->pc = 0x2DEF18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2def18;
        }
    }
    ctx->pc = 0x2DEF50u;
label_2def50:
    // 0x2def50: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2def50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2def54:
    // 0x2def54: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2def54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2def58:
    // 0x2def58: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2def58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2def5c:
    // 0x2def5c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2def5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2def60:
    // 0x2def60: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2def60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2def64:
    // 0x2def64: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2def64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2def68:
    // 0x2def68: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2def68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2def6c:
    // 0x2def6c: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2def6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2def70:
    // 0x2def70: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2def70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2def74:
    // 0x2def74: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2def74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2def78:
    // 0x2def78: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2def78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2def7c:
    // 0x2def7c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2def7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2def80:
    // 0x2def80: 0x60f809  jalr        $v1
label_2def84:
    if (ctx->pc == 0x2DEF84u) {
        ctx->pc = 0x2DEF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF80u;
        // 0x2def84: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEF88u;
        goto label_2def88;
    }
    ctx->pc = 0x2DEF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DEF88u);
        ctx->pc = 0x2DEF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEF80u;
        // 0x2def84: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEF80u, 0x2DEF88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DEF88u;
label_2def88:
    // 0x2def88: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2def88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2def8c:
    // 0x2def8c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2def8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2def90:
    // 0x2def90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2def90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2def94:
    // 0x2def94: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2def94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2def98:
    // 0x2def98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2def98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2def9c:
    // 0x2def9c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2def9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2defa0:
    // 0x2defa0: 0x3e00008  jr          $ra
label_2defa4:
    if (ctx->pc == 0x2DEFA4u) {
        ctx->pc = 0x2DEFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEFA0u;
        // 0x2defa4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEFA8u;
        goto label_fallthrough_0x2defa0;
    }
    ctx->pc = 0x2DEFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DEFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEFA0u;
        // 0x2defa4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2defa0:
    ctx->pc = 0x2DEFA8u;
}
