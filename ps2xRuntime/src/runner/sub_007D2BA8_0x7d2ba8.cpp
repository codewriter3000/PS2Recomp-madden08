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

// Function: sub_007D2BA8
// Address: 0x7d2ba8 - 0x7d2bf8
void sub_007D2BA8_0x7d2ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D2BA8_0x7d2ba8");
#endif

    switch (ctx->pc) {
        case 0x7d2be0u: goto label_7d2be0;
        default: break;
    }

    ctx->pc = 0x7d2ba8u;

    // 0x7d2ba8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d2ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d2bac: 0x93821e01  lbu         $v0, 0x1E01($gp)
    ctx->pc = 0x7d2bacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7681)));
    // 0x7d2bb0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d2bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7d2bb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d2bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d2bb8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D2BB8u;
    {
        const bool branch_taken_0x7d2bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D2BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2BB8u;
        // 0x7d2bbc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2bb8) {
            ctx->pc = 0x7D2BD0u;
            goto label_7d2bd0;
        }
    }
    ctx->pc = 0x7D2BC0u;
    // 0x7d2bc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d2bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d2bc4: 0xa3821e01  sb          $v0, 0x1E01($gp)
    ctx->pc = 0x7d2bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7681), (uint8_t)GPR_U32(ctx, 2));
    // 0x7d2bc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7D2BC8u;
    {
        const bool branch_taken_0x7d2bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2BC8u;
        // 0x7d2bcc: 0xaf8259ac  sw          $v0, 0x59AC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22956), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2bc8) {
            ctx->pc = 0x7D2BD8u;
            goto label_7d2bd8;
        }
    }
    ctx->pc = 0x7D2BD0u;
label_7d2bd0:
    // 0x7d2bd0: 0x3c10000c  lui         $s0, 0xC
    ctx->pc = 0x7d2bd0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12 << 16));
    // 0x7d2bd4: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x7d2bd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
label_7d2bd8:
    // 0x7d2bd8: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D2BD8u;
    SET_GPR_U32(ctx, 31, 0x7D2BE0u);
    ctx->pc = 0x7D2BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2BD8u;
    // 0x7d2bdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D2BD8u, 0x7D2BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2BE0u;
label_7d2be0:
    // 0x7d2be0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d2be0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2be4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d2be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d2be8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d2be8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d2bec: 0x3e00008  jr          $ra
    ctx->pc = 0x7D2BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2BECu;
        // 0x7d2bf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2BF4u;
    // 0x7d2bf4: 0x0  nop
    ctx->pc = 0x7d2bf4u;
    // NOP
}
