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

// Function: FUN_006e0138
// Address: 0x6e0138 - 0x6e01c8
void FUN_006e0138_0x6e0138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e0138_0x6e0138");
#endif

    switch (ctx->pc) {
        case 0x6e0160u: goto label_6e0160;
        case 0x6e0180u: goto label_6e0180;
        case 0x6e0198u: goto label_6e0198;
        case 0x6e01b4u: goto label_6e01b4;
        default: break;
    }

    ctx->pc = 0x6e0138u;

    // 0x6e0138: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6e0138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6e013c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x6e013cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6e0140: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6e0140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6e0144: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6e0144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6e0148: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e0148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e014c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6e014cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0150: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6e0150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6e0154: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e0154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0158: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6E0158u;
    SET_GPR_U32(ctx, 31, 0x6E0160u);
    ctx->pc = 0x6E015Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0158u;
    // 0x6e015c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6E0158u, 0x6E0160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0160u;
label_6e0160:
    // 0x6e0160: 0x8f87c348  lw          $a3, -0x3CB8($gp)
    ctx->pc = 0x6e0160u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951752)));
    // 0x6e0164: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e0164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e0168: 0x10e2000d  beq         $a3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6E0168u;
    {
        const bool branch_taken_0x6e0168 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0168u;
        // 0x6e016c: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0168) {
            ctx->pc = 0x6E01A0u;
            goto label_6e01a0;
        }
    }
    ctx->pc = 0x6E0170u;
    // 0x6e0170: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e0170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0174: 0x24a5c3b0  addiu       $a1, $a1, -0x3C50
    ctx->pc = 0x6e0174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951856));
    // 0x6e0178: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E0178u;
    SET_GPR_U32(ctx, 31, 0x6E0180u);
    ctx->pc = 0x6E017Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0178u;
    // 0x6e017c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E0178u, 0x6E0180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0180u;
label_6e0180:
    // 0x6e0180: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x6E0180u;
    {
        const bool branch_taken_0x6e0180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e0180) {
            ctx->pc = 0x6E0184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E0180u;
            // 0x6e0184: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E01B8u;
            goto label_6e01b8;
        }
    }
    ctx->pc = 0x6E0188u;
    // 0x6e0188: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e0188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e018c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6e018cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0190: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E0190u;
    SET_GPR_U32(ctx, 31, 0x6E0198u);
    ctx->pc = 0x6E0194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0190u;
    // 0x6e0194: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E0190u, 0x6E0198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0198u;
label_6e0198:
    // 0x6e0198: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E0198u;
    {
        const bool branch_taken_0x6e0198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0198u;
        // 0x6e019c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0198) {
            ctx->pc = 0x6E01B8u;
            goto label_6e01b8;
        }
    }
    ctx->pc = 0x6E01A0u;
label_6e01a0:
    // 0x6e01a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e01a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e01a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e01a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e01a8: 0x24a59948  addiu       $a1, $a1, -0x66B8
    ctx->pc = 0x6e01a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941000));
    // 0x6e01ac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E01ACu;
    SET_GPR_U32(ctx, 31, 0x6E01B4u);
    ctx->pc = 0x6E01B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E01ACu;
    // 0x6e01b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E01ACu, 0x6E01B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E01B4u;
label_6e01b4:
    // 0x6e01b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6e01b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6e01b8:
    // 0x6e01b8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6e01b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e01bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6e01bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e01c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6E01C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E01C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E01C0u;
        // 0x6e01c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E01C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E01C8u;
}
