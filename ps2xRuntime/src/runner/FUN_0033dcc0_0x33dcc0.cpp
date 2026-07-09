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

// Function: FUN_0033dcc0
// Address: 0x33dcc0 - 0x33de00
void FUN_0033dcc0_0x33dcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033dcc0_0x33dcc0");
#endif

    switch (ctx->pc) {
        case 0x33dcc0u: goto label_33dcc0;
        case 0x33dcc4u: goto label_33dcc4;
        case 0x33dcc8u: goto label_33dcc8;
        case 0x33dcccu: goto label_33dccc;
        case 0x33dcd0u: goto label_33dcd0;
        case 0x33dcd4u: goto label_33dcd4;
        case 0x33dcd8u: goto label_33dcd8;
        case 0x33dcdcu: goto label_33dcdc;
        case 0x33dce0u: goto label_33dce0;
        case 0x33dce4u: goto label_33dce4;
        case 0x33dce8u: goto label_33dce8;
        case 0x33dcecu: goto label_33dcec;
        case 0x33dcf0u: goto label_33dcf0;
        case 0x33dcf4u: goto label_33dcf4;
        case 0x33dcf8u: goto label_33dcf8;
        case 0x33dcfcu: goto label_33dcfc;
        case 0x33dd00u: goto label_33dd00;
        case 0x33dd04u: goto label_33dd04;
        case 0x33dd08u: goto label_33dd08;
        case 0x33dd0cu: goto label_33dd0c;
        case 0x33dd10u: goto label_33dd10;
        case 0x33dd14u: goto label_33dd14;
        case 0x33dd18u: goto label_33dd18;
        case 0x33dd1cu: goto label_33dd1c;
        case 0x33dd20u: goto label_33dd20;
        case 0x33dd24u: goto label_33dd24;
        case 0x33dd28u: goto label_33dd28;
        case 0x33dd2cu: goto label_33dd2c;
        case 0x33dd30u: goto label_33dd30;
        case 0x33dd34u: goto label_33dd34;
        case 0x33dd38u: goto label_33dd38;
        case 0x33dd3cu: goto label_33dd3c;
        case 0x33dd40u: goto label_33dd40;
        case 0x33dd44u: goto label_33dd44;
        case 0x33dd48u: goto label_33dd48;
        case 0x33dd4cu: goto label_33dd4c;
        case 0x33dd50u: goto label_33dd50;
        case 0x33dd54u: goto label_33dd54;
        case 0x33dd58u: goto label_33dd58;
        case 0x33dd5cu: goto label_33dd5c;
        case 0x33dd60u: goto label_33dd60;
        case 0x33dd64u: goto label_33dd64;
        case 0x33dd68u: goto label_33dd68;
        case 0x33dd6cu: goto label_33dd6c;
        case 0x33dd70u: goto label_33dd70;
        case 0x33dd74u: goto label_33dd74;
        case 0x33dd78u: goto label_33dd78;
        case 0x33dd7cu: goto label_33dd7c;
        case 0x33dd80u: goto label_33dd80;
        case 0x33dd84u: goto label_33dd84;
        case 0x33dd88u: goto label_33dd88;
        case 0x33dd8cu: goto label_33dd8c;
        case 0x33dd90u: goto label_33dd90;
        case 0x33dd94u: goto label_33dd94;
        case 0x33dd98u: goto label_33dd98;
        case 0x33dd9cu: goto label_33dd9c;
        case 0x33dda0u: goto label_33dda0;
        case 0x33dda4u: goto label_33dda4;
        case 0x33dda8u: goto label_33dda8;
        case 0x33ddacu: goto label_33ddac;
        case 0x33ddb0u: goto label_33ddb0;
        case 0x33ddb4u: goto label_33ddb4;
        case 0x33ddb8u: goto label_33ddb8;
        case 0x33ddbcu: goto label_33ddbc;
        case 0x33ddc0u: goto label_33ddc0;
        case 0x33ddc4u: goto label_33ddc4;
        case 0x33ddc8u: goto label_33ddc8;
        case 0x33ddccu: goto label_33ddcc;
        case 0x33ddd0u: goto label_33ddd0;
        case 0x33ddd4u: goto label_33ddd4;
        case 0x33ddd8u: goto label_33ddd8;
        case 0x33dddcu: goto label_33dddc;
        case 0x33dde0u: goto label_33dde0;
        case 0x33dde4u: goto label_33dde4;
        case 0x33dde8u: goto label_33dde8;
        case 0x33ddecu: goto label_33ddec;
        case 0x33ddf0u: goto label_33ddf0;
        case 0x33ddf4u: goto label_33ddf4;
        case 0x33ddf8u: goto label_33ddf8;
        case 0x33ddfcu: goto label_33ddfc;
        default: break;
    }

    ctx->pc = 0x33dcc0u;

