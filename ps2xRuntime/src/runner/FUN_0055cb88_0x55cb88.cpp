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

// Function: FUN_0055cb88
// Address: 0x55cb88 - 0x55ce80
void FUN_0055cb88_0x55cb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055cb88_0x55cb88");
#endif

    switch (ctx->pc) {
        case 0x55cba0u: goto label_55cba0;
        case 0x55cbb0u: goto label_55cbb0;
        case 0x55cbb8u: goto label_55cbb8;
        case 0x55cbccu: goto label_55cbcc;
        case 0x55cbd4u: goto label_55cbd4;
        case 0x55cbf4u: goto label_55cbf4;
        case 0x55cbfcu: goto label_55cbfc;
        case 0x55cc10u: goto label_55cc10;
        case 0x55cc28u: goto label_55cc28;
        case 0x55cc44u: goto label_55cc44;
        case 0x55cc58u: goto label_55cc58;
        case 0x55cc60u: goto label_55cc60;
        case 0x55cc70u: goto label_55cc70;
        case 0x55cc78u: goto label_55cc78;
        case 0x55cc80u: goto label_55cc80;
        case 0x55cc88u: goto label_55cc88;
        case 0x55cc90u: goto label_55cc90;
        case 0x55cca8u: goto label_55cca8;
        case 0x55ccb0u: goto label_55ccb0;
        case 0x55ccb8u: goto label_55ccb8;
        case 0x55ccc0u: goto label_55ccc0;
        case 0x55ccd0u: goto label_55ccd0;
        case 0x55ccdcu: goto label_55ccdc;
        case 0x55ccf8u: goto label_55ccf8;
        case 0x55cd08u: goto label_55cd08;
        case 0x55cd10u: goto label_55cd10;
        case 0x55cd18u: goto label_55cd18;
        case 0x55cd20u: goto label_55cd20;
        case 0x55cd38u: goto label_55cd38;
        case 0x55cd48u: goto label_55cd48;
        case 0x55cd50u: goto label_55cd50;
        case 0x55cd60u: goto label_55cd60;
        case 0x55cd68u: goto label_55cd68;
        case 0x55cd84u: goto label_55cd84;
        case 0x55cd94u: goto label_55cd94;
        case 0x55cda4u: goto label_55cda4;
        case 0x55cdb4u: goto label_55cdb4;
        case 0x55cdbcu: goto label_55cdbc;
        case 0x55cdccu: goto label_55cdcc;
        case 0x55cdd4u: goto label_55cdd4;
        case 0x55cdecu: goto label_55cdec;
        case 0x55ce08u: goto label_55ce08;
        case 0x55ce10u: goto label_55ce10;
        case 0x55ce20u: goto label_55ce20;
        case 0x55ce28u: goto label_55ce28;
        case 0x55ce3cu: goto label_55ce3c;
        case 0x55ce58u: goto label_55ce58;
        case 0x55ce6cu: goto label_55ce6c;
        default: break;
    }

    ctx->pc = 0x55cb88u;

    // 0x55cb88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x55cb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x55cb8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x55cb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x55cb90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x55cb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x55cb94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55cb94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55cb98: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x55CB98u;
    SET_GPR_U32(ctx, 31, 0x55CBA0u);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x55CB98u, 0x55CBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CBA0u;
label_55cba0:
    // 0x55cba0: 0x144000b3  bnez        $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x55CBA0u;
    {
        const bool branch_taken_0x55cba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55CBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CBA0u;
        // 0x55cba4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cba0) {
            ctx->pc = 0x55CE70u;
            goto label_55ce70;
        }
    }
    ctx->pc = 0x55CBA8u;
    // 0x55cba8: 0xc1694fc  jal         func_5A53F0
    ctx->pc = 0x55CBA8u;
    SET_GPR_U32(ctx, 31, 0x55CBB0u);
    ctx->pc = 0x55CBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CBA8u;
    // 0x55cbac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A53F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A53F0u, 0x55CBA8u, 0x55CBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CBB0u;
