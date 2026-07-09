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

// Function: FUN_001bcfa8
// Address: 0x1bcfa8 - 0x1bd028
void FUN_001bcfa8_0x1bcfa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bcfa8_0x1bcfa8");
#endif

    switch (ctx->pc) {
        case 0x1bcfd0u: goto label_1bcfd0;
        case 0x1bcff0u: goto label_1bcff0;
        case 0x1bd000u: goto label_1bd000;
        case 0x1bd018u: goto label_1bd018;
        default: break;
    }

    ctx->pc = 0x1bcfa8u;

    // 0x1bcfa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bcfa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bcfac: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bcfacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bcfb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1bcfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1bcfb4: 0x24a5e538  addiu       $a1, $a1, -0x1AC8
    ctx->pc = 0x1bcfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960440));
    // 0x1bcfb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bcfb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcfbc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bcfbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcfc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bcfc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcfc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bcfc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bcfc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BCFC8u;
    SET_GPR_U32(ctx, 31, 0x1BCFD0u);
    ctx->pc = 0x1BCFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCFC8u;
    // 0x1bcfcc: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BCFC8u, 0x1BCFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCFD0u;
label_1bcfd0:
    // 0x1bcfd0: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BCFD0u;
    {
        const bool branch_taken_0x1bcfd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcfd0) {
            ctx->pc = 0x1BCFD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCFD0u;
            // 0x1bcfd4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD01Cu;
            goto label_1bd01c;
        }
    }
    ctx->pc = 0x1BCFD8u;
    // 0x1bcfd8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1bcfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bcfdc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1bcfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bcfe0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BCFE0u;
    {
        const bool branch_taken_0x1bcfe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bcfe0) {
            ctx->pc = 0x1BCFF8u;
            goto label_1bcff8;
        }
    }
    ctx->pc = 0x1BCFE8u;
    // 0x1bcfe8: 0xc06f874  jal         func_1BE1D0
    ctx->pc = 0x1BCFE8u;
    SET_GPR_U32(ctx, 31, 0x1BCFF0u);
    ctx->pc = 0x1BCFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCFE8u;
    // 0x1bcfec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE1D0u, 0x1BCFE8u, 0x1BCFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCFF0u;
label_1bcff0:
    // 0x1bcff0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BCFF0u;
    {
        const bool branch_taken_0x1bcff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcff0) {
            ctx->pc = 0x1BD000u;
            goto label_1bd000;
        }
    }
    ctx->pc = 0x1BCFF8u;
label_1bcff8:
    // 0x1bcff8: 0xc06f886  jal         func_1BE218
    ctx->pc = 0x1BCFF8u;
    SET_GPR_U32(ctx, 31, 0x1BD000u);
    ctx->pc = 0x1BCFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCFF8u;
    // 0x1bcffc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE218u, 0x1BCFF8u, 0x1BD000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD000u;
label_1bd000:
    // 0x1bd000: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BD000u;
    {
        const bool branch_taken_0x1bd000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd000) {
            ctx->pc = 0x1BD004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD000u;
            // 0x1bd004: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD01Cu;
            goto label_1bd01c;
        }
    }
    ctx->pc = 0x1BD008u;
    // 0x1bd008: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1bd008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bd00c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1bd00cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd010: 0xc069702  jal         func_1A5C08
    ctx->pc = 0x1BD010u;
    SET_GPR_U32(ctx, 31, 0x1BD018u);
    ctx->pc = 0x1BD014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD010u;
    // 0x1bd014: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5C08u, 0x1BD010u, 0x1BD018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD018u;
label_1bd018:
    // 0x1bd018: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1bd018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1bd01c:
    // 0x1bd01c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bd01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bd020: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD020u;
        // 0x1bd024: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD028u;
}
