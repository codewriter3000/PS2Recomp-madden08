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

// Function: FUN_003c69f8
// Address: 0x3c69f8 - 0x3c6a64
void FUN_003c69f8_0x3c69f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c69f8_0x3c69f8");
#endif

    switch (ctx->pc) {
        case 0x3c6a18u: goto label_3c6a18;
        case 0x3c6a24u: goto label_3c6a24;
        case 0x3c6a30u: goto label_3c6a30;
        case 0x3c6a48u: goto label_3c6a48;
        case 0x3c6a50u: goto label_3c6a50;
        default: break;
    }

    ctx->pc = 0x3c69f8u;

    // 0x3c69f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c69f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c69fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c69fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c6a00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c6a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c6a04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c6a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c6a08: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3C6A08u;
    {
        const bool branch_taken_0x3c6a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6A08u;
        // 0x3c6a0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6a08) {
            ctx->pc = 0x3C6A48u;
            goto label_3c6a48;
        }
    }
    ctx->pc = 0x3C6A10u;
    // 0x3c6a10: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C6A10u;
    SET_GPR_U32(ctx, 31, 0x3C6A18u);
    ctx->pc = 0x3C6A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6A10u;
    // 0x3c6a14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6A10u, 0x3C6A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6A18u;
label_3c6a18:
    // 0x3c6a18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c6a18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6a1c: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3C6A1Cu;
    SET_GPR_U32(ctx, 31, 0x3C6A24u);
    ctx->pc = 0x3C6A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6A1Cu;
    // 0x3c6a20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6A1Cu, 0x3C6A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6A24u;
label_3c6a24:
    // 0x3c6a24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c6a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6a28: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3C6A28u;
    SET_GPR_U32(ctx, 31, 0x3C6A30u);
    ctx->pc = 0x3C6A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6A28u;
    // 0x3c6a2c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6A28u, 0x3C6A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6A30u;
label_3c6a30:
    // 0x3c6a30: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c6a30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6a34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c6a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6a38: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c6a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
    // 0x3c6a3c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3c6a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6a40: 0xc0f20e8  jal         func_3C83A0
    ctx->pc = 0x3C6A40u;
    SET_GPR_U32(ctx, 31, 0x3C6A48u);
    ctx->pc = 0x3C6A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6A40u;
    // 0x3c6a44: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C83A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C83A0u, 0x3C6A40u, 0x3C6A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6A48u;
label_3c6a48:
    // 0x3c6a48: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C6A48u;
    SET_GPR_U32(ctx, 31, 0x3C6A50u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6A48u, 0x3C6A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6A50u;
label_3c6a50:
    // 0x3c6a50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c6a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c6a54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c6a54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c6a58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c6a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C6A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6A5Cu;
        // 0x3c6a60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6A64u;
}
