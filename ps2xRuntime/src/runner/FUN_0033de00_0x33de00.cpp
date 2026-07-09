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

// Function: FUN_0033de00
// Address: 0x33de00 - 0x33df40
void FUN_0033de00_0x33de00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033de00_0x33de00");
#endif

    switch (ctx->pc) {
        case 0x33de00u: goto label_33de00;
        case 0x33de04u: goto label_33de04;
        case 0x33de08u: goto label_33de08;
        case 0x33de0cu: goto label_33de0c;
        case 0x33de10u: goto label_33de10;
        case 0x33de14u: goto label_33de14;
        case 0x33de18u: goto label_33de18;
        case 0x33de1cu: goto label_33de1c;
        case 0x33de20u: goto label_33de20;
        case 0x33de24u: goto label_33de24;
        case 0x33de28u: goto label_33de28;
        case 0x33de2cu: goto label_33de2c;
        case 0x33de30u: goto label_33de30;
        case 0x33de34u: goto label_33de34;
        case 0x33de38u: goto label_33de38;
        case 0x33de3cu: goto label_33de3c;
        case 0x33de40u: goto label_33de40;
        case 0x33de44u: goto label_33de44;
        case 0x33de48u: goto label_33de48;
        case 0x33de4cu: goto label_33de4c;
        case 0x33de50u: goto label_33de50;
        case 0x33de54u: goto label_33de54;
        case 0x33de58u: goto label_33de58;
        case 0x33de5cu: goto label_33de5c;
        case 0x33de60u: goto label_33de60;
        case 0x33de64u: goto label_33de64;
        case 0x33de68u: goto label_33de68;
        case 0x33de6cu: goto label_33de6c;
        case 0x33de70u: goto label_33de70;
        case 0x33de74u: goto label_33de74;
        case 0x33de78u: goto label_33de78;
        case 0x33de7cu: goto label_33de7c;
        case 0x33de80u: goto label_33de80;
        case 0x33de84u: goto label_33de84;
        case 0x33de88u: goto label_33de88;
        case 0x33de8cu: goto label_33de8c;
        case 0x33de90u: goto label_33de90;
        case 0x33de94u: goto label_33de94;
        case 0x33de98u: goto label_33de98;
        case 0x33de9cu: goto label_33de9c;
        case 0x33dea0u: goto label_33dea0;
        case 0x33dea4u: goto label_33dea4;
        case 0x33dea8u: goto label_33dea8;
        case 0x33deacu: goto label_33deac;
        case 0x33deb0u: goto label_33deb0;
        case 0x33deb4u: goto label_33deb4;
        case 0x33deb8u: goto label_33deb8;
        case 0x33debcu: goto label_33debc;
        case 0x33dec0u: goto label_33dec0;
        case 0x33dec4u: goto label_33dec4;
        case 0x33dec8u: goto label_33dec8;
        case 0x33deccu: goto label_33decc;
        case 0x33ded0u: goto label_33ded0;
        case 0x33ded4u: goto label_33ded4;
        case 0x33ded8u: goto label_33ded8;
        case 0x33dedcu: goto label_33dedc;
        case 0x33dee0u: goto label_33dee0;
        case 0x33dee4u: goto label_33dee4;
        case 0x33dee8u: goto label_33dee8;
        case 0x33deecu: goto label_33deec;
        case 0x33def0u: goto label_33def0;
        case 0x33def4u: goto label_33def4;
        case 0x33def8u: goto label_33def8;
        case 0x33defcu: goto label_33defc;
        case 0x33df00u: goto label_33df00;
        case 0x33df04u: goto label_33df04;
        case 0x33df08u: goto label_33df08;
        case 0x33df0cu: goto label_33df0c;
        case 0x33df10u: goto label_33df10;
        case 0x33df14u: goto label_33df14;
        case 0x33df18u: goto label_33df18;
        case 0x33df1cu: goto label_33df1c;
        case 0x33df20u: goto label_33df20;
        case 0x33df24u: goto label_33df24;
        case 0x33df28u: goto label_33df28;
        case 0x33df2cu: goto label_33df2c;
        case 0x33df30u: goto label_33df30;
        case 0x33df34u: goto label_33df34;
        case 0x33df38u: goto label_33df38;
        case 0x33df3cu: goto label_33df3c;
        default: break;
    }

    ctx->pc = 0x33de00u;

