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

// Function: FUN_00488e20
// Address: 0x488e20 - 0x488e9c
void FUN_00488e20_0x488e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00488e20_0x488e20");
#endif

    switch (ctx->pc) {
        case 0x488e3cu: goto label_488e3c;
        case 0x488e44u: goto label_488e44;
        case 0x488e4cu: goto label_488e4c;
        case 0x488e54u: goto label_488e54;
        case 0x488e5cu: goto label_488e5c;
        case 0x488e64u: goto label_488e64;
        case 0x488e6cu: goto label_488e6c;
        case 0x488e80u: goto label_488e80;
        case 0x488e88u: goto label_488e88;
        default: break;
    }

    ctx->pc = 0x488e20u;

    // 0x488e20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x488e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x488e24: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x488e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x488e28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x488e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x488e2c: 0x24503548  addiu       $s0, $v0, 0x3548
    ctx->pc = 0x488e2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 13640));
    // 0x488e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488e34: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x488E34u;
    SET_GPR_U32(ctx, 31, 0x488E3Cu);
    ctx->pc = 0x488E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E34u;
    // 0x488e38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x488E34u, 0x488E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E3Cu;
label_488e3c:
    // 0x488e3c: 0xc1643d6  jal         func_590F58
    ctx->pc = 0x488E3Cu;
    SET_GPR_U32(ctx, 31, 0x488E44u);
    ctx->pc = 0x488E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E3Cu;
    // 0x488e40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x590F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x590F58u, 0x488E3Cu, 0x488E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E44u;
label_488e44:
    // 0x488e44: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x488E44u;
    SET_GPR_U32(ctx, 31, 0x488E4Cu);
    ctx->pc = 0x488E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E44u;
    // 0x488e48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x488E44u, 0x488E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E4Cu;
label_488e4c:
    // 0x488e4c: 0xc1632ac  jal         func_58CAB0
    ctx->pc = 0x488E4Cu;
    SET_GPR_U32(ctx, 31, 0x488E54u);
    ctx->pc = 0x488E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E4Cu;
    // 0x488e50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CAB0u, 0x488E4Cu, 0x488E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E54u;
label_488e54:
    // 0x488e54: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x488E54u;
    SET_GPR_U32(ctx, 31, 0x488E5Cu);
    ctx->pc = 0x488E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E54u;
    // 0x488e58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x488E54u, 0x488E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E5Cu;
label_488e5c:
    // 0x488e5c: 0xc162f4c  jal         func_58BD30
    ctx->pc = 0x488E5Cu;
    SET_GPR_U32(ctx, 31, 0x488E64u);
    ctx->pc = 0x488E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E5Cu;
    // 0x488e60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BD30u, 0x488E5Cu, 0x488E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E64u;
label_488e64:
    // 0x488e64: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x488E64u;
    SET_GPR_U32(ctx, 31, 0x488E6Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x488E64u, 0x488E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E6Cu;
label_488e6c:
    // 0x488e6c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x488e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x488e70: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x488E70u;
    {
        const bool branch_taken_0x488e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x488e70) {
            ctx->pc = 0x488E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x488E70u;
            // 0x488e74: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x488E8Cu;
            goto label_488e8c;
        }
    }
    ctx->pc = 0x488E78u;
    // 0x488e78: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x488E78u;
    SET_GPR_U32(ctx, 31, 0x488E80u);
    ctx->pc = 0x488E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E78u;
    // 0x488e7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x488E78u, 0x488E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E80u;
label_488e80:
    // 0x488e80: 0xc179d14  jal         func_5E7450
    ctx->pc = 0x488E80u;
    SET_GPR_U32(ctx, 31, 0x488E88u);
    ctx->pc = 0x488E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488E80u;
    // 0x488e84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7450u, 0x488E80u, 0x488E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488E88u;
label_488e88:
    // 0x488e88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x488e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_488e8c:
    // 0x488e8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x488e90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488e94: 0x3e00008  jr          $ra
    ctx->pc = 0x488E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488E94u;
        // 0x488e98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488E9Cu;
}
