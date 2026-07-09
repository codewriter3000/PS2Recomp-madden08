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

// Function: FUN_0019b290
// Address: 0x19b290 - 0x19b3a8
void FUN_0019b290_0x19b290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019b290_0x19b290");
#endif

    switch (ctx->pc) {
        case 0x19b2d8u: goto label_19b2d8;
        case 0x19b36cu: goto label_19b36c;
        case 0x19b380u: goto label_19b380;
        default: break;
    }

    ctx->pc = 0x19b290u;

    // 0x19b290: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x19b290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x19b294: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x19b294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x19b298: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x19b298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x19b29c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x19b29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x19b2a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19b2a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b2a4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x19b2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x19b2a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19b2a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b2ac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x19b2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x19b2b0: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x19B2B0u;
    {
        const bool branch_taken_0x19b2b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x19B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B2B0u;
        // 0x19b2b4: 0xafa20094  sw          $v0, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b2b0) {
            ctx->pc = 0x19B2DCu;
            goto label_19b2dc;
        }
    }
    ctx->pc = 0x19B2B8u;
    // 0x19b2b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19b2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b2bc: 0x3c054843  lui         $a1, 0x4843
    ctx->pc = 0x19b2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18499 << 16));
    // 0x19b2c0: 0xa7a20090  sh          $v0, 0x90($sp)
    ctx->pc = 0x19b2c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 2));
    // 0x19b2c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b2c8: 0x34a54f43  ori         $a1, $a1, 0x4F43
    ctx->pc = 0x19b2c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    // 0x19b2cc: 0x27a60094  addiu       $a2, $sp, 0x94
    ctx->pc = 0x19b2ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x19b2d0: 0xc18de26  jal         func_637898
    ctx->pc = 0x19B2D0u;
    SET_GPR_U32(ctx, 31, 0x19B2D8u);
    ctx->pc = 0x19B2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B2D0u;
    // 0x19b2d4: 0x27a70090  addiu       $a3, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637898u, 0x19B2D0u, 0x19B2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B2D8u;
label_19b2d8:
    // 0x19b2d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19b2d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19b2dc:
    // 0x19b2dc: 0x56000025  bnel        $s0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x19B2DCu;
    {
        const bool branch_taken_0x19b2dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b2dc) {
            ctx->pc = 0x19B2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B2DCu;
            // 0x19b2e0: 0x3c054553  lui         $a1, 0x4553 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17747 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B374u;
            goto label_19b374;
        }
    }
    ctx->pc = 0x19B2E4u;
    // 0x19b2e4: 0x2409003f  addiu       $t1, $zero, 0x3F
    ctx->pc = 0x19b2e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x19b2e8: 0x2404007f  addiu       $a0, $zero, 0x7F
    ctx->pc = 0x19b2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x19b2ec: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x19b2ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x19b2f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19b2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b2f4: 0x240c0032  addiu       $t4, $zero, 0x32
    ctx->pc = 0x19b2f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x19b2f8: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x19b2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x19b2fc: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x19b2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    // 0x19b300: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19b300u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19b304: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x19b304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x19b308: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x19b308u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x19b30c: 0xafa80080  sw          $t0, 0x80($sp)
    ctx->pc = 0x19b30cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 8));
    // 0x19b310: 0x24a57740  addiu       $a1, $a1, 0x7740
    ctx->pc = 0x19b310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30528));
    // 0x19b314: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x19b314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x19b318: 0x24e7ae90  addiu       $a3, $a3, -0x5170
    ctx->pc = 0x19b318u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946448));
    // 0x19b31c: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x19b31cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x19b320: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b324: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x19b324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x19b328: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x19b328u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19b32c: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x19b32cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x19b330: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19b330u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b334: 0xafac0078  sw          $t4, 0x78($sp)
    ctx->pc = 0x19b334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 12));
    // 0x19b338: 0x240a03ff  addiu       $t2, $zero, 0x3FF
    ctx->pc = 0x19b338u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x19b33c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x19b33cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x19b340: 0x240b03ff  addiu       $t3, $zero, 0x3FF
    ctx->pc = 0x19b340u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x19b344: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x19b344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x19b348: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x19b348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x19b34c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x19b34cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x19b350: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x19b350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x19b354: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x19b354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x19b358: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x19b358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x19b35c: 0xafac0060  sw          $t4, 0x60($sp)
    ctx->pc = 0x19b35cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 12));
    // 0x19b360: 0xafac0068  sw          $t4, 0x68($sp)
    ctx->pc = 0x19b360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 12));
    // 0x19b364: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B364u;
    SET_GPR_U32(ctx, 31, 0x19B36Cu);
    ctx->pc = 0x19B368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B364u;
    // 0x19b368: 0xafac0070  sw          $t4, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B364u, 0x19B36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B36Cu;
label_19b36c:
    // 0x19b36c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19b36cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b370: 0x3c054553  lui         $a1, 0x4553
    ctx->pc = 0x19b370u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17747 << 16));
label_19b374:
    // 0x19b374: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b378: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x19B378u;
    SET_GPR_U32(ctx, 31, 0x19B380u);
    ctx->pc = 0x19B37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B378u;
    // 0x19b37c: 0x34a55043  ori         $a1, $a1, 0x5043 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20547);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x19B378u, 0x19B380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B380u;
label_19b380:
    // 0x19b380: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19B380u;
    {
        const bool branch_taken_0x19b380 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B380u;
        // 0x19b384: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b380) {
            ctx->pc = 0x19B394u;
            goto label_19b394;
        }
    }
    ctx->pc = 0x19B388u;
    // 0x19b388: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x19b388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x19b38c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x19b38cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x19b390: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19b390u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19b394:
    // 0x19b394: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x19b394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x19b398: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x19b398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x19b39c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x19b39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x19b3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x19B3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B3A0u;
        // 0x19b3a4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B3A8u;
}
