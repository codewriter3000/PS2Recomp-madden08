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

// Function: sub_006AE0F8
// Address: 0x6ae0f8 - 0x6ae508
void sub_006AE0F8_0x6ae0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AE0F8_0x6ae0f8");
#endif

    switch (ctx->pc) {
        case 0x6ae140u: goto label_6ae140;
        case 0x6ae150u: goto label_6ae150;
        case 0x6ae16cu: goto label_6ae16c;
        case 0x6ae17cu: goto label_6ae17c;
        case 0x6ae194u: goto label_6ae194;
        case 0x6ae1a4u: goto label_6ae1a4;
        case 0x6ae1b4u: goto label_6ae1b4;
        case 0x6ae1ccu: goto label_6ae1cc;
        case 0x6ae1e0u: goto label_6ae1e0;
        case 0x6ae1f8u: goto label_6ae1f8;
        case 0x6ae214u: goto label_6ae214;
        case 0x6ae238u: goto label_6ae238;
        case 0x6ae254u: goto label_6ae254;
        case 0x6ae27cu: goto label_6ae27c;
        case 0x6ae2ccu: goto label_6ae2cc;
        case 0x6ae2ecu: goto label_6ae2ec;
        case 0x6ae32cu: goto label_6ae32c;
        case 0x6ae34cu: goto label_6ae34c;
        case 0x6ae36cu: goto label_6ae36c;
        case 0x6ae38cu: goto label_6ae38c;
        case 0x6ae3acu: goto label_6ae3ac;
        case 0x6ae3d8u: goto label_6ae3d8;
        case 0x6ae404u: goto label_6ae404;
        case 0x6ae434u: goto label_6ae434;
        case 0x6ae458u: goto label_6ae458;
        case 0x6ae480u: goto label_6ae480;
        case 0x6ae490u: goto label_6ae490;
        case 0x6ae4b8u: goto label_6ae4b8;
        case 0x6ae4e0u: goto label_6ae4e0;
        default: break;
    }

    ctx->pc = 0x6ae0f8u;

    // 0x6ae0f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6ae0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6ae0fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6ae0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6ae100: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6ae100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6ae104: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6ae104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6ae108: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ae108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ae10c: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x6ae10cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae110: 0x2c62002b  sltiu       $v0, $v1, 0x2B
    ctx->pc = 0x6ae110u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)43) ? 1 : 0);
    // 0x6ae114: 0x104000f4  beqz        $v0, . + 4 + (0xF4 << 2)
    ctx->pc = 0x6AE114u;
    {
        const bool branch_taken_0x6ae114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE114u;
        // 0x6ae118: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae114) {
            ctx->pc = 0x6AE4E8u;
            goto label_6ae4e8;
        }
    }
    ctx->pc = 0x6AE11Cu;
    // 0x6ae11c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6ae11cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6ae120: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6ae120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6ae124: 0x244234d0  addiu       $v0, $v0, 0x34D0
    ctx->pc = 0x6ae124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13520));
    // 0x6ae128: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ae128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ae12c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ae12cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ae130: 0x800008  jr          $a0
    ctx->pc = 0x6AE130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6AE138u: goto label_6ae138;
            case 0x6AE148u: goto label_6ae148;
            case 0x6AE158u: goto label_6ae158;
            case 0x6AE174u: goto label_6ae174;
            case 0x6AE184u: goto label_6ae184;
            case 0x6AE19Cu: goto label_6ae19c;
            case 0x6AE1ACu: goto label_6ae1ac;
            case 0x6AE1BCu: goto label_6ae1bc;
            case 0x6AE1D4u: goto label_6ae1d4;
            case 0x6AE1E8u: goto label_6ae1e8;
            case 0x6AE200u: goto label_6ae200;
            case 0x6AE21Cu: goto label_6ae21c;
            case 0x6AE240u: goto label_6ae240;
            case 0x6AE25Cu: goto label_6ae25c;
            case 0x6AE284u: goto label_6ae284;
            case 0x6AE2D4u: goto label_6ae2d4;
            case 0x6AE2F4u: goto label_6ae2f4;
            case 0x6AE334u: goto label_6ae334;
            case 0x6AE354u: goto label_6ae354;
            case 0x6AE374u: goto label_6ae374;
            case 0x6AE394u: goto label_6ae394;
            case 0x6AE3B4u: goto label_6ae3b4;
            case 0x6AE3E0u: goto label_6ae3e0;
            case 0x6AE40Cu: goto label_6ae40c;
            case 0x6AE43Cu: goto label_6ae43c;
            case 0x6AE460u: goto label_6ae460;
            case 0x6AE488u: goto label_6ae488;
            case 0x6AE498u: goto label_6ae498;
            case 0x6AE4C0u: goto label_6ae4c0;
            case 0x6AE4E8u: goto label_6ae4e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AE130u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6AE138u;