label_33dcc0:
    // 0x33dcc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x33dcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_33dcc4:
    // 0x33dcc4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x33dcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_33dcc8:
    // 0x33dcc8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x33dcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_33dccc:
    // 0x33dccc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x33dcccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33dcd0:
    // 0x33dcd0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x33dcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_33dcd4:
    // 0x33dcd4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33dcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_33dcd8:
    // 0x33dcd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33dcd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33dcdc:
    // 0x33dcdc: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x33dcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33dce0:
    // 0x33dce0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x33dce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_33dce4:
    // 0x33dce4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_33dce8:
    if (ctx->pc == 0x33DCE8u) {
        ctx->pc = 0x33DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DCE4u;
        // 0x33dce8: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DCECu;
        goto label_33dcec;
    }
    ctx->pc = 0x33DCE4u;
    {
        const bool branch_taken_0x33dce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DCE4u;
        // 0x33dce8: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dce4) {
            ctx->pc = 0x33DCFCu;
            goto label_33dcfc;
        }
    }
    ctx->pc = 0x33DCECu;
label_33dcec:
    // 0x33dcec: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_33dcf0:
    if (ctx->pc == 0x33DCF0u) {
        ctx->pc = 0x33DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DCECu;
        // 0x33dcf0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DCF4u;
        goto label_33dcf4;
    }
    ctx->pc = 0x33DCECu;
    {
        const bool branch_taken_0x33dcec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DCECu;
        // 0x33dcf0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dcec) {
            ctx->pc = 0x33DD50u;
            goto label_33dd50;
        }
    }
    ctx->pc = 0x33DCF4u;
label_33dcf4:
    // 0x33dcf4: 0x1000003d  b           . + 4 + (0x3D << 2)
label_33dcf8:
    if (ctx->pc == 0x33DCF8u) {
        ctx->pc = 0x33DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DCF4u;
        // 0x33dcf8: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DCFCu;
        goto label_33dcfc;
    }
    ctx->pc = 0x33DCF4u;
    {
        const bool branch_taken_0x33dcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DCF4u;
        // 0x33dcf8: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dcf4) {
            ctx->pc = 0x33DDECu;
            goto label_33ddec;
        }
    }
    ctx->pc = 0x33DCFCu;
label_33dcfc:
    // 0x33dcfc: 0x8e630914  lw          $v1, 0x914($s3)
    ctx->pc = 0x33dcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2324)));
label_33dd00:
    // 0x33dd00: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33dd00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33dd04:
    // 0x33dd04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33dd04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33dd08:
    // 0x33dd08: 0xae600908  sw          $zero, 0x908($s3)
    ctx->pc = 0x33dd08u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2312), GPR_U32(ctx, 0));
label_33dd0c:
    // 0x33dd0c: 0xae630de8  sw          $v1, 0xDE8($s3)
    ctx->pc = 0x33dd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3560), GPR_U32(ctx, 3));
label_33dd10:
    // 0x33dd10: 0xae62090c  sw          $v0, 0x90C($s3)
    ctx->pc = 0x33dd10u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2316), GPR_U32(ctx, 2));
label_33dd14:
    // 0x33dd14: 0xae620f3c  sw          $v0, 0xF3C($s3)
    ctx->pc = 0x33dd14u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3900), GPR_U32(ctx, 2));
label_33dd18:
    // 0x33dd18: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x33dd18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
label_33dd1c:
    // 0x33dd1c: 0x8e620de8  lw          $v0, 0xDE8($s3)
    ctx->pc = 0x33dd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3560)));
label_33dd20:
    // 0x33dd20: 0x8e650918  lw          $a1, 0x918($s3)
    ctx->pc = 0x33dd20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2328)));
label_33dd24:
    // 0x33dd24: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x33dd24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_33dd28:
    // 0x33dd28: 0xc209c92  jal         func_827248
label_33dd2c:
    if (ctx->pc == 0x33DD2Cu) {
        ctx->pc = 0x33DD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DD28u;
        // 0x33dd2c: 0x8e66091c  lw          $a2, 0x91C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2332)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DD30u;
        goto label_33dd30;
    }
    ctx->pc = 0x33DD28u;
    SET_GPR_U32(ctx, 31, 0x33DD30u);
    ctx->pc = 0x33DD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DD28u;
    // 0x33dd2c: 0x8e66091c  lw          $a2, 0x91C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2332)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827248u, 0x33DD28u, 0x33DD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DD30u;
