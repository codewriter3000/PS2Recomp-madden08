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

// Function: sub_00465BB0
// Address: 0x465bb0 - 0x465c10
void sub_00465BB0_0x465bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00465BB0_0x465bb0");
#endif

    switch (ctx->pc) {
        case 0x465bc4u: goto label_465bc4;
        case 0x465bccu: goto label_465bcc;
        case 0x465bf8u: goto label_465bf8;
        default: break;
    }

    ctx->pc = 0x465bb0u;

    // 0x465bb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x465bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x465bb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x465bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x465bb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x465bbc: 0xc115cd0  jal         func_457340
    ctx->pc = 0x465BBCu;
    SET_GPR_U32(ctx, 31, 0x465BC4u);
    ctx->pc = 0x465BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465BBCu;
    // 0x465bc0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x465BBCu, 0x465BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465BC4u;
label_465bc4:
    // 0x465bc4: 0xc1197a4  jal         func_465E90
    ctx->pc = 0x465BC4u;
    SET_GPR_U32(ctx, 31, 0x465BCCu);
    ctx->pc = 0x465BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465BC4u;
    // 0x465bc8: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x465BC4u, 0x465BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465BCCu;
label_465bcc:
    // 0x465bcc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x465bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x465bd0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x465bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x465bd4: 0x24634540  addiu       $v1, $v1, 0x4540
    ctx->pc = 0x465bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17728));
    // 0x465bd8: 0x24424570  addiu       $v0, $v0, 0x4570
    ctx->pc = 0x465bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17776));
    // 0x465bdc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x465bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x465be0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x465be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465be4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x465be4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x465be8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x465be8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x465bec: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x465becu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x465bf0: 0xc115d28  jal         func_4574A0
    ctx->pc = 0x465BF0u;
    SET_GPR_U32(ctx, 31, 0x465BF8u);
    ctx->pc = 0x465BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465BF0u;
    // 0x465bf4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x465BF0u, 0x465BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465BF8u;
label_465bf8:
    // 0x465bf8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x465bf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465bfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x465bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x465c00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x465c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x465c04: 0x3e00008  jr          $ra
    ctx->pc = 0x465C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465C04u;
        // 0x465c08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x465C0Cu;
    // 0x465c0c: 0x0  nop
    ctx->pc = 0x465c0cu;
    // NOP
}
