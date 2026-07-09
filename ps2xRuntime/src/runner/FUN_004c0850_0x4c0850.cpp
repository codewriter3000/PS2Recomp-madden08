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

// Function: FUN_004c0850
// Address: 0x4c0850 - 0x4c08d8
void FUN_004c0850_0x4c0850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c0850_0x4c0850");
#endif

    switch (ctx->pc) {
        case 0x4c08acu: goto label_4c08ac;
        case 0x4c08c8u: goto label_4c08c8;
        default: break;
    }

    ctx->pc = 0x4c0850u;

    // 0x4c0850: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4c0850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4c0854: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c0854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c0858: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4c0858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4c085c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4c085cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4c0860: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c0860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0864: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4c0864u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4c0868: 0x54430018  bnel        $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4C0868u;
    {
        const bool branch_taken_0x4c0868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4c0868) {
            ctx->pc = 0x4C086Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C0868u;
            // 0x4c086c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C08CCu;
            goto label_4c08cc;
        }
    }
    ctx->pc = 0x4C0870u;
    // 0x4c0870: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4c0870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4c0874: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x4c0874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x4c0878: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x4c0878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4c087c: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4C087Cu;
    {
        const bool branch_taken_0x4c087c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C0880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C087Cu;
        // 0x4c0880: 0x30820800  andi        $v0, $a0, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c087c) {
            ctx->pc = 0x4C08C8u;
            goto label_4c08c8;
        }
    }
    ctx->pc = 0x4C0884u;
    // 0x4c0884: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x4C0884u;
    {
        const bool branch_taken_0x4c0884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c0884) {
            ctx->pc = 0x4C0888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C0884u;
            // 0x4c0888: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C08CCu;
            goto label_4c08cc;
        }
    }
    ctx->pc = 0x4C088Cu;
    // 0x4c088c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4c088cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4c0890: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x4c0890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x4c0894: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c0894u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c0898: 0x1064000b  beq         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x4C0898u;
    {
        const bool branch_taken_0x4c0898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4C089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0898u;
        // 0x4c089c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0898) {
            ctx->pc = 0x4C08C8u;
            goto label_4c08c8;
        }
    }
    ctx->pc = 0x4C08A0u;
    // 0x4c08a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c08a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c08a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4C08A4u;
    SET_GPR_U32(ctx, 31, 0x4C08ACu);
    ctx->pc = 0x4C08A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C08A4u;
    // 0x4c08a8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4C08A4u, 0x4C08ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C08ACu;
label_4c08ac:
    // 0x4c08ac: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x4c08acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x4c08b0: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4c08b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4c08b4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4c08b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4c08b8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4c08b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c08bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c08bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c08c0: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4C08C0u;
    SET_GPR_U32(ctx, 31, 0x4C08C8u);
    ctx->pc = 0x4C08C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C08C0u;
    // 0x4c08c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4C08C0u, 0x4C08C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C08C8u;
label_4c08c8:
    // 0x4c08c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4c08c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4c08cc:
    // 0x4c08cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4c08ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c08d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4C08D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C08D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C08D0u;
        // 0x4c08d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C08D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C08D8u;
}
