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

// Function: FUN_002de9e8
// Address: 0x2de9e8 - 0x2decc8
void FUN_002de9e8_0x2de9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002de9e8_0x2de9e8");
#endif

    switch (ctx->pc) {
        case 0x2de9e8u: goto label_2de9e8;
        case 0x2de9ecu: goto label_2de9ec;
        case 0x2de9f0u: goto label_2de9f0;
        case 0x2de9f4u: goto label_2de9f4;
        case 0x2de9f8u: goto label_2de9f8;
        case 0x2de9fcu: goto label_2de9fc;
        case 0x2dea00u: goto label_2dea00;
        case 0x2dea04u: goto label_2dea04;
        case 0x2dea08u: goto label_2dea08;
        case 0x2dea0cu: goto label_2dea0c;
        case 0x2dea10u: goto label_2dea10;
        case 0x2dea14u: goto label_2dea14;
        case 0x2dea18u: goto label_2dea18;
        case 0x2dea1cu: goto label_2dea1c;
        case 0x2dea20u: goto label_2dea20;
        case 0x2dea24u: goto label_2dea24;
        case 0x2dea28u: goto label_2dea28;
        case 0x2dea2cu: goto label_2dea2c;
        case 0x2dea30u: goto label_2dea30;
        case 0x2dea34u: goto label_2dea34;
        case 0x2dea38u: goto label_2dea38;
        case 0x2dea3cu: goto label_2dea3c;
        case 0x2dea40u: goto label_2dea40;
        case 0x2dea44u: goto label_2dea44;
        case 0x2dea48u: goto label_2dea48;
        case 0x2dea4cu: goto label_2dea4c;
        case 0x2dea50u: goto label_2dea50;
        case 0x2dea54u: goto label_2dea54;
        case 0x2dea58u: goto label_2dea58;
        case 0x2dea5cu: goto label_2dea5c;
        case 0x2dea60u: goto label_2dea60;
        case 0x2dea64u: goto label_2dea64;
        case 0x2dea68u: goto label_2dea68;
        case 0x2dea6cu: goto label_2dea6c;
        case 0x2dea70u: goto label_2dea70;
        case 0x2dea74u: goto label_2dea74;
        case 0x2dea78u: goto label_2dea78;
        case 0x2dea7cu: goto label_2dea7c;
        case 0x2dea80u: goto label_2dea80;
        case 0x2dea84u: goto label_2dea84;
        case 0x2dea88u: goto label_2dea88;
        case 0x2dea8cu: goto label_2dea8c;
        case 0x2dea90u: goto label_2dea90;
        case 0x2dea94u: goto label_2dea94;
        case 0x2dea98u: goto label_2dea98;
        case 0x2dea9cu: goto label_2dea9c;
        case 0x2deaa0u: goto label_2deaa0;
        case 0x2deaa4u: goto label_2deaa4;
        case 0x2deaa8u: goto label_2deaa8;
        case 0x2deaacu: goto label_2deaac;
        case 0x2deab0u: goto label_2deab0;
        case 0x2deab4u: goto label_2deab4;
        case 0x2deab8u: goto label_2deab8;
        case 0x2deabcu: goto label_2deabc;
        case 0x2deac0u: goto label_2deac0;
        case 0x2deac4u: goto label_2deac4;
        case 0x2deac8u: goto label_2deac8;
        case 0x2deaccu: goto label_2deacc;
        case 0x2dead0u: goto label_2dead0;
        case 0x2dead4u: goto label_2dead4;
        case 0x2dead8u: goto label_2dead8;
        case 0x2deadcu: goto label_2deadc;
        case 0x2deae0u: goto label_2deae0;
        case 0x2deae4u: goto label_2deae4;
        case 0x2deae8u: goto label_2deae8;
        case 0x2deaecu: goto label_2deaec;
        case 0x2deaf0u: goto label_2deaf0;
        case 0x2deaf4u: goto label_2deaf4;
        case 0x2deaf8u: goto label_2deaf8;
        case 0x2deafcu: goto label_2deafc;
        case 0x2deb00u: goto label_2deb00;
        case 0x2deb04u: goto label_2deb04;
        case 0x2deb08u: goto label_2deb08;
        case 0x2deb0cu: goto label_2deb0c;
        case 0x2deb10u: goto label_2deb10;
        case 0x2deb14u: goto label_2deb14;
        case 0x2deb18u: goto label_2deb18;
        case 0x2deb1cu: goto label_2deb1c;
        case 0x2deb20u: goto label_2deb20;
        case 0x2deb24u: goto label_2deb24;
        case 0x2deb28u: goto label_2deb28;
        case 0x2deb2cu: goto label_2deb2c;
        case 0x2deb30u: goto label_2deb30;
        case 0x2deb34u: goto label_2deb34;
        case 0x2deb38u: goto label_2deb38;
        case 0x2deb3cu: goto label_2deb3c;
        case 0x2deb40u: goto label_2deb40;
        case 0x2deb44u: goto label_2deb44;
        case 0x2deb48u: goto label_2deb48;
        case 0x2deb4cu: goto label_2deb4c;
        case 0x2deb50u: goto label_2deb50;
        case 0x2deb54u: goto label_2deb54;
        case 0x2deb58u: goto label_2deb58;
        case 0x2deb5cu: goto label_2deb5c;
        case 0x2deb60u: goto label_2deb60;
        case 0x2deb64u: goto label_2deb64;
        case 0x2deb68u: goto label_2deb68;
        case 0x2deb6cu: goto label_2deb6c;
        case 0x2deb70u: goto label_2deb70;
        case 0x2deb74u: goto label_2deb74;
        case 0x2deb78u: goto label_2deb78;
        case 0x2deb7cu: goto label_2deb7c;
        case 0x2deb80u: goto label_2deb80;
        case 0x2deb84u: goto label_2deb84;
        case 0x2deb88u: goto label_2deb88;
        case 0x2deb8cu: goto label_2deb8c;
        case 0x2deb90u: goto label_2deb90;
        case 0x2deb94u: goto label_2deb94;
        case 0x2deb98u: goto label_2deb98;
        case 0x2deb9cu: goto label_2deb9c;
        case 0x2deba0u: goto label_2deba0;
        case 0x2deba4u: goto label_2deba4;
        case 0x2deba8u: goto label_2deba8;
        case 0x2debacu: goto label_2debac;
        case 0x2debb0u: goto label_2debb0;
        case 0x2debb4u: goto label_2debb4;
        case 0x2debb8u: goto label_2debb8;
        case 0x2debbcu: goto label_2debbc;
        case 0x2debc0u: goto label_2debc0;
        case 0x2debc4u: goto label_2debc4;
        case 0x2debc8u: goto label_2debc8;
        case 0x2debccu: goto label_2debcc;
        case 0x2debd0u: goto label_2debd0;
        case 0x2debd4u: goto label_2debd4;
        case 0x2debd8u: goto label_2debd8;
        case 0x2debdcu: goto label_2debdc;
        case 0x2debe0u: goto label_2debe0;
        case 0x2debe4u: goto label_2debe4;
        case 0x2debe8u: goto label_2debe8;
        case 0x2debecu: goto label_2debec;
        case 0x2debf0u: goto label_2debf0;
        case 0x2debf4u: goto label_2debf4;
        case 0x2debf8u: goto label_2debf8;
        case 0x2debfcu: goto label_2debfc;
        case 0x2dec00u: goto label_2dec00;
        case 0x2dec04u: goto label_2dec04;
        case 0x2dec08u: goto label_2dec08;
        case 0x2dec0cu: goto label_2dec0c;
        case 0x2dec10u: goto label_2dec10;
        case 0x2dec14u: goto label_2dec14;
        case 0x2dec18u: goto label_2dec18;
        case 0x2dec1cu: goto label_2dec1c;
        case 0x2dec20u: goto label_2dec20;
        case 0x2dec24u: goto label_2dec24;
        case 0x2dec28u: goto label_2dec28;
        case 0x2dec2cu: goto label_2dec2c;
        case 0x2dec30u: goto label_2dec30;
        case 0x2dec34u: goto label_2dec34;
        case 0x2dec38u: goto label_2dec38;
        case 0x2dec3cu: goto label_2dec3c;
        case 0x2dec40u: goto label_2dec40;
        case 0x2dec44u: goto label_2dec44;
        case 0x2dec48u: goto label_2dec48;
        case 0x2dec4cu: goto label_2dec4c;
        case 0x2dec50u: goto label_2dec50;
        case 0x2dec54u: goto label_2dec54;
        case 0x2dec58u: goto label_2dec58;
        case 0x2dec5cu: goto label_2dec5c;
        case 0x2dec60u: goto label_2dec60;
        case 0x2dec64u: goto label_2dec64;
        case 0x2dec68u: goto label_2dec68;
        case 0x2dec6cu: goto label_2dec6c;
        case 0x2dec70u: goto label_2dec70;
        case 0x2dec74u: goto label_2dec74;
        case 0x2dec78u: goto label_2dec78;
        case 0x2dec7cu: goto label_2dec7c;
        case 0x2dec80u: goto label_2dec80;
        case 0x2dec84u: goto label_2dec84;
        case 0x2dec88u: goto label_2dec88;
        case 0x2dec8cu: goto label_2dec8c;
        case 0x2dec90u: goto label_2dec90;
        case 0x2dec94u: goto label_2dec94;
        case 0x2dec98u: goto label_2dec98;
        case 0x2dec9cu: goto label_2dec9c;
        case 0x2deca0u: goto label_2deca0;
        case 0x2deca4u: goto label_2deca4;
        case 0x2deca8u: goto label_2deca8;
        case 0x2decacu: goto label_2decac;
        case 0x2decb0u: goto label_2decb0;
        case 0x2decb4u: goto label_2decb4;
        case 0x2decb8u: goto label_2decb8;
        case 0x2decbcu: goto label_2decbc;
        case 0x2decc0u: goto label_2decc0;
        case 0x2decc4u: goto label_2decc4;
        default: break;
    }

    ctx->pc = 0x2de9e8u;

