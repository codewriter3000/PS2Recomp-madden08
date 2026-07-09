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

// Function: sub_00619228
// Address: 0x619228 - 0x619260
void sub_00619228_0x619228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00619228_0x619228");
#endif

    switch (ctx->pc) {
        case 0x61923cu: goto label_61923c;
        default: break;
    }

    ctx->pc = 0x619228u;

    // 0x619228: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x619228u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x61922c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x61922cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x619230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x619234: 0xc1862fc  jal         func_618BF0
    ctx->pc = 0x619234u;
    SET_GPR_U32(ctx, 31, 0x61923Cu);
    ctx->pc = 0x619238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619234u;
    // 0x619238: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x618BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618BF0u, 0x619234u, 0x61923Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61923Cu;
label_61923c:
    // 0x61923c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x61923cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x619240: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x619240u;
    {
        const bool branch_taken_0x619240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x619240) {
            ctx->pc = 0x619244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x619240u;
            // 0x619244: 0xc4400000  lwc1        $f0, 0x0($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x619248u;
            goto label_619248;
        }
    }
    ctx->pc = 0x619248u;
label_619248:
    // 0x619248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x619248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61924c: 0x3e00008  jr          $ra
    ctx->pc = 0x61924Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61924Cu;
        // 0x619250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61924Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619254u;
    // 0x619254: 0x0  nop
    ctx->pc = 0x619254u;
    // NOP
    // 0x619258: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x619258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x61925c: 0x0  nop
    ctx->pc = 0x61925cu;
    // NOP
}
