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

// Function: sub_00243398
// Address: 0x243398 - 0x2434f0
void sub_00243398_0x243398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243398_0x243398");
#endif

    switch (ctx->pc) {
        case 0x2433c0u: goto label_2433c0;
        case 0x2433d4u: goto label_2433d4;
        case 0x2433dcu: goto label_2433dc;
        case 0x243408u: goto label_243408;
        case 0x243420u: goto label_243420;
        case 0x243434u: goto label_243434;
        case 0x24344cu: goto label_24344c;
        case 0x243460u: goto label_243460;
        case 0x243478u: goto label_243478;
        case 0x24348cu: goto label_24348c;
        case 0x2434a4u: goto label_2434a4;
        case 0x2434b8u: goto label_2434b8;
        case 0x2434c8u: goto label_2434c8;
        default: break;
    }

    ctx->pc = 0x243398u;

    // 0x243398: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x243398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24339c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24339cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2433a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2433a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2433a4: 0x24a5e8d0  addiu       $a1, $a1, -0x1730
    ctx->pc = 0x2433a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961360));
    // 0x2433a8: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x2433a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2433ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2433acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2433b0: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x2433b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x2433b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2433b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2433b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2433B8u;
    SET_GPR_U32(ctx, 31, 0x2433C0u);
    ctx->pc = 0x2433BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2433B8u;
    // 0x2433bc: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2433B8u, 0x2433C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2433C0u;
label_2433c0:
    // 0x2433c0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2433c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2433c4: 0x10700006  beq         $v1, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2433C4u;
    {
        const bool branch_taken_0x2433c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x2433C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2433C4u;
        // 0x2433c8: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2433c4) {
            ctx->pc = 0x2433E0u;
            goto label_2433e0;
        }
    }
    ctx->pc = 0x2433CCu;
    // 0x2433cc: 0xc090f9e  jal         func_243E78
    ctx->pc = 0x2433CCu;
    SET_GPR_U32(ctx, 31, 0x2433D4u);
    ctx->pc = 0x243E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243E78u, 0x2433CCu, 0x2433D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2433D4u;
label_2433d4:
    // 0x2433d4: 0xc10e6e0  jal         func_439B80
    ctx->pc = 0x2433D4u;
    SET_GPR_U32(ctx, 31, 0x2433DCu);
    ctx->pc = 0x439B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439B80u, 0x2433D4u, 0x2433DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2433DCu;
label_2433dc:
    // 0x2433dc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2433dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_2433e0:
    // 0x2433e0: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2433e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2433e4: 0x24a5e8f8  addiu       $a1, $a1, -0x1708
    ctx->pc = 0x2433e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961400));
    // 0x2433e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2433e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2433ec: 0x24c64bf0  addiu       $a2, $a2, 0x4BF0
    ctx->pc = 0x2433ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19440));
    // 0x2433f0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2433f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2433f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2433f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2433f8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2433f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2433fc: 0x240a03e0  addiu       $t2, $zero, 0x3E0
    ctx->pc = 0x2433fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x243400: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243400u;
    SET_GPR_U32(ctx, 31, 0x243408u);
    ctx->pc = 0x243404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243400u;
    // 0x243404: 0x240b03ff  addiu       $t3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243400u, 0x243408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243408u;
label_243408:
    // 0x243408: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x243408u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24340c: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x24340cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x243410: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243414: 0x34a54f43  ori         $a1, $a1, 0x4F43
    ctx->pc = 0x243414u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    // 0x243418: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x243418u;
    SET_GPR_U32(ctx, 31, 0x243420u);
    ctx->pc = 0x24341Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243418u;
    // 0x24341c: 0xa783e1e0  sh          $v1, -0x1E20($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959584), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x243418u, 0x243420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243420u;
label_243420:
    // 0x243420: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x243420u;
    {
        const bool branch_taken_0x243420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x243424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243420u;
        // 0x243424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243420) {
            ctx->pc = 0x24343Cu;
            goto label_24343c;
        }
    }
    ctx->pc = 0x243428u;
    // 0x243428: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x243428u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x24342c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x24342Cu;
    SET_GPR_U32(ctx, 31, 0x243434u);
    ctx->pc = 0x243430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24342Cu;
    // 0x243430: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x24342Cu, 0x243434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243434u;
label_243434:
    // 0x243434: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x243434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243438: 0xa383e1e8  sb          $v1, -0x1E18($gp)
    ctx->pc = 0x243438u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959592), (uint8_t)GPR_U32(ctx, 3));
label_24343c:
    // 0x24343c: 0x3c054d4f  lui         $a1, 0x4D4F
    ctx->pc = 0x24343cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19791 << 16));
    // 0x243440: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243444: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x243444u;
    SET_GPR_U32(ctx, 31, 0x24344Cu);
    ctx->pc = 0x243448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243444u;
    // 0x243448: 0x34a54354  ori         $a1, $a1, 0x4354 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17236);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x243444u, 0x24344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24344Cu;