label_2de9e8:
    // 0x2de9e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2de9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2de9ec:
    // 0x2de9ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2de9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2de9f0:
    // 0x2de9f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2de9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2de9f4:
    // 0x2de9f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2de9f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2de9f8:
    // 0x2de9f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2de9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2de9fc:
    // 0x2de9fc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2de9fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dea00:
    // 0x2dea00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2dea00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2dea04:
    // 0x2dea04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2dea04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2dea08:
    // 0x2dea08: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2dea08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2dea0c:
    // 0x2dea0c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dea0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dea10:
    // 0x2dea10: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2dea10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dea14:
    // 0x2dea14: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2dea14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dea18:
    // 0x2dea18: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dea18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dea1c:
    // 0x2dea1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2dea1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dea20:
    // 0x2dea20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2dea20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2dea24:
    // 0x2dea24: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2dea24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2dea28:
    // 0x2dea28: 0x8c71fffc  lw          $s1, -0x4($v1)
    ctx->pc = 0x2dea28u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2dea2c:
    // 0x2dea2c: 0xc0b609c  jal         func_2D8270
label_2dea30:
    if (ctx->pc == 0x2DEA30u) {
        ctx->pc = 0x2DEA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA2Cu;
        // 0x2dea30: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEA34u;
        goto label_2dea34;
    }
    ctx->pc = 0x2DEA2Cu;
    SET_GPR_U32(ctx, 31, 0x2DEA34u);
    ctx->pc = 0x2DEA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEA2Cu;
    // 0x2dea30: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DEA2Cu, 0x2DEA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEA34u;
