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

// Function: FUN_0048aab8
// Address: 0x48aab8 - 0x48abe0
void FUN_0048aab8_0x48aab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048aab8_0x48aab8");
#endif

    switch (ctx->pc) {
        case 0x48aad8u: goto label_48aad8;
        case 0x48ab68u: goto label_48ab68;
        case 0x48aba8u: goto label_48aba8;
        case 0x48abb4u: goto label_48abb4;
        case 0x48abd0u: goto label_48abd0;
        default: break;
    }

    ctx->pc = 0x48aab8u;

    // 0x48aab8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48aab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48aabc: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x48aabcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x48aac0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x48aac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x48aac4: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x48aac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x48aac8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x48aac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48aacc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x48aaccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x48aad0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x48AAD0u;
    SET_GPR_U32(ctx, 31, 0x48AAD8u);
    ctx->pc = 0x48AAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AAD0u;
    // 0x48aad4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x48AAD0u, 0x48AAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AAD8u;
label_48aad8:
    // 0x48aad8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x48aad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x48aadc: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x48aadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x48aae0: 0xa3a20008  sb          $v0, 0x8($sp)
    ctx->pc = 0x48aae0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x48aae4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x48aae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48aae8: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x48aae8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x48aaec: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x48AAECu;
    {
        const bool branch_taken_0x48aaec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x48AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AAECu;
        // 0x48aaf0: 0xa3a0000d  sb          $zero, 0xD($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48aaec) {
            ctx->pc = 0x48AB44u;
            goto label_48ab44;
        }
    }
    ctx->pc = 0x48AAF4u;
    // 0x48aaf4: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x48aaf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x48aaf8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x48AAF8u;
    {
        const bool branch_taken_0x48aaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AAF8u;
        // 0x48aafc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48aaf8) {
            ctx->pc = 0x48AB10u;
            goto label_48ab10;
        }
    }
    ctx->pc = 0x48AB00u;
    // 0x48ab00: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x48AB00u;
    {
        const bool branch_taken_0x48ab00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x48AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AB00u;
        // 0x48ab04: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ab00) {
            ctx->pc = 0x48AB28u;
            goto label_48ab28;
        }
    }
    ctx->pc = 0x48AB08u;
    // 0x48ab08: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x48AB08u;
    {
        const bool branch_taken_0x48ab08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48AB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AB08u;
        // 0x48ab0c: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ab08) {
            ctx->pc = 0x48ABBCu;
            goto label_48abbc;
        }
    }
    ctx->pc = 0x48AB10u;
label_48ab10:
    // 0x48ab10: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x48AB10u;
    {
        const bool branch_taken_0x48ab10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x48AB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AB10u;
        // 0x48ab14: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ab10) {
            ctx->pc = 0x48AB70u;
            goto label_48ab70;
        }
    }
    ctx->pc = 0x48AB18u;
    // 0x48ab18: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x48AB18u;
    {
        const bool branch_taken_0x48ab18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x48AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AB18u;
        // 0x48ab1c: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ab18) {
            ctx->pc = 0x48AB84u;
            goto label_48ab84;
        }
    }
    ctx->pc = 0x48AB20u;
    // 0x48ab20: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x48AB20u;
    {
        const bool branch_taken_0x48ab20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AB20u;
        // 0x48ab24: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ab20) {
            ctx->pc = 0x48ABBCu;
            goto label_48abbc;
        }
    }
    ctx->pc = 0x48AB28u;
label_48ab28:
    // 0x48ab28: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x48ab28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x48ab2c: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x48ab2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x48ab30: 0x24040052  addiu       $a0, $zero, 0x52
    ctx->pc = 0x48ab30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x48ab34: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x48ab34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x48ab38: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x48ab38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x48ab3c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x48AB3Cu;
    {
        const bool branch_taken_0x48ab3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48AB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AB3Cu;
        // 0x48ab40: 0xa3a40002  sb          $a0, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ab3c) {
            ctx->pc = 0x48ABC4u;
            goto label_48abc4;
        }
    }
    ctx->pc = 0x48AB44u;
