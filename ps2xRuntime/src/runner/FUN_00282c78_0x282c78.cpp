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

// Function: FUN_00282c78
// Address: 0x282c78 - 0x282d48
void FUN_00282c78_0x282c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00282c78_0x282c78");
#endif

    switch (ctx->pc) {
        case 0x282c9cu: goto label_282c9c;
        case 0x282ce0u: goto label_282ce0;
        case 0x282ce8u: goto label_282ce8;
        case 0x282d00u: goto label_282d00;
        case 0x282d1cu: goto label_282d1c;
        case 0x282d34u: goto label_282d34;
        default: break;
    }

    ctx->pc = 0x282c78u;

    // 0x282c78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x282c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x282c7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x282c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x282c80: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x282c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x282c84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x282c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282c88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x282c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x282c8c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x282c8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282c90: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x282c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x282c94: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x282C94u;
    SET_GPR_U32(ctx, 31, 0x282C9Cu);
    ctx->pc = 0x282C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282C94u;
    // 0x282c98: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x282C94u, 0x282C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282C9Cu;
label_282c9c:
    // 0x282c9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x282c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282ca0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x282ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x282ca4: 0x1482001f  bne         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x282CA4u;
    {
        const bool branch_taken_0x282ca4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x282CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282CA4u;
        // 0x282ca8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282ca4) {
            ctx->pc = 0x282D24u;
            goto label_282d24;
        }
    }
    ctx->pc = 0x282CACu;
    // 0x282cac: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x282cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x282cb0: 0x8c4356f8  lw          $v1, 0x56F8($v0)
    ctx->pc = 0x282cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8856F8u));
    // 0x282cb4: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x282CB4u;
    {
        const bool branch_taken_0x282cb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x282CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282CB4u;
        // 0x282cb8: 0x8f87f548  lw          $a3, -0xAB8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282cb4) {
            ctx->pc = 0x282D08u;
            goto label_282d08;
        }
    }
    ctx->pc = 0x282CBCu;
    // 0x282cbc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x282cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x282cc0: 0x10e20011  beq         $a3, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x282CC0u;
    {
        const bool branch_taken_0x282cc0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x282CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282CC0u;
        // 0x282cc4: 0x8f82f54c  lw          $v0, -0xAB4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964556)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282cc0) {
            ctx->pc = 0x282D08u;
            goto label_282d08;
        }
    }
    ctx->pc = 0x282CC8u;
    // 0x282cc8: 0x1044000f  beq         $v0, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x282CC8u;
    {
        const bool branch_taken_0x282cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x282CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282CC8u;
        // 0x282ccc: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282cc8) {
            ctx->pc = 0x282D08u;
            goto label_282d08;
        }
    }
    ctx->pc = 0x282CD0u;
    // 0x282cd0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x282cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282cd4: 0x24a53bf8  addiu       $a1, $a1, 0x3BF8
    ctx->pc = 0x282cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15352));
    // 0x282cd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x282CD8u;
    SET_GPR_U32(ctx, 31, 0x282CE0u);
    ctx->pc = 0x282CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282CD8u;
    // 0x282cdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x282CD8u, 0x282CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282CE0u;
label_282ce0:
    // 0x282ce0: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x282CE0u;
    SET_GPR_U32(ctx, 31, 0x282CE8u);
    ctx->pc = 0x282CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282CE0u;
    // 0x282ce4: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x282CE0u, 0x282CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282CE8u;
label_282ce8:
    // 0x282ce8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x282ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x282cec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x282cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282cf0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x282cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282cf4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x282cf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282cf8: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x282CF8u;
    SET_GPR_U32(ctx, 31, 0x282D00u);
    ctx->pc = 0x282CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282CF8u;
    // 0x282cfc: 0x642023  subu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x282CF8u, 0x282D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282D00u;
label_282d00:
    // 0x282d00: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x282D00u;
    {
        const bool branch_taken_0x282d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282D00u;
        // 0x282d04: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282d00) {
            ctx->pc = 0x282D38u;
            goto label_282d38;
        }
    }
    ctx->pc = 0x282D08u;
label_282d08:
    // 0x282d08: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x282d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x282d0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282d10: 0x24a5ccc8  addiu       $a1, $a1, -0x3338
    ctx->pc = 0x282d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954184));
    // 0x282d14: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x282D14u;
    SET_GPR_U32(ctx, 31, 0x282D1Cu);
    ctx->pc = 0x282D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282D14u;
    // 0x282d18: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x282D14u, 0x282D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282D1Cu;
label_282d1c:
    // 0x282d1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x282D1Cu;
    {
        const bool branch_taken_0x282d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282D1Cu;
        // 0x282d20: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282d1c) {
            ctx->pc = 0x282D38u;
            goto label_282d38;
        }
    }
    ctx->pc = 0x282D24u;
label_282d24:
    // 0x282d24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282d28: 0x24a5ccf0  addiu       $a1, $a1, -0x3310
    ctx->pc = 0x282d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954224));
    // 0x282d2c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x282D2Cu;
    SET_GPR_U32(ctx, 31, 0x282D34u);
    ctx->pc = 0x282D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282D2Cu;
    // 0x282d30: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x282D2Cu, 0x282D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282D34u;
label_282d34:
    // 0x282d34: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x282d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_282d38:
    // 0x282d38: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x282d38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x282d3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x282d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282d40: 0x3e00008  jr          $ra
    ctx->pc = 0x282D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282D40u;
        // 0x282d44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282D48u;
}
