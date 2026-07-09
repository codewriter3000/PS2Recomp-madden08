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

// Function: FUN_003a0b00
// Address: 0x3a0b00 - 0x3a0b60
void FUN_003a0b00_0x3a0b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0b00_0x3a0b00");
#endif

    switch (ctx->pc) {
        case 0x3a0b1cu: goto label_3a0b1c;
        case 0x3a0b2cu: goto label_3a0b2c;
        case 0x3a0b38u: goto label_3a0b38;
        case 0x3a0b40u: goto label_3a0b40;
        case 0x3a0b50u: goto label_3a0b50;
        default: break;
    }

    ctx->pc = 0x3a0b00u;

    // 0x3a0b00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a0b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a0b04: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0b08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a0b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a0b0c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3A0B0Cu;
    {
        const bool branch_taken_0x3a0b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B0Cu;
        // 0x3a0b10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0b0c) {
            ctx->pc = 0x3A0B48u;
            goto label_3a0b48;
        }
    }
    ctx->pc = 0x3A0B14u;
    // 0x3a0b14: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A0B14u;
    SET_GPR_U32(ctx, 31, 0x3A0B1Cu);
    ctx->pc = 0x3A0B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0B14u;
    // 0x3a0b18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A0B14u, 0x3A0B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0B1Cu;
label_3a0b1c:
    // 0x3a0b1c: 0x8f833d58  lw          $v1, 0x3D58($gp)
    ctx->pc = 0x3a0b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
    // 0x3a0b20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a0b20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0b24: 0xc0e3a02  jal         func_38E808
    ctx->pc = 0x3A0B24u;
    SET_GPR_U32(ctx, 31, 0x3A0B2Cu);
    ctx->pc = 0x3A0B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0B24u;
    // 0x3a0b28: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E808u, 0x3A0B24u, 0x3A0B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0B2Cu;
label_3a0b2c:
    // 0x3a0b2c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3a0b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x3a0b30: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3A0B30u;
    SET_GPR_U32(ctx, 31, 0x3A0B38u);
    ctx->pc = 0x3A0B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0B30u;
    // 0x3a0b34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3A0B30u, 0x3A0B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0B38u;
label_3a0b38:
    // 0x3a0b38: 0xc0ea396  jal         func_3A8E58
    ctx->pc = 0x3A0B38u;
    SET_GPR_U32(ctx, 31, 0x3A0B40u);
    ctx->pc = 0x3A0B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0B38u;
    // 0x3a0b3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8E58u, 0x3A0B38u, 0x3A0B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0B40u;
label_3a0b40:
    // 0x3a0b40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A0B40u;
    {
        const bool branch_taken_0x3a0b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B40u;
        // 0x3a0b44: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0b40) {
            ctx->pc = 0x3A0B54u;
            goto label_3a0b54;
        }
    }
    ctx->pc = 0x3A0B48u;
label_3a0b48:
    // 0x3a0b48: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0B48u;
    SET_GPR_U32(ctx, 31, 0x3A0B50u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0B48u, 0x3A0B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0B50u;
label_3a0b50:
    // 0x3a0b50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a0b50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a0b54:
    // 0x3a0b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a0b58: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B58u;
        // 0x3a0b5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0B60u;
}