label_33dd30:
    // 0x33dd30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33dd30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33dd34:
    // 0x33dd34: 0xc0ce8fc  jal         func_33A3F0
label_33dd38:
    if (ctx->pc == 0x33DD38u) {
        ctx->pc = 0x33DD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DD34u;
        // 0x33dd38: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DD3Cu;
        goto label_33dd3c;
    }
    ctx->pc = 0x33DD34u;
    SET_GPR_U32(ctx, 31, 0x33DD3Cu);
    ctx->pc = 0x33DD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DD34u;
    // 0x33dd38: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33DD34u, 0x33DD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DD3Cu;
label_33dd3c:
    // 0x33dd3c: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x33dd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33dd40:
    // 0x33dd40: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33dd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33dd44:
    // 0x33dd44: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x33dd44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_33dd48:
    // 0x33dd48: 0x10000026  b           . + 4 + (0x26 << 2)
label_33dd4c:
    if (ctx->pc == 0x33DD4Cu) {
        ctx->pc = 0x33DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DD48u;
        // 0x33dd4c: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DD50u;
        goto label_33dd50;
    }
    ctx->pc = 0x33DD48u;
    {
        const bool branch_taken_0x33dd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DD48u;
        // 0x33dd4c: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dd48) {
            ctx->pc = 0x33DDE4u;
            goto label_33dde4;
        }
    }
    ctx->pc = 0x33DD50u;
label_33dd50:
    // 0x33dd50: 0x8e620f3c  lw          $v0, 0xF3C($s3)
    ctx->pc = 0x33dd50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3900)));
label_33dd54:
    // 0x33dd54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_33dd58:
    if (ctx->pc == 0x33DD58u) {
        ctx->pc = 0x33DD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DD54u;
        // 0x33dd58: 0xae62090c  sw          $v0, 0x90C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DD5Cu;
        goto label_33dd5c;
    }
    ctx->pc = 0x33DD54u;
    {
        const bool branch_taken_0x33dd54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DD54u;
        // 0x33dd58: 0xae62090c  sw          $v0, 0x90C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dd54) {
            ctx->pc = 0x33DD68u;
            goto label_33dd68;
        }
    }
    ctx->pc = 0x33DD5Cu;
label_33dd5c:
    // 0x33dd5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33dd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33dd60:
    // 0x33dd60: 0x10000009  b           . + 4 + (0x9 << 2)
label_33dd64:
    if (ctx->pc == 0x33DD64u) {
        ctx->pc = 0x33DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DD60u;
        // 0x33dd64: 0xae620908  sw          $v0, 0x908($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2312), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DD68u;
        goto label_33dd68;
    }
    ctx->pc = 0x33DD60u;
    {
        const bool branch_taken_0x33dd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DD60u;
        // 0x33dd64: 0xae620908  sw          $v0, 0x908($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2312), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dd60) {
            ctx->pc = 0x33DD88u;
            goto label_33dd88;
        }
    }
    ctx->pc = 0x33DD68u;
label_33dd68:
    // 0x33dd68: 0x8e620914  lw          $v0, 0x914($s3)
    ctx->pc = 0x33dd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2324)));
label_33dd6c:
    // 0x33dd6c: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x33dd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_33dd70:
    // 0x33dd70: 0x5c600006  bgtzl       $v1, . + 4 + (0x6 << 2)
label_33dd74:
    if (ctx->pc == 0x33DD74u) {
        ctx->pc = 0x33DD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DD70u;
        // 0x33dd74: 0x8e620910  lw          $v0, 0x910($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DD78u;
        goto label_33dd78;
    }
    ctx->pc = 0x33DD70u;
    {
        const bool branch_taken_0x33dd70 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x33dd70) {
            ctx->pc = 0x33DD74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33DD70u;
            // 0x33dd74: 0x8e620910  lw          $v0, 0x910($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33DD8Cu;
            goto label_33dd8c;
        }
    }
    ctx->pc = 0x33DD78u;
label_33dd78:
    // 0x33dd78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33dd78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33dd7c:
    // 0x33dd7c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x33dd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_33dd80:
    // 0x33dd80: 0xae620908  sw          $v0, 0x908($s3)
    ctx->pc = 0x33dd80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2312), GPR_U32(ctx, 2));
