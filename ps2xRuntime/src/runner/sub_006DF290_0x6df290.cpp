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

// Function: sub_006DF290
// Address: 0x6df290 - 0x6df310
void sub_006DF290_0x6df290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DF290_0x6df290");
#endif

    switch (ctx->pc) {
        case 0x6df2a4u: goto label_6df2a4;
        case 0x6df2f8u: goto label_6df2f8;
        default: break;
    }

    ctx->pc = 0x6df290u;

    // 0x6df290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6df290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6df294: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6df294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6df298: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6df298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6df29c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DF29Cu;
    SET_GPR_U32(ctx, 31, 0x6DF2A4u);
    ctx->pc = 0x6DF2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF29Cu;
    // 0x6df2a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DF29Cu, 0x6DF2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF2A4u;
label_6df2a4:
    // 0x6df2a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6df2a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df2a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6df2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6df2ac: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DF2ACu;
    {
        const bool branch_taken_0x6df2ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DF2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF2ACu;
        // 0x6df2b0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df2ac) {
            ctx->pc = 0x6DF2C8u;
            goto label_6df2c8;
        }
    }
    ctx->pc = 0x6DF2B4u;
    // 0x6df2b4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x6df2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6df2b8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DF2B8u;
    {
        const bool branch_taken_0x6df2b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DF2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF2B8u;
        // 0x6df2bc: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df2b8) {
            ctx->pc = 0x6DF2C8u;
            goto label_6df2c8;
        }
    }
    ctx->pc = 0x6DF2C0u;
    // 0x6df2c0: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6DF2C0u;
    {
        const bool branch_taken_0x6df2c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DF2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF2C0u;
        // 0x6df2c4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df2c0) {
            ctx->pc = 0x6DF2FCu;
            goto label_6df2fc;
        }
    }
    ctx->pc = 0x6DF2C8u;
label_6df2c8:
    // 0x6df2c8: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x6df2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6df2cc: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6DF2CCu;
    {
        const bool branch_taken_0x6df2cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DF2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF2CCu;
        // 0x6df2d0: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df2cc) {
            ctx->pc = 0x6DF2FCu;
            goto label_6df2fc;
        }
    }
    ctx->pc = 0x6DF2D4u;
    // 0x6df2d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6df2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6df2d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6df2d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6df2dc: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DF2DCu;
    {
        const bool branch_taken_0x6df2dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DF2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF2DCu;
        // 0x6df2e0: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df2dc) {
            ctx->pc = 0x6DF2F8u;
            goto label_6df2f8;
        }
    }
    ctx->pc = 0x6DF2E4u;
    // 0x6df2e4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6df2e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df2e8: 0x24a5c0a0  addiu       $a1, $a1, -0x3F60
    ctx->pc = 0x6df2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951072));
    // 0x6df2ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6df2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df2f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DF2F0u;
    SET_GPR_U32(ctx, 31, 0x6DF2F8u);
    ctx->pc = 0x6DF2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF2F0u;
    // 0x6df2f4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DF2F0u, 0x6DF2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF2F8u;
label_6df2f8:
    // 0x6df2f8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6df2f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_6df2fc:
    // 0x6df2fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6df2fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6df300: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6df300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6df304: 0x3e00008  jr          $ra
    ctx->pc = 0x6DF304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DF308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF304u;
        // 0x6df308: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DF30Cu;
    // 0x6df30c: 0x0  nop
    ctx->pc = 0x6df30cu;
    // NOP
}
