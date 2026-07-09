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

// Function: FUN_007d5428
// Address: 0x7d5428 - 0x7d5470
void FUN_007d5428_0x7d5428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d5428_0x7d5428");
#endif

    switch (ctx->pc) {
        case 0x7d5444u: goto label_7d5444;
        case 0x7d5458u: goto label_7d5458;
        default: break;
    }

    ctx->pc = 0x7d5428u;

    // 0x7d5428: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d5428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d542c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x7d542cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7d5430: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d5430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7d5434: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d5434u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d5438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d543c: 0xc1edb98  jal         func_7B6E60
    ctx->pc = 0x7D543Cu;
    SET_GPR_U32(ctx, 31, 0x7D5444u);
    ctx->pc = 0x7D5440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D543Cu;
    // 0x7d5440: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E60u, 0x7D543Cu, 0x7D5444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5444u;
label_7d5444:
    // 0x7d5444: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x7d5444u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x7d5448: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D5448u;
    {
        const bool branch_taken_0x7d5448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5448u;
        // 0x7d544c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5448) {
            ctx->pc = 0x7D5460u;
            goto label_7d5460;
        }
    }
    ctx->pc = 0x7D5450u;
    // 0x7d5450: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7D5450u;
    SET_GPR_U32(ctx, 31, 0x7D5458u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D5450u, 0x7D5458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5458u;
label_7d5458:
    // 0x7d5458: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d5458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d545c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d545cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d5460:
    // 0x7d5460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d5460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d5464: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d5464u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d5468: 0x3e00008  jr          $ra
    ctx->pc = 0x7D5468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D546Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5468u;
        // 0x7d546c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D5468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D5470u;
}