label_33de00:
    // 0x33de00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x33de00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_33de04:
    // 0x33de04: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x33de04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_33de08:
    // 0x33de08: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x33de08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_33de0c:
    // 0x33de0c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x33de0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33de10:
    // 0x33de10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x33de10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_33de14:
    // 0x33de14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33de14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_33de18:
    // 0x33de18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33de18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33de1c:
    // 0x33de1c: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x33de1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33de20:
    // 0x33de20: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x33de20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_33de24:
    // 0x33de24: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_33de28:
    if (ctx->pc == 0x33DE28u) {
        ctx->pc = 0x33DE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DE24u;
        // 0x33de28: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DE2Cu;
        goto label_33de2c;
    }
    ctx->pc = 0x33DE24u;
    {
        const bool branch_taken_0x33de24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DE24u;
        // 0x33de28: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33de24) {
            ctx->pc = 0x33DE3Cu;
            goto label_33de3c;
        }
    }
    ctx->pc = 0x33DE2Cu;
label_33de2c:
    // 0x33de2c: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_33de30:
    if (ctx->pc == 0x33DE30u) {
        ctx->pc = 0x33DE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DE2Cu;
        // 0x33de30: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DE34u;
        goto label_33de34;
    }
    ctx->pc = 0x33DE2Cu;
    {
        const bool branch_taken_0x33de2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33DE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DE2Cu;
        // 0x33de30: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33de2c) {
            ctx->pc = 0x33DE90u;
            goto label_33de90;
        }
    }
    ctx->pc = 0x33DE34u;
label_33de34:
    // 0x33de34: 0x1000003d  b           . + 4 + (0x3D << 2)
label_33de38:
    if (ctx->pc == 0x33DE38u) {
        ctx->pc = 0x33DE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DE34u;
        // 0x33de38: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DE3Cu;
        goto label_33de3c;
    }
    ctx->pc = 0x33DE34u;
    {
        const bool branch_taken_0x33de34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DE34u;
        // 0x33de38: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33de34) {
            ctx->pc = 0x33DF2Cu;
            goto label_33df2c;
        }
    }
    ctx->pc = 0x33DE3Cu;
label_33de3c:
    // 0x33de3c: 0x8e6308e0  lw          $v1, 0x8E0($s3)
    ctx->pc = 0x33de3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2272)));
label_33de40:
    // 0x33de40: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33de40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33de44:
    // 0x33de44: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33de44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33de48:
    // 0x33de48: 0xae6008d4  sw          $zero, 0x8D4($s3)
    ctx->pc = 0x33de48u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2260), GPR_U32(ctx, 0));
label_33de4c:
    // 0x33de4c: 0xae630de8  sw          $v1, 0xDE8($s3)
    ctx->pc = 0x33de4cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3560), GPR_U32(ctx, 3));
label_33de50:
    // 0x33de50: 0xae6208d8  sw          $v0, 0x8D8($s3)
    ctx->pc = 0x33de50u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2264), GPR_U32(ctx, 2));
label_33de54:
    // 0x33de54: 0xae620f3c  sw          $v0, 0xF3C($s3)
    ctx->pc = 0x33de54u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3900), GPR_U32(ctx, 2));
label_33de58:
    // 0x33de58: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x33de58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
label_33de5c:
    // 0x33de5c: 0x8e620de8  lw          $v0, 0xDE8($s3)
    ctx->pc = 0x33de5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3560)));
label_33de60:
    // 0x33de60: 0x8e6508e4  lw          $a1, 0x8E4($s3)
    ctx->pc = 0x33de60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2276)));
label_33de64:
    // 0x33de64: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x33de64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_33de68:
    // 0x33de68: 0xc209c4c  jal         func_827130
label_33de6c:
    if (ctx->pc == 0x33DE6Cu) {
        ctx->pc = 0x33DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DE68u;
        // 0x33de6c: 0x8e6608e8  lw          $a2, 0x8E8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DE70u;
        goto label_33de70;
    }
    ctx->pc = 0x33DE68u;
    SET_GPR_U32(ctx, 31, 0x33DE70u);
    ctx->pc = 0x33DE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DE68u;
    // 0x33de6c: 0x8e6608e8  lw          $a2, 0x8E8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827130u, 0x33DE68u, 0x33DE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DE70u;