label_55cbb0:
    // 0x55cbb0: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x55CBB0u;
    SET_GPR_U32(ctx, 31, 0x55CBB8u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x55CBB0u, 0x55CBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CBB8u;
label_55cbb8:
    // 0x55cbb8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55CBB8u;
    {
        const bool branch_taken_0x55cbb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CBB8u;
        // 0x55cbbc: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cbb8) {
            ctx->pc = 0x55CBCCu;
            goto label_55cbcc;
        }
    }
    ctx->pc = 0x55CBC0u;
    // 0x55cbc0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x55cbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55cbc4: 0xc11e48e  jal         func_479238
    ctx->pc = 0x55CBC4u;
    SET_GPR_U32(ctx, 31, 0x55CBCCu);
    ctx->pc = 0x55CBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CBC4u;
    // 0x55cbc8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x55CBC4u, 0x55CBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CBCCu;
label_55cbcc:
    // 0x55cbcc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55CBCCu;
    SET_GPR_U32(ctx, 31, 0x55CBD4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55CBCCu, 0x55CBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CBD4u;
label_55cbd4:
    // 0x55cbd4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x55cbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x55cbd8: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x55CBD8u;
    {
        const bool branch_taken_0x55cbd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55CBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CBD8u;
        // 0x55cbdc: 0x3c060087  lui         $a2, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cbd8) {
            ctx->pc = 0x55CBF4u;
            goto label_55cbf4;
        }
    }
    ctx->pc = 0x55CBE0u;
    // 0x55cbe0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x55cbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x55cbe4: 0x24c61c08  addiu       $a2, $a2, 0x1C08
    ctx->pc = 0x55cbe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7176));
    // 0x55cbe8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x55cbe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x55cbec: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x55CBECu;
    SET_GPR_U32(ctx, 31, 0x55CBF4u);
    ctx->pc = 0x55CBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CBECu;
    // 0x55cbf0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x55CBECu, 0x55CBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CBF4u;
label_55cbf4:
    // 0x55cbf4: 0xc1bdb44  jal         func_6F6D10
    ctx->pc = 0x55CBF4u;
    SET_GPR_U32(ctx, 31, 0x55CBFCu);
    ctx->pc = 0x6F6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D10u, 0x55CBF4u, 0x55CBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CBFCu;
label_55cbfc:
    // 0x55cbfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x55cbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55cc00: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55CC00u;
    {
        const bool branch_taken_0x55cc00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55CC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CC00u;
        // 0x55cc04: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cc00) {
            ctx->pc = 0x55CC18u;
            goto label_55cc18;
        }
    }
    ctx->pc = 0x55CC08u;
    // 0x55cc08: 0xc1a4eb8  jal         func_693AE0
    ctx->pc = 0x55CC08u;
    SET_GPR_U32(ctx, 31, 0x55CC10u);
    ctx->pc = 0x693AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693AE0u, 0x55CC08u, 0x55CC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CC10u;
label_55cc10:
    // 0x55cc10: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x55cc10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x55cc14: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x55cc14u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_55cc18:
    // 0x55cc18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55CC18u;
    {
        const bool branch_taken_0x55cc18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CC18u;
        // 0x55cc1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cc18) {
            ctx->pc = 0x55CC30u;
            goto label_55cc30;
        }
    }
    ctx->pc = 0x55CC20u;
    // 0x55cc20: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55CC20u;
    SET_GPR_U32(ctx, 31, 0x55CC28u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55CC20u, 0x55CC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CC28u;
label_55cc28:
    // 0x55cc28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55CC28u;
    {
        const bool branch_taken_0x55cc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CC28u;
        // 0x55cc2c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cc28) {
            ctx->pc = 0x55CC34u;
            goto label_55cc34;
        }
    }
    ctx->pc = 0x55CC30u;
label_55cc30:
    // 0x55cc30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55cc30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55cc34:
    // 0x55cc34: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x55CC34u;
    {
        const bool branch_taken_0x55cc34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55cc34) {
            ctx->pc = 0x55CD40u;
            goto label_55cd40;
        }
    }
    ctx->pc = 0x55CC3Cu;
    // 0x55cc3c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55CC3Cu;
    SET_GPR_U32(ctx, 31, 0x55CC44u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55CC3Cu, 0x55CC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CC44u;
label_55cc44:
    // 0x55cc44: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x55cc44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x55cc48: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x55CC48u;
    {
        const bool branch_taken_0x55cc48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x55cc48) {
            ctx->pc = 0x55CD00u;
            goto label_55cd00;
        }
    }
    ctx->pc = 0x55CC50u;
    // 0x55cc50: 0xc14d25c  jal         func_534970
    ctx->pc = 0x55CC50u;
    SET_GPR_U32(ctx, 31, 0x55CC58u);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x55CC50u, 0x55CC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CC58u;
