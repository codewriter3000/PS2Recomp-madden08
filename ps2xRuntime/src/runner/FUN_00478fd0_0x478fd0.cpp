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

// Function: FUN_00478fd0
// Address: 0x478fd0 - 0x479050
void FUN_00478fd0_0x478fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00478fd0_0x478fd0");
#endif

    switch (ctx->pc) {
        case 0x478fe0u: goto label_478fe0;
        case 0x478fecu: goto label_478fec;
        case 0x479004u: goto label_479004;
        case 0x479020u: goto label_479020;
        case 0x47902cu: goto label_47902c;
        case 0x479044u: goto label_479044;
        default: break;
    }

    ctx->pc = 0x478fd0u;

    // 0x478fd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x478fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x478fd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x478fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x478fd8: 0xc11ad58  jal         func_46B560
    ctx->pc = 0x478FD8u;
    SET_GPR_U32(ctx, 31, 0x478FE0u);
    ctx->pc = 0x478FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478FD8u;
    // 0x478fdc: 0x24841c60  addiu       $a0, $a0, 0x1C60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x478FD8u, 0x478FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478FE0u;
label_478fe0:
    // 0x478fe0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x478fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x478fe4: 0xc11ad9e  jal         func_46B678
    ctx->pc = 0x478FE4u;
    SET_GPR_U32(ctx, 31, 0x478FECu);
    ctx->pc = 0x478FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478FE4u;
    // 0x478fe8: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x478FE4u, 0x478FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478FECu;
label_478fec:
    // 0x478fec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x478fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x478ff0: 0x9042e134  lbu         $v0, -0x1ECC($v0)
    ctx->pc = 0x478ff0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90E134u));
    // 0x478ff4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x478FF4u;
    {
        const bool branch_taken_0x478ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x478FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478FF4u;
        // 0x478ff8: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478ff4) {
            ctx->pc = 0x47900Cu;
            goto label_47900c;
        }
    }
    ctx->pc = 0x478FFCu;
    // 0x478ffc: 0xc19f990  jal         func_67E640
    ctx->pc = 0x478FFCu;
    SET_GPR_U32(ctx, 31, 0x479004u);
    ctx->pc = 0x479000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478FFCu;
    // 0x479000: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x478FFCu, 0x479004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479004u;
label_479004:
    // 0x479004: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x479004u;
    {
        const bool branch_taken_0x479004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x479004) {
            ctx->pc = 0x479024u;
            goto label_479024;
        }
    }
    ctx->pc = 0x47900Cu;
label_47900c:
    // 0x47900c: 0x93828364  lbu         $v0, -0x7C9C($gp)
    ctx->pc = 0x47900cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935396)));
    // 0x479010: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x479010u;
    {
        const bool branch_taken_0x479010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x479010) {
            ctx->pc = 0x479024u;
            goto label_479024;
        }
    }
    ctx->pc = 0x479018u;
    // 0x479018: 0xc19f990  jal         func_67E640
    ctx->pc = 0x479018u;
    SET_GPR_U32(ctx, 31, 0x479020u);
    ctx->pc = 0x47901Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479018u;
    // 0x47901c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x479018u, 0x479020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479020u;
label_479020:
    // 0x479020: 0xa3808364  sb          $zero, -0x7C9C($gp)
    ctx->pc = 0x479020u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935396), (uint8_t)GPR_U32(ctx, 0));
label_479024:
    // 0x479024: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x479024u;
    SET_GPR_U32(ctx, 31, 0x47902Cu);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x479024u, 0x47902Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47902Cu;
label_47902c:
    // 0x47902c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x47902Cu;
    {
        const bool branch_taken_0x47902c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x479030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47902Cu;
        // 0x479030: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47902c) {
            ctx->pc = 0x479048u;
            goto label_479048;
        }
    }
    ctx->pc = 0x479034u;
    // 0x479034: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x479034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x479038: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x479038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x47903c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x47903Cu;
    SET_GPR_U32(ctx, 31, 0x479044u);
    ctx->pc = 0x479040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47903Cu;
    // 0x479040: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x47903Cu, 0x479044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479044u;
label_479044:
    // 0x479044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x479044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_479048:
    // 0x479048: 0x3e00008  jr          $ra
    ctx->pc = 0x479048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479048u;
        // 0x47904c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479050u;
}
