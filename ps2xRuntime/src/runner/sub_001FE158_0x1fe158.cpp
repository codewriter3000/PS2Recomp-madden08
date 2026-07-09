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

// Function: sub_001FE158
// Address: 0x1fe158 - 0x1fe240
void sub_001FE158_0x1fe158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE158_0x1fe158");
#endif

    switch (ctx->pc) {
        case 0x1fe174u: goto label_1fe174;
        case 0x1fe190u: goto label_1fe190;
        case 0x1fe1a4u: goto label_1fe1a4;
        case 0x1fe1b8u: goto label_1fe1b8;
        case 0x1fe1d4u: goto label_1fe1d4;
        case 0x1fe1e8u: goto label_1fe1e8;
        case 0x1fe1f8u: goto label_1fe1f8;
        case 0x1fe214u: goto label_1fe214;
        case 0x1fe228u: goto label_1fe228;
        default: break;
    }

    ctx->pc = 0x1fe158u;

    // 0x1fe158: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fe158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fe15c: 0x3c055250  lui         $a1, 0x5250
    ctx->pc = 0x1fe15cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21072 << 16));
    // 0x1fe160: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1fe160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1fe164: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fe164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fe168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fe16c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1FE16Cu;
    SET_GPR_U32(ctx, 31, 0x1FE174u);
    ctx->pc = 0x1FE170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE16Cu;
    // 0x1fe170: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1FE16Cu, 0x1FE174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE174u;
label_1fe174:
    // 0x1fe174: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fe174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe178: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1FE178u;
    {
        const bool branch_taken_0x1fe178 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe178) {
            ctx->pc = 0x1FE17Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE178u;
            // 0x1fe17c: 0x3c055250  lui         $a1, 0x5250 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21072 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE1ACu;
            goto label_1fe1ac;
        }
    }
    ctx->pc = 0x1FE180u;
    // 0x1fe180: 0x3c055450  lui         $a1, 0x5450
    ctx->pc = 0x1fe180u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21584 << 16));
    // 0x1fe184: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fe184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe188: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1FE188u;
    SET_GPR_U32(ctx, 31, 0x1FE190u);
    ctx->pc = 0x1FE18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE188u;
    // 0x1fe18c: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1FE188u, 0x1FE190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE190u;
label_1fe190:
    // 0x1fe190: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fe190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe194: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE194u;
    {
        const bool branch_taken_0x1fe194 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe194) {
            ctx->pc = 0x1FE198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE194u;
            // 0x1fe198: 0x3c055250  lui         $a1, 0x5250 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21072 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE1ACu;
            goto label_1fe1ac;
        }
    }
    ctx->pc = 0x1FE19Cu;
    // 0x1fe19c: 0xc07f768  jal         func_1FDDA0
    ctx->pc = 0x1FE19Cu;
    SET_GPR_U32(ctx, 31, 0x1FE1A4u);
    ctx->pc = 0x1FDDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDDA0u, 0x1FE19Cu, 0x1FE1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE1A4u;
label_1fe1a4:
    // 0x1fe1a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fe1a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe1a8: 0x3c055250  lui         $a1, 0x5250
    ctx->pc = 0x1fe1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21072 << 16));
label_1fe1ac:
    // 0x1fe1ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fe1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe1b0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1FE1B0u;
    SET_GPR_U32(ctx, 31, 0x1FE1B8u);
    ctx->pc = 0x1FE1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE1B0u;
    // 0x1fe1b4: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1FE1B0u, 0x1FE1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE1B8u;
label_1fe1b8:
    // 0x1fe1b8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1FE1B8u;
    {
        const bool branch_taken_0x1fe1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe1b8) {
            ctx->pc = 0x1FE1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE1B8u;
            // 0x1fe1bc: 0x3c055450  lui         $a1, 0x5450 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21584 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE1ECu;
            goto label_1fe1ec;
        }
    }
    ctx->pc = 0x1FE1C0u;
    // 0x1fe1c0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FE1C0u;
    {
        const bool branch_taken_0x1fe1c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE1C0u;
        // 0x1fe1c4: 0x3c055250  lui         $a1, 0x5250 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21072 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe1c0) {
            ctx->pc = 0x1FE1DCu;
            goto label_1fe1dc;
        }
    }
    ctx->pc = 0x1FE1C8u;
    // 0x1fe1c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fe1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe1cc: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1FE1CCu;
    SET_GPR_U32(ctx, 31, 0x1FE1D4u);
    ctx->pc = 0x1FE1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE1CCu;
    // 0x1fe1d0: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1FE1CCu, 0x1FE1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE1D4u;
label_1fe1d4:
    // 0x1fe1d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FE1D4u;
    {
        const bool branch_taken_0x1fe1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE1D4u;
        // 0x1fe1d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe1d4) {
            ctx->pc = 0x1FE1E8u;
            goto label_1fe1e8;
        }
    }
    ctx->pc = 0x1FE1DCu;
label_1fe1dc:
    // 0x1fe1dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fe1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe1e0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1FE1E0u;
    SET_GPR_U32(ctx, 31, 0x1FE1E8u);
    ctx->pc = 0x1FE1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE1E0u;
    // 0x1fe1e4: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1FE1E0u, 0x1FE1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE1E8u;
label_1fe1e8:
    // 0x1fe1e8: 0x3c055450  lui         $a1, 0x5450
    ctx->pc = 0x1fe1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21584 << 16));
label_1fe1ec:
    // 0x1fe1ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fe1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe1f0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1FE1F0u;
    SET_GPR_U32(ctx, 31, 0x1FE1F8u);
    ctx->pc = 0x1FE1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE1F0u;
    // 0x1fe1f4: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1FE1F0u, 0x1FE1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE1F8u;
label_1fe1f8:
    // 0x1fe1f8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1FE1F8u;
    {
        const bool branch_taken_0x1fe1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE1F8u;
        // 0x1fe1fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe1f8) {
            ctx->pc = 0x1FE22Cu;
            goto label_1fe22c;
        }
    }
    ctx->pc = 0x1FE200u;
    // 0x1fe200: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FE200u;
    {
        const bool branch_taken_0x1fe200 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE200u;
        // 0x1fe204: 0x3c055450  lui         $a1, 0x5450 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21584 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe200) {
            ctx->pc = 0x1FE21Cu;
            goto label_1fe21c;
        }
    }
    ctx->pc = 0x1FE208u;
    // 0x1fe208: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fe208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe20c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1FE20Cu;
    SET_GPR_U32(ctx, 31, 0x1FE214u);
    ctx->pc = 0x1FE210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE20Cu;
    // 0x1fe210: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1FE20Cu, 0x1FE214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE214u;
label_1fe214:
    // 0x1fe214: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FE214u;
    {
        const bool branch_taken_0x1fe214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE214u;
        // 0x1fe218: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe214) {
            ctx->pc = 0x1FE228u;
            goto label_1fe228;
        }
    }
    ctx->pc = 0x1FE21Cu;
label_1fe21c:
    // 0x1fe21c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fe21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe220: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1FE220u;
    SET_GPR_U32(ctx, 31, 0x1FE228u);
    ctx->pc = 0x1FE224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE220u;
    // 0x1fe224: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1FE220u, 0x1FE228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE228u;
label_1fe228:
    // 0x1fe228: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1fe228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fe22c:
    // 0x1fe22c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fe22cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fe230: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1fe230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fe234: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE234u;
        // 0x1fe238: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE23Cu;
    // 0x1fe23c: 0x0  nop
    ctx->pc = 0x1fe23cu;
    // NOP
}