label_55cc58:
    // 0x55cc58: 0xc1bdb44  jal         func_6F6D10
    ctx->pc = 0x55CC58u;
    SET_GPR_U32(ctx, 31, 0x55CC60u);
    ctx->pc = 0x6F6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D10u, 0x55CC58u, 0x55CC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CC60u;
label_55cc60:
    // 0x55cc60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55CC60u;
    {
        const bool branch_taken_0x55cc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55cc60) {
            ctx->pc = 0x55CC78u;
            goto label_55cc78;
        }
    }
    ctx->pc = 0x55CC68u;
    // 0x55cc68: 0xc1ba5f6  jal         func_6E97D8
    ctx->pc = 0x55CC68u;
    SET_GPR_U32(ctx, 31, 0x55CC70u);
    ctx->pc = 0x6E97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D8u, 0x55CC68u, 0x55CC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CC70u;
label_55cc70:
    // 0x55cc70: 0xc1ba5c6  jal         func_6E9718
    ctx->pc = 0x55CC70u;
    SET_GPR_U32(ctx, 31, 0x55CC78u);
    ctx->pc = 0x55CC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CC70u;
    // 0x55cc74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9718u, 0x55CC70u, 0x55CC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CC78u;
label_55cc78:
    // 0x55cc78: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x55CC78u;
    SET_GPR_U32(ctx, 31, 0x55CC80u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x55CC78u, 0x55CC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CC80u;
label_55cc80:
    // 0x55cc80: 0xc1572c0  jal         func_55CB00
    ctx->pc = 0x55CC80u;
    SET_GPR_U32(ctx, 31, 0x55CC88u);
    ctx->pc = 0x55CC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CC80u;
    // 0x55cc84: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55CB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55CB00u, 0x55CC80u, 0x55CC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CC88u;
label_55cc88:
    // 0x55cc88: 0xc1572cc  jal         func_55CB30
    ctx->pc = 0x55CC88u;
    SET_GPR_U32(ctx, 31, 0x55CC90u);
    ctx->pc = 0x55CC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CC88u;
    // 0x55cc8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55CB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55CB30u, 0x55CC88u, 0x55CC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CC90u;
label_55cc90:
    // 0x55cc90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55cc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55cc94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x55cc94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55cc98: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x55cc98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55cc9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x55cc9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55cca0: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x55CCA0u;
    SET_GPR_U32(ctx, 31, 0x55CCA8u);
    ctx->pc = 0x55CCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CCA0u;
    // 0x55cca4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x55CCA0u, 0x55CCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CCA8u;
label_55cca8:
    // 0x55cca8: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x55CCA8u;
    SET_GPR_U32(ctx, 31, 0x55CCB0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x55CCA8u, 0x55CCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CCB0u;
label_55ccb0:
    // 0x55ccb0: 0xc1572c0  jal         func_55CB00
    ctx->pc = 0x55CCB0u;
    SET_GPR_U32(ctx, 31, 0x55CCB8u);
    ctx->pc = 0x55CCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CCB0u;
    // 0x55ccb4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55CB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55CB00u, 0x55CCB0u, 0x55CCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CCB8u;
label_55ccb8:
    // 0x55ccb8: 0xc1572cc  jal         func_55CB30
    ctx->pc = 0x55CCB8u;
    SET_GPR_U32(ctx, 31, 0x55CCC0u);
    ctx->pc = 0x55CCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CCB8u;
    // 0x55ccbc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55CB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55CB30u, 0x55CCB8u, 0x55CCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CCC0u;
label_55ccc0:
    // 0x55ccc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55ccc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ccc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x55ccc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ccc8: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x55CCC8u;
    SET_GPR_U32(ctx, 31, 0x55CCD0u);
    ctx->pc = 0x55CCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CCC8u;
    // 0x55cccc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x55CCC8u, 0x55CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CCD0u;
label_55ccd0:
    // 0x55ccd0: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x55ccd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
    // 0x55ccd4: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x55CCD4u;
    SET_GPR_U32(ctx, 31, 0x55CCDCu);
    ctx->pc = 0x55CCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CCD4u;
    // 0x55ccd8: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x55CCD4u, 0x55CCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CCDCu;
label_55ccdc:
    // 0x55ccdc: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x55CCDCu;
    {
        const bool branch_taken_0x55ccdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CCDCu;
        // 0x55cce0: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ccdc) {
            ctx->pc = 0x55CE58u;
            goto label_55ce58;
        }
    }
    ctx->pc = 0x55CCE4u;
    // 0x55cce4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55cce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55cce8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x55cce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x55ccec: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x55ccecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x55ccf0: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x55CCF0u;
    SET_GPR_U32(ctx, 31, 0x55CCF8u);
    ctx->pc = 0x55CCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CCF0u;
    // 0x55ccf4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x55CCF0u, 0x55CCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CCF8u;
label_55ccf8:
    // 0x55ccf8: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x55CCF8u;
    {
        const bool branch_taken_0x55ccf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CCF8u;
        // 0x55ccfc: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ccf8) {
            ctx->pc = 0x55CE5Cu;
            goto label_55ce5c;
        }
    }
    ctx->pc = 0x55CD00u;
