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

// Function: FUN_005837c0
// Address: 0x5837c0 - 0x583850
void FUN_005837c0_0x5837c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005837c0_0x5837c0");
#endif

    switch (ctx->pc) {
        case 0x5837e0u: goto label_5837e0;
        case 0x5837e8u: goto label_5837e8;
        case 0x5837f0u: goto label_5837f0;
        case 0x583814u: goto label_583814;
        case 0x58381cu: goto label_58381c;
        case 0x583828u: goto label_583828;
        case 0x583838u: goto label_583838;
        default: break;
    }

    ctx->pc = 0x5837c0u;

    // 0x5837c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5837c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5837c4: 0x8f83940c  lw          $v1, -0x6BF4($gp)
    ctx->pc = 0x5837c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939660)));
    // 0x5837c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5837c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5837cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5837ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5837d0: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5837D0u;
    {
        const bool branch_taken_0x5837d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5837D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5837D0u;
        // 0x5837d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5837d0) {
            ctx->pc = 0x5837FCu;
            goto label_5837fc;
        }
    }
    ctx->pc = 0x5837D8u;
    // 0x5837d8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5837d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5837dc: 0x0  nop
    ctx->pc = 0x5837dcu;
    // NOP
label_5837e0:
    // 0x5837e0: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x5837E0u;
    SET_GPR_U32(ctx, 31, 0x5837E8u);
    ctx->pc = 0x5837E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5837E0u;
    // 0x5837e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x5837E0u, 0x5837E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5837E8u;
label_5837e8:
    // 0x5837e8: 0xc160dd8  jal         func_583760
    ctx->pc = 0x5837E8u;
    SET_GPR_U32(ctx, 31, 0x5837F0u);
    ctx->pc = 0x583760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583760u, 0x5837E8u, 0x5837F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5837F0u;
label_5837f0:
    // 0x5837f0: 0x8f83940c  lw          $v1, -0x6BF4($gp)
    ctx->pc = 0x5837f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939660)));
    // 0x5837f4: 0x1070fffa  beq         $v1, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5837F4u;
    {
        const bool branch_taken_0x5837f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x5837f4) {
            ctx->pc = 0x5837E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5837e0;
        }
    }
    ctx->pc = 0x5837FCu;
label_5837fc:
    // 0x5837fc: 0x8f83940c  lw          $v1, -0x6BF4($gp)
    ctx->pc = 0x5837fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939660)));
    // 0x583800: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x583800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x583804: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x583804u;
    {
        const bool branch_taken_0x583804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x583808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583804u;
        // 0x583808: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583804) {
            ctx->pc = 0x583844u;
            goto label_583844;
        }
    }
    ctx->pc = 0x58380Cu;
    // 0x58380c: 0xc1618e4  jal         func_586390
    ctx->pc = 0x58380Cu;
    SET_GPR_U32(ctx, 31, 0x583814u);
    ctx->pc = 0x586390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586390u, 0x58380Cu, 0x583814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583814u;
label_583814:
    // 0x583814: 0xc160c2c  jal         func_5830B0
    ctx->pc = 0x583814u;
    SET_GPR_U32(ctx, 31, 0x58381Cu);
    ctx->pc = 0x5830B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5830B0u, 0x583814u, 0x58381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58381Cu;
label_58381c:
    // 0x58381c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x58381cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x583820: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x583820u;
    SET_GPR_U32(ctx, 31, 0x583828u);
    ctx->pc = 0x583824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583820u;
    // 0x583824: 0x24842088  addiu       $a0, $a0, 0x2088 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x583820u, 0x583828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583828u;
label_583828:
    // 0x583828: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x583828u;
    {
        const bool branch_taken_0x583828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x583828) {
            ctx->pc = 0x58382Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x583828u;
            // 0x58382c: 0xaf809404  sw          $zero, -0x6BFC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294939652), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58383Cu;
            goto label_58383c;
        }
    }
    ctx->pc = 0x583830u;
    // 0x583830: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x583830u;
    SET_GPR_U32(ctx, 31, 0x583838u);
    ctx->pc = 0x583834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583830u;
    // 0x583834: 0x8f849404  lw          $a0, -0x6BFC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939652)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x583830u, 0x583838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583838u;
label_583838:
    // 0x583838: 0xaf809404  sw          $zero, -0x6BFC($gp)
    ctx->pc = 0x583838u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939652), GPR_U32(ctx, 0));
label_58383c:
    // 0x58383c: 0xaf80940c  sw          $zero, -0x6BF4($gp)
    ctx->pc = 0x58383cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939660), GPR_U32(ctx, 0));
    // 0x583840: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x583840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_583844:
    // 0x583844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x583844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x583848: 0x3e00008  jr          $ra
    ctx->pc = 0x583848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583848u;
        // 0x58384c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x583848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x583850u;
}