label_6ae138:
    // 0x6ae138: 0xc1aae7a  jal         func_6AB9E8
    ctx->pc = 0x6AE138u;
    SET_GPR_U32(ctx, 31, 0x6AE140u);
    ctx->pc = 0x6AB9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AB9E8u, 0x6AE138u, 0x6AE140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE140u;
label_6ae140:
    // 0x6ae140: 0x100000ec  b           . + 4 + (0xEC << 2)
    ctx->pc = 0x6AE140u;
    {
        const bool branch_taken_0x6ae140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE140u;
        // 0x6ae144: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae140) {
            ctx->pc = 0x6AE4F4u;
            goto label_6ae4f4;
        }
    }
    ctx->pc = 0x6AE148u;
label_6ae148:
    // 0x6ae148: 0xc1aae98  jal         func_6ABA60
    ctx->pc = 0x6AE148u;
    SET_GPR_U32(ctx, 31, 0x6AE150u);
    ctx->pc = 0x6ABA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ABA60u, 0x6AE148u, 0x6AE150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE150u;
label_6ae150:
    // 0x6ae150: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x6AE150u;
    {
        const bool branch_taken_0x6ae150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE150u;
        // 0x6ae154: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae150) {
            ctx->pc = 0x6AE4F4u;
            goto label_6ae4f4;
        }
    }
    ctx->pc = 0x6AE158u;
label_6ae158:
    // 0x6ae158: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6ae158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6ae15c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ae15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae160: 0x2484c0b0  addiu       $a0, $a0, -0x3F50
    ctx->pc = 0x6ae160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951088));
    // 0x6ae164: 0xc0988da  jal         func_262368
    ctx->pc = 0x6AE164u;
    SET_GPR_U32(ctx, 31, 0x6AE16Cu);
    ctx->pc = 0x6AE168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE164u;
    // 0x6ae168: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x6AE164u, 0x6AE16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE16Cu;
label_6ae16c:
    // 0x6ae16c: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x6AE16Cu;
    {
        const bool branch_taken_0x6ae16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE16Cu;
        // 0x6ae170: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae16c) {
            ctx->pc = 0x6AE4F4u;
            goto label_6ae4f4;
        }
    }
    ctx->pc = 0x6AE174u;
label_6ae174:
    // 0x6ae174: 0xc1ab376  jal         func_6ACDD8
    ctx->pc = 0x6AE174u;
    SET_GPR_U32(ctx, 31, 0x6AE17Cu);
    ctx->pc = 0x6ACDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ACDD8u, 0x6AE174u, 0x6AE17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE17Cu;
label_6ae17c:
    // 0x6ae17c: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x6AE17Cu;
    {
        const bool branch_taken_0x6ae17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE17Cu;
        // 0x6ae180: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae17c) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE184u;
label_6ae184:
    // 0x6ae184: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x6ae184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae188: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae18c: 0xc1ab3a2  jal         func_6ACE88
    ctx->pc = 0x6AE18Cu;
    SET_GPR_U32(ctx, 31, 0x6AE194u);
    ctx->pc = 0x6AE190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE18Cu;
    // 0x6ae190: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ACE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ACE88u, 0x6AE18Cu, 0x6AE194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE194u;
label_6ae194:
    // 0x6ae194: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x6AE194u;
    {
        const bool branch_taken_0x6ae194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE194u;
        // 0x6ae198: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae194) {
            ctx->pc = 0x6AE4F4u;
            goto label_6ae4f4;
        }
    }
    ctx->pc = 0x6AE19Cu;
