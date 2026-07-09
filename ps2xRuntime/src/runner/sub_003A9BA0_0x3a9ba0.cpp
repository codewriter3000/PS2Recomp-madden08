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

// Function: sub_003A9BA0
// Address: 0x3a9ba0 - 0x3a9c30
void sub_003A9BA0_0x3a9ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A9BA0_0x3a9ba0");
#endif

    switch (ctx->pc) {
        case 0x3a9bd4u: goto label_3a9bd4;
        case 0x3a9bf0u: goto label_3a9bf0;
        case 0x3a9c20u: goto label_3a9c20;
        default: break;
    }

    ctx->pc = 0x3a9ba0u;

    // 0x3a9ba0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a9ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a9ba4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a9ba8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a9ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a9bac: 0x24420840  addiu       $v0, $v0, 0x840
    ctx->pc = 0x3a9bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2112));
    // 0x3a9bb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a9bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a9bb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a9bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9bb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a9bbc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a9bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3a9bc0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a9bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3a9bc4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A9BC4u;
    {
        const bool branch_taken_0x3a9bc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9BC4u;
        // 0x3a9bc8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9bc4) {
            ctx->pc = 0x3A9BD4u;
            goto label_3a9bd4;
        }
    }
    ctx->pc = 0x3A9BCCu;
    // 0x3a9bcc: 0xc0ea70c  jal         func_3A9C30
    ctx->pc = 0x3A9BCCu;
    SET_GPR_U32(ctx, 31, 0x3A9BD4u);
    ctx->pc = 0x3A9C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9C30u, 0x3A9BCCu, 0x3A9BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9BD4u;
label_3a9bd4:
    // 0x3a9bd4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a9bd8: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a9bd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a9bdc: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a9bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a9be0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A9BE0u;
    {
        const bool branch_taken_0x3a9be0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9BE0u;
        // 0x3a9be4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9be0) {
            ctx->pc = 0x3A9BF0u;
            goto label_3a9bf0;
        }
    }
    ctx->pc = 0x3A9BE8u;
    // 0x3a9be8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A9BE8u;
    SET_GPR_U32(ctx, 31, 0x3A9BF0u);
    ctx->pc = 0x3A9BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9BE8u;
    // 0x3a9bec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A9BE8u, 0x3A9BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9BF0u;
label_3a9bf0:
    // 0x3a9bf0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a9bf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a9bf4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a9bf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a9bf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a9bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9BFCu;
        // 0x3a9c00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9C04u;
    // 0x3a9c04: 0x0  nop
    ctx->pc = 0x3a9c04u;
    // NOP
    // 0x3a9c08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a9c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a9c0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a9c10: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a9c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a9c14: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a9c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9c18: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A9C18u;
    SET_GPR_U32(ctx, 31, 0x3A9C20u);
    ctx->pc = 0x3A9C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9C18u;
    // 0x3a9c1c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A9C18u, 0x3A9C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9C20u;
label_3a9c20:
    // 0x3a9c20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a9c24: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9C24u;
        // 0x3a9c28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9C2Cu;
    // 0x3a9c2c: 0x0  nop
    ctx->pc = 0x3a9c2cu;
    // NOP
}