label_55cd00:
    // 0x55cd00: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x55CD00u;
    SET_GPR_U32(ctx, 31, 0x55CD08u);
    ctx->pc = 0x55CD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CD00u;
    // 0x55cd04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x55CD00u, 0x55CD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CD08u;
label_55cd08:
    // 0x55cd08: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x55CD08u;
    SET_GPR_U32(ctx, 31, 0x55CD10u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x55CD08u, 0x55CD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CD10u;
label_55cd10:
    // 0x55cd10: 0xc1572c0  jal         func_55CB00
    ctx->pc = 0x55CD10u;
    SET_GPR_U32(ctx, 31, 0x55CD18u);
    ctx->pc = 0x55CD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CD10u;
    // 0x55cd14: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55CB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55CB00u, 0x55CD10u, 0x55CD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CD18u;
label_55cd18:
    // 0x55cd18: 0xc1572cc  jal         func_55CB30
    ctx->pc = 0x55CD18u;
    SET_GPR_U32(ctx, 31, 0x55CD20u);
    ctx->pc = 0x55CD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CD18u;
    // 0x55cd1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55CB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55CB30u, 0x55CD18u, 0x55CD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CD20u;
label_55cd20:
    // 0x55cd20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55cd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55cd24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x55cd24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55cd28: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x55cd28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55cd2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x55cd2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55cd30: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x55CD30u;
    SET_GPR_U32(ctx, 31, 0x55CD38u);
    ctx->pc = 0x55CD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CD30u;
    // 0x55cd34: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x55CD30u, 0x55CD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CD38u;
label_55cd38:
    // 0x55cd38: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x55CD38u;
    {
        const bool branch_taken_0x55cd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CD38u;
        // 0x55cd3c: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cd38) {
            ctx->pc = 0x55CE5Cu;
            goto label_55ce5c;
        }
    }
    ctx->pc = 0x55CD40u;