label_2dea34:
    // 0x2dea34: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2dea34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2dea38:
    // 0x2dea38: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2dea3c:
    if (ctx->pc == 0x2DEA3Cu) {
        ctx->pc = 0x2DEA40u;
        goto label_2dea40;
    }
    ctx->pc = 0x2DEA38u;
    {
        const bool branch_taken_0x2dea38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2dea38) {
            ctx->pc = 0x2DEA64u;
            goto label_2dea64;
        }
    }
    ctx->pc = 0x2DEA40u;
label_2dea40:
    // 0x2dea40: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2dea40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dea44:
    // 0x2dea44: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dea44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dea48:
    // 0x2dea48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2dea4c:
    if (ctx->pc == 0x2DEA4Cu) {
        ctx->pc = 0x2DEA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA48u;
        // 0x2dea4c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEA50u;
        goto label_2dea50;
    }
    ctx->pc = 0x2DEA48u;
    {
        const bool branch_taken_0x2dea48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA48u;
        // 0x2dea4c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dea48) {
            ctx->pc = 0x2DEA60u;
            goto label_2dea60;
        }
    }
    ctx->pc = 0x2DEA50u;
label_2dea50:
    // 0x2dea50: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2dea50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2dea54:
    // 0x2dea54: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dea54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dea58:
    // 0x2dea58: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2dea5c:
    if (ctx->pc == 0x2DEA5Cu) {
        ctx->pc = 0x2DEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA58u;
        // 0x2dea5c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEA60u;
        goto label_2dea60;
    }
    ctx->pc = 0x2DEA58u;
    {
        const bool branch_taken_0x2dea58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA58u;
        // 0x2dea5c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dea58) {
            ctx->pc = 0x2DEA64u;
            goto label_2dea64;
        }
    }
    ctx->pc = 0x2DEA60u;
