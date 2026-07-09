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

// Function: FUN_00243b78
// Address: 0x243b78 - 0x243c18
void FUN_00243b78_0x243b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00243b78_0x243b78");
#endif

    switch (ctx->pc) {
        case 0x243b94u: goto label_243b94;
        case 0x243bb4u: goto label_243bb4;
        case 0x243bd8u: goto label_243bd8;
        case 0x243bf0u: goto label_243bf0;
        case 0x243c04u: goto label_243c04;
        default: break;
    }

    ctx->pc = 0x243b78u;

    // 0x243b78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x243b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x243b7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x243b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b80: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x243b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x243b84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x243b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243b88: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x243b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x243b8c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x243B8Cu;
    SET_GPR_U32(ctx, 31, 0x243B94u);
    ctx->pc = 0x243B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243B8Cu;
    // 0x243b90: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x243B8Cu, 0x243B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243B94u;
label_243b94:
    // 0x243b94: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x243b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x243b98: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x243b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x243b9c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x243b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x243ba0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x243ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243ba4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x243ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x243ba8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x243ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243bac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x243BACu;
    SET_GPR_U32(ctx, 31, 0x243BB4u);
    ctx->pc = 0x243BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243BACu;
    // 0x243bb0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x243BACu, 0x243BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243BB4u;
label_243bb4:
    // 0x243bb4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x243bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x243bb8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243bbc: 0x24a5ebc8  addiu       $a1, $a1, -0x1438
    ctx->pc = 0x243bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962120));
    // 0x243bc0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x243bc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243bc4: 0x24087fff  addiu       $t0, $zero, 0x7FFF
    ctx->pc = 0x243bc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x243bc8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x243bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x243bcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x243bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243bd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243BD0u;
    SET_GPR_U32(ctx, 31, 0x243BD8u);
    ctx->pc = 0x243BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243BD0u;
    // 0x243bd4: 0x24077ff3  addiu       $a3, $zero, 0x7FF3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32755));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243BD0u, 0x243BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243BD8u;
label_243bd8:
    // 0x243bd8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243bdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243be0: 0x24a5ec30  addiu       $a1, $a1, -0x13D0
    ctx->pc = 0x243be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962224));
    // 0x243be4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x243be4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243be8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243BE8u;
    SET_GPR_U32(ctx, 31, 0x243BF0u);
    ctx->pc = 0x243BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243BE8u;
    // 0x243bec: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243BE8u, 0x243BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243BF0u;
label_243bf0:
    // 0x243bf0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x243bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243bf4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x243BF4u;
    {
        const bool branch_taken_0x243bf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x243BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243BF4u;
        // 0x243bf8: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243bf4) {
            ctx->pc = 0x243C08u;
            goto label_243c08;
        }
    }
    ctx->pc = 0x243BFCu;
    // 0x243bfc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x243BFCu;
    SET_GPR_U32(ctx, 31, 0x243C04u);
    ctx->pc = 0x243C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243BFCu;
    // 0x243c00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x243BFCu, 0x243C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243C04u;
label_243c04:
    // 0x243c04: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x243c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_243c08:
    // 0x243c08: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x243c08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x243c0c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x243c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x243c10: 0x3e00008  jr          $ra
    ctx->pc = 0x243C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243C10u;
        // 0x243c14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243C18u;
}
