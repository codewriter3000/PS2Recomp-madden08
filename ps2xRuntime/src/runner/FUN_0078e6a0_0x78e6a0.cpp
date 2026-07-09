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

// Function: FUN_0078e6a0
// Address: 0x78e6a0 - 0x78e750
void FUN_0078e6a0_0x78e6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078e6a0_0x78e6a0");
#endif

    switch (ctx->pc) {
        case 0x78e6d0u: goto label_78e6d0;
        default: break;
    }

    ctx->pc = 0x78e6a0u;

    // 0x78e6a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x78e6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x78e6a4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78e6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78e6a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x78e6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x78e6ac: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x78e6acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x78e6b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78e6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78e6b4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x78e6b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x78e6b8: 0x26105600  addiu       $s0, $s0, 0x5600
    ctx->pc = 0x78e6b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22016));
    // 0x78e6bc: 0x8c450254  lw          $a1, 0x254($v0)
    ctx->pc = 0x78e6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x950254u));
    // 0x78e6c0: 0x96061aae  lhu         $a2, 0x1AAE($s0)
    ctx->pc = 0x78e6c0u;
    SET_GPR_U32(ctx, 6, (uint16_t)FAST_READ16(0x9470AEu));
    // 0x78e6c4: 0x8e041b38  lw          $a0, 0x1B38($s0)
    ctx->pc = 0x78e6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x947138u));
    // 0x78e6c8: 0xc1e6740  jal         func_799D00
    ctx->pc = 0x78E6C8u;
    SET_GPR_U32(ctx, 31, 0x78E6D0u);
    ctx->pc = 0x78E6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78E6C8u;
    // 0x78e6cc: 0x63102  srl         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799D00u, 0x78E6C8u, 0x78E6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78E6D0u;
label_78e6d0:
    // 0x78e6d0: 0x8e041b1c  lw          $a0, 0x1B1C($s0)
    ctx->pc = 0x78e6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6940)));
    // 0x78e6d4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x78e6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x78e6d8: 0x3442d010  ori         $v0, $v0, 0xD010
    ctx->pc = 0x78e6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53264);
    // 0x78e6dc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x78e6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x78e6e0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x78e6e0u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x78e6e4: 0x3463d080  ori         $v1, $v1, 0xD080
    ctx->pc = 0x78e6e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53376);
    // 0x78e6e8: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x78e6e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x78e6ec: 0x3c081000  lui         $t0, 0x1000
    ctx->pc = 0x78e6ecu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4096 << 16));
    // 0x78e6f0: 0x8e021b20  lw          $v0, 0x1B20($s0)
    ctx->pc = 0x78e6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6944)));
    // 0x78e6f4: 0x34e7d020  ori         $a3, $a3, 0xD020
    ctx->pc = 0x78e6f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)53280);
    // 0x78e6f8: 0x3508d410  ori         $t0, $t0, 0xD410
    ctx->pc = 0x78e6f8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)54288);
    // 0x78e6fc: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x78e6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x78e700: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x78e700u;
    runtime->Store32(rdram, ctx, 0x1000D080u, GPR_U32(ctx, 2));
    // 0x78e704: 0x34a5d430  ori         $a1, $a1, 0xD430
    ctx->pc = 0x78e704u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)54320);
    // 0x78e708: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x78e708u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x78e70c: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x78e70cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x78e710: 0x8e031b24  lw          $v1, 0x1B24($s0)
    ctx->pc = 0x78e710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6948)));
    // 0x78e714: 0x3484d480  ori         $a0, $a0, 0xD480
    ctx->pc = 0x78e714u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)54400);
    // 0x78e718: 0x34c6d420  ori         $a2, $a2, 0xD420
    ctx->pc = 0x78e718u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)54304);
    // 0x78e71c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78e71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78e720: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x78e720u;
    runtime->Store32(rdram, ctx, 0x1000D020u, GPR_U32(ctx, 3));
    // 0x78e724: 0x8e021b28  lw          $v0, 0x1B28($s0)
    ctx->pc = 0x78e724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6952)));
    // 0x78e728: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x78e728u;
    runtime->Store32(rdram, ctx, 0x1000D410u, GPR_U32(ctx, 2));
    // 0x78e72c: 0x8e031b2c  lw          $v1, 0x1B2C($s0)
    ctx->pc = 0x78e72cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6956)));
    // 0x78e730: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x78e730u;
    runtime->Store32(rdram, ctx, 0x1000D430u, GPR_U32(ctx, 3));
    // 0x78e734: 0x8e021b30  lw          $v0, 0x1B30($s0)
    ctx->pc = 0x78e734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6960)));
    // 0x78e738: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x78e738u;
    runtime->Store32(rdram, ctx, 0x1000D480u, GPR_U32(ctx, 2));
    // 0x78e73c: 0x8e031b34  lw          $v1, 0x1B34($s0)
    ctx->pc = 0x78e73cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6964)));
    // 0x78e740: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x78e740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78e744: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x78e744u;
    runtime->Store32(rdram, ctx, 0x1000D420u, GPR_U32(ctx, 3));
    // 0x78e748: 0x3e00008  jr          $ra
    ctx->pc = 0x78E748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E748u;
        // 0x78e74c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78E748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78E750u;
}