label_2dea60:
    // 0x2dea60: 0x8c5343dc  lw          $s3, 0x43DC($v0)
    ctx->pc = 0x2dea60u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2dea64:
    // 0x2dea64: 0x5660006f  bnel        $s3, $zero, . + 4 + (0x6F << 2)
label_2dea68:
    if (ctx->pc == 0x2DEA68u) {
        ctx->pc = 0x2DEA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA64u;
        // 0x2dea68: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEA6Cu;
        goto label_2dea6c;
    }
    ctx->pc = 0x2DEA64u;
    {
        const bool branch_taken_0x2dea64 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dea64) {
            ctx->pc = 0x2DEA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DEA64u;
            // 0x2dea68: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DEC24u;
            goto label_2dec24;
        }
    }
    ctx->pc = 0x2DEA6Cu;
label_2dea6c:
    // 0x2dea6c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2dea6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dea70:
    // 0x2dea70: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2dea70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2dea74:
    // 0x2dea74: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2dea74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dea78:
    // 0x2dea78: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2dea7c:
    if (ctx->pc == 0x2DEA7Cu) {
        ctx->pc = 0x2DEA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA78u;
        // 0x2dea7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEA80u;
        goto label_2dea80;
    }
    ctx->pc = 0x2DEA78u;
    {
        const bool branch_taken_0x2dea78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DEA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA78u;
        // 0x2dea7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dea78) {
            ctx->pc = 0x2DEA88u;
            goto label_2dea88;
        }
    }
    ctx->pc = 0x2DEA80u;
label_2dea80:
    // 0x2dea80: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dea80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dea84:
    // 0x2dea84: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2dea84u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dea88:
    // 0x2dea88: 0x10800035  beqz        $a0, . + 4 + (0x35 << 2)
label_2dea8c:
    if (ctx->pc == 0x2DEA8Cu) {
        ctx->pc = 0x2DEA90u;
        goto label_2dea90;
    }
    ctx->pc = 0x2DEA88u;
    {
        const bool branch_taken_0x2dea88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dea88) {
            ctx->pc = 0x2DEB60u;
            goto label_2deb60;
        }
    }
    ctx->pc = 0x2DEA90u;
label_2dea90:
    // 0x2dea90: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2dea90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2dea94:
    // 0x2dea94: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2dea94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dea98:
    // 0x2dea98: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2dea9c:
    if (ctx->pc == 0x2DEA9Cu) {
        ctx->pc = 0x2DEA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA98u;
        // 0x2dea9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEAA0u;
        goto label_2deaa0;
    }
    ctx->pc = 0x2DEA98u;
    {
        const bool branch_taken_0x2dea98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DEA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA98u;
        // 0x2dea9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dea98) {
            ctx->pc = 0x2DEAA8u;
            goto label_2deaa8;
        }
    }
    ctx->pc = 0x2DEAA0u;
label_2deaa0:
    // 0x2deaa0: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2deaa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2deaa4:
    // 0x2deaa4: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2deaa4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2deaa8:
    // 0x2deaa8: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
