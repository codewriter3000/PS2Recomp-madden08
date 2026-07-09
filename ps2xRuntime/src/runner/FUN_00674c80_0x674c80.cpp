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

// Function: FUN_00674c80
// Address: 0x674c80 - 0x674e64
void FUN_00674c80_0x674c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00674c80_0x674c80");
#endif

    switch (ctx->pc) {
        case 0x674ca8u: goto label_674ca8;
        case 0x674cbcu: goto label_674cbc;
        case 0x674cd0u: goto label_674cd0;
        case 0x674ce4u: goto label_674ce4;
        case 0x674cf8u: goto label_674cf8;
        case 0x674d20u: goto label_674d20;
        case 0x674d50u: goto label_674d50;
        case 0x674d64u: goto label_674d64;
        case 0x674d8cu: goto label_674d8c;
        case 0x674dc0u: goto label_674dc0;
        case 0x674ddcu: goto label_674ddc;
        case 0x674df8u: goto label_674df8;
        case 0x674e10u: goto label_674e10;
        case 0x674e20u: goto label_674e20;
        case 0x674e38u: goto label_674e38;
        case 0x674e48u: goto label_674e48;
        default: break;
    }

    ctx->pc = 0x674c80u;

    // 0x674c80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x674c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x674c84: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x674c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x674c88: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x674c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x674c8c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x674c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x674c90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x674c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x674c94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x674c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x674c98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x674c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x674c9c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x674c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x674ca0: 0xc19d2dc  jal         func_674B70
    ctx->pc = 0x674CA0u;
    SET_GPR_U32(ctx, 31, 0x674CA8u);
    ctx->pc = 0x674CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674CA0u;
    // 0x674ca4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x674B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674B70u, 0x674CA0u, 0x674CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674CA8u;
label_674ca8:
    // 0x674ca8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x674ca8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674cac: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x674CACu;
    {
        const bool branch_taken_0x674cac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x674CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674CACu;
        // 0x674cb0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674cac) {
            ctx->pc = 0x674D00u;
            goto label_674d00;
        }
    }
    ctx->pc = 0x674CB4u;
    // 0x674cb4: 0xc19c4d8  jal         func_671360
    ctx->pc = 0x674CB4u;
    SET_GPR_U32(ctx, 31, 0x674CBCu);
    ctx->pc = 0x671360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x671360u, 0x674CB4u, 0x674CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674CBCu;
label_674cbc:
    // 0x674cbc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x674cbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674cc0: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x674CC0u;
    {
        const bool branch_taken_0x674cc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x674CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674CC0u;
        // 0x674cc4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674cc0) {
            ctx->pc = 0x674D00u;
            goto label_674d00;
        }
    }
    ctx->pc = 0x674CC8u;
    // 0x674cc8: 0xc19781a  jal         func_65E068
    ctx->pc = 0x674CC8u;
    SET_GPR_U32(ctx, 31, 0x674CD0u);
    ctx->pc = 0x65E068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E068u, 0x674CC8u, 0x674CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674CD0u;
label_674cd0:
    // 0x674cd0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x674cd0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674cd4: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x674CD4u;
    {
        const bool branch_taken_0x674cd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x674CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674CD4u;
        // 0x674cd8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674cd4) {
            ctx->pc = 0x674D00u;
            goto label_674d00;
        }
    }
    ctx->pc = 0x674CDCu;
    // 0x674cdc: 0xc1938d4  jal         func_64E350
    ctx->pc = 0x674CDCu;
    SET_GPR_U32(ctx, 31, 0x674CE4u);
    ctx->pc = 0x64E350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E350u, 0x674CDCu, 0x674CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674CE4u;
label_674ce4:
    // 0x674ce4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x674ce4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674ce8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x674CE8u;
    {
        const bool branch_taken_0x674ce8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x674CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674CE8u;
        // 0x674cec: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674ce8) {
            ctx->pc = 0x674D00u;
            goto label_674d00;
        }
    }
    ctx->pc = 0x674CF0u;
    // 0x674cf0: 0xc074472  jal         func_1D11C8
    ctx->pc = 0x674CF0u;
    SET_GPR_U32(ctx, 31, 0x674CF8u);
    ctx->pc = 0x1D11C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D11C8u, 0x674CF0u, 0x674CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674CF8u;
label_674cf8:
    // 0x674cf8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x674cf8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674cfc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x674cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_674d00:
    // 0x674d00: 0x14600052  bnez        $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x674D00u;
    {
        const bool branch_taken_0x674d00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x674D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674D00u;
        // 0x674d04: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674d00) {
            ctx->pc = 0x674E4Cu;
            goto label_674e4c;
        }
    }
    ctx->pc = 0x674D08u;
    // 0x674d08: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x674d08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x674d0c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674d10: 0x24a56b38  addiu       $a1, $a1, 0x6B38
    ctx->pc = 0x674d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27448));
    // 0x674d14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674d18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674D18u;
    SET_GPR_U32(ctx, 31, 0x674D20u);
    ctx->pc = 0x674D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674D18u;
    // 0x674d1c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674D18u, 0x674D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674D20u;
