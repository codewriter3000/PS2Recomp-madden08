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

// Function: FUN_0043a2a0
// Address: 0x43a2a0 - 0x43a370
void FUN_0043a2a0_0x43a2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043a2a0_0x43a2a0");
#endif

    switch (ctx->pc) {
        case 0x43a310u: goto label_43a310;
        case 0x43a320u: goto label_43a320;
        case 0x43a344u: goto label_43a344;
        case 0x43a354u: goto label_43a354;
        default: break;
    }

    ctx->pc = 0x43a2a0u;

    // 0x43a2a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43a2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43a2a4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a2a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43a2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43a2ac: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43a2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43a2b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43a2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43a2b4: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x43A2B4u;
    {
        const bool branch_taken_0x43a2b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A2B4u;
        // 0x43a2b8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a2b4) {
            ctx->pc = 0x43A318u;
            goto label_43a318;
        }
    }
    ctx->pc = 0x43A2BCu;
    // 0x43a2bc: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43a2bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43a2c0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43A2C0u;
    {
        const bool branch_taken_0x43a2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43a2c0) {
            ctx->pc = 0x43A2E0u;
            goto label_43a2e0;
        }
    }
    ctx->pc = 0x43A2C8u;
    // 0x43a2c8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a2cc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43a2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43a2d0: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x43A2D0u;
    {
        const bool branch_taken_0x43a2d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A2D0u;
        // 0x43a2d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a2d0) {
            ctx->pc = 0x43A308u;
            goto label_43a308;
        }
    }
    ctx->pc = 0x43A2D8u;
    // 0x43a2d8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x43A2D8u;
    {
        const bool branch_taken_0x43a2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A2D8u;
        // 0x43a2dc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a2d8) {
            ctx->pc = 0x43A364u;
            goto label_43a364;
        }
    }
    ctx->pc = 0x43A2E0u;
label_43a2e0:
    // 0x43a2e0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a2e4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43a2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43a2e8: 0x5082000f  beql        $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x43A2E8u;
    {
        const bool branch_taken_0x43a2e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x43a2e8) {
            ctx->pc = 0x43A2ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43A2E8u;
            // 0x43a2ec: 0x8ca30008  lw          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43A328u;
            goto label_43a328;
        }
    }
    ctx->pc = 0x43A2F0u;
    // 0x43a2f0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a2f4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x43a2f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x43a2f8: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x43A2F8u;
    {
        const bool branch_taken_0x43a2f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A2F8u;
        // 0x43a2fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a2f8) {
            ctx->pc = 0x43A34Cu;
            goto label_43a34c;
        }
    }
    ctx->pc = 0x43A300u;
    // 0x43a300: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x43A300u;
    {
        const bool branch_taken_0x43a300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A300u;
        // 0x43a304: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a300) {
            ctx->pc = 0x43A364u;
            goto label_43a364;
        }
    }
    ctx->pc = 0x43A308u;
label_43a308:
    // 0x43a308: 0xc10e79e  jal         func_439E78
    ctx->pc = 0x43A308u;
    SET_GPR_U32(ctx, 31, 0x43A310u);
    ctx->pc = 0x43A30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A308u;
    // 0x43a30c: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439E78u, 0x43A308u, 0x43A310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A310u;
label_43a310:
    // 0x43a310: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x43A310u;
    {
        const bool branch_taken_0x43a310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A310u;
        // 0x43a314: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a310) {
            ctx->pc = 0x43A360u;
            goto label_43a360;
        }
    }
    ctx->pc = 0x43A318u;
label_43a318:
    // 0x43a318: 0xc10e80c  jal         func_43A030
    ctx->pc = 0x43A318u;
    SET_GPR_U32(ctx, 31, 0x43A320u);
    ctx->pc = 0x43A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A030u, 0x43A318u, 0x43A320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A320u;
label_43a320:
    // 0x43a320: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x43A320u;
    {
        const bool branch_taken_0x43a320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A320u;
        // 0x43a324: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a320) {
            ctx->pc = 0x43A360u;
            goto label_43a360;
        }
    }
    ctx->pc = 0x43A328u;
label_43a328:
    // 0x43a328: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x43a328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x43a32c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x43a32cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x43a330: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x43a330u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43a334: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x43a334u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x43a338: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x43a338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43a33c: 0xc10e80e  jal         func_43A038
    ctx->pc = 0x43A33Cu;
    SET_GPR_U32(ctx, 31, 0x43A344u);
    ctx->pc = 0x43A340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A33Cu;
    // 0x43a340: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A038u, 0x43A33Cu, 0x43A344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A344u;
label_43a344:
    // 0x43a344: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x43A344u;
    {
        const bool branch_taken_0x43a344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A344u;
        // 0x43a348: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a344) {
            ctx->pc = 0x43A35Cu;
            goto label_43a35c;
        }
    }
    ctx->pc = 0x43A34Cu;
label_43a34c:
    // 0x43a34c: 0xc10e830  jal         func_43A0C0
    ctx->pc = 0x43A34Cu;
    SET_GPR_U32(ctx, 31, 0x43A354u);
    ctx->pc = 0x43A350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A34Cu;
    // 0x43a350: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A0C0u, 0x43A34Cu, 0x43A354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A354u;
label_43a354:
    // 0x43a354: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43A354u;
    {
        const bool branch_taken_0x43a354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A354u;
        // 0x43a358: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a354) {
            ctx->pc = 0x43A360u;
            goto label_43a360;
        }
    }
    ctx->pc = 0x43A35Cu;
label_43a35c:
    // 0x43a35c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43a35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43a360:
    // 0x43a360: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43a360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_43a364:
    // 0x43a364: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43a364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43a368: 0x3e00008  jr          $ra
    ctx->pc = 0x43A368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A368u;
        // 0x43a36c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43A368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43A370u;
}
