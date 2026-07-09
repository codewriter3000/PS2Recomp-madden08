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

// Function: FUN_00539528
// Address: 0x539528 - 0x539560
void FUN_00539528_0x539528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00539528_0x539528");
#endif

    switch (ctx->pc) {
        case 0x53954cu: goto label_53954c;
        default: break;
    }

    ctx->pc = 0x539528u;

    // 0x539528: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x539528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x53952c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x53952cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x539530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x539530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x539534: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x539534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539538: 0x8e020124  lw          $v0, 0x124($s0)
    ctx->pc = 0x539538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
    // 0x53953c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x53953Cu;
    {
        const bool branch_taken_0x53953c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x539540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53953Cu;
        // 0x539540: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53953c) {
            ctx->pc = 0x539550u;
            goto label_539550;
        }
    }
    ctx->pc = 0x539544u;
    // 0x539544: 0xc14e492  jal         func_539248
    ctx->pc = 0x539544u;
    SET_GPR_U32(ctx, 31, 0x53954Cu);
    ctx->pc = 0x539548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539544u;
    // 0x539548: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x539544u, 0x53954Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53954Cu;
label_53954c:
    // 0x53954c: 0xae000124  sw          $zero, 0x124($s0)
    ctx->pc = 0x53954cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 0));
label_539550:
    // 0x539550: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x539550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x539554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x539554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x539558: 0x3e00008  jr          $ra
    ctx->pc = 0x539558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539558u;
        // 0x53955c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x539558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x539560u;
}
