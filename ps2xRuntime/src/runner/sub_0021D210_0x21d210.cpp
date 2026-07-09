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

// Function: sub_0021D210
// Address: 0x21d210 - 0x21d248
void sub_0021D210_0x21d210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D210_0x21d210");
#endif

    switch (ctx->pc) {
        case 0x21d234u: goto label_21d234;
        default: break;
    }

    ctx->pc = 0x21d210u;

    // 0x21d210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21d210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21d214: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x21d214u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d218: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21d218u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21d21c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21d21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21d220: 0x24a502c8  addiu       $a1, $a1, 0x2C8
    ctx->pc = 0x21d220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 712));
    // 0x21d224: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21d224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21d228: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21d228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d22c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D22Cu;
    SET_GPR_U32(ctx, 31, 0x21D234u);
    ctx->pc = 0x21D230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D22Cu;
    // 0x21d230: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D22Cu, 0x21D234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D234u;
label_21d234:
    // 0x21d234: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21d234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d238: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21d238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d23c: 0x3e00008  jr          $ra
    ctx->pc = 0x21D23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D23Cu;
        // 0x21d240: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D244u;
    // 0x21d244: 0x0  nop
    ctx->pc = 0x21d244u;
    // NOP
}