label_55cd40:
    // 0x55cd40: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55CD40u;
    SET_GPR_U32(ctx, 31, 0x55CD48u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55CD40u, 0x55CD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CD48u;
label_55cd48:
    // 0x55cd48: 0xc157144  jal         func_55C510
    ctx->pc = 0x55CD48u;
    SET_GPR_U32(ctx, 31, 0x55CD50u);
    ctx->pc = 0x55CD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CD48u;
    // 0x55cd4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55CD48u, 0x55CD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CD50u;
label_55cd50:
    // 0x55cd50: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x55CD50u;
    {
        const bool branch_taken_0x55cd50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55cd50) {
            ctx->pc = 0x55CD7Cu;
            goto label_55cd7c;
        }
    }
    ctx->pc = 0x55CD58u;
    // 0x55cd58: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55CD58u;
    SET_GPR_U32(ctx, 31, 0x55CD60u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55CD58u, 0x55CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CD60u;
label_55cd60:
    // 0x55cd60: 0xc157144  jal         func_55C510
    ctx->pc = 0x55CD60u;
    SET_GPR_U32(ctx, 31, 0x55CD68u);
    ctx->pc = 0x55CD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CD60u;
    // 0x55cd64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55CD60u, 0x55CD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CD68u;
label_55cd68:
    // 0x55cd68: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55CD68u;
    {
        const bool branch_taken_0x55cd68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55CD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CD68u;
        // 0x55cd6c: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cd68) {
            ctx->pc = 0x55CD7Cu;
            goto label_55cd7c;
        }
    }
    ctx->pc = 0x55CD70u;
    // 0x55cd70: 0x90430057  lbu         $v1, 0x57($v0)
    ctx->pc = 0x55cd70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 87)));
    // 0x55cd74: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x55CD74u;
    {
        const bool branch_taken_0x55cd74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CD74u;
        // 0x55cd78: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cd74) {
            ctx->pc = 0x55CE5Cu;
            goto label_55ce5c;
        }
    }
    ctx->pc = 0x55CD7Cu;
label_55cd7c:
    // 0x55cd7c: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x55CD7Cu;
    SET_GPR_U32(ctx, 31, 0x55CD84u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x55CD7Cu, 0x55CD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CD84u;
label_55cd84:
    // 0x55cd84: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55CD84u;
    {
        const bool branch_taken_0x55cd84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55cd84) {
            ctx->pc = 0x55CDACu;
            goto label_55cdac;
        }
    }
    ctx->pc = 0x55CD8Cu;
    // 0x55cd8c: 0xc16ea68  jal         func_5BA9A0
    ctx->pc = 0x55CD8Cu;
    SET_GPR_U32(ctx, 31, 0x55CD94u);
    ctx->pc = 0x55CD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CD8Cu;
    // 0x55cd90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9A0u, 0x55CD8Cu, 0x55CD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CD94u;
label_55cd94:
    // 0x55cd94: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x55CD94u;
    {
        const bool branch_taken_0x55cd94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55CD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CD94u;
        // 0x55cd98: 0x8f848ffc  lw          $a0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cd94) {
            ctx->pc = 0x55CDD8u;
            goto label_55cdd8;
        }
    }
    ctx->pc = 0x55CD9Cu;
    // 0x55cd9c: 0xc14d25c  jal         func_534970
    ctx->pc = 0x55CD9Cu;
    SET_GPR_U32(ctx, 31, 0x55CDA4u);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x55CD9Cu, 0x55CDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CDA4u;
label_55cda4:
    // 0x55cda4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x55CDA4u;
    {
        const bool branch_taken_0x55cda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CDA4u;
        // 0x55cda8: 0x8f848ffc  lw          $a0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cda4) {
            ctx->pc = 0x55CDD8u;
            goto label_55cdd8;
        }
    }
    ctx->pc = 0x55CDACu;
label_55cdac:
    // 0x55cdac: 0xc14d25c  jal         func_534970
    ctx->pc = 0x55CDACu;
    SET_GPR_U32(ctx, 31, 0x55CDB4u);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x55CDACu, 0x55CDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CDB4u;
label_55cdb4:
    // 0x55cdb4: 0xc1bdb44  jal         func_6F6D10
    ctx->pc = 0x55CDB4u;
    SET_GPR_U32(ctx, 31, 0x55CDBCu);
    ctx->pc = 0x6F6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D10u, 0x55CDB4u, 0x55CDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CDBCu;
label_55cdbc:
    // 0x55cdbc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55CDBCu;
    {
        const bool branch_taken_0x55cdbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CDBCu;
        // 0x55cdc0: 0x8f848ffc  lw          $a0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55cdbc) {
            ctx->pc = 0x55CDD8u;
            goto label_55cdd8;
        }
    }
    ctx->pc = 0x55CDC4u;
    // 0x55cdc4: 0xc1ba5f6  jal         func_6E97D8
    ctx->pc = 0x55CDC4u;
    SET_GPR_U32(ctx, 31, 0x55CDCCu);
    ctx->pc = 0x6E97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D8u, 0x55CDC4u, 0x55CDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CDCCu;
