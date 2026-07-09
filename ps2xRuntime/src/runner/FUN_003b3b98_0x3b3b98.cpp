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

// Function: FUN_003b3b98
// Address: 0x3b3b98 - 0x3b3c38
void FUN_003b3b98_0x3b3b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b3b98_0x3b3b98");
#endif

    switch (ctx->pc) {
        case 0x3b3b98u: goto label_3b3b98;
        case 0x3b3b9cu: goto label_3b3b9c;
        case 0x3b3ba0u: goto label_3b3ba0;
        case 0x3b3ba4u: goto label_3b3ba4;
        case 0x3b3ba8u: goto label_3b3ba8;
        case 0x3b3bacu: goto label_3b3bac;
        case 0x3b3bb0u: goto label_3b3bb0;
        case 0x3b3bb4u: goto label_3b3bb4;
        case 0x3b3bb8u: goto label_3b3bb8;
        case 0x3b3bbcu: goto label_3b3bbc;
        case 0x3b3bc0u: goto label_3b3bc0;
        case 0x3b3bc4u: goto label_3b3bc4;
        case 0x3b3bc8u: goto label_3b3bc8;
        case 0x3b3bccu: goto label_3b3bcc;
        case 0x3b3bd0u: goto label_3b3bd0;
        case 0x3b3bd4u: goto label_3b3bd4;
        case 0x3b3bd8u: goto label_3b3bd8;
        case 0x3b3bdcu: goto label_3b3bdc;
        case 0x3b3be0u: goto label_3b3be0;
        case 0x3b3be4u: goto label_3b3be4;
        case 0x3b3be8u: goto label_3b3be8;
        case 0x3b3becu: goto label_3b3bec;
        case 0x3b3bf0u: goto label_3b3bf0;
        case 0x3b3bf4u: goto label_3b3bf4;
        case 0x3b3bf8u: goto label_3b3bf8;
        case 0x3b3bfcu: goto label_3b3bfc;
        case 0x3b3c00u: goto label_3b3c00;
        case 0x3b3c04u: goto label_3b3c04;
        case 0x3b3c08u: goto label_3b3c08;
        case 0x3b3c0cu: goto label_3b3c0c;
        case 0x3b3c10u: goto label_3b3c10;
        case 0x3b3c14u: goto label_3b3c14;
        case 0x3b3c18u: goto label_3b3c18;
        case 0x3b3c1cu: goto label_3b3c1c;
        case 0x3b3c20u: goto label_3b3c20;
        case 0x3b3c24u: goto label_3b3c24;
        case 0x3b3c28u: goto label_3b3c28;
        case 0x3b3c2cu: goto label_3b3c2c;
        case 0x3b3c30u: goto label_3b3c30;
        case 0x3b3c34u: goto label_3b3c34;
        default: break;
    }

    ctx->pc = 0x3b3b98u;

label_3b3b98:
    // 0x3b3b98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b3b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b3b9c:
    // 0x3b3b9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b3b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b3ba0:
    // 0x3b3ba0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b3ba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b3ba4:
    // 0x3b3ba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3ba8:
    // 0x3b3ba8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3b3bac:
    if (ctx->pc == 0x3B3BACu) {
        ctx->pc = 0x3B3BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BA8u;
        // 0x3b3bac: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3BB0u;
        goto label_3b3bb0;
    }
    ctx->pc = 0x3B3BA8u;
    {
        const bool branch_taken_0x3b3ba8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BA8u;
        // 0x3b3bac: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3ba8) {
            ctx->pc = 0x3B3BC8u;
            goto label_3b3bc8;
        }
    }
    ctx->pc = 0x3B3BB0u;
label_3b3bb0:
    // 0x3b3bb0: 0x3c027469  lui         $v0, 0x7469
    ctx->pc = 0x3b3bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
label_3b3bb4:
    // 0x3b3bb4: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3b3bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3b3bb8:
    // 0x3b3bb8: 0x10c2000d  beq         $a2, $v0, . + 4 + (0xD << 2)
label_3b3bbc:
    if (ctx->pc == 0x3B3BBCu) {
        ctx->pc = 0x3B3BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BB8u;
        // 0x3b3bbc: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3BC0u;
        goto label_3b3bc0;
    }
    ctx->pc = 0x3B3BB8u;
    {
        const bool branch_taken_0x3b3bb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B3BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BB8u;
        // 0x3b3bbc: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3bb8) {
            ctx->pc = 0x3B3BF0u;
            goto label_3b3bf0;
        }
    }
    ctx->pc = 0x3B3BC0u;
label_3b3bc0:
    // 0x3b3bc0: 0x10000013  b           . + 4 + (0x13 << 2)
