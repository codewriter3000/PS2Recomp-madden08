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

// Function: sub_0045C740
// Address: 0x45c740 - 0x45c770
void sub_0045C740_0x45c740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C740_0x45c740");
#endif

    switch (ctx->pc) {
        case 0x45c740u: goto label_45c740;
        case 0x45c744u: goto label_45c744;
        case 0x45c748u: goto label_45c748;
        case 0x45c74cu: goto label_45c74c;
        case 0x45c750u: goto label_45c750;
        case 0x45c754u: goto label_45c754;
        case 0x45c758u: goto label_45c758;
        case 0x45c75cu: goto label_45c75c;
        case 0x45c760u: goto label_45c760;
        case 0x45c764u: goto label_45c764;
        case 0x45c768u: goto label_45c768;
        case 0x45c76cu: goto label_45c76c;
        default: break;
    }

    ctx->pc = 0x45c740u;

label_45c740:
    // 0x45c740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c744:
    // 0x45c744: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c748:
    // 0x45c748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c74c:
    // 0x45c74c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c750:
    // 0x45c750: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x45c750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_45c754:
    // 0x45c754: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x45c754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_45c758:
    // 0x45c758: 0x40f809  jalr        $v0
label_45c75c:
    if (ctx->pc == 0x45C75Cu) {
        ctx->pc = 0x45C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C758u;
        // 0x45c75c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C760u;
        goto label_45c760;
    }
    ctx->pc = 0x45C758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C760u);
        ctx->pc = 0x45C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C758u;
        // 0x45c75c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C758u, 0x45C760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C760u;
label_45c760:
    // 0x45c760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c764:
    // 0x45c764: 0x3e00008  jr          $ra
label_45c768:
    if (ctx->pc == 0x45C768u) {
        ctx->pc = 0x45C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C764u;
        // 0x45c768: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C76Cu;
        goto label_45c76c;
    }
    ctx->pc = 0x45C764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C764u;
        // 0x45c768: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C76Cu;
label_45c76c:
    // 0x45c76c: 0x0  nop
    ctx->pc = 0x45c76cu;
    // NOP
}
