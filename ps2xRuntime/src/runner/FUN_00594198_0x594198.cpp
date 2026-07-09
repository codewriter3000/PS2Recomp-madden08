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

// Function: FUN_00594198
// Address: 0x594198 - 0x5941f0
void FUN_00594198_0x594198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00594198_0x594198");
#endif

    switch (ctx->pc) {
        case 0x5941c4u: goto label_5941c4;
        case 0x5941dcu: goto label_5941dc;
        default: break;
    }

    ctx->pc = 0x594198u;

    // 0x594198: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x594198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59419c: 0x8f8496e0  lw          $a0, -0x6920($gp)
    ctx->pc = 0x59419cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940384)));
    // 0x5941a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5941a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5941a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5941a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5941a8: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x5941A8u;
    {
        const bool branch_taken_0x5941a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5941ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5941A8u;
        // 0x5941ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5941a8) {
            ctx->pc = 0x5941E0u;
            goto label_5941e0;
        }
    }
    ctx->pc = 0x5941B0u;
    // 0x5941b0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x5941b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5941b4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x5941b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5941b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5941b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5941bc: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x5941BCu;
    SET_GPR_U32(ctx, 31, 0x5941C4u);
    ctx->pc = 0x5941C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5941BCu;
    // 0x5941c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x5941BCu, 0x5941C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5941C4u;
label_5941c4:
    // 0x5941c4: 0x8f8396e0  lw          $v1, -0x6920($gp)
    ctx->pc = 0x5941c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940384)));
    // 0x5941c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5941c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5941cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5941ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5941d0: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x5941d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5941d4: 0xc1f3614  jal         func_7CD850
    ctx->pc = 0x5941D4u;
    SET_GPR_U32(ctx, 31, 0x5941DCu);
    ctx->pc = 0x5941D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5941D4u;
    // 0x5941d8: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD850u, 0x5941D4u, 0x5941DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5941DCu;
label_5941dc:
    // 0x5941dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5941dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5941e0:
    // 0x5941e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5941e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5941e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5941e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5941e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5941E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5941ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5941E8u;
        // 0x5941ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5941E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5941F0u;
}
