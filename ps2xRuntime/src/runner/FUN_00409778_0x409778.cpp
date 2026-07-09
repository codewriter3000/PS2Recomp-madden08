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

// Function: FUN_00409778
// Address: 0x409778 - 0x4097b8
void FUN_00409778_0x409778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00409778_0x409778");
#endif

    switch (ctx->pc) {
        case 0x409794u: goto label_409794;
        default: break;
    }

    ctx->pc = 0x409778u;

    // 0x409778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x409778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40977c: 0x3402feff  ori         $v0, $zero, 0xFEFF
    ctx->pc = 0x40977cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65279);
    // 0x409780: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x409780u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x409784: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x409784u;
    {
        const bool branch_taken_0x409784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x409788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409784u;
        // 0x409788: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409784) {
            ctx->pc = 0x40979Cu;
            goto label_40979c;
        }
    }
    ctx->pc = 0x40978Cu;
    // 0x40978c: 0xc1025ac  jal         func_4096B0
    ctx->pc = 0x40978Cu;
    SET_GPR_U32(ctx, 31, 0x409794u);
    ctx->pc = 0x4096B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4096B0u, 0x40978Cu, 0x409794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409794u;
label_409794:
    // 0x409794: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x409794u;
    {
        const bool branch_taken_0x409794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x409798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409794u;
        // 0x409798: 0x8c430010  lw          $v1, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409794) {
            ctx->pc = 0x4097A8u;
            goto label_4097a8;
        }
    }
    ctx->pc = 0x40979Cu;
label_40979c:
    // 0x40979c: 0x38a2fff1  xori        $v0, $a1, 0xFFF1
    ctx->pc = 0x40979cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)65521);
    // 0x4097a0: 0x3c03fff0  lui         $v1, 0xFFF0
    ctx->pc = 0x4097a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65520 << 16));
    // 0x4097a4: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x4097a4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_4097a8:
    // 0x4097a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4097a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4097ac: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4097acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4097b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4097B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4097B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4097B0u;
        // 0x4097b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4097B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4097B8u;
}
