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

// Function: sub_003FE168
// Address: 0x3fe168 - 0x3fe1a8
void sub_003FE168_0x3fe168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FE168_0x3fe168");
#endif

    switch (ctx->pc) {
        case 0x3fe190u: goto label_3fe190;
        default: break;
    }

    ctx->pc = 0x3fe168u;

    // 0x3fe168: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3fe168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3fe16c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fe16cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fe170: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fe170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fe174: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x3fe174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3fe178: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3fe178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3fe17c: 0x8cc34ebc  lw          $v1, 0x4EBC($a2)
    ctx->pc = 0x3fe17cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20156)));
    // 0x3fe180: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FE180u;
    {
        const bool branch_taken_0x3fe180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FE184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE180u;
        // 0x3fe184: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe180) {
            ctx->pc = 0x3FE198u;
            goto label_3fe198;
        }
    }
    ctx->pc = 0x3FE188u;
    // 0x3fe188: 0xc0ff16a  jal         func_3FC5A8
    ctx->pc = 0x3FE188u;
    SET_GPR_U32(ctx, 31, 0x3FE190u);
    ctx->pc = 0x3FE18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE188u;
    // 0x3fe18c: 0x8cc64e58  lw          $a2, 0x4E58($a2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC5A8u, 0x3FE188u, 0x3FE190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE190u;
label_3fe190:
    // 0x3fe190: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3FE190u;
    {
        const bool branch_taken_0x3fe190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE190u;
        // 0x3fe194: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe190) {
            ctx->pc = 0x3FE19Cu;
            goto label_3fe19c;
        }
    }
    ctx->pc = 0x3FE198u;
label_3fe198:
    // 0x3fe198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fe198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3fe19c:
    // 0x3fe19c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FE19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FE1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE19Cu;
        // 0x3fe1a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FE19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FE1A4u;
    // 0x3fe1a4: 0x0  nop
    ctx->pc = 0x3fe1a4u;
    // NOP
}
