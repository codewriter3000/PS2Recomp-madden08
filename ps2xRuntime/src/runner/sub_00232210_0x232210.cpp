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

// Function: sub_00232210
// Address: 0x232210 - 0x232250
void sub_00232210_0x232210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232210_0x232210");
#endif

    switch (ctx->pc) {
        case 0x23223cu: goto label_23223c;
        default: break;
    }

    ctx->pc = 0x232210u;

    // 0x232210: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x232210u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232214: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x232214u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x232218: 0x8f86dcc0  lw          $a2, -0x2340($gp)
    ctx->pc = 0x232218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958272)));
    // 0x23221c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x23221cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232220: 0x8f84dcb8  lw          $a0, -0x2348($gp)
    ctx->pc = 0x232220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958264)));
    // 0x232224: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x232224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232228: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x232228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23222c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x23222cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232230: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x232230u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x232234: 0xc0876ba  jal         func_21DAE8
    ctx->pc = 0x232234u;
    SET_GPR_U32(ctx, 31, 0x23223Cu);
    ctx->pc = 0x232238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232234u;
    // 0x232238: 0xaf82dcc8  sw          $v0, -0x2338($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958280), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DAE8u, 0x232234u, 0x23223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23223Cu;
label_23223c:
    // 0x23223c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x23223cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232240: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x232240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232244: 0x3e00008  jr          $ra
    ctx->pc = 0x232244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232244u;
        // 0x232248: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23224Cu;
    // 0x23224c: 0x0  nop
    ctx->pc = 0x23224cu;
    // NOP
}
