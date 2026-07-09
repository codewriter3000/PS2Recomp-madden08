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

// Function: sub_0021ED38
// Address: 0x21ed38 - 0x21eda0
void sub_0021ED38_0x21ed38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021ED38_0x21ed38");
#endif

    switch (ctx->pc) {
        case 0x21ed64u: goto label_21ed64;
        default: break;
    }

    ctx->pc = 0x21ed38u;

    // 0x21ed38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21ed38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21ed3c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21ed3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21ed40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x21ed40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x21ed44: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x21ed44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ed48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21ed48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ed4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21ed4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21ed50: 0x24450f80  addiu       $a1, $v0, 0xF80
    ctx->pc = 0x21ed50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3968));
    // 0x21ed54: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21ed54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21ed58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ed58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ed5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21ED5Cu;
    SET_GPR_U32(ctx, 31, 0x21ED64u);
    ctx->pc = 0x21ED60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ED5Cu;
    // 0x21ed60: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21ED5Cu, 0x21ED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ED64u;
label_21ed64:
    // 0x21ed64: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21ed64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ed68: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x21ED68u;
    {
        const bool branch_taken_0x21ed68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ed68) {
            ctx->pc = 0x21ED6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21ED68u;
            // 0x21ed6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21ED8Cu;
            goto label_21ed8c;
        }
    }
    ctx->pc = 0x21ED70u;
    // 0x21ed70: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21ed70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ed74: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21ED74u;
    {
        const bool branch_taken_0x21ed74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21ED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ED74u;
        // 0x21ed78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ed74) {
            ctx->pc = 0x21ED84u;
            goto label_21ed84;
        }
    }
    ctx->pc = 0x21ED7Cu;
    // 0x21ed7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21ED7Cu;
    {
        const bool branch_taken_0x21ed7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ED7Cu;
        // 0x21ed80: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ed7c) {
            ctx->pc = 0x21ED88u;
            goto label_21ed88;
        }
    }
    ctx->pc = 0x21ED84u;
label_21ed84:
    // 0x21ed84: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x21ed84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_21ed88:
    // 0x21ed88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x21ed88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_21ed8c:
    // 0x21ed8c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x21ed8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ed90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21ed90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ed94: 0x3e00008  jr          $ra
    ctx->pc = 0x21ED94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21ED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ED94u;
        // 0x21ed98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21ED94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21ED9Cu;
    // 0x21ed9c: 0x0  nop
    ctx->pc = 0x21ed9cu;
    // NOP
}
