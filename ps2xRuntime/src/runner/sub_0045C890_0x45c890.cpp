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

// Function: sub_0045C890
// Address: 0x45c890 - 0x45c8c0
void sub_0045C890_0x45c890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C890_0x45c890");
#endif

    switch (ctx->pc) {
        case 0x45c890u: goto label_45c890;
        case 0x45c894u: goto label_45c894;
        case 0x45c898u: goto label_45c898;
        case 0x45c89cu: goto label_45c89c;
        case 0x45c8a0u: goto label_45c8a0;
        case 0x45c8a4u: goto label_45c8a4;
        case 0x45c8a8u: goto label_45c8a8;
        case 0x45c8acu: goto label_45c8ac;
        case 0x45c8b0u: goto label_45c8b0;
        case 0x45c8b4u: goto label_45c8b4;
        case 0x45c8b8u: goto label_45c8b8;
        case 0x45c8bcu: goto label_45c8bc;
        default: break;
    }

    ctx->pc = 0x45c890u;

label_45c890:
    // 0x45c890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c894:
    // 0x45c894: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c898:
    // 0x45c898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c89c:
    // 0x45c89c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c8a0:
    // 0x45c8a0: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x45c8a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_45c8a4:
    // 0x45c8a4: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x45c8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_45c8a8:
    // 0x45c8a8: 0x40f809  jalr        $v0
label_45c8ac:
    if (ctx->pc == 0x45C8ACu) {
        ctx->pc = 0x45C8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C8A8u;
        // 0x45c8ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C8B0u;
        goto label_45c8b0;
    }
    ctx->pc = 0x45C8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C8B0u);
        ctx->pc = 0x45C8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C8A8u;
        // 0x45c8ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C8A8u, 0x45C8B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C8B0u;
label_45c8b0:
    // 0x45c8b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c8b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c8b4:
    // 0x45c8b4: 0x3e00008  jr          $ra
label_45c8b8:
    if (ctx->pc == 0x45C8B8u) {
        ctx->pc = 0x45C8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C8B4u;
        // 0x45c8b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C8BCu;
        goto label_45c8bc;
    }
    ctx->pc = 0x45C8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C8B4u;
        // 0x45c8b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C8BCu;
label_45c8bc:
    // 0x45c8bc: 0x0  nop
    ctx->pc = 0x45c8bcu;
    // NOP
}
