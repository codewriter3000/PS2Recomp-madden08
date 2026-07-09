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

// Function: FUN_003dcb38
// Address: 0x3dcb38 - 0x3dcb80
void FUN_003dcb38_0x3dcb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dcb38_0x3dcb38");
#endif

    switch (ctx->pc) {
        case 0x3dcb64u: goto label_3dcb64;
        case 0x3dcb70u: goto label_3dcb70;
        default: break;
    }

    ctx->pc = 0x3dcb38u;

    // 0x3dcb38: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3dcb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x3dcb3c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3dcb3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcb40: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x3dcb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x3dcb44: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3dcb44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcb48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3dcb48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcb4c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3dcb4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3dcb50: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3dcb50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x3dcb54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3dcb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcb58: 0x24c60ac0  addiu       $a2, $a2, 0xAC0
    ctx->pc = 0x3dcb58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2752));
    // 0x3dcb5c: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3DCB5Cu;
    SET_GPR_U32(ctx, 31, 0x3DCB64u);
    ctx->pc = 0x3DCB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DCB5Cu;
    // 0x3dcb60: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3DCB5Cu, 0x3DCB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DCB64u;
label_3dcb64:
    // 0x3dcb64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3dcb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcb68: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DCB68u;
    SET_GPR_U32(ctx, 31, 0x3DCB70u);
    ctx->pc = 0x3DCB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DCB68u;
    // 0x3dcb6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DCB68u, 0x3DCB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DCB70u;
label_3dcb70:
    // 0x3dcb70: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x3dcb70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3dcb74: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3dcb74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3dcb78: 0x3e00008  jr          $ra
    ctx->pc = 0x3DCB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DCB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCB78u;
        // 0x3dcb7c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DCB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DCB80u;
}
