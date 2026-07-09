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

// Function: sub_007BACE0
// Address: 0x7bace0 - 0x7bad20
void sub_007BACE0_0x7bace0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BACE0_0x7bace0");
#endif

    switch (ctx->pc) {
        case 0x7bacfcu: goto label_7bacfc;
        case 0x7bad0cu: goto label_7bad0c;
        default: break;
    }

    ctx->pc = 0x7bace0u;

    // 0x7bace0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7bace0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7bace4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7bace4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7bace8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bace8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bacec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bacecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bacf0: 0x8f845924  lw          $a0, 0x5924($gp)
    ctx->pc = 0x7bacf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22820)));
    // 0x7bacf4: 0xc1ececc  jal         func_7B3B30
    ctx->pc = 0x7BACF4u;
    SET_GPR_U32(ctx, 31, 0x7BACFCu);
    ctx->pc = 0x7BACF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BACF4u;
    // 0x7bacf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B30u, 0x7BACF4u, 0x7BACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BACFCu;
label_7bacfc:
    // 0x7bacfc: 0x8f845924  lw          $a0, 0x5924($gp)
    ctx->pc = 0x7bacfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22820)));
    // 0x7bad00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7bad00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bad04: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7BAD04u;
    SET_GPR_U32(ctx, 31, 0x7BAD0Cu);
    ctx->pc = 0x7BAD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAD04u;
    // 0x7bad08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7BAD04u, 0x7BAD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAD0Cu;
label_7bad0c:
    // 0x7bad0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7bad0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bad10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bad10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bad14: 0x3e00008  jr          $ra
    ctx->pc = 0x7BAD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BAD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAD14u;
        // 0x7bad18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BAD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BAD1Cu;
    // 0x7bad1c: 0x0  nop
    ctx->pc = 0x7bad1cu;
    // NOP
}
