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

// Function: FUN_006bd0e8
// Address: 0x6bd0e8 - 0x6bd180
void FUN_006bd0e8_0x6bd0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bd0e8_0x6bd0e8");
#endif

    switch (ctx->pc) {
        case 0x6bd124u: goto label_6bd124;
        case 0x6bd130u: goto label_6bd130;
        case 0x6bd150u: goto label_6bd150;
        case 0x6bd15cu: goto label_6bd15c;
        default: break;
    }

    ctx->pc = 0x6bd0e8u;

    // 0x6bd0e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6bd0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6bd0ec: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6bd0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6bd0f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6bd0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6bd0f4: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x6bd0f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6bd0f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6bd0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6bd0fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6bd0fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd100: 0x90434f00  lbu         $v1, 0x4F00($v0)
    ctx->pc = 0x6bd100u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8E4F00u));
    // 0x6bd104: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6bd104u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd108: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6bd108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6bd10c: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6bd10cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6bd110: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6bd110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6bd114: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bd114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd118: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x6bd118u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6bd11c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BD11Cu;
    SET_GPR_U32(ctx, 31, 0x6BD124u);
    ctx->pc = 0x6BD120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD11Cu;
    // 0x6bd120: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BD11Cu, 0x6BD124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD124u;
label_6bd124:
    // 0x6bd124: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6BD124u;
    {
        const bool branch_taken_0x6bd124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD124u;
        // 0x6bd128: 0x8f83b990  lw          $v1, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd124) {
            ctx->pc = 0x6BD134u;
            goto label_6bd134;
        }
    }
    ctx->pc = 0x6BD12Cu;
    // 0x6bd12c: 0x0  nop
    ctx->pc = 0x6bd12cu;
    // NOP
label_6bd130:
    // 0x6bd130: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bd130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
label_6bd134:
    // 0x6bd134: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x6bd134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x6bd138: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x6bd138u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6bd13c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6BD13Cu;
    {
        const bool branch_taken_0x6bd13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BD140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD13Cu;
        // 0x6bd140: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd13c) {
            ctx->pc = 0x6BD164u;
            goto label_6bd164;
        }
    }
    ctx->pc = 0x6BD144u;
    // 0x6bd144: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6bd144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd148: 0xc1aefd6  jal         func_6BBF58
    ctx->pc = 0x6BD148u;
    SET_GPR_U32(ctx, 31, 0x6BD150u);
    ctx->pc = 0x6BD14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD148u;
    // 0x6bd14c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BBF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBF58u, 0x6BD148u, 0x6BD150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD150u;
label_6bd150:
    // 0x6bd150: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6bd150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd154: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6BD154u;
    SET_GPR_U32(ctx, 31, 0x6BD15Cu);
    ctx->pc = 0x6BD158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD154u;
    // 0x6bd158: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6BD154u, 0x6BD15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD15Cu;
label_6bd15c:
    // 0x6bd15c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x6BD15Cu;
    {
        const bool branch_taken_0x6bd15c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6bd15c) {
            ctx->pc = 0x6BD160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BD15Cu;
            // 0x6bd160: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BD130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bd130;
        }
    }
    ctx->pc = 0x6BD164u;
label_6bd164:
    // 0x6bd164: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6bd164u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd168: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6bd168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bd16c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6bd16cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6bd170: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6bd170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bd174: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6bd174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bd178: 0x3e00008  jr          $ra
    ctx->pc = 0x6BD178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BD17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD178u;
        // 0x6bd17c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BD178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BD180u;
}
