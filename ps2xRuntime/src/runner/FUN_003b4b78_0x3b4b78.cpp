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

// Function: FUN_003b4b78
// Address: 0x3b4b78 - 0x3b4c30
void FUN_003b4b78_0x3b4b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b4b78_0x3b4b78");
#endif

    switch (ctx->pc) {
        case 0x3b4b78u: goto label_3b4b78;
        case 0x3b4b7cu: goto label_3b4b7c;
        case 0x3b4b80u: goto label_3b4b80;
        case 0x3b4b84u: goto label_3b4b84;
        case 0x3b4b88u: goto label_3b4b88;
        case 0x3b4b8cu: goto label_3b4b8c;
        case 0x3b4b90u: goto label_3b4b90;
        case 0x3b4b94u: goto label_3b4b94;
        case 0x3b4b98u: goto label_3b4b98;
        case 0x3b4b9cu: goto label_3b4b9c;
        case 0x3b4ba0u: goto label_3b4ba0;
        case 0x3b4ba4u: goto label_3b4ba4;
        case 0x3b4ba8u: goto label_3b4ba8;
        case 0x3b4bacu: goto label_3b4bac;
        case 0x3b4bb0u: goto label_3b4bb0;
        case 0x3b4bb4u: goto label_3b4bb4;
        case 0x3b4bb8u: goto label_3b4bb8;
        case 0x3b4bbcu: goto label_3b4bbc;
        case 0x3b4bc0u: goto label_3b4bc0;
        case 0x3b4bc4u: goto label_3b4bc4;
        case 0x3b4bc8u: goto label_3b4bc8;
        case 0x3b4bccu: goto label_3b4bcc;
        case 0x3b4bd0u: goto label_3b4bd0;
        case 0x3b4bd4u: goto label_3b4bd4;
        case 0x3b4bd8u: goto label_3b4bd8;
        case 0x3b4bdcu: goto label_3b4bdc;
        case 0x3b4be0u: goto label_3b4be0;
        case 0x3b4be4u: goto label_3b4be4;
        case 0x3b4be8u: goto label_3b4be8;
        case 0x3b4becu: goto label_3b4bec;
        case 0x3b4bf0u: goto label_3b4bf0;
        case 0x3b4bf4u: goto label_3b4bf4;
        case 0x3b4bf8u: goto label_3b4bf8;
        case 0x3b4bfcu: goto label_3b4bfc;
        case 0x3b4c00u: goto label_3b4c00;
        case 0x3b4c04u: goto label_3b4c04;
        case 0x3b4c08u: goto label_3b4c08;
        case 0x3b4c0cu: goto label_3b4c0c;
        case 0x3b4c10u: goto label_3b4c10;
        case 0x3b4c14u: goto label_3b4c14;
        case 0x3b4c18u: goto label_3b4c18;
        case 0x3b4c1cu: goto label_3b4c1c;
        case 0x3b4c20u: goto label_3b4c20;
        case 0x3b4c24u: goto label_3b4c24;
        case 0x3b4c28u: goto label_3b4c28;
        case 0x3b4c2cu: goto label_3b4c2c;
        default: break;
    }

    ctx->pc = 0x3b4b78u;

label_3b4b78:
    // 0x3b4b78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b4b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b4b7c:
    // 0x3b4b7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b4b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b4b80:
    // 0x3b4b80: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b4b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b4b84:
    // 0x3b4b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b4b88:
    // 0x3b4b88: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3b4b8c:
    if (ctx->pc == 0x3B4B8Cu) {
        ctx->pc = 0x3B4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B88u;
        // 0x3b4b8c: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4B90u;
        goto label_3b4b90;
    }
    ctx->pc = 0x3B4B88u;
    {
        const bool branch_taken_0x3b4b88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B88u;
        // 0x3b4b8c: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4b88) {
            ctx->pc = 0x3B4BA8u;
            goto label_3b4ba8;
        }
    }
    ctx->pc = 0x3B4B90u;
