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

// Function: sub_00760038
// Address: 0x760038 - 0x760068
void sub_00760038_0x760038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00760038_0x760038");
#endif

    switch (ctx->pc) {
        case 0x760058u: goto label_760058;
        default: break;
    }

    ctx->pc = 0x760038u;

    // 0x760038: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x760038u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x76003c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x76003cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x760040: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x760040u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x760044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x760044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x760048: 0x2484d8b0  addiu       $a0, $a0, -0x2750
    ctx->pc = 0x760048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957232));
    // 0x76004c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76004cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760050: 0xc204514  jal         func_811450
    ctx->pc = 0x760050u;
    SET_GPR_U32(ctx, 31, 0x760058u);
    ctx->pc = 0x760054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760050u;
    // 0x760054: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x811450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811450u, 0x760050u, 0x760058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760058u;
label_760058:
    // 0x760058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x760058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76005c: 0x3e00008  jr          $ra
    ctx->pc = 0x76005Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x760060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76005Cu;
        // 0x760060: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76005Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x760064u;
    // 0x760064: 0x0  nop
    ctx->pc = 0x760064u;
    // NOP
}
