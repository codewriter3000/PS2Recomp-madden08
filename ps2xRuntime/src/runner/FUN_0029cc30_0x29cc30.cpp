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

// Function: FUN_0029cc30
// Address: 0x29cc30 - 0x29cd88
void FUN_0029cc30_0x29cc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029cc30_0x29cc30");
#endif

    switch (ctx->pc) {
        case 0x29cc9cu: goto label_29cc9c;
        case 0x29cca4u: goto label_29cca4;
        case 0x29ccb4u: goto label_29ccb4;
        case 0x29ccd0u: goto label_29ccd0;
        case 0x29ccecu: goto label_29ccec;
        case 0x29cd60u: goto label_29cd60;
        default: break;
    }

    ctx->pc = 0x29cc30u;

    // 0x29cc30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x29cc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x29cc34: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x29cc34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x29cc38: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x29cc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x29cc3c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x29cc3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x29cc40: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x29cc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x29cc44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29cc44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29cc48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x29cc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x29cc4c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x29cc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x29cc50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29cc50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29cc54: 0x10830044  beq         $a0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x29CC54u;
    {
        const bool branch_taken_0x29cc54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x29CC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CC54u;
        // 0x29cc58: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cc54) {
            ctx->pc = 0x29CD68u;
            goto label_29cd68;
        }
    }
    ctx->pc = 0x29CC5Cu;
    // 0x29cc5c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x29cc5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x29cc60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29CC60u;
    {
        const bool branch_taken_0x29cc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CC60u;
        // 0x29cc64: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cc60) {
            ctx->pc = 0x29CC78u;
            goto label_29cc78;
        }
    }
    ctx->pc = 0x29CC68u;
    // 0x29cc68: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x29CC68u;
    {
        const bool branch_taken_0x29cc68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CC68u;
        // 0x29cc6c: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cc68) {
            ctx->pc = 0x29CC88u;
            goto label_29cc88;
        }
    }
    ctx->pc = 0x29CC70u;
    // 0x29cc70: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x29CC70u;
    {
        const bool branch_taken_0x29cc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CC70u;
        // 0x29cc74: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cc70) {
            ctx->pc = 0x29CD70u;
            goto label_29cd70;
        }
    }
    ctx->pc = 0x29CC78u;
label_29cc78:
    // 0x29cc78: 0x1082002b  beq         $a0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x29CC78u;
    {
        const bool branch_taken_0x29cc78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x29cc78) {
            ctx->pc = 0x29CD28u;
            goto label_29cd28;
        }
    }
    ctx->pc = 0x29CC80u;
    // 0x29cc80: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x29CC80u;
    {
        const bool branch_taken_0x29cc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CC80u;
        // 0x29cc84: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cc80) {
            ctx->pc = 0x29CD68u;
            goto label_29cd68;
        }
    }
    ctx->pc = 0x29CC88u;
label_29cc88:
    // 0x29cc88: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29cc88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29cc8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29cc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cc90: 0x2786fd44  addiu       $a2, $gp, -0x2BC
    ctx->pc = 0x29cc90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294966596));
    // 0x29cc94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29CC94u;
    SET_GPR_U32(ctx, 31, 0x29CC9Cu);
    ctx->pc = 0x29CC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CC94u;
    // 0x29cc98: 0x24a5b308  addiu       $a1, $a1, -0x4CF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29CC94u, 0x29CC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CC9Cu;
label_29cc9c:
    // 0x29cc9c: 0xc0a74fc  jal         func_29D3F0
    ctx->pc = 0x29CC9Cu;
    SET_GPR_U32(ctx, 31, 0x29CCA4u);
    ctx->pc = 0x29CCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CC9Cu;
    // 0x29cca0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D3F0u, 0x29CC9Cu, 0x29CCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CCA4u;
label_29cca4:
    // 0x29cca4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x29CCA4u;
    {
        const bool branch_taken_0x29cca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CCA4u;
        // 0x29cca8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cca4) {
            ctx->pc = 0x29CCB8u;
            goto label_29ccb8;
        }
    }
    ctx->pc = 0x29CCACu;
    // 0x29ccac: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x29CCACu;
    SET_GPR_U32(ctx, 31, 0x29CCB4u);
    ctx->pc = 0x29CCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CCACu;
    // 0x29ccb0: 0x8f84fd44  lw          $a0, -0x2BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966596)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x29CCACu, 0x29CCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CCB4u;
label_29ccb4:
    // 0x29ccb4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x29ccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_29ccb8:
    // 0x29ccb8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x29ccb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x29ccbc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29ccbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ccc0: 0x3c120017  lui         $s2, 0x17
    ctx->pc = 0x29ccc0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)23 << 16));
    // 0x29ccc4: 0x24426070  addiu       $v0, $v0, 0x6070
    ctx->pc = 0x29ccc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24688));
    // 0x29ccc8: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x29ccc8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x29cccc: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x29ccccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
