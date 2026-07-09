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

// Function: FUN_00791048
// Address: 0x791048 - 0x791108
void FUN_00791048_0x791048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00791048_0x791048");
#endif

    switch (ctx->pc) {
        case 0x791070u: goto label_791070;
        case 0x7910a8u: goto label_7910a8;
        case 0x7910c0u: goto label_7910c0;
        case 0x7910d0u: goto label_7910d0;
        case 0x7910d8u: goto label_7910d8;
        case 0x7910e4u: goto label_7910e4;
        case 0x7910f4u: goto label_7910f4;
        default: break;
    }

    ctx->pc = 0x791048u;

    // 0x791048: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x791048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x79104c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79104cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x791050: 0x24420190  addiu       $v0, $v0, 0x190
    ctx->pc = 0x791050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
    // 0x791054: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x791054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x791058: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x791058u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79105c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x79105cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x791060: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x791060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x791064: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x791064u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x791068: 0x24640024  addiu       $a0, $v1, 0x24
    ctx->pc = 0x791068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x79106c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x79106cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x950190u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950190u, _value); } while (0);
label_791070:
    // 0x791070: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x791070u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x791074: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x791074u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x791078: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x791078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x79107c: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x79107cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x791080: 0x0  nop
    ctx->pc = 0x791080u;
    // NOP
    // 0x791084: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x791084u;
    {
        const bool branch_taken_0x791084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x791084) {
            ctx->pc = 0x791088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791084u;
            // 0x791088: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_791070;
        }
    }
    ctx->pc = 0x79108Cu;
    // 0x79108c: 0x24a201b8  addiu       $v0, $a1, 0x1B8
    ctx->pc = 0x79108cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 440));
    // 0x791090: 0xaca001b8  sw          $zero, 0x1B8($a1)
    ctx->pc = 0x791090u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 440), GPR_U32(ctx, 0));
    // 0x791094: 0x8e043360  lw          $a0, 0x3360($s0)
    ctx->pc = 0x791094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13152)));
    // 0x791098: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x791098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79109c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x79109cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x7910a0: 0xc207da8  jal         func_81F6A0
    ctx->pc = 0x7910A0u;
    SET_GPR_U32(ctx, 31, 0x7910A8u);
    ctx->pc = 0x7910A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7910A0u;
    // 0x7910a4: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F6A0u, 0x7910A0u, 0x7910A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7910A8u;
label_7910a8:
    // 0x7910a8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7910a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7910ac: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x7910acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7910b0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7910B0u;
    {
        const bool branch_taken_0x7910b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7910b0) {
            ctx->pc = 0x7910C8u;
            goto label_7910c8;
        }
    }
    ctx->pc = 0x7910B8u;
    // 0x7910b8: 0xc207d6c  jal         func_81F5B0
    ctx->pc = 0x7910B8u;
    SET_GPR_U32(ctx, 31, 0x7910C0u);
    ctx->pc = 0x7910BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7910B8u;
    // 0x7910bc: 0x8e043360  lw          $a0, 0x3360($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5B0u, 0x7910B8u, 0x7910C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7910C0u;
label_7910c0:
    // 0x7910c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7910C0u;
    {
        const bool branch_taken_0x7910c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7910C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7910C0u;
        // 0x7910c4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7910c0) {
            ctx->pc = 0x7910DCu;
            goto label_7910dc;
        }
    }
    ctx->pc = 0x7910C8u;
label_7910c8:
    // 0x7910c8: 0xc207d7c  jal         func_81F5F0
    ctx->pc = 0x7910C8u;
    SET_GPR_U32(ctx, 31, 0x7910D0u);
    ctx->pc = 0x7910CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7910C8u;
    // 0x7910cc: 0x8e043360  lw          $a0, 0x3360($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5F0u, 0x7910C8u, 0x7910D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7910D0u;
label_7910d0:
    // 0x7910d0: 0xc207d6c  jal         func_81F5B0
    ctx->pc = 0x7910D0u;
    SET_GPR_U32(ctx, 31, 0x7910D8u);
    ctx->pc = 0x7910D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7910D0u;
    // 0x7910d4: 0x8e043360  lw          $a0, 0x3360($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5B0u, 0x7910D0u, 0x7910D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7910D8u;
label_7910d8:
    // 0x7910d8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7910d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7910dc:
    // 0x7910dc: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x7910DCu;
    SET_GPR_U32(ctx, 31, 0x7910E4u);
    ctx->pc = 0x7910E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7910DCu;
    // 0x7910e0: 0x8c44335c  lw          $a0, 0x335C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x7910DCu, 0x7910E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7910E4u;
label_7910e4:
    // 0x7910e4: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x7910e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x7910e8: 0x246320a0  addiu       $v1, $v1, 0x20A0
    ctx->pc = 0x7910e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8352));
    // 0x7910ec: 0xc208fce  jal         func_823F38
    ctx->pc = 0x7910ECu;
    SET_GPR_U32(ctx, 31, 0x7910F4u);
    ctx->pc = 0x7910F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7910ECu;
    // 0x7910f0: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823F38u, 0x7910ECu, 0x7910F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7910F4u;
label_7910f4:
    // 0x7910f4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7910f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7910f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7910f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7910fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7910fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x791100: 0x3e00008  jr          $ra
    ctx->pc = 0x791100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x791104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791100u;
        // 0x791104: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x791100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x791108u;
}