label_2deaac:
    if (ctx->pc == 0x2DEAACu) {
        ctx->pc = 0x2DEAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEAA8u;
        // 0x2deaac: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEAB0u;
        goto label_2deab0;
    }
    ctx->pc = 0x2DEAA8u;
    {
        const bool branch_taken_0x2deaa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEAA8u;
        // 0x2deaac: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deaa8) {
            ctx->pc = 0x2DEB60u;
            goto label_2deb60;
        }
    }
    ctx->pc = 0x2DEAB0u;
label_2deab0:
    // 0x2deab0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2deab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2deab4:
    // 0x2deab4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2deab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2deab8:
    // 0x2deab8: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2deab8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2deabc:
    // 0x2deabc: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2deac0:
    if (ctx->pc == 0x2DEAC0u) {
        ctx->pc = 0x2DEAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEABCu;
        // 0x2deac0: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEAC4u;
        goto label_2deac4;
    }
    ctx->pc = 0x2DEABCu;
    {
        const bool branch_taken_0x2deabc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEABCu;
        // 0x2deac0: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deabc) {
            ctx->pc = 0x2DEB2Cu;
            goto label_2deb2c;
        }
    }
    ctx->pc = 0x2DEAC4u;
label_2deac4:
    // 0x2deac4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2deac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2deac8:
    // 0x2deac8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2deac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2deacc:
    // 0x2deacc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2deaccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dead0:
    // 0x2dead0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dead0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dead4:
    // 0x2dead4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dead4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dead8:
    // 0x2dead8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dead8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2deadc:
    // 0x2deadc: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2deadcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2deae0:
    // 0x2deae0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2deae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2deae4:
    // 0x2deae4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2deae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2deae8:
    // 0x2deae8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2deae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2deaec:
    // 0x2deaec: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2deaecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2deaf0:
    // 0x2deaf0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2deaf4:
    if (ctx->pc == 0x2DEAF4u) {
        ctx->pc = 0x2DEAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEAF0u;
        // 0x2deaf4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEAF8u;
        goto label_2deaf8;
    }
    ctx->pc = 0x2DEAF0u;
    {
        const bool branch_taken_0x2deaf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2deaf0) {
            ctx->pc = 0x2DEAF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DEAF0u;
            // 0x2deaf4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DEB0Cu;
            goto label_2deb0c;
        }
    }
    ctx->pc = 0x2DEAF8u;
label_2deaf8:
    // 0x2deaf8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2deaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2deafc:
    // 0x2deafc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2deafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2deb00:
    // 0x2deb00: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2deb00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2deb04:
    // 0x2deb04: 0x10000006  b           . + 4 + (0x6 << 2)
label_2deb08:
    if (ctx->pc == 0x2DEB08u) {
        ctx->pc = 0x2DEB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB04u;
        // 0x2deb08: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEB0Cu;
        goto label_2deb0c;
    }
    ctx->pc = 0x2DEB04u;
    {
        const bool branch_taken_0x2deb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB04u;
        // 0x2deb08: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deb04) {
            ctx->pc = 0x2DEB20u;
            goto label_2deb20;
        }
    }
    ctx->pc = 0x2DEB0Cu;
label_2deb0c:
    // 0x2deb0c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2deb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2deb10:
    // 0x2deb10: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2deb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2deb14:
    // 0x2deb14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2deb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2deb18:
    // 0x2deb18: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2deb18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2deb1c:
    // 0x2deb1c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2deb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2deb20:
    // 0x2deb20: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2deb20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2deb24:
    // 0x2deb24: 0x1000003e  b           . + 4 + (0x3E << 2)
label_2deb28:
    if (ctx->pc == 0x2DEB28u) {
        ctx->pc = 0x2DEB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB24u;
        // 0x2deb28: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEB2Cu;
        goto label_2deb2c;
    }
    ctx->pc = 0x2DEB24u;
    {
        const bool branch_taken_0x2deb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB24u;
        // 0x2deb28: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deb24) {
            ctx->pc = 0x2DEC20u;
            goto label_2dec20;
        }
    }
    ctx->pc = 0x2DEB2Cu;