label_674d20:
    // 0x674d20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x674d20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674d24: 0x5460004a  bnel        $v1, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x674D24u;
    {
        const bool branch_taken_0x674d24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x674d24) {
            ctx->pc = 0x674D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x674D24u;
            // 0x674d28: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x674E50u;
            goto label_674e50;
        }
    }
    ctx->pc = 0x674D2Cu;
    // 0x674d2c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x674d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x674d30: 0x384200cd  xori        $v0, $v0, 0xCD
    ctx->pc = 0x674d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)205);
    // 0x674d34: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x674D34u;
    {
        const bool branch_taken_0x674d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x674D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674D34u;
        // 0x674d38: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674d34) {
            ctx->pc = 0x674D54u;
            goto label_674d54;
        }
    }
    ctx->pc = 0x674D3Cu;
    // 0x674d3c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674d40: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x674d40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674d44: 0x24a56e00  addiu       $a1, $a1, 0x6E00
    ctx->pc = 0x674d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28160));
    // 0x674d48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674D48u;
    SET_GPR_U32(ctx, 31, 0x674D50u);
    ctx->pc = 0x674D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674D48u;
    // 0x674d4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674D48u, 0x674D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674D50u;
label_674d50:
    // 0x674d50: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x674d50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_674d54:
    // 0x674d54: 0x1460003e  bnez        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x674D54u;
    {
        const bool branch_taken_0x674d54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x674D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674D54u;
        // 0x674d58: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674d54) {
            ctx->pc = 0x674E50u;
            goto label_674e50;
        }
    }
    ctx->pc = 0x674D5Cu;
    // 0x674d5c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x674D5Cu;
    SET_GPR_U32(ctx, 31, 0x674D64u);
    ctx->pc = 0x674D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674D5Cu;
    // 0x674d60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x674D5Cu, 0x674D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674D64u;
label_674d64:
    // 0x674d64: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x674d64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674d68: 0x14600039  bnez        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x674D68u;
    {
        const bool branch_taken_0x674d68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x674D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674D68u;
        // 0x674d6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674d68) {
            ctx->pc = 0x674E50u;
            goto label_674e50;
        }
    }
    ctx->pc = 0x674D70u;
    // 0x674d70: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x674d70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x674d74: 0x14510006  bne         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x674D74u;
    {
        const bool branch_taken_0x674d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x674D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674D74u;
        // 0x674d78: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674d74) {
            ctx->pc = 0x674D90u;
            goto label_674d90;
        }
    }
    ctx->pc = 0x674D7Cu;
    // 0x674d7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674d80: 0x24a56e28  addiu       $a1, $a1, 0x6E28
    ctx->pc = 0x674d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28200));
    // 0x674d84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674D84u;
    SET_GPR_U32(ctx, 31, 0x674D8Cu);
    ctx->pc = 0x674D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674D84u;
    // 0x674d88: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674D84u, 0x674D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674D8Cu;
label_674d8c:
    // 0x674d8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x674d8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_674d90:
    // 0x674d90: 0x1460002f  bnez        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x674D90u;
    {
        const bool branch_taken_0x674d90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x674D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674D90u;
        // 0x674d94: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674d90) {
            ctx->pc = 0x674E50u;
            goto label_674e50;
        }
    }
    ctx->pc = 0x674D98u;
    // 0x674d98: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x674d98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x674d9c: 0x1451000a  bne         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x674D9Cu;
    {
        const bool branch_taken_0x674d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x674DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674D9Cu;
        // 0x674da0: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674d9c) {
            ctx->pc = 0x674DC8u;
            goto label_674dc8;
        }
    }
    ctx->pc = 0x674DA4u;
    // 0x674da4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x674da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x674da8: 0x2442ffcf  addiu       $v0, $v0, -0x31
    ctx->pc = 0x674da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967247));
    // 0x674dac: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x674dacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x674db0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x674DB0u;
    {
        const bool branch_taken_0x674db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x674DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674DB0u;
        // 0x674db4: 0x386200c8  xori        $v0, $v1, 0xC8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)200);
        ctx->in_delay_slot = false;
        if (branch_taken_0x674db0) {
            ctx->pc = 0x674DCCu;
            goto label_674dcc;
        }
    }
    ctx->pc = 0x674DB8u;
    // 0x674db8: 0xc19cef8  jal         func_673BE0
    ctx->pc = 0x674DB8u;
    SET_GPR_U32(ctx, 31, 0x674DC0u);
    ctx->pc = 0x673BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673BE0u, 0x674DB8u, 0x674DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674DC0u;
label_674dc0:
    // 0x674dc0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x674DC0u;
    {
        const bool branch_taken_0x674dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674DC0u;
        // 0x674dc4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674dc0) {
            ctx->pc = 0x674E4Cu;
            goto label_674e4c;
        }
    }
    ctx->pc = 0x674DC8u;
