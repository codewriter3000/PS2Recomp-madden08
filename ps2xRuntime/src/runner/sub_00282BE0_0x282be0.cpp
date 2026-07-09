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

// Function: sub_00282BE0
// Address: 0x282be0 - 0x282c78
void sub_00282BE0_0x282be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282BE0_0x282be0");
#endif

    switch (ctx->pc) {
        case 0x282c34u: goto label_282c34;
        case 0x282c44u: goto label_282c44;
        case 0x282c60u: goto label_282c60;
        default: break;
    }

    ctx->pc = 0x282be0u;

    // 0x282be0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x282be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x282be4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x282be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x282be8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x282be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x282bec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x282becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x282bf0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x282bf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282bf4: 0x8c4356f8  lw          $v1, 0x56F8($v0)
    ctx->pc = 0x282bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8856F8u));
    // 0x282bf8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x282bf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282bfc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x282bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x282c00: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x282C00u;
    {
        const bool branch_taken_0x282c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x282C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282C00u;
        // 0x282c04: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282c00) {
            ctx->pc = 0x282C4Cu;
            goto label_282c4c;
        }
    }
    ctx->pc = 0x282C08u;
    // 0x282c08: 0x8f87f548  lw          $a3, -0xAB8($gp)
    ctx->pc = 0x282c08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964552)));
    // 0x282c0c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x282c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x282c10: 0x10e2000e  beq         $a3, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x282C10u;
    {
        const bool branch_taken_0x282c10 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x282C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282C10u;
        // 0x282c14: 0x8f83f54c  lw          $v1, -0xAB4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964556)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282c10) {
            ctx->pc = 0x282C4Cu;
            goto label_282c4c;
        }
    }
    ctx->pc = 0x282C18u;
    // 0x282c18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x282c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x282c1c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x282C1Cu;
    {
        const bool branch_taken_0x282c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x282C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282C1Cu;
        // 0x282c20: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282c1c) {
            ctx->pc = 0x282C4Cu;
            goto label_282c4c;
        }
    }
    ctx->pc = 0x282C24u;
    // 0x282c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x282c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282c28: 0x24a53bc0  addiu       $a1, $a1, 0x3BC0
    ctx->pc = 0x282c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15296));
    // 0x282c2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x282C2Cu;
    SET_GPR_U32(ctx, 31, 0x282C34u);
    ctx->pc = 0x282C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282C2Cu;
    // 0x282c30: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x282C2Cu, 0x282C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282C34u;
label_282c34:
    // 0x282c34: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x282c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282c38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x282c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282c3c: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x282C3Cu;
    SET_GPR_U32(ctx, 31, 0x282C44u);
    ctx->pc = 0x282C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282C3Cu;
    // 0x282c40: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x282C3Cu, 0x282C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282C44u;
label_282c44:
    // 0x282c44: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x282C44u;
    {
        const bool branch_taken_0x282c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282C44u;
        // 0x282c48: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282c44) {
            ctx->pc = 0x282C64u;
            goto label_282c64;
        }
    }
    ctx->pc = 0x282C4Cu;
label_282c4c:
    // 0x282c4c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x282c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x282c50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282c54: 0x24a5ccc8  addiu       $a1, $a1, -0x3338
    ctx->pc = 0x282c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954184));
    // 0x282c58: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x282C58u;
    SET_GPR_U32(ctx, 31, 0x282C60u);
    ctx->pc = 0x282C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282C58u;
    // 0x282c5c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x282C58u, 0x282C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282C60u;
label_282c60:
    // 0x282c60: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x282c60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_282c64:
    // 0x282c64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x282c64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x282c68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x282c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x282C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282C6Cu;
        // 0x282c70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282C74u;
    // 0x282c74: 0x0  nop
    ctx->pc = 0x282c74u;
    // NOP
}
