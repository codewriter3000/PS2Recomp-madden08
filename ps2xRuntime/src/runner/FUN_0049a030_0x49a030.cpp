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

// Function: FUN_0049a030
// Address: 0x49a030 - 0x49a090
void FUN_0049a030_0x49a030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049a030_0x49a030");
#endif

    switch (ctx->pc) {
        case 0x49a04cu: goto label_49a04c;
        case 0x49a078u: goto label_49a078;
        default: break;
    }

    ctx->pc = 0x49a030u;

    // 0x49a030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x49a030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x49a034: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x49a034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x49a038: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x49a038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x49a03c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49a03cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a040: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x49a040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x49a044: 0xc1267ee  jal         func_499FB8
    ctx->pc = 0x49A044u;
    SET_GPR_U32(ctx, 31, 0x49A04Cu);
    ctx->pc = 0x49A048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A044u;
    // 0x49a048: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499FB8u, 0x49A044u, 0x49A04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A04Cu;
label_49a04c:
    // 0x49a04c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x49a04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x49a050: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x49A050u;
    {
        const bool branch_taken_0x49a050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x49A054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A050u;
        // 0x49a054: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a050) {
            ctx->pc = 0x49A064u;
            goto label_49a064;
        }
    }
    ctx->pc = 0x49A058u;
    // 0x49a058: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x49a058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x49a05c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x49A05Cu;
    {
        const bool branch_taken_0x49a05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A05Cu;
        // 0x49a060: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a05c) {
            ctx->pc = 0x49A078u;
            goto label_49a078;
        }
    }
    ctx->pc = 0x49A064u;
label_49a064:
    // 0x49a064: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x49a064u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a068: 0x24a5e0b0  addiu       $a1, $a1, -0x1F50
    ctx->pc = 0x49a068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959280));
    // 0x49a06c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49a06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a070: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x49A070u;
    SET_GPR_U32(ctx, 31, 0x49A078u);
    ctx->pc = 0x49A074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A070u;
    // 0x49a074: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x49A070u, 0x49A078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A078u;
label_49a078:
    // 0x49a078: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x49a078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49a07c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x49a07cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49a080: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x49a080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49a084: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x49a084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x49a088: 0x3e00008  jr          $ra
    ctx->pc = 0x49A088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A088u;
        // 0x49a08c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A090u;
}
