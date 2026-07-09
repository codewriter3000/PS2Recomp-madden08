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

// Function: FUN_001e9be8
// Address: 0x1e9be8 - 0x1e9c80
void FUN_001e9be8_0x1e9be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e9be8_0x1e9be8");
#endif

    switch (ctx->pc) {
        case 0x1e9c24u: goto label_1e9c24;
        case 0x1e9c64u: goto label_1e9c64;
        default: break;
    }

    ctx->pc = 0x1e9be8u;

    // 0x1e9be8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e9be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e9bec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e9becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e9bf0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e9bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e9bf4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e9bf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9bf8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1e9bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1e9bfc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e9bfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9c00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e9c00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9c04: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e9c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e9c08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9c0c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e9c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e9c10: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1e9c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1e9c14: 0x24a5abd0  addiu       $a1, $a1, -0x5430
    ctx->pc = 0x1e9c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945744));
    // 0x1e9c18: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e9c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1e9c1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E9C1Cu;
    SET_GPR_U32(ctx, 31, 0x1E9C24u);
    ctx->pc = 0x1E9C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9C1Cu;
    // 0x1e9c20: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E9C1Cu, 0x1E9C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9C24u;
label_1e9c24:
    // 0x1e9c24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e9c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9c28: 0x54800010  bnel        $a0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E9C28u;
    {
        const bool branch_taken_0x1e9c28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9c28) {
            ctx->pc = 0x1E9C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E9C28u;
            // 0x1e9c2c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E9C6Cu;
            goto label_1e9c6c;
        }
    }
    ctx->pc = 0x1E9C30u;
    // 0x1e9c30: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1e9c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e9c34: 0x2c6200d3  sltiu       $v0, $v1, 0xD3
    ctx->pc = 0x1e9c34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)211) ? 1 : 0);
    // 0x1e9c38: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E9C38u;
    {
        const bool branch_taken_0x1e9c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9C38u;
        // 0x1e9c3c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9c38) {
            ctx->pc = 0x1E9C68u;
            goto label_1e9c68;
        }
    }
    ctx->pc = 0x1E9C40u;
    // 0x1e9c40: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E9C40u;
    {
        const bool branch_taken_0x1e9c40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E9C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9C40u;
        // 0x1e9c44: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9c40) {
            ctx->pc = 0x1E9C54u;
            goto label_1e9c54;
        }
    }
    ctx->pc = 0x1E9C48u;
    // 0x1e9c48: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1e9c48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1e9c4c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E9C4Cu;
    {
        const bool branch_taken_0x1e9c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9c4c) {
            ctx->pc = 0x1E9C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E9C4Cu;
            // 0x1e9c50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E9C6Cu;
            goto label_1e9c6c;
        }
    }
    ctx->pc = 0x1E9C54u;
label_1e9c54:
    // 0x1e9c54: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1e9c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9c58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e9c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9c5c: 0xc07a5c8  jal         func_1E9720
    ctx->pc = 0x1E9C5Cu;
    SET_GPR_U32(ctx, 31, 0x1E9C64u);
    ctx->pc = 0x1E9C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9C5Cu;
    // 0x1e9c60: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9720u, 0x1E9C5Cu, 0x1E9C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9C64u;
label_1e9c64:
    // 0x1e9c64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e9c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e9c68:
    // 0x1e9c68: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1e9c68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e9c6c:
    // 0x1e9c6c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e9c6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9c70: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e9c70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e9c74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e9c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e9c78: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9C78u;
        // 0x1e9c7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9C80u;
}