label_55cdcc:
    // 0x55cdcc: 0xc1ba5c6  jal         func_6E9718
    ctx->pc = 0x55CDCCu;
    SET_GPR_U32(ctx, 31, 0x55CDD4u);
    ctx->pc = 0x55CDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CDCCu;
    // 0x55cdd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9718u, 0x55CDCCu, 0x55CDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CDD4u;
label_55cdd4:
    // 0x55cdd4: 0x8f848ffc  lw          $a0, -0x7004($gp)
    ctx->pc = 0x55cdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
label_55cdd8:
    // 0x55cdd8: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x55cdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x55cddc: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x55cddcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x55cde0: 0x90820057  lbu         $v0, 0x57($a0)
    ctx->pc = 0x55cde0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 87)));
    // 0x55cde4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x55CDE4u;
    SET_GPR_U32(ctx, 31, 0x55CDECu);
    ctx->pc = 0x55CDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CDE4u;
    // 0x55cde8: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x55CDE4u, 0x55CDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CDECu;
label_55cdec:
    // 0x55cdec: 0x3210ffff  andi        $s0, $s0, 0xFFFF
    ctx->pc = 0x55cdecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x55cdf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55cdf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55cdf4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x55cdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x55cdf8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x55cdf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55cdfc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x55cdfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ce00: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x55CE00u;
    SET_GPR_U32(ctx, 31, 0x55CE08u);
    ctx->pc = 0x55CE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CE00u;
    // 0x55ce04: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x55CE00u, 0x55CE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CE08u;
label_55ce08:
    // 0x55ce08: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x55CE08u;
    SET_GPR_U32(ctx, 31, 0x55CE10u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x55CE08u, 0x55CE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CE10u;
label_55ce10:
    // 0x55ce10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55ce10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ce14: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x55ce14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ce18: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x55CE18u;
    SET_GPR_U32(ctx, 31, 0x55CE20u);
    ctx->pc = 0x55CE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CE18u;
    // 0x55ce1c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x55CE18u, 0x55CE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CE20u;
label_55ce20:
    // 0x55ce20: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x55CE20u;
    SET_GPR_U32(ctx, 31, 0x55CE28u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x55CE20u, 0x55CE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CE28u;
label_55ce28:
    // 0x55ce28: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x55CE28u;
    {
        const bool branch_taken_0x55ce28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CE28u;
        // 0x55ce2c: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ce28) {
            ctx->pc = 0x55CE5Cu;
            goto label_55ce5c;
        }
    }
    ctx->pc = 0x55CE30u;
    // 0x55ce30: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x55ce30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
    // 0x55ce34: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x55CE34u;
    SET_GPR_U32(ctx, 31, 0x55CE3Cu);
    ctx->pc = 0x55CE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CE34u;
    // 0x55ce38: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x55CE34u, 0x55CE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CE3Cu;
label_55ce3c:
    // 0x55ce3c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55CE3Cu;
    {
        const bool branch_taken_0x55ce3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CE3Cu;
        // 0x55ce40: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ce3c) {
            ctx->pc = 0x55CE58u;
            goto label_55ce58;
        }
    }
    ctx->pc = 0x55CE44u;
    // 0x55ce44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55ce44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55ce48: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x55ce48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x55ce4c: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x55ce4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x55ce50: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x55CE50u;
    SET_GPR_U32(ctx, 31, 0x55CE58u);
    ctx->pc = 0x55CE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CE50u;
    // 0x55ce54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x55CE50u, 0x55CE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CE58u;
label_55ce58:
    // 0x55ce58: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55ce58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
label_55ce5c:
    // 0x55ce5c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55ce5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55ce60: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x55ce60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x55ce64: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x55CE64u;
    SET_GPR_U32(ctx, 31, 0x55CE6Cu);
    ctx->pc = 0x55CE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55CE64u;
    // 0x55ce68: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x55CE64u, 0x55CE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55CE6Cu;
label_55ce6c:
    // 0x55ce6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x55ce6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_55ce70:
    // 0x55ce70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55ce70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55ce74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55ce74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55ce78: 0x3e00008  jr          $ra
    ctx->pc = 0x55CE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55CE78u;
        // 0x55ce7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55CE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55CE80u;
}
