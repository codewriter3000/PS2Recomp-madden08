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

// Function: FUN_002455b8
// Address: 0x2455b8 - 0x2456c8
void FUN_002455b8_0x2455b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002455b8_0x2455b8");
#endif

    switch (ctx->pc) {
        case 0x245600u: goto label_245600;
        case 0x24560cu: goto label_24560c;
        case 0x245628u: goto label_245628;
        case 0x245650u: goto label_245650;
        case 0x245680u: goto label_245680;
        case 0x24568cu: goto label_24568c;
        case 0x2456a0u: goto label_2456a0;
        case 0x2456a8u: goto label_2456a8;
        default: break;
    }

    ctx->pc = 0x2455b8u;

    // 0x2455b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2455b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2455bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2455bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2455c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2455c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2455c4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x2455c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2455c8: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x2455c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2455cc: 0x9783e2e0  lhu         $v1, -0x1D20($gp)
    ctx->pc = 0x2455ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959840)));
    // 0x2455d0: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2455d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2455d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2455d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2455d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2455d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2455dc: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2455DCu;
    {
        const bool branch_taken_0x2455dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2455E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2455DCu;
        // 0x2455e0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2455dc) {
            ctx->pc = 0x2456B0u;
            goto label_2456b0;
        }
    }
    ctx->pc = 0x2455E4u;
    // 0x2455e4: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x2455e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2455e8: 0x9787e2e0  lhu         $a3, -0x1D20($gp)
    ctx->pc = 0x2455e8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959840)));
    // 0x2455ec: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2455ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2455f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2455f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2455f4: 0x24a5f488  addiu       $a1, $a1, -0xB78
    ctx->pc = 0x2455f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964360));
    // 0x2455f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2455F8u;
    SET_GPR_U32(ctx, 31, 0x245600u);
    ctx->pc = 0x2455FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2455F8u;
    // 0x2455fc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2455F8u, 0x245600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245600u;
label_245600:
    // 0x245600: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x245600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x245604: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x245604u;
    SET_GPR_U32(ctx, 31, 0x24560Cu);
    ctx->pc = 0x245608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245604u;
    // 0x245608: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x245604u, 0x24560Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24560Cu;
label_24560c:
    // 0x24560c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x24560cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245610: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x245610u;
    {
        const bool branch_taken_0x245610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x245614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245610u;
        // 0x245614: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245610) {
            ctx->pc = 0x2456B0u;
            goto label_2456b0;
        }
    }
    ctx->pc = 0x245618u;
    // 0x245618: 0x3c054144  lui         $a1, 0x4144
    ctx->pc = 0x245618u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16708 << 16));
    // 0x24561c: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x24561cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x245620: 0xc06a0f0  jal         func_1A83C0
    ctx->pc = 0x245620u;
    SET_GPR_U32(ctx, 31, 0x245628u);
    ctx->pc = 0x245624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245620u;
    // 0x245624: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A83C0u, 0x245620u, 0x245628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245628u;
label_245628:
    // 0x245628: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x245628u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x24562c: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x24562Cu;
    {
        const bool branch_taken_0x24562c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x245630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24562Cu;
        // 0x245630: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24562c) {
            ctx->pc = 0x2456B4u;
            goto label_2456b4;
        }
    }
    ctx->pc = 0x245634u;
    // 0x245634: 0x1220001e  beqz        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x245634u;
    {
        const bool branch_taken_0x245634 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x245638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245634u;
        // 0x245638: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245634) {
            ctx->pc = 0x2456B0u;
            goto label_2456b0;
        }
    }
    ctx->pc = 0x24563Cu;
    // 0x24563c: 0x9787e2e0  lhu         $a3, -0x1D20($gp)
    ctx->pc = 0x24563cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959840)));
    // 0x245640: 0x24a5f4c0  addiu       $a1, $a1, -0xB40
    ctx->pc = 0x245640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964416));
    // 0x245644: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x245644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245648: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x245648u;
    SET_GPR_U32(ctx, 31, 0x245650u);
    ctx->pc = 0x24564Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245648u;
    // 0x24564c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x245648u, 0x245650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245650u;
label_245650:
    // 0x245650: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x245650u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245654: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x245654u;
    {
        const bool branch_taken_0x245654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x245658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245654u;
        // 0x245658: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245654) {
            ctx->pc = 0x245664u;
            goto label_245664;
        }
    }
    ctx->pc = 0x24565Cu;
    // 0x24565c: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24565Cu;
    {
        const bool branch_taken_0x24565c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24565c) {
            ctx->pc = 0x245660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24565Cu;
            // 0x245660: 0x37a40008  ori         $a0, $sp, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x245674u;
            goto label_245674;
        }
    }
    ctx->pc = 0x245664u;
label_245664:
    // 0x245664: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x245664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x245668: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x245668u;
    {
        const bool branch_taken_0x245668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x24566Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245668u;
        // 0x24566c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245668) {
            ctx->pc = 0x2456B4u;
            goto label_2456b4;
        }
    }
    ctx->pc = 0x245670u;
    // 0x245670: 0x37a40008  ori         $a0, $sp, 0x8
    ctx->pc = 0x245670u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_245674:
    // 0x245674: 0x37a5000c  ori         $a1, $sp, 0xC
    ctx->pc = 0x245674u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x245678: 0xc078e6e  jal         func_1E39B8
    ctx->pc = 0x245678u;
    SET_GPR_U32(ctx, 31, 0x245680u);
    ctx->pc = 0x24567Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245678u;
    // 0x24567c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E39B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E39B8u, 0x245678u, 0x245680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245680u;
label_245680:
    // 0x245680: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x245680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x245684: 0xc0789f0  jal         func_1E27C0
    ctx->pc = 0x245684u;
    SET_GPR_U32(ctx, 31, 0x24568Cu);
    ctx->pc = 0x245688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245684u;
    // 0x245688: 0x248460d8  addiu       $a0, $a0, 0x60D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E27C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E27C0u, 0x245684u, 0x24568Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24568Cu;
label_24568c:
    // 0x24568c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x24568cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x245690: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x245690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x245694: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x245694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x245698: 0xc078972  jal         func_1E25C8
    ctx->pc = 0x245698u;
    SET_GPR_U32(ctx, 31, 0x2456A0u);
    ctx->pc = 0x24569Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245698u;
    // 0x24569c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E25C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E25C8u, 0x245698u, 0x2456A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2456A0u;
label_2456a0:
    // 0x2456a0: 0xc0789f0  jal         func_1E27C0
    ctx->pc = 0x2456A0u;
    SET_GPR_U32(ctx, 31, 0x2456A8u);
    ctx->pc = 0x2456A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2456A0u;
    // 0x2456a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E27C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E27C0u, 0x2456A0u, 0x2456A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2456A8u;
label_2456a8:
    // 0x2456a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2456A8u;
    {
        const bool branch_taken_0x2456a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2456ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2456A8u;
        // 0x2456ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2456a8) {
            ctx->pc = 0x2456B4u;
            goto label_2456b4;
        }
    }
    ctx->pc = 0x2456B0u;
label_2456b0:
    // 0x2456b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2456b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2456b4:
    // 0x2456b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2456b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2456b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2456b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2456bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2456bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2456c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2456C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2456C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2456C0u;
        // 0x2456c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2456C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2456C8u;
}
