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

// Function: sub_006E0028
// Address: 0x6e0028 - 0x6e00c8
void sub_006E0028_0x6e0028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E0028_0x6e0028");
#endif

    switch (ctx->pc) {
        case 0x6e0060u: goto label_6e0060;
        case 0x6e0080u: goto label_6e0080;
        case 0x6e00b0u: goto label_6e00b0;
        default: break;
    }

    ctx->pc = 0x6e0028u;

    // 0x6e0028: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e0028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e002c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e002cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e0030: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e0030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e0034: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e0034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e0038: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x6e0038u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6e003c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6e003cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6e0040: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E0040u;
    {
        const bool branch_taken_0x6e0040 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E0044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0040u;
        // 0x6e0044: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0040) {
            ctx->pc = 0x6E0068u;
            goto label_6e0068;
        }
    }
    ctx->pc = 0x6E0048u;
    // 0x6e0048: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6e0048u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e004c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e004cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e0050: 0x24a5c2a0  addiu       $a1, $a1, -0x3D60
    ctx->pc = 0x6e0050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951584));
    // 0x6e0054: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e0054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0058: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E0058u;
    SET_GPR_U32(ctx, 31, 0x6E0060u);
    ctx->pc = 0x6E005Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0058u;
    // 0x6e005c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E0058u, 0x6E0060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0060u;
label_6e0060:
    // 0x6e0060: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E0060u;
    {
        const bool branch_taken_0x6e0060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0060u;
        // 0x6e0064: 0x2403002e  addiu       $v1, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0060) {
            ctx->pc = 0x6E0084u;
            goto label_6e0084;
        }
    }
    ctx->pc = 0x6E0068u;
label_6e0068:
    // 0x6e0068: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6e0068u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e006c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e006cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e0070: 0x24a5c2d8  addiu       $a1, $a1, -0x3D28
    ctx->pc = 0x6e0070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951640));
    // 0x6e0074: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e0074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0078: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E0078u;
    SET_GPR_U32(ctx, 31, 0x6E0080u);
    ctx->pc = 0x6E007Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0078u;
    // 0x6e007c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E0078u, 0x6E0080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0080u;
label_6e0080:
    // 0x6e0080: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x6e0080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_6e0084:
    // 0x6e0084: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e0084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e0088: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6e0088u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6e008c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6E008Cu;
    {
        const bool branch_taken_0x6e008c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e008c) {
            ctx->pc = 0x6E0090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E008Cu;
            // 0x6e0090: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E0094u;
            goto label_6e0094;
        }
    }
    ctx->pc = 0x6E0094u;
label_6e0094:
    // 0x6e0094: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6e0094u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e0098: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e0098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e009c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6e009cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e00a0: 0x24a5c310  addiu       $a1, $a1, -0x3CF0
    ctx->pc = 0x6e00a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951696));
    // 0x6e00a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e00a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e00a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E00A8u;
    SET_GPR_U32(ctx, 31, 0x6E00B0u);
    ctx->pc = 0x6E00ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E00A8u;
    // 0x6e00ac: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E00A8u, 0x6E00B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E00B0u;
label_6e00b0:
    // 0x6e00b0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6e00b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6e00b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e00b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e00b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e00b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e00bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6E00BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E00C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E00BCu;
        // 0x6e00c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E00BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E00C4u;
    // 0x6e00c4: 0x0  nop
    ctx->pc = 0x6e00c4u;
    // NOP
}