label_6ae19c:
    // 0x6ae19c: 0xc1ab3c0  jal         func_6ACF00
    ctx->pc = 0x6AE19Cu;
    SET_GPR_U32(ctx, 31, 0x6AE1A4u);
    ctx->pc = 0x6AE1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE19Cu;
    // 0x6ae1a0: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ACF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ACF00u, 0x6AE19Cu, 0x6AE1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE1A4u;
label_6ae1a4:
    // 0x6ae1a4: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x6AE1A4u;
    {
        const bool branch_taken_0x6ae1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE1A4u;
        // 0x6ae1a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae1a4) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE1ACu;
label_6ae1ac:
    // 0x6ae1ac: 0xc1ab3e4  jal         func_6ACF90
    ctx->pc = 0x6AE1ACu;
    SET_GPR_U32(ctx, 31, 0x6AE1B4u);
    ctx->pc = 0x6AE1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE1ACu;
    // 0x6ae1b0: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ACF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ACF90u, 0x6AE1ACu, 0x6AE1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE1B4u;
label_6ae1b4:
    // 0x6ae1b4: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x6AE1B4u;
    {
        const bool branch_taken_0x6ae1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE1B4u;
        // 0x6ae1b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae1b4) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE1BCu;
label_6ae1bc:
    // 0x6ae1bc: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x6ae1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae1c0: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae1c4: 0xc1ab3ec  jal         func_6ACFB0
    ctx->pc = 0x6AE1C4u;
    SET_GPR_U32(ctx, 31, 0x6AE1CCu);
    ctx->pc = 0x6AE1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE1C4u;
    // 0x6ae1c8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ACFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ACFB0u, 0x6AE1C4u, 0x6AE1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE1CCu;
label_6ae1cc:
    // 0x6ae1cc: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x6AE1CCu;
    {
        const bool branch_taken_0x6ae1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE1CCu;
        // 0x6ae1d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae1cc) {
            ctx->pc = 0x6AE4F4u;
            goto label_6ae4f4;
        }
    }
    ctx->pc = 0x6AE1D4u;
label_6ae1d4:
    // 0x6ae1d4: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae1d8: 0xc1ab410  jal         func_6AD040
    ctx->pc = 0x6AE1D8u;
    SET_GPR_U32(ctx, 31, 0x6AE1E0u);
    ctx->pc = 0x6AE1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE1D8u;
    // 0x6ae1dc: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD040u, 0x6AE1D8u, 0x6AE1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE1E0u;
label_6ae1e0:
    // 0x6ae1e0: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x6AE1E0u;
    {
        const bool branch_taken_0x6ae1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE1E0u;
        // 0x6ae1e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae1e0) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE1E8u;
label_6ae1e8:
    // 0x6ae1e8: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6ae1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ae1ec: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae1f0: 0xc1ab418  jal         func_6AD060
    ctx->pc = 0x6AE1F0u;
    SET_GPR_U32(ctx, 31, 0x6AE1F8u);
    ctx->pc = 0x6AE1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE1F0u;
    // 0x6ae1f4: 0x8d850004  lw          $a1, 0x4($t4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD060u, 0x6AE1F0u, 0x6AE1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE1F8u;
label_6ae1f8:
    // 0x6ae1f8: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x6AE1F8u;
    {
        const bool branch_taken_0x6ae1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE1F8u;
        // 0x6ae1fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae1f8) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE200u;
label_6ae200:
    // 0x6ae200: 0x8d87000c  lw          $a3, 0xC($t4)
    ctx->pc = 0x6ae200u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x6ae204: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae208: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae20c: 0xc1ab420  jal         func_6AD080
    ctx->pc = 0x6AE20Cu;
    SET_GPR_U32(ctx, 31, 0x6AE214u);
    ctx->pc = 0x6AE210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE20Cu;
    // 0x6ae210: 0x8d860008  lw          $a2, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD080u, 0x6AE20Cu, 0x6AE214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE214u;
label_6ae214:
    // 0x6ae214: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x6AE214u;
    {
        const bool branch_taken_0x6ae214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE214u;
        // 0x6ae218: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae214) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE21Cu;
label_6ae21c:
    // 0x6ae21c: 0x8d820010  lw          $v0, 0x10($t4)
    ctx->pc = 0x6ae21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x6ae220: 0x8d87000c  lw          $a3, 0xC($t4)
    ctx->pc = 0x6ae220u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x6ae224: 0x8c480008  lw          $t0, 0x8($v0)
    ctx->pc = 0x6ae224u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ae228: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae22c: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae22cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae230: 0xc1ab424  jal         func_6AD090
    ctx->pc = 0x6AE230u;
    SET_GPR_U32(ctx, 31, 0x6AE238u);
    ctx->pc = 0x6AE234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE230u;
    // 0x6ae234: 0x8d860008  lw          $a2, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD090u, 0x6AE230u, 0x6AE238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE238u;
label_6ae238:
    // 0x6ae238: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x6AE238u;
    {
        const bool branch_taken_0x6ae238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE238u;
        // 0x6ae23c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae238) {
            ctx->pc = 0x6AE4F4u;
            goto label_6ae4f4;
        }
    }
    ctx->pc = 0x6AE240u;
label_6ae240:
    // 0x6ae240: 0x8d87000c  lw          $a3, 0xC($t4)
    ctx->pc = 0x6ae240u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x6ae244: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae248: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae24c: 0xc1ab460  jal         func_6AD180
    ctx->pc = 0x6AE24Cu;
    SET_GPR_U32(ctx, 31, 0x6AE254u);
    ctx->pc = 0x6AE250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE24Cu;
    // 0x6ae250: 0x8d860008  lw          $a2, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD180u, 0x6AE24Cu, 0x6AE254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE254u;
label_6ae254:
    // 0x6ae254: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x6AE254u;
    {
        const bool branch_taken_0x6ae254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE254u;
        // 0x6ae258: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae254) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE25Cu;
label_6ae25c:
    // 0x6ae25c: 0x8d820014  lw          $v0, 0x14($t4)
    ctx->pc = 0x6ae25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x6ae260: 0x8d880010  lw          $t0, 0x10($t4)
    ctx->pc = 0x6ae260u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x6ae264: 0x8c490008  lw          $t1, 0x8($v0)
    ctx->pc = 0x6ae264u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ae268: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae26c: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae26cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae270: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6ae270u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ae274: 0xc1ab468  jal         func_6AD1A0
    ctx->pc = 0x6AE274u;
    SET_GPR_U32(ctx, 31, 0x6AE27Cu);
    ctx->pc = 0x6AE278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE274u;
    // 0x6ae278: 0x8d87000c  lw          $a3, 0xC($t4) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD1A0u, 0x6AE274u, 0x6AE27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE27Cu;
label_6ae27c:
    // 0x6ae27c: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x6AE27Cu;
    {
        const bool branch_taken_0x6ae27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE27Cu;
        // 0x6ae280: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae27c) {
            ctx->pc = 0x6AE4F4u;
            goto label_6ae4f4;
        }
    }
    ctx->pc = 0x6AE284u;
label_6ae284:
    // 0x6ae284: 0x8d820020  lw          $v0, 0x20($t4)
    ctx->pc = 0x6ae284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x6ae288: 0x8d840024  lw          $a0, 0x24($t4)
    ctx->pc = 0x6ae288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 36)));
    // 0x6ae28c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6ae28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ae290: 0x8d860014  lw          $a2, 0x14($t4)
    ctx->pc = 0x6ae290u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x6ae294: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6ae294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6ae298: 0x8d83001c  lw          $v1, 0x1C($t4)
    ctx->pc = 0x6ae298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 28)));
    // 0x6ae29c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x6ae29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6ae2a0: 0x8d850018  lw          $a1, 0x18($t4)
    ctx->pc = 0x6ae2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x6ae2a4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6ae2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6ae2a8: 0x8cc90008  lw          $t1, 0x8($a2)
    ctx->pc = 0x6ae2a8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6ae2ac: 0x8caa0008  lw          $t2, 0x8($a1)
    ctx->pc = 0x6ae2acu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6ae2b0: 0x8d880010  lw          $t0, 0x10($t4)
    ctx->pc = 0x6ae2b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x6ae2b4: 0x8c6b0008  lw          $t3, 0x8($v1)
    ctx->pc = 0x6ae2b4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6ae2b8: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae2bc: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae2c0: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6ae2c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ae2c4: 0xc1ab48c  jal         func_6AD230
    ctx->pc = 0x6AE2C4u;
    SET_GPR_U32(ctx, 31, 0x6AE2CCu);
    ctx->pc = 0x6AE2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE2C4u;
    // 0x6ae2c8: 0x8d87000c  lw          $a3, 0xC($t4) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD230u, 0x6AE2C4u, 0x6AE2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE2CCu;
