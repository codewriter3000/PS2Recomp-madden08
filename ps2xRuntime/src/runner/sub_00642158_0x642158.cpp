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

// Function: sub_00642158
// Address: 0x642158 - 0x642190
void sub_00642158_0x642158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00642158_0x642158");
#endif

    switch (ctx->pc) {
        case 0x642168u: goto label_642168;
        case 0x642180u: goto label_642180;
        default: break;
    }

    ctx->pc = 0x642158u;

    // 0x642158: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x642158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x64215c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64215cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x642160: 0xc0857f0  jal         func_215FC0
    ctx->pc = 0x642160u;
    SET_GPR_U32(ctx, 31, 0x642168u);
    ctx->pc = 0x215FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215FC0u, 0x642160u, 0x642168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642168u;
label_642168:
    // 0x642168: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x642168u;
    {
        const bool branch_taken_0x642168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642168u;
        // 0x64216c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642168) {
            ctx->pc = 0x642184u;
            goto label_642184;
        }
    }
    ctx->pc = 0x642170u;
    // 0x642170: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x642170u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x642174: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x642174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642178: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x642178u;
    SET_GPR_U32(ctx, 31, 0x642180u);
    ctx->pc = 0x64217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642178u;
    // 0x64217c: 0x24a54ef0  addiu       $a1, $a1, 0x4EF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x642178u, 0x642180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642180u;
label_642180:
    // 0x642180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x642180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_642184:
    // 0x642184: 0x3e00008  jr          $ra
    ctx->pc = 0x642184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642184u;
        // 0x642188: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64218Cu;
    // 0x64218c: 0x0  nop
    ctx->pc = 0x64218cu;
    // NOP
}