label_24344c:
    // 0x24344c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24344Cu;
    {
        const bool branch_taken_0x24344c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x243450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24344Cu;
        // 0x243450: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24344c) {
            ctx->pc = 0x243468u;
            goto label_243468;
        }
    }
    ctx->pc = 0x243454u;
    // 0x243454: 0x3c054d4f  lui         $a1, 0x4D4F
    ctx->pc = 0x243454u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19791 << 16));
    // 0x243458: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x243458u;
    SET_GPR_U32(ctx, 31, 0x243460u);
    ctx->pc = 0x24345Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243458u;
    // 0x24345c: 0x34a54354  ori         $a1, $a1, 0x4354 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17236);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x243458u, 0x243460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243460u;
label_243460:
    // 0x243460: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x243460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243464: 0xa383e1e9  sb          $v1, -0x1E17($gp)
    ctx->pc = 0x243464u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959593), (uint8_t)GPR_U32(ctx, 3));
label_243468:
    // 0x243468: 0x3c054d4f  lui         $a1, 0x4D4F
    ctx->pc = 0x243468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19791 << 16));
    // 0x24346c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24346cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243470: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x243470u;
    SET_GPR_U32(ctx, 31, 0x243478u);
    ctx->pc = 0x243474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243470u;
    // 0x243474: 0x34a54350  ori         $a1, $a1, 0x4350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x243470u, 0x243478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243478u;
label_243478:
    // 0x243478: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x243478u;
    {
        const bool branch_taken_0x243478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243478u;
        // 0x24347c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243478) {
            ctx->pc = 0x243494u;
            goto label_243494;
        }
    }
    ctx->pc = 0x243480u;
    // 0x243480: 0x3c054d4f  lui         $a1, 0x4D4F
    ctx->pc = 0x243480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19791 << 16));
    // 0x243484: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x243484u;
    SET_GPR_U32(ctx, 31, 0x24348Cu);
    ctx->pc = 0x243488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243484u;
    // 0x243488: 0x34a54350  ori         $a1, $a1, 0x4350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x243484u, 0x24348Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24348Cu;
label_24348c:
    // 0x24348c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24348cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243490: 0xa383e1ea  sb          $v1, -0x1E16($gp)
    ctx->pc = 0x243490u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959594), (uint8_t)GPR_U32(ctx, 3));
label_243494:
    // 0x243494: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x243494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x243498: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24349c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x24349Cu;
    SET_GPR_U32(ctx, 31, 0x2434A4u);
    ctx->pc = 0x2434A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24349Cu;
    // 0x2434a0: 0x34a55554  ori         $a1, $a1, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x24349Cu, 0x2434A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2434A4u;
label_2434a4:
    // 0x2434a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2434A4u;
    {
        const bool branch_taken_0x2434a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2434A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2434A4u;
        // 0x2434a8: 0x3c054f43  lui         $a1, 0x4F43 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2434a4) {
            ctx->pc = 0x2434C0u;
            goto label_2434c0;
        }
    }
    ctx->pc = 0x2434ACu;
    // 0x2434ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2434acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2434b0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2434B0u;
    SET_GPR_U32(ctx, 31, 0x2434B8u);
    ctx->pc = 0x2434B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2434B0u;
    // 0x2434b4: 0x34a55554  ori         $a1, $a1, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2434B0u, 0x2434B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2434B8u;
label_2434b8:
    // 0x2434b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2434b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2434bc: 0xa383e1eb  sb          $v1, -0x1E15($gp)
    ctx->pc = 0x2434bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959595), (uint8_t)GPR_U32(ctx, 3));
label_2434c0:
    // 0x2434c0: 0xc0910fa  jal         func_2443E8
    ctx->pc = 0x2434C0u;
    SET_GPR_U32(ctx, 31, 0x2434C8u);
    ctx->pc = 0x2434C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2434C0u;
    // 0x2434c4: 0xa780e1e2  sh          $zero, -0x1E1E($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959586), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2443E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2443E8u, 0x2434C0u, 0x2434C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2434C8u;
label_2434c8:
    // 0x2434c8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2434c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2434cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2434ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2434d0: 0x8c44faa4  lw          $a0, -0x55C($v0)
    ctx->pc = 0x2434d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x14FAA4u));
    // 0x2434d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2434d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2434d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2434d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2434dc: 0xa783e1e4  sh          $v1, -0x1E1C($gp)
    ctx->pc = 0x2434dcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959588), (uint16_t)GPR_U32(ctx, 3));
    // 0x2434e0: 0xaf84e1cc  sw          $a0, -0x1E34($gp)
    ctx->pc = 0x2434e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959564), GPR_U32(ctx, 4));
    // 0x2434e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2434E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2434E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2434E4u;
        // 0x2434e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2434E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2434ECu;
    // 0x2434ec: 0x0  nop
    ctx->pc = 0x2434ecu;
    // NOP
}