label_48ab44:
    // 0x48ab44: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x48ab44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x48ab48: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x48ab48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x48ab4c: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x48ab4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x48ab50: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x48ab50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x48ab54: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x48ab54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x48ab58: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x48ab58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x48ab5c: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x48ab5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x48ab60: 0xc122a88  jal         func_48AA20
    ctx->pc = 0x48AB60u;
    SET_GPR_U32(ctx, 31, 0x48AB68u);
    ctx->pc = 0x48AB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AB60u;
    // 0x48ab64: 0xa3a60002  sb          $a2, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48AA20u, 0x48AB60u, 0x48AB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AB68u;
label_48ab68:
    // 0x48ab68: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x48AB68u;
    {
        const bool branch_taken_0x48ab68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AB68u;
        // 0x48ab6c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ab68) {
            ctx->pc = 0x48ABC8u;
            goto label_48abc8;
        }
    }
    ctx->pc = 0x48AB70u;
label_48ab70:
    // 0x48ab70: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x48ab70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x48ab74: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x48ab74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x48ab78: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x48ab78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x48ab7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x48AB7Cu;
    {
        const bool branch_taken_0x48ab7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AB7Cu;
        // 0x48ab80: 0x2406004c  addiu       $a2, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48ab7c) {
            ctx->pc = 0x48AB94u;
            goto label_48ab94;
        }
    }
    ctx->pc = 0x48AB84u;
label_48ab84:
    // 0x48ab84: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x48ab84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x48ab88: 0x24020051  addiu       $v0, $zero, 0x51
    ctx->pc = 0x48ab88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x48ab8c: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x48ab8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x48ab90: 0x24060059  addiu       $a2, $zero, 0x59
    ctx->pc = 0x48ab90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_48ab94:
    // 0x48ab94: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x48ab94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x48ab98: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x48ab98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x48ab9c: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x48ab9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x48aba0: 0xc122a88  jal         func_48AA20
    ctx->pc = 0x48ABA0u;
    SET_GPR_U32(ctx, 31, 0x48ABA8u);
    ctx->pc = 0x48ABA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ABA0u;
    // 0x48aba4: 0xa3a60002  sb          $a2, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48AA20u, 0x48ABA0u, 0x48ABA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ABA8u;
label_48aba8:
    // 0x48aba8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x48aba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x48abac: 0xc122a88  jal         func_48AA20
    ctx->pc = 0x48ABACu;
    SET_GPR_U32(ctx, 31, 0x48ABB4u);
    ctx->pc = 0x48ABB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ABACu;
    // 0x48abb0: 0x37a50009  ori         $a1, $sp, 0x9 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)9);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48AA20u, 0x48ABACu, 0x48ABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ABB4u;
label_48abb4:
    // 0x48abb4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x48ABB4u;
    {
        const bool branch_taken_0x48abb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48ABB4u;
        // 0x48abb8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48abb4) {
            ctx->pc = 0x48ABC8u;
            goto label_48abc8;
        }
    }
    ctx->pc = 0x48ABBCu;
label_48abbc:
    // 0x48abbc: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x48abbcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x48abc0: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x48abc0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_48abc4:
    // 0x48abc4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x48abc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_48abc8:
    // 0x48abc8: 0xc1f1f04  jal         func_7C7C10
    ctx->pc = 0x48ABC8u;
    SET_GPR_U32(ctx, 31, 0x48ABD0u);
    ctx->pc = 0x48ABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48ABC8u;
    // 0x48abcc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x48ABC8u, 0x48ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ABD0u;
label_48abd0:
    // 0x48abd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x48abd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48abd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x48abd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48abd8: 0x3e00008  jr          $ra
    ctx->pc = 0x48ABD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48ABD8u;
        // 0x48abdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48ABD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48ABE0u;
}