label_674dc8:
    // 0x674dc8: 0x386200c8  xori        $v0, $v1, 0xC8
    ctx->pc = 0x674dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)200);
label_674dcc:
    // 0x674dcc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x674DCCu;
    {
        const bool branch_taken_0x674dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x674DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674DCCu;
        // 0x674dd0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674dcc) {
            ctx->pc = 0x674DE4u;
            goto label_674de4;
        }
    }
    ctx->pc = 0x674DD4u;
    // 0x674dd4: 0xc19cfba  jal         func_673EE8
    ctx->pc = 0x674DD4u;
    SET_GPR_U32(ctx, 31, 0x674DDCu);
    ctx->pc = 0x673EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673EE8u, 0x674DD4u, 0x674DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674DDCu;
label_674ddc:
    // 0x674ddc: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x674DDCu;
    {
        const bool branch_taken_0x674ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674DDCu;
        // 0x674de0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674ddc) {
            ctx->pc = 0x674E4Cu;
            goto label_674e4c;
        }
    }
    ctx->pc = 0x674DE4u;
label_674de4:
    // 0x674de4: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x674de4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x674de8: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x674DE8u;
    {
        const bool branch_taken_0x674de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x674DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674DE8u;
        // 0x674dec: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674de8) {
            ctx->pc = 0x674E00u;
            goto label_674e00;
        }
    }
    ctx->pc = 0x674DF0u;
    // 0x674df0: 0xc19d098  jal         func_674260
    ctx->pc = 0x674DF0u;
    SET_GPR_U32(ctx, 31, 0x674DF8u);
    ctx->pc = 0x674260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674260u, 0x674DF0u, 0x674DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674DF8u;
label_674df8:
    // 0x674df8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x674DF8u;
    {
        const bool branch_taken_0x674df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674DF8u;
        // 0x674dfc: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674df8) {
            ctx->pc = 0x674E4Cu;
            goto label_674e4c;
        }
    }
    ctx->pc = 0x674E00u;
label_674e00:
    // 0x674e00: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x674E00u;
    {
        const bool branch_taken_0x674e00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x674e00) {
            ctx->pc = 0x674E18u;
            goto label_674e18;
        }
    }
    ctx->pc = 0x674E08u;
    // 0x674e08: 0xc19d0fc  jal         func_6743F0
    ctx->pc = 0x674E08u;
    SET_GPR_U32(ctx, 31, 0x674E10u);
    ctx->pc = 0x6743F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6743F0u, 0x674E08u, 0x674E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674E10u;
label_674e10:
    // 0x674e10: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x674E10u;
    {
        const bool branch_taken_0x674e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674E10u;
        // 0x674e14: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674e10) {
            ctx->pc = 0x674E4Cu;
            goto label_674e4c;
        }
    }
    ctx->pc = 0x674E18u;
label_674e18:
    // 0x674e18: 0xc18d578  jal         func_6355E0
    ctx->pc = 0x674E18u;
    SET_GPR_U32(ctx, 31, 0x674E20u);
    ctx->pc = 0x6355E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6355E0u, 0x674E18u, 0x674E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674E20u;
label_674e20:
    // 0x674e20: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x674E20u;
    {
        const bool branch_taken_0x674e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x674E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674E20u;
        // 0x674e24: 0x93829eb1  lbu         $v0, -0x614F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942385)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674e20) {
            ctx->pc = 0x674E30u;
            goto label_674e30;
        }
    }
    ctx->pc = 0x674E28u;
    // 0x674e28: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x674E28u;
    {
        const bool branch_taken_0x674e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x674e28) {
            ctx->pc = 0x674E40u;
            goto label_674e40;
        }
    }
    ctx->pc = 0x674E30u;
label_674e30:
    // 0x674e30: 0xc19d5f4  jal         func_6757D0
    ctx->pc = 0x674E30u;
    SET_GPR_U32(ctx, 31, 0x674E38u);
    ctx->pc = 0x6757D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6757D0u, 0x674E30u, 0x674E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674E38u;
label_674e38:
    // 0x674e38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x674E38u;
    {
        const bool branch_taken_0x674e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674E38u;
        // 0x674e3c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674e38) {
            ctx->pc = 0x674E4Cu;
            goto label_674e4c;
        }
    }
    ctx->pc = 0x674E40u;
label_674e40:
    // 0x674e40: 0xc19d186  jal         func_674618
    ctx->pc = 0x674E40u;
    SET_GPR_U32(ctx, 31, 0x674E48u);
    ctx->pc = 0x674618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674618u, 0x674E40u, 0x674E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674E48u;
label_674e48:
    // 0x674e48: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x674e48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_674e4c:
    // 0x674e4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x674e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_674e50:
    // 0x674e50: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x674e50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674e54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x674e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x674e58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x674e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x674e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x674E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674E5Cu;
        // 0x674e60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674E64u;
}