label_33de70:
    // 0x33de70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33de70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33de74:
    // 0x33de74: 0xc0ce8fc  jal         func_33A3F0
label_33de78:
    if (ctx->pc == 0x33DE78u) {
        ctx->pc = 0x33DE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DE74u;
        // 0x33de78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DE7Cu;
        goto label_33de7c;
    }
    ctx->pc = 0x33DE74u;
    SET_GPR_U32(ctx, 31, 0x33DE7Cu);
    ctx->pc = 0x33DE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DE74u;
    // 0x33de78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33DE74u, 0x33DE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DE7Cu;
label_33de7c:
    // 0x33de7c: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x33de7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33de80:
    // 0x33de80: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33de80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33de84:
    // 0x33de84: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x33de84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_33de88:
    // 0x33de88: 0x10000026  b           . + 4 + (0x26 << 2)
label_33de8c:
    if (ctx->pc == 0x33DE8Cu) {
        ctx->pc = 0x33DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DE88u;
        // 0x33de8c: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DE90u;
        goto label_33de90;
    }
    ctx->pc = 0x33DE88u;
    {
        const bool branch_taken_0x33de88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DE88u;
        // 0x33de8c: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33de88) {
            ctx->pc = 0x33DF24u;
            goto label_33df24;
        }
    }
    ctx->pc = 0x33DE90u;
label_33de90:
    // 0x33de90: 0x8e620f3c  lw          $v0, 0xF3C($s3)
    ctx->pc = 0x33de90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3900)));
label_33de94:
    // 0x33de94: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_33de98:
    if (ctx->pc == 0x33DE98u) {
        ctx->pc = 0x33DE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DE94u;
        // 0x33de98: 0xae6208d8  sw          $v0, 0x8D8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DE9Cu;
        goto label_33de9c;
    }
    ctx->pc = 0x33DE94u;
    {
        const bool branch_taken_0x33de94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DE94u;
        // 0x33de98: 0xae6208d8  sw          $v0, 0x8D8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33de94) {
            ctx->pc = 0x33DEA8u;
            goto label_33dea8;
        }
    }
    ctx->pc = 0x33DE9Cu;
label_33de9c:
    // 0x33de9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33de9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33dea0:
    // 0x33dea0: 0x10000009  b           . + 4 + (0x9 << 2)
label_33dea4:
    if (ctx->pc == 0x33DEA4u) {
        ctx->pc = 0x33DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DEA0u;
        // 0x33dea4: 0xae6208d4  sw          $v0, 0x8D4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DEA8u;
        goto label_33dea8;
    }
    ctx->pc = 0x33DEA0u;
    {
        const bool branch_taken_0x33dea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DEA0u;
        // 0x33dea4: 0xae6208d4  sw          $v0, 0x8D4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 2260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dea0) {
            ctx->pc = 0x33DEC8u;
            goto label_33dec8;
        }
    }
    ctx->pc = 0x33DEA8u;
label_33dea8:
    // 0x33dea8: 0x8e6208e0  lw          $v0, 0x8E0($s3)
    ctx->pc = 0x33dea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2272)));
label_33deac:
    // 0x33deac: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33deacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33deb0:
    // 0x33deb0: 0x5c600006  bgtzl       $v1, . + 4 + (0x6 << 2)
label_33deb4:
    if (ctx->pc == 0x33DEB4u) {
        ctx->pc = 0x33DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DEB0u;
        // 0x33deb4: 0x8e6208dc  lw          $v0, 0x8DC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DEB8u;
        goto label_33deb8;
    }
    ctx->pc = 0x33DEB0u;
    {
        const bool branch_taken_0x33deb0 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x33deb0) {
            ctx->pc = 0x33DEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33DEB0u;
            // 0x33deb4: 0x8e6208dc  lw          $v0, 0x8DC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2268)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33DECCu;
            goto label_33decc;
        }
    }
    ctx->pc = 0x33DEB8u;
label_33deb8:
    // 0x33deb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33deb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33debc:
    // 0x33debc: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x33debcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_33dec0:
    // 0x33dec0: 0xae6208d4  sw          $v0, 0x8D4($s3)
    ctx->pc = 0x33dec0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2260), GPR_U32(ctx, 2));
