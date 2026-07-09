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

// Function: sub_001F9248
// Address: 0x1f9248 - 0x1f9360
void sub_001F9248_0x1f9248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9248_0x1f9248");
#endif

    switch (ctx->pc) {
        case 0x1f9290u: goto label_1f9290;
        case 0x1f92b8u: goto label_1f92b8;
        case 0x1f92ccu: goto label_1f92cc;
        case 0x1f92e8u: goto label_1f92e8;
        case 0x1f9310u: goto label_1f9310;
        case 0x1f9334u: goto label_1f9334;
        case 0x1f9348u: goto label_1f9348;
        default: break;
    }

    ctx->pc = 0x1f9248u;

    // 0x1f9248: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f9248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f924c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1f924cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1f9250: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1f9250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f9254: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f9254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9258: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1f9258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1f925c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f925cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9260: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f9260u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f9264: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1f9264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1f9268: 0x24a51e28  addiu       $a1, $a1, 0x1E28
    ctx->pc = 0x1f9268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7720));
    // 0x1f926c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1f926cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1f9270: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9274: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1f9274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1f9278: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1f9278u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1f927c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1f927cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1f9280: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x1f9280u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1f9284: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f9284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f9288: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9288u;
    SET_GPR_U32(ctx, 31, 0x1F9290u);
    ctx->pc = 0x1F928Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9288u;
    // 0x1f928c: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9288u, 0x1F9290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9290u;
label_1f9290:
    // 0x1f9290: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x1F9290u;
    {
        const bool branch_taken_0x1f9290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9290) {
            ctx->pc = 0x1F9294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9290u;
            // 0x1f9294: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F934Cu;
            goto label_1f934c;
        }
    }
    ctx->pc = 0x1F9298u;
    // 0x1f9298: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1f9298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f929c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1F929Cu;
    {
        const bool branch_taken_0x1f929c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f929c) {
            ctx->pc = 0x1F92CCu;
            goto label_1f92cc;
        }
    }
    ctx->pc = 0x1F92A4u;
    // 0x1f92a4: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1f92a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f92a8: 0x830018  mult        $zero, $a0, $v1
    ctx->pc = 0x1f92a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1f92ac: 0x2012  mflo        $a0
    ctx->pc = 0x1f92acu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1f92b0: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x1F92B0u;
    SET_GPR_U32(ctx, 31, 0x1F92B8u);
    ctx->pc = 0x1F92B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F92B0u;
    // 0x1f92b4: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x1F92B0u, 0x1F92B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F92B8u;
label_1f92b8:
    // 0x1f92b8: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x1F92B8u;
    {
        const bool branch_taken_0x1f92b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f92b8) {
            ctx->pc = 0x1F92BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F92B8u;
            // 0x1f92bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F934Cu;
            goto label_1f934c;
        }
    }
    ctx->pc = 0x1F92C0u;
    // 0x1f92c0: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x1f92c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1f92c4: 0xc07dfe8  jal         func_1F7FA0
    ctx->pc = 0x1F92C4u;
    SET_GPR_U32(ctx, 31, 0x1F92CCu);
    ctx->pc = 0x1F92C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F92C4u;
    // 0x1f92c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7FA0u, 0x1F92C4u, 0x1F92CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F92CCu;
label_1f92cc:
    // 0x1f92cc: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1F92CCu;
    {
        const bool branch_taken_0x1f92cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f92cc) {
            ctx->pc = 0x1F92D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F92CCu;
            // 0x1f92d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F934Cu;
            goto label_1f934c;
        }
    }
    ctx->pc = 0x1F92D4u;
    // 0x1f92d4: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1f92d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f92d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f92d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f92dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f92dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f92e0: 0xc082ea2  jal         func_20BA88
    ctx->pc = 0x1F92E0u;
    SET_GPR_U32(ctx, 31, 0x1F92E8u);
    ctx->pc = 0x1F92E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F92E0u;
    // 0x1f92e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BA88u, 0x1F92E0u, 0x1F92E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F92E8u;
label_1f92e8:
    // 0x1f92e8: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1F92E8u;
    {
        const bool branch_taken_0x1f92e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f92e8) {
            ctx->pc = 0x1F92ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F92E8u;
            // 0x1f92ec: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F934Cu;
            goto label_1f934c;
        }
    }
    ctx->pc = 0x1F92F0u;
    // 0x1f92f0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1f92f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f92f4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1f92f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1f92f8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x1f92f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x1f92fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f92fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9300: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1f9300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1f9304: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x1f9304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x1f9308: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1F9308u;
    SET_GPR_U32(ctx, 31, 0x1F9310u);
    ctx->pc = 0x1F930Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9308u;
    // 0x1f930c: 0xa3a0000c  sb          $zero, 0xC($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1F9308u, 0x1F9310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9310u;
label_1f9310:
    // 0x1f9310: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1F9310u;
    {
        const bool branch_taken_0x1f9310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9310) {
            ctx->pc = 0x1F9314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9310u;
            // 0x1f9314: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F934Cu;
            goto label_1f934c;
        }
    }
    ctx->pc = 0x1F9318u;
    // 0x1f9318: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f9318u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f931c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f931cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9320: 0x24a51e80  addiu       $a1, $a1, 0x1E80
    ctx->pc = 0x1f9320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7808));
    // 0x1f9324: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9328: 0x240703f1  addiu       $a3, $zero, 0x3F1
    ctx->pc = 0x1f9328u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1f932c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F932Cu;
    SET_GPR_U32(ctx, 31, 0x1F9334u);
    ctx->pc = 0x1F9330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F932Cu;
    // 0x1f9330: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F932Cu, 0x1F9334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9334u;
label_1f9334:
    // 0x1f9334: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F9334u;
    {
        const bool branch_taken_0x1f9334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9334) {
            ctx->pc = 0x1F9338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9334u;
            // 0x1f9338: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F934Cu;
            goto label_1f934c;
        }
    }
    ctx->pc = 0x1F933Cu;
    // 0x1f933c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f933cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9340: 0xc066d22  jal         func_19B488
    ctx->pc = 0x1F9340u;
    SET_GPR_U32(ctx, 31, 0x1F9348u);
    ctx->pc = 0x1F9344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9340u;
    // 0x1f9344: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B488u, 0x1F9340u, 0x1F9348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9348u;
label_1f9348:
    // 0x1f9348: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1f9348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1f934c:
    // 0x1f934c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1f934cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f9350: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f9350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f9354: 0x3e00008  jr          $ra
    ctx->pc = 0x1F9354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F9358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9354u;
        // 0x1f9358: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F935Cu;
    // 0x1f935c: 0x0  nop
    ctx->pc = 0x1f935cu;
    // NOP
}
