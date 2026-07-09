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

// Function: FUN_0022cc50
// Address: 0x22cc50 - 0x22cdc8
void FUN_0022cc50_0x22cc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022cc50_0x22cc50");
#endif

    switch (ctx->pc) {
        case 0x22cc88u: goto label_22cc88;
        case 0x22cc9cu: goto label_22cc9c;
        case 0x22ccb8u: goto label_22ccb8;
        case 0x22ccd4u: goto label_22ccd4;
        case 0x22cce8u: goto label_22cce8;
        case 0x22ccf8u: goto label_22ccf8;
        case 0x22cd18u: goto label_22cd18;
        case 0x22cd20u: goto label_22cd20;
        case 0x22cd30u: goto label_22cd30;
        case 0x22cd4cu: goto label_22cd4c;
        case 0x22cd5cu: goto label_22cd5c;
        case 0x22cd68u: goto label_22cd68;
        case 0x22cd88u: goto label_22cd88;
        case 0x22cd98u: goto label_22cd98;
        case 0x22cdacu: goto label_22cdac;
        default: break;
    }

    ctx->pc = 0x22cc50u;

    // 0x22cc50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22cc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x22cc54: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x22cc54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x22cc58: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x22cc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x22cc5c: 0x34a54f43  ori         $a1, $a1, 0x4F43
    ctx->pc = 0x22cc5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    // 0x22cc60: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x22cc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x22cc64: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x22cc64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cc68: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x22cc68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cc6c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x22cc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x22cc70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x22cc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x22cc74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22cc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cc78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22cc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22cc7c: 0xaf80db24  sw          $zero, -0x24DC($gp)
    ctx->pc = 0x22cc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957860), GPR_U32(ctx, 0));
    // 0x22cc80: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x22CC80u;
    SET_GPR_U32(ctx, 31, 0x22CC88u);
    ctx->pc = 0x22CC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CC80u;
    // 0x22cc84: 0xaf91db28  sw          $s1, -0x24D8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957864), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x22CC80u, 0x22CC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CC88u;
label_22cc88:
    // 0x22cc88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22CC88u;
    {
        const bool branch_taken_0x22cc88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CC88u;
        // 0x22cc8c: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cc88) {
            ctx->pc = 0x22CCA0u;
            goto label_22cca0;
        }
    }
    ctx->pc = 0x22CC90u;
    // 0x22cc90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22cc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cc94: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x22CC94u;
    SET_GPR_U32(ctx, 31, 0x22CC9Cu);
    ctx->pc = 0x22CC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CC94u;
    // 0x22cc98: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x22CC94u, 0x22CC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CC9Cu;
label_22cc9c:
    // 0x22cc9c: 0xa391db3c  sb          $s1, -0x24C4($gp)
    ctx->pc = 0x22cc9cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957884), (uint8_t)GPR_U32(ctx, 17));
label_22cca0:
    // 0x22cca0: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22cca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22cca4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22cca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cca8: 0x245077b0  addiu       $s0, $v0, 0x77B0
    ctx->pc = 0x22cca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 30640));
    // 0x22ccac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22ccacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ccb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22CCB0u;
    SET_GPR_U32(ctx, 31, 0x22CCB8u);
    ctx->pc = 0x22CCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CCB0u;
    // 0x22ccb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22CCB0u, 0x22CCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CCB8u;
label_22ccb8:
    // 0x22ccb8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x22ccb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ccbc: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x22CCBCu;
    {
        const bool branch_taken_0x22ccbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22CCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CCBCu;
        // 0x22ccc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ccbc) {
            ctx->pc = 0x22CD30u;
            goto label_22cd30;
        }
    }
    ctx->pc = 0x22CCC4u;
    // 0x22ccc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22ccc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ccc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22ccc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cccc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22CCCCu;
    SET_GPR_U32(ctx, 31, 0x22CCD4u);
    ctx->pc = 0x22CCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CCCCu;
    // 0x22ccd0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22CCCCu, 0x22CCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CCD4u;
label_22ccd4:
    // 0x22ccd4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x22ccd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ccd8: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x22CCD8u;
    {
        const bool branch_taken_0x22ccd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CCD8u;
        // 0x22ccdc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ccd8) {
            ctx->pc = 0x22CD30u;
            goto label_22cd30;
        }
    }
    ctx->pc = 0x22CCE0u;
    // 0x22cce0: 0xc085088  jal         func_214220
    ctx->pc = 0x22CCE0u;
    SET_GPR_U32(ctx, 31, 0x22CCE8u);
    ctx->pc = 0x214220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214220u, 0x22CCE0u, 0x22CCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CCE8u;
label_22cce8:
    // 0x22cce8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x22CCE8u;
    {
        const bool branch_taken_0x22cce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22CCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CCE8u;
        // 0x22ccec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cce8) {
            ctx->pc = 0x22CD34u;
            goto label_22cd34;
        }
    }
    ctx->pc = 0x22CCF0u;
    // 0x22ccf0: 0xc1b6f3e  jal         func_6DBCF8
    ctx->pc = 0x22CCF0u;
    SET_GPR_U32(ctx, 31, 0x22CCF8u);
    ctx->pc = 0x6DBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCF8u, 0x22CCF0u, 0x22CCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CCF8u;
