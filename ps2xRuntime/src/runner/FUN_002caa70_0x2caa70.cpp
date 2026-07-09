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

// Function: FUN_002caa70
// Address: 0x2caa70 - 0x2caad8
void FUN_002caa70_0x2caa70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002caa70_0x2caa70");
#endif

    switch (ctx->pc) {
        case 0x2caaccu: goto label_2caacc;
        default: break;
    }

    ctx->pc = 0x2caa70u;

    // 0x2caa70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2caa70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2caa74: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2caa74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2caa78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2caa78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2caa7c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x2caa7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x2caa80: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x2caa80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2caa84: 0x24074b94  addiu       $a3, $zero, 0x4B94
    ctx->pc = 0x2caa84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2caa88: 0x8ca64338  lw          $a2, 0x4338($a1)
    ctx->pc = 0x2caa88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 17208)));
    // 0x2caa8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2caa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2caa90: 0x2404ffd0  addiu       $a0, $zero, -0x30
    ctx->pc = 0x2caa90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967248));
    // 0x2caa94: 0xaca2435c  sw          $v0, 0x435C($a1)
    ctx->pc = 0x2caa94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 17244), GPR_U32(ctx, 2));
    // 0x2caa98: 0xc73018  mult        $a2, $a2, $a3
    ctx->pc = 0x2caa98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x2caa9c: 0xaca44358  sw          $a0, 0x4358($a1)
    ctx->pc = 0x2caa9cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 17240), GPR_U32(ctx, 4));
    // 0x2caaa0: 0xaca04340  sw          $zero, 0x4340($a1)
    ctx->pc = 0x2caaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 17216), GPR_U32(ctx, 0));
    // 0x2caaa4: 0x24630068  addiu       $v1, $v1, 0x68
    ctx->pc = 0x2caaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 104));
    // 0x2caaa8: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x2caaa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2caaac: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2caaacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2caab0: 0x248466b8  addiu       $a0, $a0, 0x66B8
    ctx->pc = 0x2caab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26296));
    // 0x2caab4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2caab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2caab8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2caab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2caabc: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x2caabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x2caac0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2caac0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x2caac4: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CAAC4u;
    SET_GPR_U32(ctx, 31, 0x2CAACCu);
    ctx->pc = 0x2CAAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CAAC4u;
    // 0x2caac8: 0xaca7434c  sw          $a3, 0x434C($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 17228), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CAAC4u, 0x2CAACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CAACCu;
label_2caacc:
    // 0x2caacc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2caaccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2caad0: 0x3e00008  jr          $ra
    ctx->pc = 0x2CAAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CAAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAAD0u;
        // 0x2caad4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CAAD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CAAD8u;
}
