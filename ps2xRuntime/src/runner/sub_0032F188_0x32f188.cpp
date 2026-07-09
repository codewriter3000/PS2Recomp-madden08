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

// Function: sub_0032F188
// Address: 0x32f188 - 0x32f1d8
void sub_0032F188_0x32f188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032F188_0x32f188");
#endif

    switch (ctx->pc) {
        case 0x32f19cu: goto label_32f19c;
        case 0x32f1b0u: goto label_32f1b0;
        default: break;
    }

    ctx->pc = 0x32f188u;

    // 0x32f188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32f188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32f18c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32f18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32f190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32f190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32f194: 0xc0cbc00  jal         func_32F000
    ctx->pc = 0x32F194u;
    SET_GPR_U32(ctx, 31, 0x32F19Cu);
    ctx->pc = 0x32F198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F194u;
    // 0x32f198: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32F000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32F000u, 0x32F194u, 0x32F19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F19Cu;
label_32f19c:
    // 0x32f19c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x32f19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32f1a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32F1A0u;
    {
        const bool branch_taken_0x32f1a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32f1a0) {
            ctx->pc = 0x32F1A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F1A0u;
            // 0x32f1a4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F1B4u;
            goto label_32f1b4;
        }
    }
    ctx->pc = 0x32F1A8u;
    // 0x32f1a8: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x32F1A8u;
    SET_GPR_U32(ctx, 31, 0x32F1B0u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x32F1A8u, 0x32F1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F1B0u;
label_32f1b0:
    // 0x32f1b0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x32f1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_32f1b4:
    // 0x32f1b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32f1b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32f1b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32f1b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32f1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x32F1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F1BCu;
        // 0x32f1c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32F1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32F1C4u;
    // 0x32f1c4: 0x0  nop
    ctx->pc = 0x32f1c4u;
    // NOP
    // 0x32f1c8: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x32f1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x32f1cc: 0x0  nop
    ctx->pc = 0x32f1ccu;
    // NOP
    // 0x32f1d0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x32f1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x32f1d4: 0x0  nop
    ctx->pc = 0x32f1d4u;
    // NOP
}
