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

// Function: sub_007EBFD8
// Address: 0x7ebfd8 - 0x7ec018
void sub_007EBFD8_0x7ebfd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EBFD8_0x7ebfd8");
#endif

    switch (ctx->pc) {
        case 0x7ec008u: goto label_7ec008;
        default: break;
    }

    ctx->pc = 0x7ebfd8u;

    // 0x7ebfd8: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x7ebfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7ebfdc: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x7ebfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7ebfe0: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x7ebfe0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7ebfe4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7ebfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7ebfe8: 0x3e00008  jr          $ra
    ctx->pc = 0x7EBFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EBFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBFE8u;
        // 0x7ebfec: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EBFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EBFF0u;
    // 0x7ebff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ebff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ebff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ebff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ebff8: 0x91020002  lbu         $v0, 0x2($t0)
    ctx->pc = 0x7ebff8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x7ebffc: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x7ebffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
    // 0x7ec000: 0xc1fb17e  jal         func_7EC5F8
    ctx->pc = 0x7EC000u;
    SET_GPR_U32(ctx, 31, 0x7EC008u);
    ctx->pc = 0x7EC004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC000u;
    // 0x7ec004: 0xa1020002  sb          $v0, 0x2($t0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC5F8u, 0x7EC000u, 0x7EC008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC008u;
label_7ec008:
    // 0x7ec008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ec008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ec00c: 0x3e00008  jr          $ra
    ctx->pc = 0x7EC00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC00Cu;
        // 0x7ec010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC014u;
    // 0x7ec014: 0x0  nop
    ctx->pc = 0x7ec014u;
    // NOP
}