label_2deb2c:
    // 0x2deb2c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2deb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2deb30:
    // 0x2deb30: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2deb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2deb34:
    // 0x2deb34: 0x40f809  jalr        $v0
label_2deb38:
    if (ctx->pc == 0x2DEB38u) {
        ctx->pc = 0x2DEB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB34u;
        // 0x2deb38: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEB3Cu;
        goto label_2deb3c;
    }
    ctx->pc = 0x2DEB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DEB3Cu);
        ctx->pc = 0x2DEB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB34u;
        // 0x2deb38: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEB34u, 0x2DEB3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DEB3Cu;
label_2deb3c:
    // 0x2deb3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2deb3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2deb40:
    // 0x2deb40: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2deb40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2deb44:
    // 0x2deb44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2deb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2deb48:
    // 0x2deb48: 0xc0ca318  jal         func_328C60
label_2deb4c:
    if (ctx->pc == 0x2DEB4Cu) {
        ctx->pc = 0x2DEB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB48u;
        // 0x2deb4c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEB50u;
        goto label_2deb50;
    }
    ctx->pc = 0x2DEB48u;
    SET_GPR_U32(ctx, 31, 0x2DEB50u);
    ctx->pc = 0x2DEB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEB48u;
    // 0x2deb4c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DEB48u, 0x2DEB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEB50u;
label_2deb50:
    // 0x2deb50: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2deb50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2deb54:
    // 0x2deb54: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2deb54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2deb58:
    // 0x2deb58: 0x10000030  b           . + 4 + (0x30 << 2)
label_2deb5c:
    if (ctx->pc == 0x2DEB5Cu) {
        ctx->pc = 0x2DEB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB58u;
        // 0x2deb5c: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEB60u;
        goto label_2deb60;
    }
    ctx->pc = 0x2DEB58u;
    {
        const bool branch_taken_0x2deb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB58u;
        // 0x2deb5c: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deb58) {
            ctx->pc = 0x2DEC1Cu;
            goto label_2dec1c;
        }
    }
    ctx->pc = 0x2DEB60u;
label_2deb60:
    // 0x2deb60: 0xc0c5bba  jal         func_316EE8
label_2deb64:
    if (ctx->pc == 0x2DEB64u) {
        ctx->pc = 0x2DEB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB60u;
        // 0x2deb64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEB68u;
        goto label_2deb68;
    }
    ctx->pc = 0x2DEB60u;
    SET_GPR_U32(ctx, 31, 0x2DEB68u);
    ctx->pc = 0x2DEB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEB60u;
    // 0x2deb64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DEB60u, 0x2DEB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEB68u;
label_2deb68:
    // 0x2deb68: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2deb68u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2deb6c:
    // 0x2deb6c: 0xc0c5bba  jal         func_316EE8
label_2deb70:
    if (ctx->pc == 0x2DEB70u) {
        ctx->pc = 0x2DEB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB6Cu;
        // 0x2deb70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEB74u;
        goto label_2deb74;
    }
    ctx->pc = 0x2DEB6Cu;
    SET_GPR_U32(ctx, 31, 0x2DEB74u);
    ctx->pc = 0x2DEB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEB6Cu;
    // 0x2deb70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DEB6Cu, 0x2DEB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEB74u;
label_2deb74:
    // 0x2deb74: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2deb74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2deb78:
    // 0x2deb78: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2deb78u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2deb7c:
    // 0x2deb7c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2deb80:
    if (ctx->pc == 0x2DEB80u) {
        ctx->pc = 0x2DEB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB7Cu;
        // 0x2deb80: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEB84u;
        goto label_2deb84;
    }
    ctx->pc = 0x2DEB7Cu;
    {
        const bool branch_taken_0x2deb7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB7Cu;
        // 0x2deb80: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deb7c) {
            ctx->pc = 0x2DEBECu;
            goto label_2debec;
        }
    }
    ctx->pc = 0x2DEB84u;
