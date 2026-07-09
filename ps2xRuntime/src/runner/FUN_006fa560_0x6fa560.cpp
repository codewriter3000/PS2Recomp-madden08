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

// Function: FUN_006fa560
// Address: 0x6fa560 - 0x6fa5c4
void FUN_006fa560_0x6fa560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fa560_0x6fa560");
#endif

    switch (ctx->pc) {
        case 0x6fa574u: goto label_6fa574;
        case 0x6fa584u: goto label_6fa584;
        case 0x6fa590u: goto label_6fa590;
        case 0x6fa5a0u: goto label_6fa5a0;
        default: break;
    }

    ctx->pc = 0x6fa560u;

    // 0x6fa560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6fa560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6fa564: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6fa564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6fa568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fa568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fa56c: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FA56Cu;
    SET_GPR_U32(ctx, 31, 0x6FA574u);
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FA56Cu, 0x6FA574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA574u;
label_6fa574:
    // 0x6fa574: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6FA574u;
    {
        const bool branch_taken_0x6fa574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA574u;
        // 0x6fa578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa574) {
            ctx->pc = 0x6FA5B4u;
            goto label_6fa5b4;
        }
    }
    ctx->pc = 0x6FA57Cu;
    // 0x6fa57c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x6FA57Cu;
    SET_GPR_U32(ctx, 31, 0x6FA584u);
    ctx->pc = 0x6FA580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA57Cu;
    // 0x6fa580: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x6FA57Cu, 0x6FA584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA584u;
label_6fa584:
    // 0x6fa584: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6fa584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa588: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x6FA588u;
    SET_GPR_U32(ctx, 31, 0x6FA590u);
    ctx->pc = 0x6FA58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA588u;
    // 0x6fa58c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x6FA588u, 0x6FA590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA590u;
label_6fa590:
    // 0x6fa590: 0x56020008  bnel        $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FA590u;
    {
        const bool branch_taken_0x6fa590 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6fa590) {
            ctx->pc = 0x6FA594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FA590u;
            // 0x6fa594: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FA5B4u;
            goto label_6fa5b4;
        }
    }
    ctx->pc = 0x6FA598u;
    // 0x6fa598: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x6FA598u;
    SET_GPR_U32(ctx, 31, 0x6FA5A0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x6FA598u, 0x6FA5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA5A0u;
label_6fa5a0:
    // 0x6fa5a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6fa5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa5a4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6fa5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fa5a8: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6FA5A8u;
    {
        const bool branch_taken_0x6fa5a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6FA5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA5A8u;
        // 0x6fa5ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa5a8) {
            ctx->pc = 0x6FA5B4u;
            goto label_6fa5b4;
        }
    }
    ctx->pc = 0x6FA5B0u;
    // 0x6fa5b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fa5b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fa5b4:
    // 0x6fa5b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6fa5b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fa5b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fa5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fa5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA5BCu;
        // 0x6fa5c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA5C4u;
}
