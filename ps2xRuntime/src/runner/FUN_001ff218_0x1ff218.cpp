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

// Function: FUN_001ff218
// Address: 0x1ff218 - 0x1ff260
void FUN_001ff218_0x1ff218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ff218_0x1ff218");
#endif

    switch (ctx->pc) {
        case 0x1ff234u: goto label_1ff234;
        default: break;
    }

    ctx->pc = 0x1ff218u;

    // 0x1ff218: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ff218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ff21c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1ff21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1ff220: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ff220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff224: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ff224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ff228: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ff228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ff22c: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x1FF22Cu;
    SET_GPR_U32(ctx, 31, 0x1FF234u);
    ctx->pc = 0x1FF230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF22Cu;
    // 0x1ff230: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1FF22Cu, 0x1FF234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF234u;
label_1ff234:
    // 0x1ff234: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ff234u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff238: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FF238u;
    {
        const bool branch_taken_0x1ff238 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff238) {
            ctx->pc = 0x1FF23Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF238u;
            // 0x1ff23c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF250u;
            goto label_1ff250;
        }
    }
    ctx->pc = 0x1FF240u;
    // 0x1ff240: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FF240u;
    {
        const bool branch_taken_0x1ff240 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF240u;
        // 0x1ff244: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff240) {
            ctx->pc = 0x1FF24Cu;
            goto label_1ff24c;
        }
    }
    ctx->pc = 0x1FF248u;
    // 0x1ff248: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ff248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ff24c:
    // 0x1ff24c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1ff24cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ff250:
    // 0x1ff250: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1ff250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff254: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ff254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ff258: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF258u;
        // 0x1ff25c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF260u;
}