label_6ae2cc:
    // 0x6ae2cc: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x6AE2CCu;
    {
        const bool branch_taken_0x6ae2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE2CCu;
        // 0x6ae2d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae2cc) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE2D4u;
label_6ae2d4:
    // 0x6ae2d4: 0x8d880010  lw          $t0, 0x10($t4)
    ctx->pc = 0x6ae2d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x6ae2d8: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae2dc: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae2e0: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6ae2e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ae2e4: 0xc1ab500  jal         func_6AD400
    ctx->pc = 0x6AE2E4u;
    SET_GPR_U32(ctx, 31, 0x6AE2ECu);
    ctx->pc = 0x6AE2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE2E4u;
    // 0x6ae2e8: 0x8d87000c  lw          $a3, 0xC($t4) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD400u, 0x6AE2E4u, 0x6AE2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE2ECu;
label_6ae2ec:
    // 0x6ae2ec: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x6AE2ECu;
    {
        const bool branch_taken_0x6ae2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE2ECu;
        // 0x6ae2f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae2ec) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE2F4u;
label_6ae2f4:
    // 0x6ae2f4: 0x8d8b001c  lw          $t3, 0x1C($t4)
    ctx->pc = 0x6ae2f4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 28)));
    // 0x6ae2f8: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x6ae2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x6ae2fc: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x6ae2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x6ae300: 0x8d890014  lw          $t1, 0x14($t4)
    ctx->pc = 0x6ae300u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x6ae304: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6ae304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6ae308: 0x8c6a0008  lw          $t2, 0x8($v1)
    ctx->pc = 0x6ae308u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6ae30c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6ae30cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6ae310: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae314: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae318: 0x1625821  addu        $t3, $t3, $v0
    ctx->pc = 0x6ae318u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x6ae31c: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6ae31cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ae320: 0x8d87000c  lw          $a3, 0xC($t4)
    ctx->pc = 0x6ae320u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x6ae324: 0xc1ab530  jal         func_6AD4C0
    ctx->pc = 0x6AE324u;
    SET_GPR_U32(ctx, 31, 0x6AE32Cu);
    ctx->pc = 0x6AE328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE324u;
    // 0x6ae328: 0x8d880010  lw          $t0, 0x10($t4) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD4C0u, 0x6AE324u, 0x6AE32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE32Cu;
