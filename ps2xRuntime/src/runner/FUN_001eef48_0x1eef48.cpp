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

// Function: FUN_001eef48
// Address: 0x1eef48 - 0x1eefe0
void FUN_001eef48_0x1eef48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001eef48_0x1eef48");
#endif

    switch (ctx->pc) {
        case 0x1eef84u: goto label_1eef84;
        case 0x1eefc4u: goto label_1eefc4;
        default: break;
    }

    ctx->pc = 0x1eef48u;

    // 0x1eef48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1eef48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1eef4c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1eef4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1eef50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1eef50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1eef54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1eef54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eef58: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1eef58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1eef5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1eef5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eef60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1eef60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eef64: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1eef64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1eef68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eef68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eef6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eef6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eef70: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1eef70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1eef74: 0x24a5abd0  addiu       $a1, $a1, -0x5430
    ctx->pc = 0x1eef74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945744));
    // 0x1eef78: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1eef78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1eef7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EEF7Cu;
    SET_GPR_U32(ctx, 31, 0x1EEF84u);
    ctx->pc = 0x1EEF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEF7Cu;
    // 0x1eef80: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EEF7Cu, 0x1EEF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEF84u;
label_1eef84:
    // 0x1eef84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1eef84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eef88: 0x54800010  bnel        $a0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EEF88u;
    {
        const bool branch_taken_0x1eef88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eef88) {
            ctx->pc = 0x1EEF8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEF88u;
            // 0x1eef8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EEFCCu;
            goto label_1eefcc;
        }
    }
    ctx->pc = 0x1EEF90u;
    // 0x1eef90: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1eef90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1eef94: 0x2c6200d3  sltiu       $v0, $v1, 0xD3
    ctx->pc = 0x1eef94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)211) ? 1 : 0);
    // 0x1eef98: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EEF98u;
    {
        const bool branch_taken_0x1eef98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF98u;
        // 0x1eef9c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef98) {
            ctx->pc = 0x1EEFC8u;
            goto label_1eefc8;
        }
    }
    ctx->pc = 0x1EEFA0u;
    // 0x1eefa0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EEFA0u;
    {
        const bool branch_taken_0x1eefa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EEFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEFA0u;
        // 0x1eefa4: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eefa0) {
            ctx->pc = 0x1EEFB4u;
            goto label_1eefb4;
        }
    }
    ctx->pc = 0x1EEFA8u;
    // 0x1eefa8: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1eefa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1eefac: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EEFACu;
    {
        const bool branch_taken_0x1eefac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eefac) {
            ctx->pc = 0x1EEFB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEFACu;
            // 0x1eefb0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EEFCCu;
            goto label_1eefcc;
        }
    }
    ctx->pc = 0x1EEFB4u;
label_1eefb4:
    // 0x1eefb4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1eefb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eefb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1eefb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eefbc: 0xc07ade2  jal         func_1EB788
    ctx->pc = 0x1EEFBCu;
    SET_GPR_U32(ctx, 31, 0x1EEFC4u);
    ctx->pc = 0x1EEFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEFBCu;
    // 0x1eefc0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB788u, 0x1EEFBCu, 0x1EEFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEFC4u;
label_1eefc4:
    // 0x1eefc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1eefc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eefc8:
    // 0x1eefc8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1eefc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1eefcc:
    // 0x1eefcc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1eefccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eefd0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1eefd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eefd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eefd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eefd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEFD8u;
        // 0x1eefdc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEFE0u;
}
