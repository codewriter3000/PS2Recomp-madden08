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

// Function: FUN_00785738
// Address: 0x785738 - 0x785778
void FUN_00785738_0x785738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00785738_0x785738");
#endif

    switch (ctx->pc) {
        case 0x785764u: goto label_785764;
        default: break;
    }

    ctx->pc = 0x785738u;

    // 0x785738: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x785738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x78573c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x78573cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x785740: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x785740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x785744: 0x8c623340  lw          $v0, 0x3340($v1)
    ctx->pc = 0x785744u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x913340u));
    // 0x785748: 0x24703340  addiu       $s0, $v1, 0x3340
    ctx->pc = 0x785748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 13120));
    // 0x78574c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78574Cu;
    {
        const bool branch_taken_0x78574c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x785750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78574Cu;
        // 0x785750: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78574c) {
            ctx->pc = 0x785764u;
            goto label_785764;
        }
    }
    ctx->pc = 0x785754u;
    // 0x785754: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x785754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x785758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x785758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78575c: 0xc1e19ee  jal         func_7867B8
    ctx->pc = 0x78575Cu;
    SET_GPR_U32(ctx, 31, 0x785764u);
    ctx->pc = 0x785760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78575Cu;
    // 0x785760: 0x24a5f160  addiu       $a1, $a1, -0xEA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7867B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7867B8u, 0x78575Cu, 0x785764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785764u;
label_785764:
    // 0x785764: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x785764u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785768: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x785768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78576c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x78576cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x785770: 0x3e00008  jr          $ra
    ctx->pc = 0x785770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785770u;
        // 0x785774: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785778u;
}
