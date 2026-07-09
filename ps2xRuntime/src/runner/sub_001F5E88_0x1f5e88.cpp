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

// Function: sub_001F5E88
// Address: 0x1f5e88 - 0x1f5ee0
void sub_001F5E88_0x1f5e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F5E88_0x1f5e88");
#endif

    switch (ctx->pc) {
        case 0x1f5e9cu: goto label_1f5e9c;
        case 0x1f5eacu: goto label_1f5eac;
        case 0x1f5ebcu: goto label_1f5ebc;
        case 0x1f5eccu: goto label_1f5ecc;
        default: break;
    }

    ctx->pc = 0x1f5e88u;

    // 0x1f5e88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f5e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f5e8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f5e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f5e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f5e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f5e94: 0xc07d360  jal         func_1F4D80
    ctx->pc = 0x1F5E94u;
    SET_GPR_U32(ctx, 31, 0x1F5E9Cu);
    ctx->pc = 0x1F5E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5E94u;
    // 0x1f5e98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4D80u, 0x1F5E94u, 0x1F5E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5E9Cu;
label_1f5e9c:
    // 0x1f5e9c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1F5E9Cu;
    {
        const bool branch_taken_0x1f5e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5e9c) {
            ctx->pc = 0x1F5EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F5E9Cu;
            // 0x1f5ea0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5ED0u;
            goto label_1f5ed0;
        }
    }
    ctx->pc = 0x1F5EA4u;
    // 0x1f5ea4: 0xc07d3e0  jal         func_1F4F80
    ctx->pc = 0x1F5EA4u;
    SET_GPR_U32(ctx, 31, 0x1F5EACu);
    ctx->pc = 0x1F5EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5EA4u;
    // 0x1f5ea8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4F80u, 0x1F5EA4u, 0x1F5EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5EACu;
label_1f5eac:
    // 0x1f5eac: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F5EACu;
    {
        const bool branch_taken_0x1f5eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5eac) {
            ctx->pc = 0x1F5EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F5EACu;
            // 0x1f5eb0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5ED0u;
            goto label_1f5ed0;
        }
    }
    ctx->pc = 0x1F5EB4u;
    // 0x1f5eb4: 0xc07d49a  jal         func_1F5268
    ctx->pc = 0x1F5EB4u;
    SET_GPR_U32(ctx, 31, 0x1F5EBCu);
    ctx->pc = 0x1F5EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5EB4u;
    // 0x1f5eb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F5268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5268u, 0x1F5EB4u, 0x1F5EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5EBCu;
label_1f5ebc:
    // 0x1f5ebc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F5EBCu;
    {
        const bool branch_taken_0x1f5ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5ebc) {
            ctx->pc = 0x1F5EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F5EBCu;
            // 0x1f5ec0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5ED0u;
            goto label_1f5ed0;
        }
    }
    ctx->pc = 0x1F5EC4u;
    // 0x1f5ec4: 0xc07d54e  jal         func_1F5538
    ctx->pc = 0x1F5EC4u;
    SET_GPR_U32(ctx, 31, 0x1F5ECCu);
    ctx->pc = 0x1F5EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5EC4u;
    // 0x1f5ec8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F5538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5538u, 0x1F5EC4u, 0x1F5ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5ECCu;
label_1f5ecc:
    // 0x1f5ecc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f5eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1f5ed0:
    // 0x1f5ed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f5ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f5ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F5ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F5ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5ED4u;
        // 0x1f5ed8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F5ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F5EDCu;
    // 0x1f5edc: 0x0  nop
    ctx->pc = 0x1f5edcu;
    // NOP
}
