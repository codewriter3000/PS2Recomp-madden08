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

// Function: sub_003ADF68
// Address: 0x3adf68 - 0x3adfd0
void sub_003ADF68_0x3adf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ADF68_0x3adf68");
#endif

    switch (ctx->pc) {
        case 0x3adf9cu: goto label_3adf9c;
        case 0x3adfb8u: goto label_3adfb8;
        default: break;
    }

    ctx->pc = 0x3adf68u;

    // 0x3adf68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3adf68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3adf6c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3adf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3adf70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3adf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3adf74: 0x244214a8  addiu       $v0, $v0, 0x14A8
    ctx->pc = 0x3adf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5288));
    // 0x3adf78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3adf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3adf7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3adf7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adf80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3adf80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3adf84: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3adf84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3adf88: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3adf88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3adf8c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3ADF8Cu;
    {
        const bool branch_taken_0x3adf8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADF8Cu;
        // 0x3adf90: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3adf8c) {
            ctx->pc = 0x3ADF9Cu;
            goto label_3adf9c;
        }
    }
    ctx->pc = 0x3ADF94u;
    // 0x3adf94: 0xc0eb7f4  jal         func_3ADFD0
    ctx->pc = 0x3ADF94u;
    SET_GPR_U32(ctx, 31, 0x3ADF9Cu);
    ctx->pc = 0x3ADFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ADFD0u, 0x3ADF94u, 0x3ADF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADF9Cu;
label_3adf9c:
    // 0x3adf9c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3adf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3adfa0: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3adfa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3adfa4: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3adfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3adfa8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3ADFA8u;
    {
        const bool branch_taken_0x3adfa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADFA8u;
        // 0x3adfac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3adfa8) {
            ctx->pc = 0x3ADFB8u;
            goto label_3adfb8;
        }
    }
    ctx->pc = 0x3ADFB0u;
    // 0x3adfb0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3ADFB0u;
    SET_GPR_U32(ctx, 31, 0x3ADFB8u);
    ctx->pc = 0x3ADFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADFB0u;
    // 0x3adfb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3ADFB0u, 0x3ADFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADFB8u;
label_3adfb8:
    // 0x3adfb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3adfb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3adfbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3adfbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3adfc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3adfc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3adfc4: 0x3e00008  jr          $ra
    ctx->pc = 0x3ADFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADFC4u;
        // 0x3adfc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADFCCu;
    // 0x3adfcc: 0x0  nop
    ctx->pc = 0x3adfccu;
    // NOP
}
