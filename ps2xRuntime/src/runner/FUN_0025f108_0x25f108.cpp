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

// Function: FUN_0025f108
// Address: 0x25f108 - 0x25f148
void FUN_0025f108_0x25f108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025f108_0x25f108");
#endif

    switch (ctx->pc) {
        case 0x25f120u: goto label_25f120;
        case 0x25f13cu: goto label_25f13c;
        default: break;
    }

    ctx->pc = 0x25f108u;

    // 0x25f108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25f108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25f10c: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x25f10cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x25f110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25f110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25f114: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25f114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f118: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x25F118u;
    SET_GPR_U32(ctx, 31, 0x25F120u);
    ctx->pc = 0x25F11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F118u;
    // 0x25f11c: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x25F118u, 0x25F120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F120u;
label_25f120:
    // 0x25f120: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25F120u;
    {
        const bool branch_taken_0x25f120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F120u;
        // 0x25f124: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f120) {
            ctx->pc = 0x25F13Cu;
            goto label_25f13c;
        }
    }
    ctx->pc = 0x25F128u;
    // 0x25f128: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x25f128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x25f12c: 0xa382eb5e  sb          $v0, -0x14A2($gp)
    ctx->pc = 0x25f12cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962014), (uint8_t)GPR_U32(ctx, 2));
    // 0x25f130: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25f130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f134: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x25F134u;
    SET_GPR_U32(ctx, 31, 0x25F13Cu);
    ctx->pc = 0x25F138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F134u;
    // 0x25f138: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x25F134u, 0x25F13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F13Cu;
label_25f13c:
    // 0x25f13c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25f13cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f140: 0x3e00008  jr          $ra
    ctx->pc = 0x25F140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F140u;
        // 0x25f144: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F148u;
}
