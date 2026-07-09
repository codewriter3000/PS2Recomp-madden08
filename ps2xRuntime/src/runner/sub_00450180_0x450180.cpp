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

// Function: sub_00450180
// Address: 0x450180 - 0x450230
void sub_00450180_0x450180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00450180_0x450180");
#endif

    switch (ctx->pc) {
        case 0x45019cu: goto label_45019c;
        case 0x4501b8u: goto label_4501b8;
        case 0x450210u: goto label_450210;
        default: break;
    }

    ctx->pc = 0x450180u;

    // 0x450180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x450180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x450184: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x450184u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x450188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45018c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45018cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450190: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x450190u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x450194: 0xc1d1d74  jal         func_7475D0
    ctx->pc = 0x450194u;
    SET_GPR_U32(ctx, 31, 0x45019Cu);
    ctx->pc = 0x450198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450194u;
    // 0x450198: 0xac400028  sw          $zero, 0x28($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7475D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7475D0u, 0x450194u, 0x45019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45019Cu;
label_45019c:
    // 0x45019c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45019cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4501a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4501A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4501A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4501A0u;
        // 0x4501a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4501A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4501A8u;
    // 0x4501a8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4501a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4501ac: 0x248400a4  addiu       $a0, $a0, 0xA4
    ctx->pc = 0x4501acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 164));
    // 0x4501b0: 0x2446a308  addiu       $a2, $v0, -0x5CF8
    ctx->pc = 0x4501b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943496));
    // 0x4501b4: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x4501b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_4501b8:
    // 0x4501b8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x4501b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4501bc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x4501bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x4501c0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x4501c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x4501c4: 0x2ca2004a  sltiu       $v0, $a1, 0x4A
    ctx->pc = 0x4501c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)74) ? 1 : 0);
    // 0x4501c8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x4501c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x4501cc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4501CCu;
    {
        const bool branch_taken_0x4501cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4501D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4501CCu;
        // 0x4501d0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4501cc) {
            ctx->pc = 0x4501B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4501b8;
        }
    }
    ctx->pc = 0x4501D4u;
    // 0x4501d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4501D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4501D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4501DCu;
    // 0x4501dc: 0x0  nop
    ctx->pc = 0x4501dcu;
    // NOP
    // 0x4501e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4501E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4501E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4501E0u;
        // 0x4501e4: 0x8f821468  lw          $v0, 0x1468($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5224)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4501E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4501E8u;
    // 0x4501e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4501e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4501ec: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x4501ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x4501f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4501f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4501f4: 0x24e7ebe0  addiu       $a3, $a3, -0x1420
    ctx->pc = 0x4501f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962144));
    // 0x4501f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4501f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4501fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4501fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x450200: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x450200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450204: 0x24060128  addiu       $a2, $zero, 0x128
    ctx->pc = 0x450204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 296));
    // 0x450208: 0xc0f7850  jal         func_3DE140
    ctx->pc = 0x450208u;
    SET_GPR_U32(ctx, 31, 0x450210u);
    ctx->pc = 0x45020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450208u;
    // 0x45020c: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE140u, 0x450208u, 0x450210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450210u;
label_450210:
    // 0x450210: 0x8e0200a4  lw          $v0, 0xA4($s0)
    ctx->pc = 0x450210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x450214: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x450214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x450218: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x450218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x45021c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45021cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x450220: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x450220u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x450224: 0x3e00008  jr          $ra
    ctx->pc = 0x450224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x450228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450224u;
        // 0x450228: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45022Cu;
    // 0x45022c: 0x0  nop
    ctx->pc = 0x45022cu;
    // NOP
}
