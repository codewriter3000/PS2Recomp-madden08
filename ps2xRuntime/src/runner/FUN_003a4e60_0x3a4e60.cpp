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

// Function: FUN_003a4e60
// Address: 0x3a4e60 - 0x3a4ef0
void FUN_003a4e60_0x3a4e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4e60_0x3a4e60");
#endif

    switch (ctx->pc) {
        case 0x3a4e80u: goto label_3a4e80;
        case 0x3a4e90u: goto label_3a4e90;
        case 0x3a4e9cu: goto label_3a4e9c;
        case 0x3a4eb0u: goto label_3a4eb0;
        case 0x3a4ec8u: goto label_3a4ec8;
        case 0x3a4edcu: goto label_3a4edc;
        default: break;
    }

    ctx->pc = 0x3a4e60u;

    // 0x3a4e60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a4e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a4e64: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4e68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a4e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a4e6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a4e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a4e70: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A4E70u;
    {
        const bool branch_taken_0x3a4e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E70u;
        // 0x3a4e74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4e70) {
            ctx->pc = 0x3A4E88u;
            goto label_3a4e88;
        }
    }
    ctx->pc = 0x3A4E78u;
    // 0x3a4e78: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4E78u;
    SET_GPR_U32(ctx, 31, 0x3A4E80u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4E78u, 0x3A4E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4E80u;
label_3a4e80:
    // 0x3a4e80: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3A4E80u;
    {
        const bool branch_taken_0x3a4e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E80u;
        // 0x3a4e84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4e80) {
            ctx->pc = 0x3A4EE0u;
            goto label_3a4ee0;
        }
    }
    ctx->pc = 0x3A4E88u;
label_3a4e88:
    // 0x3a4e88: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x3A4E88u;
    SET_GPR_U32(ctx, 31, 0x3A4E90u);
    ctx->pc = 0x3A4E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4E88u;
    // 0x3a4e8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3A4E88u, 0x3A4E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4E90u;
label_3a4e90:
    // 0x3a4e90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a4e90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4e94: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A4E94u;
    SET_GPR_U32(ctx, 31, 0x3A4E9Cu);
    ctx->pc = 0x3A4E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4E94u;
    // 0x3a4e98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4E94u, 0x3A4E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4E9Cu;
label_3a4e9c:
    // 0x3a4e9c: 0x8f9141e8  lw          $s1, 0x41E8($gp)
    ctx->pc = 0x3a4e9cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
    // 0x3a4ea0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a4ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4ea4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a4ea4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4ea8: 0xc0e542c  jal         func_3950B0
    ctx->pc = 0x3A4EA8u;
    SET_GPR_U32(ctx, 31, 0x3A4EB0u);
    ctx->pc = 0x3A4EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4EA8u;
    // 0x3a4eac: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3950B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3950B0u, 0x3A4EA8u, 0x3A4EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4EB0u;
label_3a4eb0:
    // 0x3a4eb0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A4EB0u;
    {
        const bool branch_taken_0x3a4eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4EB0u;
        // 0x3a4eb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4eb0) {
            ctx->pc = 0x3A4ED0u;
            goto label_3a4ed0;
        }
    }
    ctx->pc = 0x3A4EB8u;
    // 0x3a4eb8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a4eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3a4ebc: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a4ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a4ec0: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3A4EC0u;
    SET_GPR_U32(ctx, 31, 0x3A4EC8u);
    ctx->pc = 0x3A4EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4EC0u;
    // 0x3a4ec4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A4EC0u, 0x3A4EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4EC8u;
label_3a4ec8:
    // 0x3a4ec8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3A4EC8u;
    {
        const bool branch_taken_0x3a4ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4EC8u;
        // 0x3a4ecc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4ec8) {
            ctx->pc = 0x3A4ED4u;
            goto label_3a4ed4;
        }
    }
    ctx->pc = 0x3A4ED0u;
label_3a4ed0:
    // 0x3a4ed0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a4ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a4ed4:
    // 0x3a4ed4: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3A4ED4u;
    SET_GPR_U32(ctx, 31, 0x3A4EDCu);
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A4ED4u, 0x3A4EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4EDCu;
label_3a4edc:
    // 0x3a4edc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a4edcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a4ee0:
    // 0x3a4ee0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a4ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a4ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a4ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4EE8u;
        // 0x3a4eec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4EF0u;
}
