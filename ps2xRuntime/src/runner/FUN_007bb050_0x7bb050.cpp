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

// Function: FUN_007bb050
// Address: 0x7bb050 - 0x7bb0b8
void FUN_007bb050_0x7bb050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bb050_0x7bb050");
#endif

    switch (ctx->pc) {
        case 0x7bb07cu: goto label_7bb07c;
        case 0x7bb090u: goto label_7bb090;
        case 0x7bb09cu: goto label_7bb09c;
        case 0x7bb0a4u: goto label_7bb0a4;
        default: break;
    }

    ctx->pc = 0x7bb050u;

    // 0x7bb050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7bb050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7bb054: 0x93821b80  lbu         $v0, 0x1B80($gp)
    ctx->pc = 0x7bb054u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7040)));
    // 0x7bb058: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7bb058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7bb05c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7bb05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7bb060: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bb060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb064: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7BB064u;
    {
        const bool branch_taken_0x7bb064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB064u;
        // 0x7bb068: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb064) {
            ctx->pc = 0x7BB0A4u;
            goto label_7bb0a4;
        }
    }
    ctx->pc = 0x7BB06Cu;
    // 0x7bb06c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7bb06cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7bb070: 0x24517990  addiu       $s1, $v0, 0x7990
    ctx->pc = 0x7bb070u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31120));
    // 0x7bb074: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7BB074u;
    SET_GPR_U32(ctx, 31, 0x7BB07Cu);
    ctx->pc = 0x7BB078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB074u;
    // 0x7bb078: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7BB074u, 0x7BB07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB07Cu;
label_7bb07c:
    // 0x7bb07c: 0x8e020074  lw          $v0, 0x74($s0)
    ctx->pc = 0x7bb07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x7bb080: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BB080u;
    {
        const bool branch_taken_0x7bb080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bb080) {
            ctx->pc = 0x7BB084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BB080u;
            // 0x7bb084: 0x8f845924  lw          $a0, 0x5924($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22820)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BB094u;
            goto label_7bb094;
        }
    }
    ctx->pc = 0x7BB088u;
    // 0x7bb088: 0xc1eeb24  jal         func_7BAC90
    ctx->pc = 0x7BB088u;
    SET_GPR_U32(ctx, 31, 0x7BB090u);
    ctx->pc = 0x7BB08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB088u;
    // 0x7bb08c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BAC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BAC90u, 0x7BB088u, 0x7BB090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB090u;
label_7bb090:
    // 0x7bb090: 0x8f845924  lw          $a0, 0x5924($gp)
    ctx->pc = 0x7bb090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22820)));
label_7bb094:
    // 0x7bb094: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7BB094u;
    SET_GPR_U32(ctx, 31, 0x7BB09Cu);
    ctx->pc = 0x7BB098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB094u;
    // 0x7bb098: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7BB094u, 0x7BB09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB09Cu;
label_7bb09c:
    // 0x7bb09c: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7BB09Cu;
    SET_GPR_U32(ctx, 31, 0x7BB0A4u);
    ctx->pc = 0x7BB0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB09Cu;
    // 0x7bb0a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7BB09Cu, 0x7BB0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB0A4u;
label_7bb0a4:
    // 0x7bb0a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7bb0a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bb0a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7bb0a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bb0ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bb0acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bb0b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB0B0u;
        // 0x7bb0b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB0B8u;
}
