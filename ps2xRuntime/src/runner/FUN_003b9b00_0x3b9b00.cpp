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

// Function: FUN_003b9b00
// Address: 0x3b9b00 - 0x3b9b68
void FUN_003b9b00_0x3b9b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9b00_0x3b9b00");
#endif

    switch (ctx->pc) {
        case 0x3b9b1cu: goto label_3b9b1c;
        case 0x3b9b2cu: goto label_3b9b2c;
        case 0x3b9b38u: goto label_3b9b38;
        case 0x3b9b48u: goto label_3b9b48;
        case 0x3b9b58u: goto label_3b9b58;
        default: break;
    }

    ctx->pc = 0x3b9b00u;

    // 0x3b9b00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b9b04: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9b08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b9b0c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3B9B0Cu;
    {
        const bool branch_taken_0x3b9b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B0Cu;
        // 0x3b9b10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9b0c) {
            ctx->pc = 0x3B9B50u;
            goto label_3b9b50;
        }
    }
    ctx->pc = 0x3B9B14u;
    // 0x3b9b14: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B9B14u;
    SET_GPR_U32(ctx, 31, 0x3B9B1Cu);
    ctx->pc = 0x3B9B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9B14u;
    // 0x3b9b18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9B14u, 0x3B9B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9B1Cu;
label_3b9b1c:
    // 0x3b9b1c: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b9b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
    // 0x3b9b20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9b20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9b24: 0xc0ef062  jal         func_3BC188
    ctx->pc = 0x3B9B24u;
    SET_GPR_U32(ctx, 31, 0x3B9B2Cu);
    ctx->pc = 0x3B9B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9B24u;
    // 0x3b9b28: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B9B24u, 0x3B9B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9B2Cu;
label_3b9b2c:
    // 0x3b9b2c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x3b9b30: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3B9B30u;
    SET_GPR_U32(ctx, 31, 0x3B9B38u);
    ctx->pc = 0x3B9B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9B30u;
    // 0x3b9b34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9B30u, 0x3B9B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9B38u;
label_3b9b38:
    // 0x3b9b38: 0x8c44025c  lw          $a0, 0x25C($v0)
    ctx->pc = 0x3b9b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 604)));
    // 0x3b9b3c: 0x38840002  xori        $a0, $a0, 0x2
    ctx->pc = 0x3b9b3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
    // 0x3b9b40: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B9B40u;
    SET_GPR_U32(ctx, 31, 0x3B9B48u);
    ctx->pc = 0x3B9B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9B40u;
    // 0x3b9b44: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B9B40u, 0x3B9B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9B48u;
label_3b9b48:
    // 0x3b9b48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9B48u;
    {
        const bool branch_taken_0x3b9b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B48u;
        // 0x3b9b4c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9b48) {
            ctx->pc = 0x3B9B5Cu;
            goto label_3b9b5c;
        }
    }
    ctx->pc = 0x3B9B50u;
label_3b9b50:
    // 0x3b9b50: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9B50u;
    SET_GPR_U32(ctx, 31, 0x3B9B58u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9B50u, 0x3B9B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9B58u;
label_3b9b58:
    // 0x3b9b58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9b5c:
    // 0x3b9b5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9b60: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9B60u;
        // 0x3b9b64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9B68u;
}
