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

// Function: sub_0044B790
// Address: 0x44b790 - 0x44b830
void sub_0044B790_0x44b790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044B790_0x44b790");
#endif

    switch (ctx->pc) {
        case 0x44b7b0u: goto label_44b7b0;
        case 0x44b7bcu: goto label_44b7bc;
        case 0x44b7f0u: goto label_44b7f0;
        case 0x44b7f8u: goto label_44b7f8;
        default: break;
    }

    ctx->pc = 0x44b790u;

    // 0x44b790: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x44b790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x44b794: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x44b794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x44b798: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x44b798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x44b79c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44b79cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b7a0: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x44B7A0u;
    {
        const bool branch_taken_0x44b7a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B7A0u;
        // 0x44b7a4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b7a0) {
            ctx->pc = 0x44B814u;
            goto label_44b814;
        }
    }
    ctx->pc = 0x44B7A8u;
    // 0x44b7a8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x44B7A8u;
    SET_GPR_U32(ctx, 31, 0x44B7B0u);
    ctx->pc = 0x44B7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B7A8u;
    // 0x44b7ac: 0x248400d8  addiu       $a0, $a0, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x44B7A8u, 0x44B7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B7B0u;
label_44b7b0:
    // 0x44b7b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44b7b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b7b4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x44B7B4u;
    SET_GPR_U32(ctx, 31, 0x44B7BCu);
    ctx->pc = 0x44B7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B7B4u;
    // 0x44b7b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x44B7B4u, 0x44B7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B7BCu;
label_44b7bc:
    // 0x44b7bc: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x44b7bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x44b7c0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x44B7C0u;
    {
        const bool branch_taken_0x44b7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44B7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B7C0u;
        // 0x44b7c4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b7c0) {
            ctx->pc = 0x44B814u;
            goto label_44b814;
        }
    }
    ctx->pc = 0x44B7C8u;
    // 0x44b7c8: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x44b7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x44b7cc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x44b7ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x44b7d0: 0x244546c8  addiu       $a1, $v0, 0x46C8
    ctx->pc = 0x44b7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 18120));
    // 0x44b7d4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x44b7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x44b7d8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x44b7d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x44b7dc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x44B7DCu;
    {
        const bool branch_taken_0x44b7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B7DCu;
        // 0x44b7e0: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b7dc) {
            ctx->pc = 0x44B814u;
            goto label_44b814;
        }
    }
    ctx->pc = 0x44B7E4u;
    // 0x44b7e4: 0x24b00004  addiu       $s0, $a1, 0x4
    ctx->pc = 0x44b7e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x44b7e8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x44b7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x44b7ec: 0x0  nop
    ctx->pc = 0x44b7ecu;
    // NOP
label_44b7f0:
    // 0x44b7f0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x44B7F0u;
    SET_GPR_U32(ctx, 31, 0x44B7F8u);
    ctx->pc = 0x44B7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B7F0u;
    // 0x44b7f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44B7F0u, 0x44B7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B7F8u;
label_44b7f8:
    // 0x44b7f8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x44B7F8u;
    {
        const bool branch_taken_0x44b7f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44b7f8) {
            ctx->pc = 0x44B7FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44B7F8u;
            // 0x44b7fc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44B808u;
            goto label_44b808;
        }
    }
    ctx->pc = 0x44B800u;
    // 0x44b800: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x44B800u;
    {
        const bool branch_taken_0x44b800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B800u;
        // 0x44b804: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b800) {
            ctx->pc = 0x44B818u;
            goto label_44b818;
        }
    }
    ctx->pc = 0x44B808u;
label_44b808:
    // 0x44b808: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x44b808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x44b80c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x44B80Cu;
    {
        const bool branch_taken_0x44b80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44b80c) {
            ctx->pc = 0x44B810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44B80Cu;
            // 0x44b810: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44B7F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44b7f0;
        }
    }
    ctx->pc = 0x44B814u;
label_44b814:
    // 0x44b814: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x44b814u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44b818:
    // 0x44b818: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x44b818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x44b81c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x44b81cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44b820: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x44b820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44b824: 0x3e00008  jr          $ra
    ctx->pc = 0x44B824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B824u;
        // 0x44b828: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B82Cu;
    // 0x44b82c: 0x0  nop
    ctx->pc = 0x44b82cu;
    // NOP
}
