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

// Function: FUN_0032ab20
// Address: 0x32ab20 - 0x32ab84
void FUN_0032ab20_0x32ab20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032ab20_0x32ab20");
#endif

    switch (ctx->pc) {
        case 0x32ab4cu: goto label_32ab4c;
        case 0x32ab54u: goto label_32ab54;
        case 0x32ab70u: goto label_32ab70;
        default: break;
    }

    ctx->pc = 0x32ab20u;

    // 0x32ab20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32ab20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32ab24: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x32ab24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x32ab28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32ab28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32ab2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32ab2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32ab30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32ab30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ab34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32ab34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32ab38: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x32AB38u;
    {
        const bool branch_taken_0x32ab38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x32AB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB38u;
        // 0x32ab3c: 0xac40337c  sw          $zero, 0x337C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 13180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ab38) {
            ctx->pc = 0x32AB70u;
            goto label_32ab70;
        }
    }
    ctx->pc = 0x32AB40u;
    // 0x32ab40: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x32ab40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x32ab44: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x32AB44u;
    SET_GPR_U32(ctx, 31, 0x32AB4Cu);
    ctx->pc = 0x32AB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AB44u;
    // 0x32ab48: 0x8e043368  lw          $a0, 0x3368($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x32AB44u, 0x32AB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AB4Cu;
label_32ab4c:
    // 0x32ab4c: 0xc1f111c  jal         func_7C4470
    ctx->pc = 0x32AB4Cu;
    SET_GPR_U32(ctx, 31, 0x32AB54u);
    ctx->pc = 0x32AB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AB4Cu;
    // 0x32ab50: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4470u, 0x32AB4Cu, 0x32AB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AB54u;
label_32ab54:
    // 0x32ab54: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32ab54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x32ab58: 0x8e063368  lw          $a2, 0x3368($s0)
    ctx->pc = 0x32ab58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13160)));
    // 0x32ab5c: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32ab5cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x892F50u));
    // 0x32ab60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32ab60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ab64: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x32ab64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32ab68: 0xc0cc0b6  jal         func_3302D8
    ctx->pc = 0x32AB68u;
    SET_GPR_U32(ctx, 31, 0x32AB70u);
    ctx->pc = 0x32AB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AB68u;
    // 0x32ab6c: 0x24a50184  addiu       $a1, $a1, 0x184 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3302D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3302D8u, 0x32AB68u, 0x32AB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AB70u;
label_32ab70:
    // 0x32ab70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32ab70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32ab74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32ab74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32ab78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32ab78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32ab7c: 0x3e00008  jr          $ra
    ctx->pc = 0x32AB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB7Cu;
        // 0x32ab80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AB84u;
}
