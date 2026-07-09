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

// Function: sub_003DBCD0
// Address: 0x3dbcd0 - 0x3dbd10
void sub_003DBCD0_0x3dbcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DBCD0_0x3dbcd0");
#endif

    switch (ctx->pc) {
        case 0x3dbcf8u: goto label_3dbcf8;
        default: break;
    }

    ctx->pc = 0x3dbcd0u;

    // 0x3dbcd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3dbcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3dbcd4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3dbcd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dbcd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3dbcd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3dbcdc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3dbcdcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dbce0: 0xac860018  sw          $a2, 0x18($a0)
    ctx->pc = 0x3dbce0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 6));
    // 0x3dbce4: 0xac87001c  sw          $a3, 0x1C($a0)
    ctx->pc = 0x3dbce4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 7));
    // 0x3dbce8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3dbce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dbcec: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x3dbcecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x3dbcf0: 0xc0f7f60  jal         func_3DFD80
    ctx->pc = 0x3DBCF0u;
    SET_GPR_U32(ctx, 31, 0x3DBCF8u);
    ctx->pc = 0x3DBCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DBCF0u;
    // 0x3dbcf4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFD80u, 0x3DBCF0u, 0x3DBCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBCF8u;
label_3dbcf8:
    // 0x3dbcf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3dbcf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3dbcfc: 0x3e00008  jr          $ra
    ctx->pc = 0x3DBCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DBD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBCFCu;
        // 0x3dbd00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DBCFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DBD04u;
    // 0x3dbd04: 0x0  nop
    ctx->pc = 0x3dbd04u;
    // NOP
    // 0x3dbd08: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3dbd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3dbd0c: 0x0  nop
    ctx->pc = 0x3dbd0cu;
    // NOP
}
