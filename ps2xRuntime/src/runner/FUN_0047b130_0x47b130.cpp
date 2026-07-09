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

// Function: FUN_0047b130
// Address: 0x47b130 - 0x47b200
void FUN_0047b130_0x47b130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047b130_0x47b130");
#endif

    switch (ctx->pc) {
        case 0x47b154u: goto label_47b154;
        case 0x47b168u: goto label_47b168;
        case 0x47b178u: goto label_47b178;
        case 0x47b19cu: goto label_47b19c;
        case 0x47b1b0u: goto label_47b1b0;
        case 0x47b1c4u: goto label_47b1c4;
        case 0x47b1e4u: goto label_47b1e4;
        default: break;
    }

    ctx->pc = 0x47b130u;

    // 0x47b130: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x47b130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x47b134: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x47b134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x47b138: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x47b138u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b13c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x47b13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x47b140: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x47b140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x47b144: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x47b144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b148: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47b148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x47b14c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x47B14Cu;
    SET_GPR_U32(ctx, 31, 0x47B154u);
    ctx->pc = 0x47B150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B14Cu;
    // 0x47b150: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x47B14Cu, 0x47B154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B154u;
label_47b154:
    // 0x47b154: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x47b154u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b158: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x47B158u;
    {
        const bool branch_taken_0x47b158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B158u;
        // 0x47b15c: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b158) {
            ctx->pc = 0x47B190u;
            goto label_47b190;
        }
    }
    ctx->pc = 0x47B160u;
    // 0x47b160: 0xc155f7e  jal         func_557DF8
    ctx->pc = 0x47B160u;
    SET_GPR_U32(ctx, 31, 0x47B168u);
    ctx->pc = 0x557DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557DF8u, 0x47B160u, 0x47B168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B168u;
label_47b168:
    // 0x47b168: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x47B168u;
    {
        const bool branch_taken_0x47b168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47b168) {
            ctx->pc = 0x47B16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B168u;
            // 0x47b16c: 0xa3808370  sb          $zero, -0x7C90($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294935408), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B194u;
            goto label_47b194;
        }
    }
    ctx->pc = 0x47B170u;
    // 0x47b170: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x47B170u;
    {
        const bool branch_taken_0x47b170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B170u;
        // 0x47b174: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b170) {
            ctx->pc = 0x47B1E8u;
            goto label_47b1e8;
        }
    }
    ctx->pc = 0x47B178u;
label_47b178:
    // 0x47b178: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x47b178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47b17c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x47b17cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x47b180: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x47b180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x47b184: 0xaf84836c  sw          $a0, -0x7C94($gp)
    ctx->pc = 0x47b184u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935404), GPR_U32(ctx, 4));
    // 0x47b188: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x47B188u;
    {
        const bool branch_taken_0x47b188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B188u;
        // 0x47b18c: 0xa623000e  sh          $v1, 0xE($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b188) {
            ctx->pc = 0x47B1E8u;
            goto label_47b1e8;
        }
    }
    ctx->pc = 0x47B190u;
label_47b190:
    // 0x47b190: 0xa3808370  sb          $zero, -0x7C90($gp)
    ctx->pc = 0x47b190u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935408), (uint8_t)GPR_U32(ctx, 0));
label_47b194:
    // 0x47b194: 0xc1206a4  jal         func_481A90
    ctx->pc = 0x47B194u;
    SET_GPR_U32(ctx, 31, 0x47B19Cu);
    ctx->pc = 0x47B198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B194u;
    // 0x47b198: 0xaf90836c  sw          $s0, -0x7C94($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935404), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481A90u, 0x47B194u, 0x47B19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B19Cu;
label_47b19c:
    // 0x47b19c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x47b19cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b1a0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x47b1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x47b1a4: 0x1050000d  beq         $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x47B1A4u;
    {
        const bool branch_taken_0x47b1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x47b1a4) {
            ctx->pc = 0x47B1DCu;
            goto label_47b1dc;
        }
    }
    ctx->pc = 0x47B1ACu;
    // 0x47b1ac: 0x8622000e  lh          $v0, 0xE($s1)
    ctx->pc = 0x47b1acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
label_47b1b0:
    // 0x47b1b0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x47B1B0u;
    {
        const bool branch_taken_0x47b1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47b1b0) {
            ctx->pc = 0x47B1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B1B0u;
            // 0x47b1b4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B1D0u;
            goto label_47b1d0;
        }
    }
    ctx->pc = 0x47B1B8u;
    // 0x47b1b8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x47b1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x47b1bc: 0xc11e7b6  jal         func_479ED8
    ctx->pc = 0x47B1BCu;
    SET_GPR_U32(ctx, 31, 0x47B1C4u);
    ctx->pc = 0x47B1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B1BCu;
    // 0x47b1c0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479ED8u, 0x47B1BCu, 0x47B1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B1C4u;
label_47b1c4:
    // 0x47b1c4: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x47B1C4u;
    {
        const bool branch_taken_0x47b1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47b1c4) {
            ctx->pc = 0x47B1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B1C4u;
            // 0x47b1c8: 0x9623000e  lhu         $v1, 0xE($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47b178;
        }
    }
    ctx->pc = 0x47B1CCu;
    // 0x47b1cc: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x47b1ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_47b1d0:
    // 0x47b1d0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x47b1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x47b1d4: 0x5450fff6  bnel        $v0, $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x47B1D4u;
    {
        const bool branch_taken_0x47b1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x47b1d4) {
            ctx->pc = 0x47B1D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B1D4u;
            // 0x47b1d8: 0x8622000e  lh          $v0, 0xE($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B1B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47b1b0;
        }
    }
    ctx->pc = 0x47B1DCu;
label_47b1dc:
    // 0x47b1dc: 0xc155f7e  jal         func_557DF8
    ctx->pc = 0x47B1DCu;
    SET_GPR_U32(ctx, 31, 0x47B1E4u);
    ctx->pc = 0x557DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557DF8u, 0x47B1DCu, 0x47B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B1E4u;
label_47b1e4:
    // 0x47b1e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x47b1e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_47b1e8:
    // 0x47b1e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x47b1e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x47b1ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x47b1ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47b1f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x47b1f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47b1f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x47b1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47b1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x47B1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B1F8u;
        // 0x47b1fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B200u;
}