label_2deb84:
    // 0x2deb84: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2deb84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2deb88:
    // 0x2deb88: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2deb88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2deb8c:
    // 0x2deb8c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2deb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2deb90:
    // 0x2deb90: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2deb90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2deb94:
    // 0x2deb94: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2deb94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2deb98:
    // 0x2deb98: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2deb98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2deb9c:
    // 0x2deb9c: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2deb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2deba0:
    // 0x2deba0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2deba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2deba4:
    // 0x2deba4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2deba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2deba8:
    // 0x2deba8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2deba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2debac:
    // 0x2debac: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2debacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2debb0:
    // 0x2debb0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2debb4:
    if (ctx->pc == 0x2DEBB4u) {
        ctx->pc = 0x2DEBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEBB0u;
        // 0x2debb4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEBB8u;
        goto label_2debb8;
    }
    ctx->pc = 0x2DEBB0u;
    {
        const bool branch_taken_0x2debb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2debb0) {
            ctx->pc = 0x2DEBB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DEBB0u;
            // 0x2debb4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DEBCCu;
            goto label_2debcc;
        }
    }
    ctx->pc = 0x2DEBB8u;
label_2debb8:
    // 0x2debb8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2debb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2debbc:
    // 0x2debbc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2debbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2debc0:
    // 0x2debc0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2debc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2debc4:
    // 0x2debc4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2debc8:
    if (ctx->pc == 0x2DEBC8u) {
        ctx->pc = 0x2DEBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEBC4u;
        // 0x2debc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEBCCu;
        goto label_2debcc;
    }
    ctx->pc = 0x2DEBC4u;
    {
        const bool branch_taken_0x2debc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEBC4u;
        // 0x2debc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2debc4) {
            ctx->pc = 0x2DEBE0u;
            goto label_2debe0;
        }
    }
    ctx->pc = 0x2DEBCCu;
label_2debcc:
    // 0x2debcc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2debccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2debd0:
    // 0x2debd0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2debd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2debd4:
    // 0x2debd4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2debd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2debd8:
    // 0x2debd8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2debd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2debdc:
    // 0x2debdc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2debdcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2debe0:
    // 0x2debe0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2debe0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2debe4:
    // 0x2debe4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2debe8:
    if (ctx->pc == 0x2DEBE8u) {
        ctx->pc = 0x2DEBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEBE4u;
        // 0x2debe8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEBECu;
        goto label_2debec;
    }
    ctx->pc = 0x2DEBE4u;
    {
        const bool branch_taken_0x2debe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEBE4u;
        // 0x2debe8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2debe4) {
            ctx->pc = 0x2DEC20u;
            goto label_2dec20;
        }
    }
    ctx->pc = 0x2DEBECu;
label_2debec:
    // 0x2debec: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2debecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2debf0:
    // 0x2debf0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2debf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2debf4:
    // 0x2debf4: 0x40f809  jalr        $v0
label_2debf8:
    if (ctx->pc == 0x2DEBF8u) {
        ctx->pc = 0x2DEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEBF4u;
        // 0x2debf8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEBFCu;
        goto label_2debfc;
    }
    ctx->pc = 0x2DEBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DEBFCu);
        ctx->pc = 0x2DEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEBF4u;
        // 0x2debf8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEBF4u, 0x2DEBFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DEBFCu;
label_2debfc:
    // 0x2debfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2debfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dec00:
    // 0x2dec00: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2dec00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2dec04:
    // 0x2dec04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dec04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dec08:
    // 0x2dec08: 0xc0ca318  jal         func_328C60
label_2dec0c:
    if (ctx->pc == 0x2DEC0Cu) {
        ctx->pc = 0x2DEC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEC08u;
        // 0x2dec0c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEC10u;
        goto label_2dec10;
    }
    ctx->pc = 0x2DEC08u;
    SET_GPR_U32(ctx, 31, 0x2DEC10u);
    ctx->pc = 0x2DEC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEC08u;
    // 0x2dec0c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DEC08u, 0x2DEC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEC10u;