label_6ae32c:
    // 0x6ae32c: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x6AE32Cu;
    {
        const bool branch_taken_0x6ae32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE32Cu;
        // 0x6ae330: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae32c) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE334u;
label_6ae334:
    // 0x6ae334: 0x8d880010  lw          $t0, 0x10($t4)
    ctx->pc = 0x6ae334u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x6ae338: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae33c: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae33cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae340: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6ae340u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ae344: 0xc1ab614  jal         func_6AD850
    ctx->pc = 0x6AE344u;
    SET_GPR_U32(ctx, 31, 0x6AE34Cu);
    ctx->pc = 0x6AE348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE344u;
    // 0x6ae348: 0x8d87000c  lw          $a3, 0xC($t4) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD850u, 0x6AE344u, 0x6AE34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE34Cu;
label_6ae34c:
    // 0x6ae34c: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x6AE34Cu;
    {
        const bool branch_taken_0x6ae34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE34Cu;
        // 0x6ae350: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae34c) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE354u;
label_6ae354:
    // 0x6ae354: 0x8d880010  lw          $t0, 0x10($t4)
    ctx->pc = 0x6ae354u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x6ae358: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae35c: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae35cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae360: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6ae360u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ae364: 0xc1ab63c  jal         func_6AD8F0
    ctx->pc = 0x6AE364u;
    SET_GPR_U32(ctx, 31, 0x6AE36Cu);
    ctx->pc = 0x6AE368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE364u;
    // 0x6ae368: 0x8d87000c  lw          $a3, 0xC($t4) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD8F0u, 0x6AE364u, 0x6AE36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE36Cu;
label_6ae36c:
    // 0x6ae36c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x6AE36Cu;
    {
        const bool branch_taken_0x6ae36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE36Cu;
        // 0x6ae370: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae36c) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE374u;
label_6ae374:
    // 0x6ae374: 0x8d880010  lw          $t0, 0x10($t4)
    ctx->pc = 0x6ae374u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x6ae378: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae37c: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae37cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae380: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6ae380u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ae384: 0xc1ab662  jal         func_6AD988
    ctx->pc = 0x6AE384u;
    SET_GPR_U32(ctx, 31, 0x6AE38Cu);
    ctx->pc = 0x6AE388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE384u;
    // 0x6ae388: 0x8d87000c  lw          $a3, 0xC($t4) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD988u, 0x6AE384u, 0x6AE38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE38Cu;
label_6ae38c:
    // 0x6ae38c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x6AE38Cu;
    {
        const bool branch_taken_0x6ae38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE38Cu;
        // 0x6ae390: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae38c) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE394u;
label_6ae394:
    // 0x6ae394: 0x8d880010  lw          $t0, 0x10($t4)
    ctx->pc = 0x6ae394u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x6ae398: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae39c: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae39cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae3a0: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6ae3a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ae3a4: 0xc1ab66a  jal         func_6AD9A8
    ctx->pc = 0x6AE3A4u;
    SET_GPR_U32(ctx, 31, 0x6AE3ACu);
    ctx->pc = 0x6AE3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE3A4u;
    // 0x6ae3a8: 0x8d87000c  lw          $a3, 0xC($t4) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD9A8u, 0x6AE3A4u, 0x6AE3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE3ACu;
label_6ae3ac:
    // 0x6ae3ac: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6AE3ACu;
    {
        const bool branch_taken_0x6ae3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE3ACu;
        // 0x6ae3b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae3ac) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE3B4u;
label_6ae3b4:
    // 0x6ae3b4: 0x8d820018  lw          $v0, 0x18($t4)
    ctx->pc = 0x6ae3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x6ae3b8: 0x8d890014  lw          $t1, 0x14($t4)
    ctx->pc = 0x6ae3b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x6ae3bc: 0x8c4a0008  lw          $t2, 0x8($v0)
    ctx->pc = 0x6ae3bcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ae3c0: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae3c4: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae3c8: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6ae3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ae3cc: 0x8d87000c  lw          $a3, 0xC($t4)
    ctx->pc = 0x6ae3ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x6ae3d0: 0xc1ab66c  jal         func_6AD9B0
    ctx->pc = 0x6AE3D0u;
    SET_GPR_U32(ctx, 31, 0x6AE3D8u);
    ctx->pc = 0x6AE3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE3D0u;
    // 0x6ae3d4: 0x8d880010  lw          $t0, 0x10($t4) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD9B0u, 0x6AE3D0u, 0x6AE3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE3D8u;
label_6ae3d8:
    // 0x6ae3d8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x6AE3D8u;
    {
        const bool branch_taken_0x6ae3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE3D8u;
        // 0x6ae3dc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae3d8) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE3E0u;
label_6ae3e0:
    // 0x6ae3e0: 0x8d820018  lw          $v0, 0x18($t4)
    ctx->pc = 0x6ae3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x6ae3e4: 0x8d890014  lw          $t1, 0x14($t4)
    ctx->pc = 0x6ae3e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x6ae3e8: 0x8c4a0008  lw          $t2, 0x8($v0)
    ctx->pc = 0x6ae3e8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ae3ec: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae3f0: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae3f4: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6ae3f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ae3f8: 0x8d87000c  lw          $a3, 0xC($t4)
    ctx->pc = 0x6ae3f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x6ae3fc: 0xc1ab69e  jal         func_6ADA78
    ctx->pc = 0x6AE3FCu;
    SET_GPR_U32(ctx, 31, 0x6AE404u);
    ctx->pc = 0x6AE400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE3FCu;
    // 0x6ae400: 0x8d880010  lw          $t0, 0x10($t4) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ADA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ADA78u, 0x6AE3FCu, 0x6AE404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE404u;
label_6ae404:
    // 0x6ae404: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6AE404u;
    {
        const bool branch_taken_0x6ae404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE404u;
        // 0x6ae408: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae404) {
            ctx->pc = 0x6AE4F4u;
            goto label_6ae4f4;
        }
    }
    ctx->pc = 0x6AE40Cu;
label_6ae40c:
    // 0x6ae40c: 0x8d82001c  lw          $v0, 0x1C($t4)
    ctx->pc = 0x6ae40cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 28)));
    // 0x6ae410: 0x8d8a0018  lw          $t2, 0x18($t4)
    ctx->pc = 0x6ae410u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x6ae414: 0x8c4b0008  lw          $t3, 0x8($v0)
    ctx->pc = 0x6ae414u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ae418: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae41c: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae41cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae420: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6ae420u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ae424: 0x8d87000c  lw          $a3, 0xC($t4)
    ctx->pc = 0x6ae424u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x6ae428: 0x8d880010  lw          $t0, 0x10($t4)
    ctx->pc = 0x6ae428u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x6ae42c: 0xc1ab6aa  jal         func_6ADAA8
    ctx->pc = 0x6AE42Cu;
    SET_GPR_U32(ctx, 31, 0x6AE434u);
    ctx->pc = 0x6AE430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE42Cu;
    // 0x6ae430: 0x8d890014  lw          $t1, 0x14($t4) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ADAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ADAA8u, 0x6AE42Cu, 0x6AE434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE434u;
label_6ae434:
    // 0x6ae434: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6AE434u;
    {
        const bool branch_taken_0x6ae434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE434u;
        // 0x6ae438: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae434) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE43Cu;
label_6ae43c:
    // 0x6ae43c: 0x8d890014  lw          $t1, 0x14($t4)
    ctx->pc = 0x6ae43cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x6ae440: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae444: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae448: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6ae448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ae44c: 0x8d87000c  lw          $a3, 0xC($t4)
    ctx->pc = 0x6ae44cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x6ae450: 0xc1ab6fc  jal         func_6ADBF0
    ctx->pc = 0x6AE450u;
    SET_GPR_U32(ctx, 31, 0x6AE458u);
    ctx->pc = 0x6AE454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE450u;
    // 0x6ae454: 0x8d880010  lw          $t0, 0x10($t4) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ADBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ADBF0u, 0x6AE450u, 0x6AE458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE458u;
label_6ae458:
    // 0x6ae458: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6AE458u;
    {
        const bool branch_taken_0x6ae458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE458u;
        // 0x6ae45c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae458) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE460u;
label_6ae460:
    // 0x6ae460: 0x8d8a0018  lw          $t2, 0x18($t4)
    ctx->pc = 0x6ae460u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x6ae464: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae468: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae46c: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6ae46cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ae470: 0x8d87000c  lw          $a3, 0xC($t4)
    ctx->pc = 0x6ae470u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x6ae474: 0x8d880010  lw          $t0, 0x10($t4)
    ctx->pc = 0x6ae474u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x6ae478: 0xc1ab7e2  jal         func_6ADF88
    ctx->pc = 0x6AE478u;
    SET_GPR_U32(ctx, 31, 0x6AE480u);
    ctx->pc = 0x6AE47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE478u;
    // 0x6ae47c: 0x8d890014  lw          $t1, 0x14($t4) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ADF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ADF88u, 0x6AE478u, 0x6AE480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE480u;
label_6ae480:
    // 0x6ae480: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6AE480u;
    {
        const bool branch_taken_0x6ae480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE480u;
        // 0x6ae484: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae480) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE488u;
label_6ae488:
    // 0x6ae488: 0xc1ab37e  jal         func_6ACDF8
    ctx->pc = 0x6AE488u;
    SET_GPR_U32(ctx, 31, 0x6AE490u);
    ctx->pc = 0x6ACDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ACDF8u, 0x6AE488u, 0x6AE490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE490u;
label_6ae490:
    // 0x6ae490: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6AE490u;
    {
        const bool branch_taken_0x6ae490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE490u;
        // 0x6ae494: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae490) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE498u;
label_6ae498:
    // 0x6ae498: 0x8d8a0018  lw          $t2, 0x18($t4)
    ctx->pc = 0x6ae498u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x6ae49c: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae49cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae4a0: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae4a4: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6ae4a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ae4a8: 0x8d87000c  lw          $a3, 0xC($t4)
    ctx->pc = 0x6ae4a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x6ae4ac: 0x8d880010  lw          $t0, 0x10($t4)
    ctx->pc = 0x6ae4acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x6ae4b0: 0xc1ab738  jal         func_6ADCE0
    ctx->pc = 0x6AE4B0u;
    SET_GPR_U32(ctx, 31, 0x6AE4B8u);
    ctx->pc = 0x6AE4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE4B0u;
    // 0x6ae4b4: 0x8d890014  lw          $t1, 0x14($t4) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ADCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ADCE0u, 0x6AE4B0u, 0x6AE4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE4B8u;
label_6ae4b8:
    // 0x6ae4b8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6AE4B8u;
    {
        const bool branch_taken_0x6ae4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE4B8u;
        // 0x6ae4bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae4b8) {
            ctx->pc = 0x6AE4F0u;
            goto label_6ae4f0;
        }
    }
    ctx->pc = 0x6AE4C0u;
label_6ae4c0:
    // 0x6ae4c0: 0x8d8a0018  lw          $t2, 0x18($t4)
    ctx->pc = 0x6ae4c0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x6ae4c4: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6ae4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6ae4c8: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6ae4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6ae4cc: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6ae4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6ae4d0: 0x8d87000c  lw          $a3, 0xC($t4)
    ctx->pc = 0x6ae4d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x6ae4d4: 0x8d880010  lw          $t0, 0x10($t4)
    ctx->pc = 0x6ae4d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x6ae4d8: 0xc1ab81c  jal         func_6AE070
    ctx->pc = 0x6AE4D8u;
    SET_GPR_U32(ctx, 31, 0x6AE4E0u);
    ctx->pc = 0x6AE4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE4D8u;
    // 0x6ae4dc: 0x8d890014  lw          $t1, 0x14($t4) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AE070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE070u, 0x6AE4D8u, 0x6AE4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE4E0u;
label_6ae4e0:
    // 0x6ae4e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6AE4E0u;
    {
        const bool branch_taken_0x6ae4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE4E0u;
        // 0x6ae4e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae4e0) {
            ctx->pc = 0x6AE4F4u;
            goto label_6ae4f4;
        }
    }
    ctx->pc = 0x6AE4E8u;
label_6ae4e8:
    // 0x6ae4e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6AE4E8u;
    {
        const bool branch_taken_0x6ae4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE4E8u;
        // 0x6ae4ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae4e8) {
            ctx->pc = 0x6AE4F4u;
            goto label_6ae4f4;
        }
    }
    ctx->pc = 0x6AE4F0u;
label_6ae4f0:
    // 0x6ae4f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ae4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ae4f4:
    // 0x6ae4f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6ae4f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ae4f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ae4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ae4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6AE4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AE500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE4FCu;
        // 0x6ae500: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AE4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AE504u;
    // 0x6ae504: 0x0  nop
    ctx->pc = 0x6ae504u;
    // NOP
}
