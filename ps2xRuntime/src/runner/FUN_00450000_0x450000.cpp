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

// Function: FUN_00450000
// Address: 0x450000 - 0x45003c
void FUN_00450000_0x450000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00450000_0x450000");
#endif

    switch (ctx->pc) {
        case 0x450014u: goto label_450014;
        case 0x450024u: goto label_450024;
        default: break;
    }

    ctx->pc = 0x450000u;

    // 0x450000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x450000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x450004: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x450004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x450008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x450008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45000c: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x45000Cu;
    SET_GPR_U32(ctx, 31, 0x450014u);
    ctx->pc = 0x450010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45000Cu;
    // 0x450010: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x45000Cu, 0x450014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450014u;
label_450014:
    // 0x450014: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x450014u;
    {
        const bool branch_taken_0x450014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x450018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450014u;
        // 0x450018: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450014) {
            ctx->pc = 0x45002Cu;
            goto label_45002c;
        }
    }
    ctx->pc = 0x45001Cu;
    // 0x45001c: 0xc1a08b2  jal         func_6822C8
    ctx->pc = 0x45001Cu;
    SET_GPR_U32(ctx, 31, 0x450024u);
    ctx->pc = 0x6822C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6822C8u, 0x45001Cu, 0x450024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450024u;
label_450024:
    // 0x450024: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x450024u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x450028: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x450028u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45002c:
    // 0x45002c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45002cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x450030: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x450030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x450034: 0x3e00008  jr          $ra
    ctx->pc = 0x450034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x450038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450034u;
        // 0x450038: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45003Cu;
}
