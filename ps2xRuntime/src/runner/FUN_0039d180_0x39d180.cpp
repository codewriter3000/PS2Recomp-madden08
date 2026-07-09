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

// Function: FUN_0039d180
// Address: 0x39d180 - 0x39d1c0
void FUN_0039d180_0x39d180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d180_0x39d180");
#endif

    switch (ctx->pc) {
        case 0x39d19cu: goto label_39d19c;
        case 0x39d1a4u: goto label_39d1a4;
        case 0x39d1b4u: goto label_39d1b4;
        default: break;
    }

    ctx->pc = 0x39d180u;

    // 0x39d180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39d184: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39d188: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39D188u;
    {
        const bool branch_taken_0x39d188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D188u;
        // 0x39d18c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d188) {
            ctx->pc = 0x39D1ACu;
            goto label_39d1ac;
        }
    }
    ctx->pc = 0x39D190u;
    // 0x39d190: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
    // 0x39d194: 0xc0e1c6c  jal         func_3871B0
    ctx->pc = 0x39D194u;
    SET_GPR_U32(ctx, 31, 0x39D19Cu);
    ctx->pc = 0x39D198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D194u;
    // 0x39d198: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3871B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3871B0u, 0x39D194u, 0x39D19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D19Cu;
label_39d19c:
    // 0x39d19c: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x39D19Cu;
    SET_GPR_U32(ctx, 31, 0x39D1A4u);
    ctx->pc = 0x39D1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D19Cu;
    // 0x39d1a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39D19Cu, 0x39D1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D1A4u;
label_39d1a4:
    // 0x39d1a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39D1A4u;
    {
        const bool branch_taken_0x39d1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D1A4u;
        // 0x39d1a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d1a4) {
            ctx->pc = 0x39D1B8u;
            goto label_39d1b8;
        }
    }
    ctx->pc = 0x39D1ACu;
label_39d1ac:
    // 0x39d1ac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39D1ACu;
    SET_GPR_U32(ctx, 31, 0x39D1B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D1ACu, 0x39D1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D1B4u;
label_39d1b4:
    // 0x39d1b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d1b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d1b8:
    // 0x39d1b8: 0x3e00008  jr          $ra
    ctx->pc = 0x39D1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D1B8u;
        // 0x39d1bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D1C0u;
}
