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

// Function: FUN_00441b38
// Address: 0x441b38 - 0x441b78
void FUN_00441b38_0x441b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00441b38_0x441b38");
#endif

    switch (ctx->pc) {
        case 0x441b5cu: goto label_441b5c;
        case 0x441b64u: goto label_441b64;
        default: break;
    }

    ctx->pc = 0x441b38u;

    // 0x441b38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x441b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x441b3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x441b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x441b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x441b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x441b44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x441b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441b48: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x441b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x441b4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x441b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x441b50: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x441b50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x441b54: 0xc103c0e  jal         func_40F038
    ctx->pc = 0x441B54u;
    SET_GPR_U32(ctx, 31, 0x441B5Cu);
    ctx->pc = 0x441B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441B54u;
    // 0x441b58: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F038u, 0x441B54u, 0x441B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441B5Cu;
label_441b5c:
    // 0x441b5c: 0xc103bf4  jal         func_40EFD0
    ctx->pc = 0x441B5Cu;
    SET_GPR_U32(ctx, 31, 0x441B64u);
    ctx->pc = 0x441B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441B5Cu;
    // 0x441b60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40EFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40EFD0u, 0x441B5Cu, 0x441B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441B64u;
label_441b64:
    // 0x441b64: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x441b64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x441b68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x441b68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x441b6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x441b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x441b70: 0x3e00008  jr          $ra
    ctx->pc = 0x441B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441B70u;
        // 0x441b74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441B78u;
}