label_29ccd0:
    // 0x29ccd0: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x29CCD0u;
    {
        const bool branch_taken_0x29ccd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x29CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CCD0u;
        // 0x29ccd4: 0x26716070  addiu       $s1, $s3, 0x6070 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 24688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ccd0) {
            ctx->pc = 0x29CD10u;
            goto label_29cd10;
        }
    }
    ctx->pc = 0x29CCD8u;
    // 0x29ccd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29ccd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ccdc: 0x2645b330  addiu       $a1, $s2, -0x4CD0
    ctx->pc = 0x29ccdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947632));
    // 0x29cce0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29cce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cce4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29CCE4u;
    SET_GPR_U32(ctx, 31, 0x29CCECu);
    ctx->pc = 0x29CCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CCE4u;
    // 0x29cce8: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29CCE4u, 0x29CCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CCECu;
label_29ccec:
    // 0x29ccec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29ccecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ccf0: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x29CCF0u;
    {
        const bool branch_taken_0x29ccf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x29CCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CCF0u;
        // 0x29ccf4: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ccf0) {
            ctx->pc = 0x29CD10u;
            goto label_29cd10;
        }
    }
    ctx->pc = 0x29CCF8u;
    // 0x29ccf8: 0x8f82fd44  lw          $v0, -0x2BC($gp)
    ctx->pc = 0x29ccf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966596)));
    // 0x29ccfc: 0x1462fff4  bne         $v1, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x29CCFCu;
    {
        const bool branch_taken_0x29ccfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x29ccfc) {
            ctx->pc = 0x29CCD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29ccd0;
        }
    }
    ctx->pc = 0x29CD04u;
    // 0x29cd04: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x29cd04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x29cd08: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x29cd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x29cd0c: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x29cd0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_29cd10:
    // 0x29cd10: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x29cd10u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29cd14: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x29cd14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x29cd18: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x29CD18u;
    {
        const bool branch_taken_0x29cd18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x29CD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CD18u;
        // 0x29cd1c: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cd18) {
            ctx->pc = 0x29CD6Cu;
            goto label_29cd6c;
        }
    }
    ctx->pc = 0x29CD20u;
    // 0x29cd20: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x29CD20u;
    {
        const bool branch_taken_0x29cd20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CD20u;
        // 0x29cd24: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cd20) {
            ctx->pc = 0x29CD68u;
            goto label_29cd68;
        }
    }
    ctx->pc = 0x29CD28u;
label_29cd28:
    // 0x29cd28: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x29CD28u;
    {
        const bool branch_taken_0x29cd28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x29CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CD28u;
        // 0x29cd2c: 0x8f86fd68  lw          $a2, -0x298($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966632)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cd28) {
            ctx->pc = 0x29CD38u;
            goto label_29cd38;
        }
    }
    ctx->pc = 0x29CD30u;
    // 0x29cd30: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29CD30u;
    {
        const bool branch_taken_0x29cd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CD30u;
        // 0x29cd34: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cd30) {
            ctx->pc = 0x29CD4Cu;
            goto label_29cd4c;
        }
    }
    ctx->pc = 0x29CD38u;
label_29cd38:
    // 0x29cd38: 0x14a3000c  bne         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x29CD38u;
    {
        const bool branch_taken_0x29cd38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x29CD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CD38u;
        // 0x29cd3c: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cd38) {
            ctx->pc = 0x29CD6Cu;
            goto label_29cd6c;
        }
    }
    ctx->pc = 0x29CD40u;
    // 0x29cd40: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29cd40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29cd44: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29cd44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x29cd48: 0x8cc6d4dc  lw          $a2, -0x2B24($a2)
    ctx->pc = 0x29cd48u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x90D4DCu));
label_29cd4c:
    // 0x29cd4c: 0x8f88fd44  lw          $t0, -0x2BC($gp)
    ctx->pc = 0x29cd4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966596)));
    // 0x29cd50: 0x24a5b350  addiu       $a1, $a1, -0x4CB0
    ctx->pc = 0x29cd50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947664));
    // 0x29cd54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29cd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cd58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29CD58u;
    SET_GPR_U32(ctx, 31, 0x29CD60u);
    ctx->pc = 0x29CD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CD58u;
    // 0x29cd5c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29CD58u, 0x29CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CD60u;
label_29cd60:
    // 0x29cd60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29CD60u;
    {
        const bool branch_taken_0x29cd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CD60u;
        // 0x29cd64: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cd60) {
            ctx->pc = 0x29CD6Cu;
            goto label_29cd6c;
        }
    }
    ctx->pc = 0x29CD68u;
label_29cd68:
    // 0x29cd68: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x29cd68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_29cd6c:
    // 0x29cd6c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x29cd6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_29cd70:
    // 0x29cd70: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x29cd70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29cd74: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x29cd74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29cd78: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x29cd78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29cd7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29cd7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29cd80: 0x3e00008  jr          $ra
    ctx->pc = 0x29CD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CD80u;
        // 0x29cd84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29CD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29CD88u;
}
