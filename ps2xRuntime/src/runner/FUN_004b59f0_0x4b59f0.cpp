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

// Function: FUN_004b59f0
// Address: 0x4b59f0 - 0x4b5a70
void FUN_004b59f0_0x4b59f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b59f0_0x4b59f0");
#endif

    switch (ctx->pc) {
        case 0x4b5a08u: goto label_4b5a08;
        case 0x4b5a20u: goto label_4b5a20;
        default: break;
    }

    ctx->pc = 0x4b59f0u;

    // 0x4b59f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4b59f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4b59f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4b59f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4b59f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4b59f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4b59fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b59fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b5a00: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4B5A00u;
    SET_GPR_U32(ctx, 31, 0x4B5A08u);
    ctx->pc = 0x4B5A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5A00u;
    // 0x4b5a04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4B5A00u, 0x4B5A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5A08u;
label_4b5a08:
    // 0x4b5a08: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4b5a08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b5a0c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4b5a0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b5a10: 0x10510007  beq         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B5A10u;
    {
        const bool branch_taken_0x4b5a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4B5A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5A10u;
        // 0x4b5a14: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5a10) {
            ctx->pc = 0x4B5A30u;
            goto label_4b5a30;
        }
    }
    ctx->pc = 0x4B5A18u;
    // 0x4b5a18: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4B5A18u;
    SET_GPR_U32(ctx, 31, 0x4B5A20u);
    ctx->pc = 0x4B5A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5A18u;
    // 0x4b5a1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4B5A18u, 0x4B5A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5A20u;
label_4b5a20:
    // 0x4b5a20: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B5A20u;
    {
        const bool branch_taken_0x4b5a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5A20u;
        // 0x4b5a24: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5a20) {
            ctx->pc = 0x4B5A30u;
            goto label_4b5a30;
        }
    }
    ctx->pc = 0x4B5A28u;
    // 0x4b5a28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B5A28u;
    {
        const bool branch_taken_0x4b5a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5A28u;
        // 0x4b5a2c: 0xa21103fc  sb          $s1, 0x3FC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5a28) {
            ctx->pc = 0x4B5A34u;
            goto label_4b5a34;
        }
    }
    ctx->pc = 0x4B5A30u;
label_4b5a30:
    // 0x4b5a30: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4b5a30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
label_4b5a34:
    // 0x4b5a34: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4b5a34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b5a38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b5a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b5a3c: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B5A3Cu;
    {
        const bool branch_taken_0x4b5a3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b5a3c) {
            ctx->pc = 0x4B5A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B5A3Cu;
            // 0x4b5a40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B5A60u;
            goto label_4b5a60;
        }
    }
    ctx->pc = 0x4B5A44u;
    // 0x4b5a44: 0x92030214  lbu         $v1, 0x214($s0)
    ctx->pc = 0x4b5a44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 532)));
    // 0x4b5a48: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4b5a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4b5a4c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4B5A4Cu;
    {
        const bool branch_taken_0x4b5a4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B5A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5A4Cu;
        // 0x4b5a50: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5a4c) {
            ctx->pc = 0x4B5A58u;
            goto label_4b5a58;
        }
    }
    ctx->pc = 0x4B5A54u;
    // 0x4b5a54: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4b5a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4b5a58:
    // 0x4b5a58: 0xa20203fd  sb          $v0, 0x3FD($s0)
    ctx->pc = 0x4b5a58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b5a5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4b5a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4b5a60:
    // 0x4b5a60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4b5a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b5a64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b5a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b5a68: 0x3e00008  jr          $ra
    ctx->pc = 0x4B5A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B5A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5A68u;
        // 0x4b5a6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B5A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B5A70u;
}
