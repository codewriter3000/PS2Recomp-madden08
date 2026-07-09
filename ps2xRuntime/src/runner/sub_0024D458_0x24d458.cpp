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

// Function: sub_0024D458
// Address: 0x24d458 - 0x24d498
void sub_0024D458_0x24d458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D458_0x24d458");
#endif

    switch (ctx->pc) {
        case 0x24d488u: goto label_24d488;
        default: break;
    }

    ctx->pc = 0x24d458u;

    // 0x24d458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d45c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x24d45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x24d460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d464: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x24d464u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24d468: 0x24424ea0  addiu       $v0, $v0, 0x4EA0
    ctx->pc = 0x24d468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20128));
    // 0x24d46c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24d46cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d470: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x24d470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24d474: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x24d474u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24d478: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24D478u;
    {
        const bool branch_taken_0x24d478 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D478u;
        // 0x24d47c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d478) {
            ctx->pc = 0x24D48Cu;
            goto label_24d48c;
        }
    }
    ctx->pc = 0x24D480u;
    // 0x24d480: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24D480u;
    SET_GPR_U32(ctx, 31, 0x24D488u);
    ctx->pc = 0x24D484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D480u;
    // 0x24d484: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24D480u, 0x24D488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D488u;
label_24d488:
    // 0x24d488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24d48c:
    // 0x24d48c: 0x3e00008  jr          $ra
    ctx->pc = 0x24D48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D48Cu;
        // 0x24d490: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D494u;
    // 0x24d494: 0x0  nop
    ctx->pc = 0x24d494u;
    // NOP
}
