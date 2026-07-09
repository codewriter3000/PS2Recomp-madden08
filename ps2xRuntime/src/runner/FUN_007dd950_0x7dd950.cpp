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

// Function: FUN_007dd950
// Address: 0x7dd950 - 0x7dd980
void FUN_007dd950_0x7dd950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dd950_0x7dd950");
#endif

    switch (ctx->pc) {
        case 0x7dd974u: goto label_7dd974;
        default: break;
    }

    ctx->pc = 0x7dd950u;

    // 0x7dd950: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7dd950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7dd954: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dd954u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7dd958: 0x24420b58  addiu       $v0, $v0, 0xB58
    ctx->pc = 0x7dd958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2904));
    // 0x7dd95c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd95cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dd960: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x7dd960u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x7dd964: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DD964u;
    {
        const bool branch_taken_0x7dd964 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DD968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD964u;
        // 0x7dd968: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd964) {
            ctx->pc = 0x7DD974u;
            goto label_7dd974;
        }
    }
    ctx->pc = 0x7DD96Cu;
    // 0x7dd96c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DD96Cu;
    SET_GPR_U32(ctx, 31, 0x7DD974u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DD96Cu, 0x7DD974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD974u;
label_7dd974:
    // 0x7dd974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dd978: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD978u;
        // 0x7dd97c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD980u;
}
