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

// Function: FUN_0046cdf0
// Address: 0x46cdf0 - 0x46ceb8
void FUN_0046cdf0_0x46cdf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046cdf0_0x46cdf0");
#endif

    switch (ctx->pc) {
        case 0x46ce10u: goto label_46ce10;
        case 0x46ce24u: goto label_46ce24;
        case 0x46ce3cu: goto label_46ce3c;
        case 0x46ce58u: goto label_46ce58;
        case 0x46ce7cu: goto label_46ce7c;
        case 0x46ce90u: goto label_46ce90;
        case 0x46cea4u: goto label_46cea4;
        default: break;
    }

    ctx->pc = 0x46cdf0u;

    // 0x46cdf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x46cdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x46cdf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46cdf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46cdf8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46cdf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46cdfc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x46cdfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x46ce00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x46ce00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x46ce04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46ce04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x46ce08: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x46CE08u;
    SET_GPR_U32(ctx, 31, 0x46CE10u);
    ctx->pc = 0x46CE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CE08u;
    // 0x46ce0c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46CE08u, 0x46CE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CE10u;
label_46ce10:
    // 0x46ce10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x46ce10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46ce14: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x46ce14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x46ce18: 0xa3a30004  sb          $v1, 0x4($sp)
    ctx->pc = 0x46ce18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x46ce1c: 0xc1c0ee0  jal         func_703B80
    ctx->pc = 0x46CE1Cu;
    SET_GPR_U32(ctx, 31, 0x46CE24u);
    ctx->pc = 0x46CE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CE1Cu;
    // 0x46ce20: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703B80u, 0x46CE1Cu, 0x46CE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CE24u;
label_46ce24:
    // 0x46ce24: 0x3c050047  lui         $a1, 0x47
    ctx->pc = 0x46ce24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)71 << 16));
    // 0x46ce28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46ce28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ce2c: 0x24a5c400  addiu       $a1, $a1, -0x3C00
    ctx->pc = 0x46ce2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951936));
    // 0x46ce30: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x46ce30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ce34: 0xc1f3552  jal         func_7CD548
    ctx->pc = 0x46CE34u;
    SET_GPR_U32(ctx, 31, 0x46CE3Cu);
    ctx->pc = 0x46CE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CE34u;
    // 0x46ce38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD548u, 0x46CE34u, 0x46CE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CE3Cu;
label_46ce3c:
    // 0x46ce3c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x46ce3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x46ce40: 0x8c623590  lw          $v0, 0x3590($v1)
    ctx->pc = 0x46ce40u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x913590u));
    // 0x46ce44: 0x18400017  blez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x46CE44u;
    {
        const bool branch_taken_0x46ce44 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x46CE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CE44u;
        // 0x46ce48: 0x24623590  addiu       $v0, $v1, 0x3590 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 13712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ce44) {
            ctx->pc = 0x46CEA4u;
            goto label_46cea4;
        }
    }
    ctx->pc = 0x46CE4Cu;
    // 0x46ce4c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x46ce4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x46ce50: 0x24500010  addiu       $s0, $v0, 0x10
    ctx->pc = 0x46ce50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x46ce54: 0x0  nop
    ctx->pc = 0x46ce54u;
    // NOP
label_46ce58:
    // 0x46ce58: 0x8e02fffc  lw          $v0, -0x4($s0)
    ctx->pc = 0x46ce58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
    // 0x46ce5c: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x46CE5Cu;
    {
        const bool branch_taken_0x46ce5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46ce5c) {
            ctx->pc = 0x46CE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46CE5Cu;
            // 0x46ce60: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46CE94u;
            goto label_46ce94;
        }
    }
    ctx->pc = 0x46CE64u;
    // 0x46ce64: 0x8e02fff8  lw          $v0, -0x8($s0)
    ctx->pc = 0x46ce64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967288)));
    // 0x46ce68: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x46ce68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x46ce6c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x46CE6Cu;
    {
        const bool branch_taken_0x46ce6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46ce6c) {
            ctx->pc = 0x46CE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46CE6Cu;
            // 0x46ce70: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46CE94u;
            goto label_46ce94;
        }
    }
    ctx->pc = 0x46CE74u;
    // 0x46ce74: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x46CE74u;
    SET_GPR_U32(ctx, 31, 0x46CE7Cu);
    ctx->pc = 0x46CE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CE74u;
    // 0x46ce78: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x46CE74u, 0x46CE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CE7Cu;
label_46ce7c:
    // 0x46ce7c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x46ce7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x46ce80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46ce80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ce84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x46ce84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ce88: 0xc148ad4  jal         func_522B50
    ctx->pc = 0x46CE88u;
    SET_GPR_U32(ctx, 31, 0x46CE90u);
    ctx->pc = 0x46CE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CE88u;
    // 0x46ce8c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B50u, 0x46CE88u, 0x46CE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CE90u;
label_46ce90:
    // 0x46ce90: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x46ce90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_46ce94:
    // 0x46ce94: 0x621fff0  bgez        $s1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x46CE94u;
    {
        const bool branch_taken_0x46ce94 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x46CE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CE94u;
        // 0x46ce98: 0x26100034  addiu       $s0, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ce94) {
            ctx->pc = 0x46CE58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46ce58;
        }
    }
    ctx->pc = 0x46CE9Cu;
    // 0x46ce9c: 0xc1d32d2  jal         func_74CB48
    ctx->pc = 0x46CE9Cu;
    SET_GPR_U32(ctx, 31, 0x46CEA4u);
    ctx->pc = 0x74CB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CB48u, 0x46CE9Cu, 0x46CEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CEA4u;
label_46cea4:
    // 0x46cea4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x46cea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46cea8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46cea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46ceac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46ceacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46ceb0: 0x3e00008  jr          $ra
    ctx->pc = 0x46CEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46CEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CEB0u;
        // 0x46ceb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46CEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46CEB8u;
}
