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

// Function: FUN_005bf480
// Address: 0x5bf480 - 0x5bf4c0
void FUN_005bf480_0x5bf480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bf480_0x5bf480");
#endif

    switch (ctx->pc) {
        case 0x5bf4a0u: goto label_5bf4a0;
        default: break;
    }

    ctx->pc = 0x5bf480u;

    // 0x5bf480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5bf480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5bf484: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bf484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf488: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5bf488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5bf48c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5bf48cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf490: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5bf490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf494: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bf494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bf498: 0xc1c3f18  jal         func_70FC60
    ctx->pc = 0x5BF498u;
    SET_GPR_U32(ctx, 31, 0x5BF4A0u);
    ctx->pc = 0x5BF49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF498u;
    // 0x5bf49c: 0x8f8450cc  lw          $a0, 0x50CC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FC60u, 0x5BF498u, 0x5BF4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF4A0u;
label_5bf4a0:
    // 0x5bf4a0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BF4A0u;
    {
        const bool branch_taken_0x5bf4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bf4a0) {
            ctx->pc = 0x5BF4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BF4A0u;
            // 0x5bf4a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BF4B4u;
            goto label_5bf4b4;
        }
    }
    ctx->pc = 0x5BF4A8u;
    // 0x5bf4a8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x5bf4a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5bf4ac: 0xae020284  sw          $v0, 0x284($s0)
    ctx->pc = 0x5bf4acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 644), GPR_U32(ctx, 2));
    // 0x5bf4b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5bf4b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5bf4b4:
    // 0x5bf4b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bf4b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bf4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BF4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF4B8u;
        // 0x5bf4bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF4C0u;
}