label_3b4b90:
    // 0x3b4b90: 0x3c027469  lui         $v0, 0x7469
    ctx->pc = 0x3b4b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
label_3b4b94:
    // 0x3b4b94: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3b4b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3b4b98:
    // 0x3b4b98: 0x10c20013  beq         $a2, $v0, . + 4 + (0x13 << 2)
label_3b4b9c:
    if (ctx->pc == 0x3B4B9Cu) {
        ctx->pc = 0x3B4B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B98u;
        // 0x3b4b9c: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4BA0u;
        goto label_3b4ba0;
    }
    ctx->pc = 0x3B4B98u;
    {
        const bool branch_taken_0x3b4b98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B4B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B98u;
        // 0x3b4b9c: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4b98) {
            ctx->pc = 0x3B4BE8u;
            goto label_3b4be8;
        }
    }
    ctx->pc = 0x3B4BA0u;
label_3b4ba0:
    // 0x3b4ba0: 0x10000019  b           . + 4 + (0x19 << 2)
label_3b4ba4:
    if (ctx->pc == 0x3B4BA4u) {
        ctx->pc = 0x3B4BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BA0u;
        // 0x3b4ba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4BA8u;
        goto label_3b4ba8;
    }
    ctx->pc = 0x3B4BA0u;
    {
        const bool branch_taken_0x3b4ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BA0u;
        // 0x3b4ba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4ba0) {
            ctx->pc = 0x3B4C08u;
            goto label_3b4c08;
        }
    }
    ctx->pc = 0x3B4BA8u;
label_3b4ba8:
    // 0x3b4ba8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3b4bac:
    if (ctx->pc == 0x3B4BACu) {
        ctx->pc = 0x3B4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BA8u;
        // 0x3b4bac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4BB0u;
        goto label_3b4bb0;
    }
    ctx->pc = 0x3B4BA8u;
    {
        const bool branch_taken_0x3b4ba8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BA8u;
        // 0x3b4bac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4ba8) {
            ctx->pc = 0x3B4BB8u;
            goto label_3b4bb8;
        }
    }
    ctx->pc = 0x3B4BB0u;
label_3b4bb0:
    // 0x3b4bb0: 0xc0ed952  jal         func_3B6548
label_3b4bb4:
    if (ctx->pc == 0x3B4BB4u) {
        ctx->pc = 0x3B4BB8u;
        goto label_3b4bb8;
    }
    ctx->pc = 0x3B4BB0u;
    SET_GPR_U32(ctx, 31, 0x3B4BB8u);
    ctx->pc = 0x3B6548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6548u, 0x3B4BB0u, 0x3B4BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4BB8u;
label_3b4bb8:
    // 0x3b4bb8: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_3b4bbc:
    if (ctx->pc == 0x3B4BBCu) {
        ctx->pc = 0x3B4BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BB8u;
        // 0x3b4bbc: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4BC0u;
        goto label_3b4bc0;
    }
    ctx->pc = 0x3B4BB8u;
    {
        const bool branch_taken_0x3b4bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b4bb8) {
            ctx->pc = 0x3B4BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B4BB8u;
            // 0x3b4bbc: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B4BE0u;
            goto label_3b4be0;
        }
    }
    ctx->pc = 0x3B4BC0u;
label_3b4bc0:
    // 0x3b4bc0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3b4bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b4bc4:
    // 0x3b4bc4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3b4bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b4bc8:
    // 0x3b4bc8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b4bc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b4bcc:
    // 0x3b4bcc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b4bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b4bd0:
    // 0x3b4bd0: 0x60f809  jalr        $v1
label_3b4bd4:
    if (ctx->pc == 0x3B4BD4u) {
        ctx->pc = 0x3B4BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BD0u;
        // 0x3b4bd4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4BD8u;
        goto label_3b4bd8;
    }
    ctx->pc = 0x3B4BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B4BD8u);
        ctx->pc = 0x3B4BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BD0u;
        // 0x3b4bd4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4BD0u, 0x3B4BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4BD8u;