label_2dec10:
    // 0x2dec10: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dec10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dec14:
    // 0x2dec14: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2dec14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2dec18:
    // 0x2dec18: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2dec18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2dec1c:
    // 0x2dec1c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2dec1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2dec20:
    // 0x2dec20: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dec20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dec24:
    // 0x2dec24: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2dec24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2dec28:
    // 0x2dec28: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2dec2c:
    if (ctx->pc == 0x2DEC2Cu) {
        ctx->pc = 0x2DEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEC28u;
        // 0x2dec2c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEC30u;
        goto label_2dec30;
    }
    ctx->pc = 0x2DEC28u;
    {
        const bool branch_taken_0x2dec28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEC28u;
        // 0x2dec2c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dec28) {
            ctx->pc = 0x2DEC78u;
            goto label_2dec78;
        }
    }
    ctx->pc = 0x2DEC30u;
label_2dec30:
    // 0x2dec30: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2dec30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dec34:
    // 0x2dec34: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dec34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dec38:
    // 0x2dec38: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2dec38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dec3c:
    // 0x2dec3c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2dec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2dec40:
    // 0x2dec40: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dec40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dec44:
    // 0x2dec44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2dec44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2dec48:
    // 0x2dec48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dec48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dec4c:
    // 0x2dec4c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2dec4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2dec50:
    // 0x2dec50: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2dec50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dec54:
    // 0x2dec54: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2dec54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2dec58:
    // 0x2dec58: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2dec58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2dec5c:
    // 0x2dec5c: 0xa0f809  jalr        $a1
label_2dec60:
    if (ctx->pc == 0x2DEC60u) {
        ctx->pc = 0x2DEC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEC5Cu;
        // 0x2dec60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEC64u;
        goto label_2dec64;
    }
    ctx->pc = 0x2DEC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DEC64u);
        ctx->pc = 0x2DEC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEC5Cu;
        // 0x2dec60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEC5Cu, 0x2DEC64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DEC64u;
label_2dec64:
    // 0x2dec64: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2dec64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2dec68:
    // 0x2dec68: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2dec6c:
    if (ctx->pc == 0x2DEC6Cu) {
        ctx->pc = 0x2DEC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEC68u;
        // 0x2dec6c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DEC70u;
        goto label_2dec70;
    }
    ctx->pc = 0x2DEC68u;
    {
        const bool branch_taken_0x2dec68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEC68u;
        // 0x2dec6c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dec68) {
            ctx->pc = 0x2DEC38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dec38;
        }
    }
    ctx->pc = 0x2DEC70u;
label_2dec70:
    // 0x2dec70: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2dec70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2dec74:
    // 0x2dec74: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2dec74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2dec78:
    // 0x2dec78: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2dec78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dec7c:
    // 0x2dec7c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2dec7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2dec80:
    // 0x2dec80: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2dec80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2dec84:
    // 0x2dec84: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2dec84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2dec88:
    // 0x2dec88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2dec88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2dec8c:
    // 0x2dec8c: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2dec8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2dec90:
    // 0x2dec90: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2dec90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2dec94:
    // 0x2dec94: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2dec94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2dec98:
    // 0x2dec98: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2dec98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2dec9c:
    // 0x2dec9c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2dec9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2deca0:
    // 0x2deca0: 0x60f809  jalr        $v1
label_2deca4:
    if (ctx->pc == 0x2DECA4u) {
        ctx->pc = 0x2DECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DECA0u;
        // 0x2deca4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DECA8u;
        goto label_2deca8;
    }
    ctx->pc = 0x2DECA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DECA8u);
        ctx->pc = 0x2DECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DECA0u;
        // 0x2deca4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DECA0u, 0x2DECA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DECA8u;
label_2deca8:
    // 0x2deca8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2deca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2decac:
    // 0x2decac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2decacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2decb0:
    // 0x2decb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2decb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2decb4:
    // 0x2decb4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2decb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2decb8:
    // 0x2decb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2decb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2decbc:
    // 0x2decbc: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2decbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2decc0:
    // 0x2decc0: 0x3e00008  jr          $ra
label_2decc4:
    if (ctx->pc == 0x2DECC4u) {
        ctx->pc = 0x2DECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DECC0u;
        // 0x2decc4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DECC8u;
        goto label_fallthrough_0x2decc0;
    }
    ctx->pc = 0x2DECC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DECC0u;
        // 0x2decc4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DECC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2decc0:
    ctx->pc = 0x2DECC8u;
}
