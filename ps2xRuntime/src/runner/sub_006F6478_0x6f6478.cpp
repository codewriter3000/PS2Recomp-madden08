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

// Function: sub_006F6478
// Address: 0x6f6478 - 0x6f6508
void sub_006F6478_0x6f6478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F6478_0x6f6478");
#endif

    switch (ctx->pc) {
        case 0x6f6488u: goto label_6f6488;
        case 0x6f64c8u: goto label_6f64c8;
        default: break;
    }

    ctx->pc = 0x6f6478u;

    // 0x6f6478: 0x24840003  addiu       $a0, $a0, 0x3
    ctx->pc = 0x6f6478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x6f647c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6f647cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f6480: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x6f6480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6f6484: 0x0  nop
    ctx->pc = 0x6f6484u;
    // NOP
label_6f6488:
    // 0x6f6488: 0x80830004  lb          $v1, 0x4($a0)
    ctx->pc = 0x6f6488u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6f648c: 0x10660007  beq         $v1, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F648Cu;
    {
        const bool branch_taken_0x6f648c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x6F6490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F648Cu;
        // 0x6f6490: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f648c) {
            ctx->pc = 0x6F64ACu;
            goto label_6f64ac;
        }
    }
    ctx->pc = 0x6F6494u;
    // 0x6f6494: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x6f6494u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6f6498: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6f6498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6f649c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F649Cu;
    {
        const bool branch_taken_0x6f649c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f649c) {
            ctx->pc = 0x6F64ACu;
            goto label_6f64ac;
        }
    }
    ctx->pc = 0x6F64A4u;
    // 0x6f64a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6F64A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F64A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F64A4u;
        // 0x6f64a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F64A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F64ACu;
label_6f64ac:
    // 0x6f64ac: 0x14a6fff6  bne         $a1, $a2, . + 4 + (-0xA << 2)
    ctx->pc = 0x6F64ACu;
    {
        const bool branch_taken_0x6f64ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x6F64B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F64ACu;
        // 0x6f64b0: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f64ac) {
            ctx->pc = 0x6F6488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f6488;
        }
    }
    ctx->pc = 0x6F64B4u;
    // 0x6f64b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6F64B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F64B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F64B4u;
        // 0x6f64b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F64B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F64BCu;
    // 0x6f64bc: 0x0  nop
    ctx->pc = 0x6f64bcu;
    // NOP
    // 0x6f64c0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6f64c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f64c4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x6f64c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6f64c8:
    // 0x6f64c8: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x6f64c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6f64cc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6f64ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6f64d0: 0x0  nop
    ctx->pc = 0x6f64d0u;
    // NOP
    // 0x6f64d4: 0x0  nop
    ctx->pc = 0x6f64d4u;
    // NOP
    // 0x6f64d8: 0x0  nop
    ctx->pc = 0x6f64d8u;
    // NOP
    // 0x6f64dc: 0x1465fffa  bne         $v1, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6F64DCu;
    {
        const bool branch_taken_0x6f64dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x6F64E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F64DCu;
        // 0x6f64e0: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f64dc) {
            ctx->pc = 0x6F64C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f64c8;
        }
    }
    ctx->pc = 0x6F64E4u;
    // 0x6f64e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6F64E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F64E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F64ECu;
    // 0x6f64ec: 0x0  nop
    ctx->pc = 0x6f64ecu;
    // NOP
    // 0x6f64f0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6f64f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6f64f4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x6f64f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6f64f8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6f64f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6f64fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6f64fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6f6500: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6500u;
        // 0x6f6504: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6508u;
}
