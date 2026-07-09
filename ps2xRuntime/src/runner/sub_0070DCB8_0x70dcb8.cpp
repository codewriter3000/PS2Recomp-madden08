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

// Function: sub_0070DCB8
// Address: 0x70dcb8 - 0x70dd00
void sub_0070DCB8_0x70dcb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070DCB8_0x70dcb8");
#endif

    switch (ctx->pc) {
        case 0x70dcd0u: goto label_70dcd0;
        case 0x70dcd8u: goto label_70dcd8;
        case 0x70dcecu: goto label_70dcec;
        default: break;
    }

    ctx->pc = 0x70dcb8u;

    // 0x70dcb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70dcb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70dcbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70dcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70dcc0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70dcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70dcc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70dcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70dcc8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70DCC8u;
    SET_GPR_U32(ctx, 31, 0x70DCD0u);
    ctx->pc = 0x70DCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DCC8u;
    // 0x70dccc: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70DCC8u, 0x70DCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DCD0u;
label_70dcd0:
    // 0x70dcd0: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70DCD0u;
    SET_GPR_U32(ctx, 31, 0x70DCD8u);
    ctx->pc = 0x70DCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DCD0u;
    // 0x70dcd4: 0x24500135  addiu       $s0, $v0, 0x135 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 309));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70DCD0u, 0x70DCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DCD8u;
label_70dcd8:
    // 0x70dcd8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70dcd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70dcdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70dcdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70dce0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x70dce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x70dce4: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70DCE4u;
    SET_GPR_U32(ctx, 31, 0x70DCECu);
    ctx->pc = 0x70DCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DCE4u;
    // 0x70dce8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70DCE4u, 0x70DCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DCECu;
label_70dcec:
    // 0x70dcec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70dcecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70dcf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70dcf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70dcf4: 0x3e00008  jr          $ra
    ctx->pc = 0x70DCF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DCF4u;
        // 0x70dcf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70DCF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70DCFCu;
    // 0x70dcfc: 0x0  nop
    ctx->pc = 0x70dcfcu;
    // NOP
}
