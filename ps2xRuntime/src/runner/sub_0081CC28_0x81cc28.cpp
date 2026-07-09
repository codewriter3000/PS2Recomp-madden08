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

// Function: sub_0081CC28
// Address: 0x81cc28 - 0x81cce0
void sub_0081CC28_0x81cc28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081CC28_0x81cc28");
#endif

    switch (ctx->pc) {
        case 0x81cc44u: goto label_81cc44;
        case 0x81cc84u: goto label_81cc84;
        case 0x81cc98u: goto label_81cc98;
        case 0x81ccc4u: goto label_81ccc4;
        default: break;
    }

    ctx->pc = 0x81cc28u;

    // 0x81cc28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x81cc28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x81cc2c: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x81cc2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x81cc30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x81cc30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81cc34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x81cc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x81cc38: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x81cc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x81cc3c: 0xc206f8e  jal         func_81BE38
    ctx->pc = 0x81CC3Cu;
    SET_GPR_U32(ctx, 31, 0x81CC44u);
    ctx->pc = 0x81CC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81CC3Cu;
    // 0x81cc40: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81BE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81BE38u, 0x81CC3Cu, 0x81CC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81CC44u;
label_81cc44:
    // 0x81cc44: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81CC44u;
    {
        const bool branch_taken_0x81cc44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81CC44u;
        // 0x81cc48: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81cc44) {
            ctx->pc = 0x81CC54u;
            goto label_81cc54;
        }
    }
    ctx->pc = 0x81CC4Cu;
    // 0x81cc4c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x81CC4Cu;
    {
        const bool branch_taken_0x81cc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81CC4Cu;
        // 0x81cc50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81cc4c) {
            ctx->pc = 0x81CCC8u;
            goto label_81ccc8;
        }
    }
    ctx->pc = 0x81CC54u;
label_81cc54:
    // 0x81cc54: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x81cc54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x81cc58: 0x2450f240  addiu       $s0, $v0, -0xDC0
    ctx->pc = 0x81cc58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963776));
    // 0x81cc5c: 0x2484fbc0  addiu       $a0, $a0, -0x440
    ctx->pc = 0x81cc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966208));
    // 0x81cc60: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x81cc60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x81cc64: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x81cc64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x81cc68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x81cc68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81cc6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x81cc6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81cc70: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x81cc70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81cc74: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x81cc74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81cc78: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x81cc78u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x81cc7c: 0xc208794  jal         func_821E50
    ctx->pc = 0x81CC7Cu;
    SET_GPR_U32(ctx, 31, 0x81CC84u);
    ctx->pc = 0x81CC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81CC7Cu;
    // 0x81cc80: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x81CC7Cu, 0x81CC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81CC84u;
label_81cc84:
    // 0x81cc84: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x81CC84u;
    {
        const bool branch_taken_0x81cc84 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x81CC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81CC84u;
        // 0x81cc88: 0x3c032000  lui         $v1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81cc84) {
            ctx->pc = 0x81CCA0u;
            goto label_81cca0;
        }
    }
    ctx->pc = 0x81CC8Cu;
    // 0x81cc8c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81cc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81cc90: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x81CC90u;
    SET_GPR_U32(ctx, 31, 0x81CC98u);
    ctx->pc = 0x81CC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81CC90u;
    // 0x81cc94: 0x8c44e06c  lw          $a0, -0x1F94($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x81CC90u, 0x81CC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81CC98u;
label_81cc98:
    // 0x81cc98: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x81CC98u;
    {
        const bool branch_taken_0x81cc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81CC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81CC98u;
        // 0x81cc9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81cc98) {
            ctx->pc = 0x81CCC8u;
            goto label_81ccc8;
        }
    }
    ctx->pc = 0x81CCA0u;
label_81cca0:
    // 0x81cca0: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x81cca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x81cca4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x81cca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x81cca8: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x81cca8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x81ccac: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x81ccacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x81ccb0: 0x2031825  or          $v1, $s0, $v1
    ctx->pc = 0x81ccb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x81ccb4: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x81ccb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x81ccb8: 0x8ca4e06c  lw          $a0, -0x1F94($a1)
    ctx->pc = 0x81ccb8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x88E06Cu));
    // 0x81ccbc: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x81CCBCu;
    SET_GPR_U32(ctx, 31, 0x81CCC4u);
    ctx->pc = 0x81CCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81CCBCu;
    // 0x81ccc0: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x81CCBCu, 0x81CCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81CCC4u;
label_81ccc4:
    // 0x81ccc4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x81ccc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_81ccc8:
    // 0x81ccc8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x81ccc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81cccc: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x81ccccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81ccd0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x81ccd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81ccd4: 0x3e00008  jr          $ra
    ctx->pc = 0x81CCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81CCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81CCD4u;
        // 0x81ccd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81CCD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81CCDCu;
    // 0x81ccdc: 0x0  nop
    ctx->pc = 0x81ccdcu;
    // NOP
}
