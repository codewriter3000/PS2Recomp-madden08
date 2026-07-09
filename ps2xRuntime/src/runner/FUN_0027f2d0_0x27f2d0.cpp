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

// Function: FUN_0027f2d0
// Address: 0x27f2d0 - 0x27f378
void FUN_0027f2d0_0x27f2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027f2d0_0x27f2d0");
#endif

    switch (ctx->pc) {
        case 0x27f2f8u: goto label_27f2f8;
        case 0x27f308u: goto label_27f308;
        case 0x27f31cu: goto label_27f31c;
        case 0x27f32cu: goto label_27f32c;
        case 0x27f350u: goto label_27f350;
        default: break;
    }

    ctx->pc = 0x27f2d0u;

    // 0x27f2d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27f2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27f2d4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27f2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27f2d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x27f2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x27f2dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x27f2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27f2e0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x27f2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x27f2e4: 0x24a52840  addiu       $a1, $a1, 0x2840
    ctx->pc = 0x27f2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10304));
    // 0x27f2e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27f2e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f2ec: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x27f2ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27f2f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27F2F0u;
    SET_GPR_U32(ctx, 31, 0x27F2F8u);
    ctx->pc = 0x27F2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F2F0u;
    // 0x27f2f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27F2F0u, 0x27F2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F2F8u;
label_27f2f8:
    // 0x27f2f8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x27F2F8u;
    {
        const bool branch_taken_0x27f2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27F2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F2F8u;
        // 0x27f2fc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f2f8) {
            ctx->pc = 0x27F340u;
            goto label_27f340;
        }
    }
    ctx->pc = 0x27F300u;
    // 0x27f300: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x27f300u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x27f304: 0x0  nop
    ctx->pc = 0x27f304u;
    // NOP
label_27f308:
    // 0x27f308: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27f308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f30c: 0x26052890  addiu       $a1, $s0, 0x2890
    ctx->pc = 0x27f30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 10384));
    // 0x27f310: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27f310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f314: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27F314u;
    SET_GPR_U32(ctx, 31, 0x27F31Cu);
    ctx->pc = 0x27F318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F314u;
    // 0x27f318: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27F314u, 0x27F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F31Cu;
label_27f31c:
    // 0x27f31c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27F31Cu;
    {
        const bool branch_taken_0x27f31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27F320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F31Cu;
        // 0x27f320: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f31c) {
            ctx->pc = 0x27F33Cu;
            goto label_27f33c;
        }
    }
    ctx->pc = 0x27F324u;
    // 0x27f324: 0xc066d22  jal         func_19B488
    ctx->pc = 0x27F324u;
    SET_GPR_U32(ctx, 31, 0x27F32Cu);
    ctx->pc = 0x27F328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F324u;
    // 0x27f328: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B488u, 0x27F324u, 0x27F32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F32Cu;
label_27f32c:
    // 0x27f32c: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x27f32cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27f330: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x27f330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x27f334: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x27F334u;
    {
        const bool branch_taken_0x27f334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F334u;
        // 0x27f338: 0xa7a30004  sh          $v1, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f334) {
            ctx->pc = 0x27F308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27f308;
        }
    }
    ctx->pc = 0x27F33Cu;
label_27f33c:
    // 0x27f33c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x27f33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_27f340:
    // 0x27f340: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27F340u;
    {
        const bool branch_taken_0x27f340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27f340) {
            ctx->pc = 0x27F350u;
            goto label_27f350;
        }
    }
    ctx->pc = 0x27F348u;
    // 0x27f348: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x27F348u;
    SET_GPR_U32(ctx, 31, 0x27F350u);
    ctx->pc = 0x27F34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F348u;
    // 0x27f34c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x27F348u, 0x27F350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F350u;
label_27f350:
    // 0x27f350: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x27f350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x27f354: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x27f354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27f358: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x27f358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27f35c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x27f35cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27f360: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x27f360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x27f364: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x27f364u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x27f368: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x27f368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x27f36c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x27f36cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x27f370: 0x3e00008  jr          $ra
    ctx->pc = 0x27F370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F370u;
        // 0x27f374: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F378u;
}
