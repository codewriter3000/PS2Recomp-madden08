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

// Function: sub_0057D5C8
// Address: 0x57d5c8 - 0x57d608
void sub_0057D5C8_0x57d5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057D5C8_0x57d5c8");
#endif

    switch (ctx->pc) {
        case 0x57d5ecu: goto label_57d5ec;
        default: break;
    }

    ctx->pc = 0x57d5c8u;

    // 0x57d5c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57d5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57d5cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57d5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57d5d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57d5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57d5d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57d5d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d5d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x57d5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x57d5dc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x57D5DCu;
    {
        const bool branch_taken_0x57d5dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x57d5dc) {
            ctx->pc = 0x57D5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57D5DCu;
            // 0x57d5e0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57D5F0u;
            goto label_57d5f0;
        }
    }
    ctx->pc = 0x57D5E4u;
    // 0x57d5e4: 0xc15f4fa  jal         func_57D3E8
    ctx->pc = 0x57D5E4u;
    SET_GPR_U32(ctx, 31, 0x57D5ECu);
    ctx->pc = 0x57D3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D3E8u, 0x57D5E4u, 0x57D5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D5ECu;
label_57d5ec:
    // 0x57d5ec: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x57d5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_57d5f0:
    // 0x57d5f0: 0xa2000024  sb          $zero, 0x24($s0)
    ctx->pc = 0x57d5f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x57d5f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57d5f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57d5f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57d5f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57d5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x57D5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D5FCu;
        // 0x57d600: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57D5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57D604u;
    // 0x57d604: 0x0  nop
    ctx->pc = 0x57d604u;
    // NOP
}
