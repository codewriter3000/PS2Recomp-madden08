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

// Function: sub_005D3B90
// Address: 0x5d3b90 - 0x5d3be8
void sub_005D3B90_0x5d3b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D3B90_0x5d3b90");
#endif

    switch (ctx->pc) {
        case 0x5d3bb8u: goto label_5d3bb8;
        case 0x5d3bc0u: goto label_5d3bc0;
        case 0x5d3bccu: goto label_5d3bcc;
        case 0x5d3bd4u: goto label_5d3bd4;
        default: break;
    }

    ctx->pc = 0x5d3b90u;

    // 0x5d3b90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5d3b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5d3b94: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x5d3b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5d3b98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5d3b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5d3b9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5d3b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3ba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d3ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d3ba4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d3ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d3ba8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d3ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d3bac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5d3bacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3bb0: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D3BB0u;
    SET_GPR_U32(ctx, 31, 0x5D3BB8u);
    ctx->pc = 0x5D3BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3BB0u;
    // 0x5d3bb4: 0x260701b0  addiu       $a3, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D3BB0u, 0x5D3BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3BB8u;
label_5d3bb8:
    // 0x5d3bb8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D3BB8u;
    SET_GPR_U32(ctx, 31, 0x5D3BC0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D3BB8u, 0x5D3BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3BC0u;
label_5d3bc0:
    // 0x5d3bc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d3bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3bc4: 0xc174f34  jal         func_5D3CD0
    ctx->pc = 0x5D3BC4u;
    SET_GPR_U32(ctx, 31, 0x5D3BCCu);
    ctx->pc = 0x5D3BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3BC4u;
    // 0x5d3bc8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3CD0u, 0x5D3BC4u, 0x5D3BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3BCCu;
label_5d3bcc:
    // 0x5d3bcc: 0xc175108  jal         func_5D4420
    ctx->pc = 0x5D3BCCu;
    SET_GPR_U32(ctx, 31, 0x5D3BD4u);
    ctx->pc = 0x5D3BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3BCCu;
    // 0x5d3bd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D4420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D4420u, 0x5D3BCCu, 0x5D3BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3BD4u;
label_5d3bd4:
    // 0x5d3bd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5d3bd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d3bd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d3bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d3bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x5D3BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D3BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3BDCu;
        // 0x5d3be0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D3BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D3BE4u;
    // 0x5d3be4: 0x0  nop
    ctx->pc = 0x5d3be4u;
    // NOP
}