label_33dec4:
    // 0x33dec4: 0xae6308d8  sw          $v1, 0x8D8($s3)
    ctx->pc = 0x33dec4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2264), GPR_U32(ctx, 3));
label_33dec8:
    // 0x33dec8: 0x8e6208dc  lw          $v0, 0x8DC($s3)
    ctx->pc = 0x33dec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2268)));
label_33decc:
    // 0x33decc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_33ded0:
    if (ctx->pc == 0x33DED0u) {
        ctx->pc = 0x33DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DECCu;
        // 0x33ded0: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DED4u;
        goto label_33ded4;
    }
    ctx->pc = 0x33DECCu;
    {
        const bool branch_taken_0x33decc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DECCu;
        // 0x33ded0: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33decc) {
            ctx->pc = 0x33DF08u;
            goto label_33df08;
        }
    }
    ctx->pc = 0x33DED4u;
label_33ded4:
    // 0x33ded4: 0x8e7208d4  lw          $s2, 0x8D4($s3)
    ctx->pc = 0x33ded4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2260)));
label_33ded8:
    // 0x33ded8: 0x8e7108d8  lw          $s1, 0x8D8($s3)
    ctx->pc = 0x33ded8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2264)));
label_33dedc:
    // 0x33dedc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33dedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33dee0:
    // 0x33dee0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33dee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33dee4:
    // 0x33dee4: 0xc1eb53a  jal         func_7AD4E8
label_33dee8:
    if (ctx->pc == 0x33DEE8u) {
        ctx->pc = 0x33DEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DEE4u;
        // 0x33dee8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DEECu;
        goto label_33deec;
    }
    ctx->pc = 0x33DEE4u;
    SET_GPR_U32(ctx, 31, 0x33DEECu);
    ctx->pc = 0x33DEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DEE4u;
    // 0x33dee8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33DEE4u, 0x33DEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DEECu;
label_33deec:
    // 0x33deec: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x33deecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_33def0:
    // 0x33def0: 0xae630df4  sw          $v1, 0xDF4($s3)
    ctx->pc = 0x33def0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3572), GPR_U32(ctx, 3));
label_33def4:
    // 0x33def4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x33def4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_33def8:
    // 0x33def8: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x33def8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_33defc:
    // 0x33defc: 0x8e6208e0  lw          $v0, 0x8E0($s3)
    ctx->pc = 0x33defcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2272)));
label_33df00:
    // 0x33df00: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33df00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33df04:
    // 0x33df04: 0xae630e54  sw          $v1, 0xE54($s3)
    ctx->pc = 0x33df04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3668), GPR_U32(ctx, 3));
label_33df08:
    // 0x33df08: 0x8e6608bc  lw          $a2, 0x8BC($s3)
    ctx->pc = 0x33df08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2236)));
label_33df0c:
    // 0x33df0c: 0x266508bc  addiu       $a1, $s3, 0x8BC
    ctx->pc = 0x33df0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2236));
label_33df10:
    // 0x33df10: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33df10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33df14:
    // 0x33df14: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33df14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33df18:
    // 0x33df18: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33df18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33df1c:
    // 0x33df1c: 0x60f809  jalr        $v1
label_33df20:
    if (ctx->pc == 0x33DF20u) {
        ctx->pc = 0x33DF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF1Cu;
        // 0x33df20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DF24u;
        goto label_33df24;
    }
    ctx->pc = 0x33DF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33DF24u);
        ctx->pc = 0x33DF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF1Cu;
        // 0x33df20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33DF1Cu, 0x33DF24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33DF24u;
label_33df24:
    // 0x33df24: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x33df24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33df28:
    // 0x33df28: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x33df28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33df2c:
    // 0x33df2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33df2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33df30:
    // 0x33df30: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x33df30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33df34:
    // 0x33df34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33df34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33df38:
    // 0x33df38: 0x3e00008  jr          $ra
label_33df3c:
    if (ctx->pc == 0x33DF3Cu) {
        ctx->pc = 0x33DF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF38u;
        // 0x33df3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DF40u;
        goto label_fallthrough_0x33df38;
    }
    ctx->pc = 0x33DF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33DF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DF38u;
        // 0x33df3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33DF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33df38:
    ctx->pc = 0x33DF40u;
}
