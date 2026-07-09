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

// Function: sub_007A9510
// Address: 0x7a9510 - 0x7a9540
void sub_007A9510_0x7a9510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A9510_0x7a9510");
#endif

    switch (ctx->pc) {
        case 0x7a9528u: goto label_7a9528;
        default: break;
    }

    ctx->pc = 0x7a9510u;

    // 0x7a9510: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a9510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a9514: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7a9514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9518: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7a9518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7a951c: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x7a951cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a9520: 0xc1ea460  jal         func_7A9180
    ctx->pc = 0x7A9520u;
    SET_GPR_U32(ctx, 31, 0x7A9528u);
    ctx->pc = 0x7A9524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9520u;
    // 0x7a9524: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9180u, 0x7A9520u, 0x7A9528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9528u;
label_7a9528:
    // 0x7a9528: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x7a9528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a952c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7a952cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a9530: 0x3e00008  jr          $ra
    ctx->pc = 0x7A9530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A9534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9530u;
        // 0x7a9534: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A9538u;
    // 0x7a9538: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7a9538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7a953c: 0x0  nop
    ctx->pc = 0x7a953cu;
    // NOP
}
