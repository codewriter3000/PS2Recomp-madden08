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

// Function: FUN_006f2a00
// Address: 0x6f2a00 - 0x6f2a90
void FUN_006f2a00_0x6f2a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f2a00_0x6f2a00");
#endif

    switch (ctx->pc) {
        case 0x6f2a28u: goto label_6f2a28;
        case 0x6f2a30u: goto label_6f2a30;
        case 0x6f2a44u: goto label_6f2a44;
        case 0x6f2a50u: goto label_6f2a50;
        case 0x6f2a64u: goto label_6f2a64;
        case 0x6f2a6cu: goto label_6f2a6c;
        case 0x6f2a7cu: goto label_6f2a7c;
        default: break;
    }

    ctx->pc = 0x6f2a00u;

    // 0x6f2a00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f2a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f2a04: 0x9382c730  lbu         $v0, -0x38D0($gp)
    ctx->pc = 0x6f2a04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952752)));
    // 0x6f2a08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f2a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f2a0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f2a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6f2a10: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x6f2a10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6f2a14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f2a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f2a18: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F2A18u;
    {
        const bool branch_taken_0x6f2a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2A18u;
        // 0x6f2a1c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2a18) {
            ctx->pc = 0x6F2A34u;
            goto label_6f2a34;
        }
    }
    ctx->pc = 0x6F2A20u;
    // 0x6f2a20: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x6F2A20u;
    SET_GPR_U32(ctx, 31, 0x6F2A28u);
    ctx->pc = 0x6F2A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2A20u;
    // 0x6f2a24: 0x8f84c728  lw          $a0, -0x38D8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952744)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x6F2A20u, 0x6F2A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2A28u;
label_6f2a28:
    // 0x6f2a28: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x6F2A28u;
    SET_GPR_U32(ctx, 31, 0x6F2A30u);
    ctx->pc = 0x6F2A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2A28u;
    // 0x6f2a2c: 0x8f84c72c  lw          $a0, -0x38D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952748)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x6F2A28u, 0x6F2A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2A30u;
label_6f2a30:
    // 0x6f2a30: 0xa380c730  sb          $zero, -0x38D0($gp)
    ctx->pc = 0x6f2a30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952752), (uint8_t)GPR_U32(ctx, 0));
label_6f2a34:
    // 0x6f2a34: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x6F2A34u;
    {
        const bool branch_taken_0x6f2a34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f2a34) {
            ctx->pc = 0x6F2A74u;
            goto label_6f2a74;
        }
    }
    ctx->pc = 0x6F2A3Cu;
    // 0x6f2a3c: 0xc11b89c  jal         func_46E270
    ctx->pc = 0x6F2A3Cu;
    SET_GPR_U32(ctx, 31, 0x6F2A44u);
    ctx->pc = 0x6F2A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2A3Cu;
    // 0x6f2a40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E270u, 0x6F2A3Cu, 0x6F2A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2A44u;
label_6f2a44:
    // 0x6f2a44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f2a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2a48: 0xc11b8b6  jal         func_46E2D8
    ctx->pc = 0x6F2A48u;
    SET_GPR_U32(ctx, 31, 0x6F2A50u);
    ctx->pc = 0x6F2A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2A48u;
    // 0x6f2a4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E2D8u, 0x6F2A48u, 0x6F2A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2A50u;
label_6f2a50:
    // 0x6f2a50: 0x22fc2  srl         $a1, $v0, 31
    ctx->pc = 0x6f2a50u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x6f2a54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f2a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2a58: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x6f2a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6f2a5c: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x6F2A5Cu;
    SET_GPR_U32(ctx, 31, 0x6F2A64u);
    ctx->pc = 0x6F2A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2A5Cu;
    // 0x6f2a60: 0x52843  sra         $a1, $a1, 1 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x6F2A5Cu, 0x6F2A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2A64u;
label_6f2a64:
    // 0x6f2a64: 0xc1baff8  jal         func_6EBFE0
    ctx->pc = 0x6F2A64u;
    SET_GPR_U32(ctx, 31, 0x6F2A6Cu);
    ctx->pc = 0x6F2A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2A64u;
    // 0x6f2a68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EBFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EBFE0u, 0x6F2A64u, 0x6F2A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2A6Cu;
label_6f2a6c:
    // 0x6f2a6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6F2A6Cu;
    {
        const bool branch_taken_0x6f2a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2A6Cu;
        // 0x6f2a70: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2a6c) {
            ctx->pc = 0x6F2A80u;
            goto label_6f2a80;
        }
    }
    ctx->pc = 0x6F2A74u;
label_6f2a74:
    // 0x6f2a74: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x6F2A74u;
    SET_GPR_U32(ctx, 31, 0x6F2A7Cu);
    ctx->pc = 0x6F2A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2A74u;
    // 0x6f2a78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x6F2A74u, 0x6F2A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2A7Cu;
label_6f2a7c:
    // 0x6f2a7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f2a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6f2a80:
    // 0x6f2a80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f2a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f2a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f2a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f2a88: 0x3e00008  jr          $ra
    ctx->pc = 0x6F2A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F2A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2A88u;
        // 0x6f2a8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F2A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F2A90u;
}
