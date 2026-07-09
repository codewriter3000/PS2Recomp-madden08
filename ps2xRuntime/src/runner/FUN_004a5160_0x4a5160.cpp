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

// Function: FUN_004a5160
// Address: 0x4a5160 - 0x4a5198
void FUN_004a5160_0x4a5160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a5160_0x4a5160");
#endif

    switch (ctx->pc) {
        case 0x4a5184u: goto label_4a5184;
        default: break;
    }

    ctx->pc = 0x4a5160u;

    // 0x4a5160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a5160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a5164: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4a5164u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5168: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A5168u;
    {
        const bool branch_taken_0x4a5168 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5168u;
        // 0x4a516c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5168) {
            ctx->pc = 0x4A5188u;
            goto label_4a5188;
        }
    }
    ctx->pc = 0x4A5170u;
    // 0x4a5170: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4a5170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4a5174: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A5174u;
    {
        const bool branch_taken_0x4a5174 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A5178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5174u;
        // 0x4a5178: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5174) {
            ctx->pc = 0x4A518Cu;
            goto label_4a518c;
        }
    }
    ctx->pc = 0x4A517Cu;
    // 0x4a517c: 0xc162530  jal         func_5894C0
    ctx->pc = 0x4A517Cu;
    SET_GPR_U32(ctx, 31, 0x4A5184u);
    ctx->pc = 0x5894C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5894C0u, 0x4A517Cu, 0x4A5184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5184u;
label_4a5184:
    // 0x4a5184: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4a5184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a5188:
    // 0x4a5188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a5188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4a518c:
    // 0x4a518c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4a518cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5190: 0x3e00008  jr          $ra
    ctx->pc = 0x4A5190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A5194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5190u;
        // 0x4a5194: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A5190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A5198u;
}
