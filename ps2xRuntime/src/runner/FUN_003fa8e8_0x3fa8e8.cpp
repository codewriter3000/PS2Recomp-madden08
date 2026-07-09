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

// Function: FUN_003fa8e8
// Address: 0x3fa8e8 - 0x3fa938
void FUN_003fa8e8_0x3fa8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa8e8_0x3fa8e8");
#endif

    switch (ctx->pc) {
        case 0x3fa91cu: goto label_3fa91c;
        default: break;
    }

    ctx->pc = 0x3fa8e8u;

    // 0x3fa8e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3fa8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3fa8ec: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x3fa8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x3fa8f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3fa8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3fa8f4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fa8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fa8f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fa8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fa8fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fa8fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa900: 0x26070708  addiu       $a3, $s0, 0x708
    ctx->pc = 0x3fa900u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
    // 0x3fa904: 0x24c621e0  addiu       $a2, $a2, 0x21E0
    ctx->pc = 0x3fa904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8672));
    // 0x3fa908: 0x8e0506e8  lw          $a1, 0x6E8($s0)
    ctx->pc = 0x3fa908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1768)));
    // 0x3fa90c: 0x24a40748  addiu       $a0, $a1, 0x748
    ctx->pc = 0x3fa90cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1864));
    // 0x3fa910: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x3fa910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x3fa914: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3FA914u;
    SET_GPR_U32(ctx, 31, 0x3FA91Cu);
    ctx->pc = 0x3FA918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA914u;
    // 0x3fa918: 0x452823  subu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3FA914u, 0x3FA91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA91Cu;
label_3fa91c:
    // 0x3fa91c: 0x8e0306e8  lw          $v1, 0x6E8($s0)
    ctx->pc = 0x3fa91cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1768)));
    // 0x3fa920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fa920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fa924: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3fa924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3fa928: 0xae0306e8  sw          $v1, 0x6E8($s0)
    ctx->pc = 0x3fa928u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1768), GPR_U32(ctx, 3));
    // 0x3fa92c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fa92cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fa930: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA930u;
        // 0x3fa934: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA938u;
}