label_22ccf8:
    // 0x22ccf8: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x22ccf8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x22ccfc: 0x16110006  bne         $s0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22CCFCu;
    {
        const bool branch_taken_0x22ccfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x22CD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CCFCu;
        // 0x22cd00: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ccfc) {
            ctx->pc = 0x22CD18u;
            goto label_22cd18;
        }
    }
    ctx->pc = 0x22CD04u;
    // 0x22cd04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22cd04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cd08: 0x24a577d8  addiu       $a1, $a1, 0x77D8
    ctx->pc = 0x22cd08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30680));
    // 0x22cd0c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22cd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cd10: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x22CD10u;
    SET_GPR_U32(ctx, 31, 0x22CD18u);
    ctx->pc = 0x22CD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CD10u;
    // 0x22cd14: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x22CD10u, 0x22CD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD18u;
label_22cd18:
    // 0x22cd18: 0xc084e26  jal         func_213898
    ctx->pc = 0x22CD18u;
    SET_GPR_U32(ctx, 31, 0x22CD20u);
    ctx->pc = 0x213898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213898u, 0x22CD18u, 0x22CD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD20u;
label_22cd20:
    // 0x22cd20: 0x16110003  bne         $s0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CD20u;
    {
        const bool branch_taken_0x22cd20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x22CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CD20u;
        // 0x22cd24: 0xa391db3d  sb          $s1, -0x24C3($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294957885), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cd20) {
            ctx->pc = 0x22CD30u;
            goto label_22cd30;
        }
    }
    ctx->pc = 0x22CD28u;
    // 0x22cd28: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x22CD28u;
    SET_GPR_U32(ctx, 31, 0x22CD30u);
    ctx->pc = 0x22CD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CD28u;
    // 0x22cd2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x22CD28u, 0x22CD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD30u;
label_22cd30:
    // 0x22cd30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22cd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22cd34:
    // 0x22cd34: 0x16620015  bne         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x22CD34u;
    {
        const bool branch_taken_0x22cd34 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x22CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CD34u;
        // 0x22cd38: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cd34) {
            ctx->pc = 0x22CD8Cu;
            goto label_22cd8c;
        }
    }
    ctx->pc = 0x22CD3Cu;
    // 0x22cd3c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x22cd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x22cd40: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x22cd40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x22cd44: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x22CD44u;
    SET_GPR_U32(ctx, 31, 0x22CD4Cu);
    ctx->pc = 0x22CD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CD44u;
    // 0x22cd48: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x22CD44u, 0x22CD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD4Cu;
label_22cd4c:
    // 0x22cd4c: 0x1640000f  bnez        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x22CD4Cu;
    {
        const bool branch_taken_0x22cd4c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x22CD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CD4Cu;
        // 0x22cd50: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cd4c) {
            ctx->pc = 0x22CD8Cu;
            goto label_22cd8c;
        }
    }
    ctx->pc = 0x22CD54u;
    // 0x22cd54: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x22CD54u;
    SET_GPR_U32(ctx, 31, 0x22CD5Cu);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x22CD54u, 0x22CD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD5Cu;
label_22cd5c:
    // 0x22cd5c: 0x2785db0c  addiu       $a1, $gp, -0x24F4
    ctx->pc = 0x22cd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957836));
    // 0x22cd60: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x22CD60u;
    SET_GPR_U32(ctx, 31, 0x22CD68u);
    ctx->pc = 0x22CD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CD60u;
    // 0x22cd64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x22CD60u, 0x22CD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD68u;
label_22cd68:
    // 0x22cd68: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x22CD68u;
    {
        const bool branch_taken_0x22cd68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22cd68) {
            ctx->pc = 0x22CD6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CD68u;
            // 0x22cd6c: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CD8Cu;
            goto label_22cd8c;
        }
    }
    ctx->pc = 0x22CD70u;
    // 0x22cd70: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22cd70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22cd74: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x22cd74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22cd78: 0x8f86db0c  lw          $a2, -0x24F4($gp)
    ctx->pc = 0x22cd78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957836)));
    // 0x22cd7c: 0x24a577e8  addiu       $a1, $a1, 0x77E8
    ctx->pc = 0x22cd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30696));
    // 0x22cd80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22CD80u;
    SET_GPR_U32(ctx, 31, 0x22CD88u);
    ctx->pc = 0x22CD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CD80u;
    // 0x22cd84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22CD80u, 0x22CD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD88u;
label_22cd88:
    // 0x22cd88: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x22cd88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
label_22cd8c:
    // 0x22cd8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22cd8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cd90: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x22CD90u;
    SET_GPR_U32(ctx, 31, 0x22CD98u);
    ctx->pc = 0x22CD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CD90u;
    // 0x22cd94: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x22CD90u, 0x22CD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD98u;
label_22cd98:
    // 0x22cd98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22CD98u;
    {
        const bool branch_taken_0x22cd98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CD98u;
        // 0x22cd9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cd98) {
            ctx->pc = 0x22CDACu;
            goto label_22cdac;
        }
    }
    ctx->pc = 0x22CDA0u;
    // 0x22cda0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x22cda0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x22cda4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x22CDA4u;
    SET_GPR_U32(ctx, 31, 0x22CDACu);
    ctx->pc = 0x22CDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CDA4u;
    // 0x22cda8: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x22CDA4u, 0x22CDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CDACu;
label_22cdac:
    // 0x22cdac: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x22cdacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22cdb0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x22cdb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22cdb4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x22cdb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22cdb8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x22cdb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22cdbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22cdbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22cdc0: 0x3e00008  jr          $ra
    ctx->pc = 0x22CDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CDC0u;
        // 0x22cdc4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CDC8u;
}