label_3b3bc4:
    if (ctx->pc == 0x3B3BC4u) {
        ctx->pc = 0x3B3BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BC0u;
        // 0x3b3bc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3BC8u;
        goto label_3b3bc8;
    }
    ctx->pc = 0x3B3BC0u;
    {
        const bool branch_taken_0x3b3bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BC0u;
        // 0x3b3bc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3bc0) {
            ctx->pc = 0x3B3C10u;
            goto label_3b3c10;
        }
    }
    ctx->pc = 0x3B3BC8u;
label_3b3bc8:
    // 0x3b3bc8: 0xc0ed8f2  jal         func_3B63C8
label_3b3bcc:
    if (ctx->pc == 0x3B3BCCu) {
        ctx->pc = 0x3B3BD0u;
        goto label_3b3bd0;
    }
    ctx->pc = 0x3B3BC8u;
    SET_GPR_U32(ctx, 31, 0x3B3BD0u);
    ctx->pc = 0x3B63C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B63C8u, 0x3B3BC8u, 0x3B3BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3BD0u;
label_3b3bd0:
    // 0x3b3bd0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3b3bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b3bd4:
    // 0x3b3bd4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3b3bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b3bd8:
    // 0x3b3bd8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b3bd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b3bdc:
    // 0x3b3bdc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b3bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b3be0:
    // 0x3b3be0: 0x60f809  jalr        $v1
label_3b3be4:
    if (ctx->pc == 0x3B3BE4u) {
        ctx->pc = 0x3B3BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BE0u;
        // 0x3b3be4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3BE8u;
        goto label_3b3be8;
    }
    ctx->pc = 0x3B3BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B3BE8u);
        ctx->pc = 0x3B3BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BE0u;
        // 0x3b3be4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3BE0u, 0x3B3BE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3BE8u;
label_3b3be8:
    // 0x3b3be8: 0x1000000f  b           . + 4 + (0xF << 2)
label_3b3bec:
    if (ctx->pc == 0x3B3BECu) {
        ctx->pc = 0x3B3BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BE8u;
        // 0x3b3bec: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3BF0u;
        goto label_3b3bf0;
    }
    ctx->pc = 0x3B3BE8u;
    {
        const bool branch_taken_0x3b3be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BE8u;
        // 0x3b3bec: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3be8) {
            ctx->pc = 0x3B3C28u;
            goto label_3b3c28;
        }
    }
    ctx->pc = 0x3B3BF0u;
label_3b3bf0:
    // 0x3b3bf0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3b3bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3b3bf4:
    // 0x3b3bf4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b3bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b3bf8:
    // 0x3b3bf8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b3bf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b3bfc:
    // 0x3b3bfc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b3bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b3c00:
    // 0x3b3c00: 0x60f809  jalr        $v1
label_3b3c04:
    if (ctx->pc == 0x3B3C04u) {
        ctx->pc = 0x3B3C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C00u;
        // 0x3b3c04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3C08u;
        goto label_3b3c08;
    }
    ctx->pc = 0x3B3C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B3C08u);
        ctx->pc = 0x3B3C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C00u;
        // 0x3b3c04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3C00u, 0x3B3C08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3C08u;
label_3b3c08:
    // 0x3b3c08: 0x10000007  b           . + 4 + (0x7 << 2)
label_3b3c0c:
    if (ctx->pc == 0x3B3C0Cu) {
        ctx->pc = 0x3B3C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C08u;
        // 0x3b3c0c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3C10u;
        goto label_3b3c10;
    }
    ctx->pc = 0x3B3C08u;
    {
        const bool branch_taken_0x3b3c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C08u;
        // 0x3b3c0c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3c08) {
            ctx->pc = 0x3B3C28u;
            goto label_3b3c28;
        }
    }
    ctx->pc = 0x3B3C10u;
label_3b3c10:
    // 0x3b3c10: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b3c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b3c14:
    // 0x3b3c14: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b3c14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b3c18:
    // 0x3b3c18: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b3c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b3c1c:
    // 0x3b3c1c: 0x60f809  jalr        $v1
label_3b3c20:
    if (ctx->pc == 0x3B3C20u) {
        ctx->pc = 0x3B3C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C1Cu;
        // 0x3b3c20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3C24u;
        goto label_3b3c24;
    }
    ctx->pc = 0x3B3C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B3C24u);
        ctx->pc = 0x3B3C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C1Cu;
        // 0x3b3c20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3C1Cu, 0x3B3C24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3C24u;
label_3b3c24:
    // 0x3b3c24: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3b3c24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3b3c28:
    // 0x3b3c28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b3c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b3c2c:
    // 0x3b3c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b3c30:
    // 0x3b3c30: 0x3e00008  jr          $ra
label_3b3c34:
    if (ctx->pc == 0x3B3C34u) {
        ctx->pc = 0x3B3C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C30u;
        // 0x3b3c34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3C38u;
        goto label_fallthrough_0x3b3c30;
    }
    ctx->pc = 0x3B3C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C30u;
        // 0x3b3c34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b3c30:
    ctx->pc = 0x3B3C38u;
}