label_33dd84:
    // 0x33dd84: 0xae63090c  sw          $v1, 0x90C($s3)
    ctx->pc = 0x33dd84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2316), GPR_U32(ctx, 3));
label_33dd88:
    // 0x33dd88: 0x8e620910  lw          $v0, 0x910($s3)
    ctx->pc = 0x33dd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2320)));
label_33dd8c:
    // 0x33dd8c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_33dd90:
    if (ctx->pc == 0x33DD90u) {
        ctx->pc = 0x33DD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DD8Cu;
        // 0x33dd90: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DD94u;
        goto label_33dd94;
    }
    ctx->pc = 0x33DD8Cu;
    {
        const bool branch_taken_0x33dd8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DD8Cu;
        // 0x33dd90: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dd8c) {
            ctx->pc = 0x33DDC8u;
            goto label_33ddc8;
        }
    }
    ctx->pc = 0x33DD94u;
label_33dd94:
    // 0x33dd94: 0x8e720908  lw          $s2, 0x908($s3)
    ctx->pc = 0x33dd94u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2312)));
label_33dd98:
    // 0x33dd98: 0x8e71090c  lw          $s1, 0x90C($s3)
    ctx->pc = 0x33dd98u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2316)));
label_33dd9c:
    // 0x33dd9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33dd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33dda0:
    // 0x33dda0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33dda0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33dda4:
    // 0x33dda4: 0xc1eb53a  jal         func_7AD4E8
label_33dda8:
    if (ctx->pc == 0x33DDA8u) {
        ctx->pc = 0x33DDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DDA4u;
        // 0x33dda8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DDACu;
        goto label_33ddac;
    }
    ctx->pc = 0x33DDA4u;
    SET_GPR_U32(ctx, 31, 0x33DDACu);
    ctx->pc = 0x33DDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DDA4u;
    // 0x33dda8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33DDA4u, 0x33DDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DDACu;
label_33ddac:
    // 0x33ddac: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x33ddacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_33ddb0:
    // 0x33ddb0: 0xae630df4  sw          $v1, 0xDF4($s3)
    ctx->pc = 0x33ddb0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3572), GPR_U32(ctx, 3));
label_33ddb4:
    // 0x33ddb4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x33ddb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_33ddb8:
    // 0x33ddb8: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x33ddb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_33ddbc:
    // 0x33ddbc: 0x8e620914  lw          $v0, 0x914($s3)
    ctx->pc = 0x33ddbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2324)));
label_33ddc0:
    // 0x33ddc0: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x33ddc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_33ddc4:
    // 0x33ddc4: 0xae630e58  sw          $v1, 0xE58($s3)
    ctx->pc = 0x33ddc4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3672), GPR_U32(ctx, 3));
label_33ddc8:
    // 0x33ddc8: 0x8e6608f0  lw          $a2, 0x8F0($s3)
    ctx->pc = 0x33ddc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2288)));
label_33ddcc:
    // 0x33ddcc: 0x266508f0  addiu       $a1, $s3, 0x8F0
    ctx->pc = 0x33ddccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2288));
label_33ddd0:
    // 0x33ddd0: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33ddd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33ddd4:
    // 0x33ddd4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33ddd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33ddd8:
    // 0x33ddd8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33ddd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33dddc:
    // 0x33dddc: 0x60f809  jalr        $v1
label_33dde0:
    if (ctx->pc == 0x33DDE0u) {
        ctx->pc = 0x33DDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DDDCu;
        // 0x33dde0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DDE4u;
        goto label_33dde4;
    }
    ctx->pc = 0x33DDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33DDE4u);
        ctx->pc = 0x33DDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DDDCu;
        // 0x33dde0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33DDDCu, 0x33DDE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33DDE4u;
label_33dde4:
    // 0x33dde4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x33dde4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33dde8:
    // 0x33dde8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x33dde8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33ddec:
    // 0x33ddec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33ddecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33ddf0:
    // 0x33ddf0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x33ddf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33ddf4:
    // 0x33ddf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33ddf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33ddf8:
    // 0x33ddf8: 0x3e00008  jr          $ra
label_33ddfc:
    if (ctx->pc == 0x33DDFCu) {
        ctx->pc = 0x33DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DDF8u;
        // 0x33ddfc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DE00u;
        goto label_fallthrough_0x33ddf8;
    }
    ctx->pc = 0x33DDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DDF8u;
        // 0x33ddfc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33DDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33ddf8:
    ctx->pc = 0x33DE00u;
}
