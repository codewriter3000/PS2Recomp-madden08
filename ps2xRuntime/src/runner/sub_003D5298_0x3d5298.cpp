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

// Function: sub_003D5298
// Address: 0x3d5298 - 0x3d52d0
void sub_003D5298_0x3d5298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D5298_0x3d5298");
#endif

    switch (ctx->pc) {
        case 0x3d52c0u: goto label_3d52c0;
        default: break;
    }

    ctx->pc = 0x3d5298u;

    // 0x3d5298: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d5298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d529c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3d529cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d52a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d52a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d52a4: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x3d52a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x3d52a8: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D52A8u;
    {
        const bool branch_taken_0x3d52a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D52ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D52A8u;
        // 0x3d52ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d52a8) {
            ctx->pc = 0x3D52C4u;
            goto label_3d52c4;
        }
    }
    ctx->pc = 0x3D52B0u;
    // 0x3d52b0: 0x3c06003d  lui         $a2, 0x3D
    ctx->pc = 0x3d52b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)61 << 16));
    // 0x3d52b4: 0x8ce51a1c  lw          $a1, 0x1A1C($a3)
    ctx->pc = 0x3d52b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 6684)));
    // 0x3d52b8: 0xc0f6f34  jal         func_3DBCD0
    ctx->pc = 0x3D52B8u;
    SET_GPR_U32(ctx, 31, 0x3D52C0u);
    ctx->pc = 0x3D52BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D52B8u;
    // 0x3d52bc: 0x24c65230  addiu       $a2, $a2, 0x5230 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DBCD0u, 0x3D52B8u, 0x3D52C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D52C0u;
label_3d52c0:
    // 0x3d52c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d52c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d52c4:
    // 0x3d52c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3D52C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D52C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D52C4u;
        // 0x3d52c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D52C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D52CCu;
    // 0x3d52cc: 0x0  nop
    ctx->pc = 0x3d52ccu;
    // NOP
}
