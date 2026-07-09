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

// Function: FUN_0048ac38
// Address: 0x48ac38 - 0x48acb4
void FUN_0048ac38_0x48ac38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048ac38_0x48ac38");
#endif

    switch (ctx->pc) {
        case 0x48ac4cu: goto label_48ac4c;
        case 0x48ac5cu: goto label_48ac5c;
        case 0x48ac64u: goto label_48ac64;
        case 0x48ac6cu: goto label_48ac6c;
        case 0x48ac80u: goto label_48ac80;
        case 0x48ac88u: goto label_48ac88;
        case 0x48aca0u: goto label_48aca0;
        default: break;
    }

    ctx->pc = 0x48ac38u;

    // 0x48ac38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x48ac38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x48ac3c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x48ac3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x48ac40: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x48ac40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x48ac44: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x48AC44u;
    SET_GPR_U32(ctx, 31, 0x48AC4Cu);
    ctx->pc = 0x48AC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AC44u;
    // 0x48ac48: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x48AC44u, 0x48AC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AC4Cu;
label_48ac4c:
    // 0x48ac4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x48ac4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ac50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48ac50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48ac54: 0xc19b6ea  jal         func_66DBA8
    ctx->pc = 0x48AC54u;
    SET_GPR_U32(ctx, 31, 0x48AC5Cu);
    ctx->pc = 0x48AC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AC54u;
    // 0x48ac58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBA8u, 0x48AC54u, 0x48AC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AC5Cu;
label_48ac5c:
    // 0x48ac5c: 0xc1fdd28  jal         func_7F74A0
    ctx->pc = 0x48AC5Cu;
    SET_GPR_U32(ctx, 31, 0x48AC64u);
    ctx->pc = 0x48AC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AC5Cu;
    // 0x48ac60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F74A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F74A0u, 0x48AC5Cu, 0x48AC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AC64u;
label_48ac64:
    // 0x48ac64: 0xc1fe088  jal         func_7F8220
    ctx->pc = 0x48AC64u;
    SET_GPR_U32(ctx, 31, 0x48AC6Cu);
    ctx->pc = 0x48AC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AC64u;
    // 0x48ac68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8220u, 0x48AC64u, 0x48AC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AC6Cu;
label_48ac6c:
    // 0x48ac6c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x48ac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x48ac70: 0x3c040049  lui         $a0, 0x49
    ctx->pc = 0x48ac70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)73 << 16));
    // 0x48ac74: 0x2484aab8  addiu       $a0, $a0, -0x5548
    ctx->pc = 0x48ac74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945464));
    // 0x48ac78: 0xc1fe084  jal         func_7F8210
    ctx->pc = 0x48AC78u;
    SET_GPR_U32(ctx, 31, 0x48AC80u);
    ctx->pc = 0x48AC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AC78u;
    // 0x48ac7c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8210u, 0x48AC78u, 0x48AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AC80u;
label_48ac80:
    // 0x48ac80: 0xc1fe09a  jal         func_7F8268
    ctx->pc = 0x48AC80u;
    SET_GPR_U32(ctx, 31, 0x48AC88u);
    ctx->pc = 0x48AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AC80u;
    // 0x48ac84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8268u, 0x48AC80u, 0x48AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AC88u;
label_48ac88:
    // 0x48ac88: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x48ac88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48ac8c: 0x240504f6  addiu       $a1, $zero, 0x4F6
    ctx->pc = 0x48ac8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1270));
    // 0x48ac90: 0x24060190  addiu       $a2, $zero, 0x190
    ctx->pc = 0x48ac90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x48ac94: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x48ac94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x48ac98: 0xc1ff81a  jal         func_7FE068
    ctx->pc = 0x48AC98u;
    SET_GPR_U32(ctx, 31, 0x48ACA0u);
    ctx->pc = 0x48AC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AC98u;
    // 0x48ac9c: 0x24080096  addiu       $t0, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE068u, 0x48AC98u, 0x48ACA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48ACA0u;
label_48aca0:
    // 0x48aca0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x48aca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48aca4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48aca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48aca8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x48aca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48acac: 0x3e00008  jr          $ra
    ctx->pc = 0x48ACACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48ACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48ACACu;
        // 0x48acb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48ACACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48ACB4u;
}
