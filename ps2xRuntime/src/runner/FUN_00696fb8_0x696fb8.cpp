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

// Function: FUN_00696fb8
// Address: 0x696fb8 - 0x697000
void FUN_00696fb8_0x696fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00696fb8_0x696fb8");
#endif

    switch (ctx->pc) {
        case 0x696fccu: goto label_696fcc;
        default: break;
    }

    ctx->pc = 0x696fb8u;

    // 0x696fb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x696fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x696fbc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x696fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x696fc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x696fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x696fc4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x696FC4u;
    SET_GPR_U32(ctx, 31, 0x696FCCu);
    ctx->pc = 0x696FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696FC4u;
    // 0x696fc8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x696FC4u, 0x696FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696FCCu;
label_696fcc:
    // 0x696fcc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x696fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x696fd0: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x696FD0u;
    {
        const bool branch_taken_0x696fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x696FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696FD0u;
        // 0x696fd4: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696fd0) {
            ctx->pc = 0x696FECu;
            goto label_696fec;
        }
    }
    ctx->pc = 0x696FD8u;
    // 0x696fd8: 0x2782b168  addiu       $v0, $gp, -0x4E98
    ctx->pc = 0x696fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947176));
    // 0x696fdc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x696fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x696fe0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x696fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x696fe4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x696FE4u;
    {
        const bool branch_taken_0x696fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696FE4u;
        // 0x696fe8: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x696fe4) {
            ctx->pc = 0x696FF0u;
            goto label_696ff0;
        }
    }
    ctx->pc = 0x696FECu;
label_696fec:
    // 0x696fec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x696fecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_696ff0:
    // 0x696ff0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x696ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x696ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x696ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x696ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x696FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x696FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696FF8u;
        // 0x696ffc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x696FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x697000u;
}