label_3b4bd8:
    // 0x3b4bd8: 0x10000011  b           . + 4 + (0x11 << 2)
label_3b4bdc:
    if (ctx->pc == 0x3B4BDCu) {
        ctx->pc = 0x3B4BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BD8u;
        // 0x3b4bdc: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4BE0u;
        goto label_3b4be0;
    }
    ctx->pc = 0x3B4BD8u;
    {
        const bool branch_taken_0x3b4bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BD8u;
        // 0x3b4bdc: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4bd8) {
            ctx->pc = 0x3B4C20u;
            goto label_3b4c20;
        }
    }
    ctx->pc = 0x3B4BE0u;
label_3b4be0:
    // 0x3b4be0: 0x10000002  b           . + 4 + (0x2 << 2)
label_3b4be4:
    if (ctx->pc == 0x3B4BE4u) {
        ctx->pc = 0x3B4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BE0u;
        // 0x3b4be4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4BE8u;
        goto label_3b4be8;
    }
    ctx->pc = 0x3B4BE0u;
    {
        const bool branch_taken_0x3b4be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BE0u;
        // 0x3b4be4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4be0) {
            ctx->pc = 0x3B4BECu;
            goto label_3b4bec;
        }
    }
    ctx->pc = 0x3B4BE8u;
label_3b4be8:
    // 0x3b4be8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3b4be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3b4bec:
    // 0x3b4bec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b4becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b4bf0:
    // 0x3b4bf0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b4bf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b4bf4:
    // 0x3b4bf4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b4bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b4bf8:
    // 0x3b4bf8: 0x60f809  jalr        $v1
label_3b4bfc:
    if (ctx->pc == 0x3B4BFCu) {
        ctx->pc = 0x3B4BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BF8u;
        // 0x3b4bfc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4C00u;
        goto label_3b4c00;
    }
    ctx->pc = 0x3B4BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B4C00u);
        ctx->pc = 0x3B4BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4BF8u;
        // 0x3b4bfc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4BF8u, 0x3B4C00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4C00u;
label_3b4c00:
    // 0x3b4c00: 0x10000007  b           . + 4 + (0x7 << 2)
label_3b4c04:
    if (ctx->pc == 0x3B4C04u) {
        ctx->pc = 0x3B4C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C00u;
        // 0x3b4c04: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4C08u;
        goto label_3b4c08;
    }
    ctx->pc = 0x3B4C00u;
    {
        const bool branch_taken_0x3b4c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C00u;
        // 0x3b4c04: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4c00) {
            ctx->pc = 0x3B4C20u;
            goto label_3b4c20;
        }
    }
    ctx->pc = 0x3B4C08u;
label_3b4c08:
    // 0x3b4c08: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b4c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b4c0c:
    // 0x3b4c0c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b4c0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b4c10:
    // 0x3b4c10: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b4c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b4c14:
    // 0x3b4c14: 0x60f809  jalr        $v1
label_3b4c18:
    if (ctx->pc == 0x3B4C18u) {
        ctx->pc = 0x3B4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C14u;
        // 0x3b4c18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4C1Cu;
        goto label_3b4c1c;
    }
    ctx->pc = 0x3B4C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B4C1Cu);
        ctx->pc = 0x3B4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C14u;
        // 0x3b4c18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4C14u, 0x3B4C1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4C1Cu;
label_3b4c1c:
    // 0x3b4c1c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3b4c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3b4c20:
    // 0x3b4c20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b4c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b4c24:
    // 0x3b4c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b4c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4c28:
    // 0x3b4c28: 0x3e00008  jr          $ra
label_3b4c2c:
    if (ctx->pc == 0x3B4C2Cu) {
        ctx->pc = 0x3B4C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C28u;
        // 0x3b4c2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4C30u;
        goto label_fallthrough_0x3b4c28;
    }
    ctx->pc = 0x3B4C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C28u;
        // 0x3b4c2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b4c28:
    ctx->pc = 0x3B4C30u;
}
