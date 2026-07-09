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

// Function: FUN_004e4678
// Address: 0x4e4678 - 0x4e4958
void FUN_004e4678_0x4e4678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e4678_0x4e4678");
#endif

    switch (ctx->pc) {
        case 0x4e46a4u: goto label_4e46a4;
        case 0x4e46bcu: goto label_4e46bc;
        case 0x4e46d0u: goto label_4e46d0;
        case 0x4e46e4u: goto label_4e46e4;
        case 0x4e46f0u: goto label_4e46f0;
        case 0x4e4700u: goto label_4e4700;
        case 0x4e4720u: goto label_4e4720;
        case 0x4e4748u: goto label_4e4748;
        case 0x4e4758u: goto label_4e4758;
        case 0x4e4778u: goto label_4e4778;
        case 0x4e47b0u: goto label_4e47b0;
        case 0x4e47d0u: goto label_4e47d0;
        case 0x4e47d8u: goto label_4e47d8;
        case 0x4e47f0u: goto label_4e47f0;
        case 0x4e4824u: goto label_4e4824;
        case 0x4e483cu: goto label_4e483c;
        case 0x4e4850u: goto label_4e4850;
        case 0x4e4870u: goto label_4e4870;
        case 0x4e4878u: goto label_4e4878;
        case 0x4e4898u: goto label_4e4898;
        case 0x4e48b0u: goto label_4e48b0;
        case 0x4e48e0u: goto label_4e48e0;
        case 0x4e48e8u: goto label_4e48e8;
        case 0x4e48fcu: goto label_4e48fc;
        case 0x4e491cu: goto label_4e491c;
        case 0x4e4934u: goto label_4e4934;
        default: break;
    }

    ctx->pc = 0x4e4678u;

    // 0x4e4678: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4e4678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4e467c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4e467cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4e4680: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4e4680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4e4684: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e4684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4688: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4e4688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4e468c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4e468cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4e4690: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4e4690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4e4694: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4e4694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4e4698: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4e4698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4e469c: 0xc139256  jal         func_4E4958
    ctx->pc = 0x4E469Cu;
    SET_GPR_U32(ctx, 31, 0x4E46A4u);
    ctx->pc = 0x4E46A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E469Cu;
    // 0x4e46a0: 0x30b0ffff  andi        $s0, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4958u, 0x4E469Cu, 0x4E46A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E46A4u;
label_4e46a4:
    // 0x4e46a4: 0x104000a3  beqz        $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x4E46A4u;
    {
        const bool branch_taken_0x4e46a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E46A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E46A4u;
        // 0x4e46a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e46a4) {
            ctx->pc = 0x4E4934u;
            goto label_4e4934;
        }
    }
    ctx->pc = 0x4E46ACu;
    // 0x4e46ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e46acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e46b0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4e46b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e46b4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E46B4u;
    SET_GPR_U32(ctx, 31, 0x4E46BCu);
    ctx->pc = 0x4E46B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E46B4u;
    // 0x4e46b8: 0x8e3201d0  lw          $s2, 0x1D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E46B4u, 0x4E46BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E46BCu;
label_4e46bc:
    // 0x4e46bc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x4e46bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4e46c0: 0xa3b00000  sb          $s0, 0x0($sp)
    ctx->pc = 0x4e46c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x4e46c4: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x4e46c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e46c8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4E46C8u;
    SET_GPR_U32(ctx, 31, 0x4E46D0u);
    ctx->pc = 0x4E46CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E46C8u;
    // 0x4e46cc: 0x26240260  addiu       $a0, $s1, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4E46C8u, 0x4E46D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E46D0u;
label_4e46d0:
    // 0x4e46d0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4E46D0u;
    {
        const bool branch_taken_0x4e46d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E46D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E46D0u;
        // 0x4e46d4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e46d0) {
            ctx->pc = 0x4E474Cu;
            goto label_4e474c;
        }
    }
    ctx->pc = 0x4E46D8u;
    // 0x4e46d8: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x4e46d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x4e46dc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E46DCu;
    SET_GPR_U32(ctx, 31, 0x4E46E4u);
    ctx->pc = 0x4E46E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E46DCu;
    // 0x4e46e0: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E46DCu, 0x4E46E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E46E4u;
label_4e46e4:
    // 0x4e46e4: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4e46e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e46e8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E46E8u;
    SET_GPR_U32(ctx, 31, 0x4E46F0u);
    ctx->pc = 0x4E46ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E46E8u;
    // 0x4e46ec: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E46E8u, 0x4E46F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E46F0u;
label_4e46f0:
    // 0x4e46f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e46f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e46f4: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4e46f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4e46f8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E46F8u;
    SET_GPR_U32(ctx, 31, 0x4E4700u);
    ctx->pc = 0x4E46FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E46F8u;
    // 0x4e46fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E46F8u, 0x4E4700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4700u;
label_4e4700:
    // 0x4e4700: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4e4700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4e4704: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4e4704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4e4708: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e4708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e470c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4e470cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4710: 0x2052823  subu        $a1, $s0, $a1
    ctx->pc = 0x4e4710u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x4e4714: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e4714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4718: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4E4718u;
    SET_GPR_U32(ctx, 31, 0x4E4720u);
    ctx->pc = 0x4E471Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4718u;
    // 0x4e471c: 0xa38024  and         $s0, $a1, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4E4718u, 0x4E4720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4720u;
label_4e4720:
    // 0x4e4720: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E4720u;
    {
        const bool branch_taken_0x4e4720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4720u;
        // 0x4e4724: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4720) {
            ctx->pc = 0x4E473Cu;
            goto label_4e473c;
        }
    }
    ctx->pc = 0x4E4728u;
    // 0x4e4728: 0x92230318  lbu         $v1, 0x318($s1)
    ctx->pc = 0x4e4728u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x4e472c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E472Cu;
    {
        const bool branch_taken_0x4e472c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E4730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E472Cu;
        // 0x4e4730: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e472c) {
            ctx->pc = 0x4E4740u;
            goto label_4e4740;
        }
    }
    ctx->pc = 0x4E4734u;
    // 0x4e4734: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x4e4734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x4e4738: 0x508023  subu        $s0, $v0, $s0
    ctx->pc = 0x4e4738u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_4e473c:
    // 0x4e473c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e473cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4e4740:
    // 0x4e4740: 0xc13918a  jal         func_4E4628
    ctx->pc = 0x4E4740u;
    SET_GPR_U32(ctx, 31, 0x4E4748u);
    ctx->pc = 0x4E4744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4740u;
    // 0x4e4744: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4628u, 0x4E4740u, 0x4E4748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4748u;
label_4e4748:
    // 0x4e4748: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x4e4748u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
label_4e474c:
    // 0x4e474c: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4e474cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4e4750: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E4750u;
    SET_GPR_U32(ctx, 31, 0x4E4758u);
    ctx->pc = 0x4E4754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4750u;
    // 0x4e4754: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E4750u, 0x4E4758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4758u;
label_4e4758:
    // 0x4e4758: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4e4758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4e475c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4e475cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4e4760: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e4760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e4764: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4e4764u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4768: 0x2452823  subu        $a1, $s2, $a1
    ctx->pc = 0x4e4768u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x4e476c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e476cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4770: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4E4770u;
    SET_GPR_U32(ctx, 31, 0x4E4778u);
    ctx->pc = 0x4E4774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4770u;
    // 0x4e4774: 0xa39024  and         $s2, $a1, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4E4770u, 0x4E4778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4778u;
label_4e4778:
    // 0x4e4778: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E4778u;
    {
        const bool branch_taken_0x4e4778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4778u;
        // 0x4e477c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4778) {
            ctx->pc = 0x4E4794u;
            goto label_4e4794;
        }
    }
    ctx->pc = 0x4E4780u;
    // 0x4e4780: 0x92230318  lbu         $v1, 0x318($s1)
    ctx->pc = 0x4e4780u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x4e4784: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E4784u;
    {
        const bool branch_taken_0x4e4784 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e4784) {
            ctx->pc = 0x4E4788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4784u;
            // 0x4e4788: 0x3c100010  lui         $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4798u;
            goto label_4e4798;
        }
    }
    ctx->pc = 0x4E478Cu;
    // 0x4e478c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x4e478cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x4e4790: 0x529023  subu        $s2, $v0, $s2
    ctx->pc = 0x4e4790u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_4e4794:
    // 0x4e4794: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x4e4794u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
label_4e4798:
    // 0x4e4798: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4e4798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e479c: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x4e479cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x4e47a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e47a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e47a4: 0x108543  sra         $s0, $s0, 21
    ctx->pc = 0x4e47a4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 21));
    // 0x4e47a8: 0xc13918a  jal         func_4E4628
    ctx->pc = 0x4E47A8u;
    SET_GPR_U32(ctx, 31, 0x4E47B0u);
    ctx->pc = 0x4E47ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E47A8u;
    // 0x4e47ac: 0x32100007  andi        $s0, $s0, 0x7 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4628u, 0x4E47A8u, 0x4E47B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E47B0u;
label_4e47b0:
    // 0x4e47b0: 0x27858c70  addiu       $a1, $gp, -0x7390
    ctx->pc = 0x4e47b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937712));
    // 0x4e47b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e47b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e47b8: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x4e47b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x4e47bc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4e47bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4e47c0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x4e47c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x4e47c4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4e47c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4e47c8: 0xc13928c  jal         func_4E4A30
    ctx->pc = 0x4E47C8u;
    SET_GPR_U32(ctx, 31, 0x4E47D0u);
    ctx->pc = 0x4E47CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E47C8u;
    // 0x4e47cc: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4A30u, 0x4E47C8u, 0x4E47D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E47D0u;
label_4e47d0:
    // 0x4e47d0: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E47D0u;
    SET_GPR_U32(ctx, 31, 0x4E47D8u);
    ctx->pc = 0x4E47D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E47D0u;
    // 0x4e47d4: 0xa3a20003  sb          $v0, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E47D0u, 0x4E47D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E47D8u;
label_4e47d8:
    // 0x4e47d8: 0x16220052  bne         $s1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x4E47D8u;
    {
        const bool branch_taken_0x4e47d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E47DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E47D8u;
        // 0x4e47dc: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e47d8) {
            ctx->pc = 0x4E4924u;
            goto label_4e4924;
        }
    }
    ctx->pc = 0x4E47E0u;
    // 0x4e47e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e47e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e47e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4e47e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e47e8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4E47E8u;
    SET_GPR_U32(ctx, 31, 0x4E47F0u);
    ctx->pc = 0x4E47ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E47E8u;
    // 0x4e47ec: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4E47E8u, 0x4E47F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E47F0u;
label_4e47f0:
    // 0x4e47f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4e47f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e47f4: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x4e47f4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4e47f8: 0x12540005  beq         $s2, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E47F8u;
    {
        const bool branch_taken_0x4e47f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        ctx->pc = 0x4E47FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E47F8u;
        // 0x4e47fc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e47f8) {
            ctx->pc = 0x4E4810u;
            goto label_4e4810;
        }
    }
    ctx->pc = 0x4E4800u;
    // 0x4e4800: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4e4800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e4804: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x4e4804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x4e4808: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4e4808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4e480c: 0x90550002  lbu         $s5, 0x2($v0)
    ctx->pc = 0x4e480cu;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_4e4810:
    // 0x4e4810: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4e4810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e4814: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x4e4814u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4e4818: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e4818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e481c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4E481Cu;
    SET_GPR_U32(ctx, 31, 0x4E4824u);
    ctx->pc = 0x4E4820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E481Cu;
    // 0x4e4820: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4E481Cu, 0x4E4824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4824u;
label_4e4824:
    // 0x4e4824: 0x26300498  addiu       $s0, $s1, 0x498
    ctx->pc = 0x4e4824u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1176));
    // 0x4e4828: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4e4828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e482c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4e482cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4830: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e4830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4834: 0xc12e0ba  jal         func_4B82E8
    ctx->pc = 0x4E4834u;
    SET_GPR_U32(ctx, 31, 0x4E483Cu);
    ctx->pc = 0x4E4838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4834u;
    // 0x4e4838: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B82E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B82E8u, 0x4E4834u, 0x4E483Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E483Cu;
label_4e483c:
    // 0x4e483c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4e483cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e4840: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e4840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4844: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4e4844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4848: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4E4848u;
    SET_GPR_U32(ctx, 31, 0x4E4850u);
    ctx->pc = 0x4E484Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4848u;
    // 0x4e484c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4E4848u, 0x4E4850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4850u;
label_4e4850:
    // 0x4e4850: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4e4850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4e4854: 0x2403dfff  addiu       $v1, $zero, -0x2001
    ctx->pc = 0x4e4854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x4e4858: 0x2405fff7  addiu       $a1, $zero, -0x9
    ctx->pc = 0x4e4858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x4e485c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e485cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4860: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e4860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e4864: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4e4864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4e4868: 0xc1279ea  jal         func_49E7A8
    ctx->pc = 0x4E4868u;
    SET_GPR_U32(ctx, 31, 0x4E4870u);
    ctx->pc = 0x4E486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4868u;
    // 0x4e486c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7A8u, 0x4E4868u, 0x4E4870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4870u;
label_4e4870:
    // 0x4e4870: 0xc1279ee  jal         func_49E7B8
    ctx->pc = 0x4E4870u;
    SET_GPR_U32(ctx, 31, 0x4E4878u);
    ctx->pc = 0x4E4874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4870u;
    // 0x4e4874: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7B8u, 0x4E4870u, 0x4E4878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4878u;
label_4e4878:
    // 0x4e4878: 0x1674001d  bne         $s3, $s4, . + 4 + (0x1D << 2)
    ctx->pc = 0x4E4878u;
    {
        const bool branch_taken_0x4e4878 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 20));
        ctx->pc = 0x4E487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4878u;
        // 0x4e487c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4878) {
            ctx->pc = 0x4E48F0u;
            goto label_4e48f0;
        }
    }
    ctx->pc = 0x4E4880u;
    // 0x4e4880: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4e4880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4e4884: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x4e4884u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x4e4888: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E4888u;
    {
        const bool branch_taken_0x4e4888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4888u;
        // 0x4e488c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4888) {
            ctx->pc = 0x4E48A8u;
            goto label_4e48a8;
        }
    }
    ctx->pc = 0x4E4890u;
    // 0x4e4890: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4E4890u;
    SET_GPR_U32(ctx, 31, 0x4E4898u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4E4890u, 0x4E4898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4898u;
label_4e4898:
    // 0x4e4898: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x4e4898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x4e489c: 0x10430025  beq         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x4E489Cu;
    {
        const bool branch_taken_0x4e489c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4E48A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E489Cu;
        // 0x4e48a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e489c) {
            ctx->pc = 0x4E4934u;
            goto label_4e4934;
        }
    }
    ctx->pc = 0x4E48A4u;
    // 0x4e48a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e48a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e48a8:
    // 0x4e48a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E48A8u;
    SET_GPR_U32(ctx, 31, 0x4E48B0u);
    ctx->pc = 0x4E48ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E48A8u;
    // 0x4e48ac: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E48A8u, 0x4E48B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E48B0u;
label_4e48b0:
    // 0x4e48b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e48b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e48b4: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x4e48b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e48b8: 0x12530003  beq         $s2, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E48B8u;
    {
        const bool branch_taken_0x4e48b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 19));
        ctx->pc = 0x4E48BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E48B8u;
        // 0x4e48bc: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e48b8) {
            ctx->pc = 0x4E48C8u;
            goto label_4e48c8;
        }
    }
    ctx->pc = 0x4E48C0u;
    // 0x4e48c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E48C0u;
    {
        const bool branch_taken_0x4e48c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E48C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E48C0u;
        // 0x4e48c4: 0xa3b50002  sb          $s5, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e48c0) {
            ctx->pc = 0x4E48CCu;
            goto label_4e48cc;
        }
    }
    ctx->pc = 0x4E48C8u;
label_4e48c8:
    // 0x4e48c8: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x4e48c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
label_4e48cc:
    // 0x4e48cc: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4e48ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e48d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e48d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e48d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4e48d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e48d8: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x4E48D8u;
    SET_GPR_U32(ctx, 31, 0x4E48E0u);
    ctx->pc = 0x4E48DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E48D8u;
    // 0x4e48dc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x4E48D8u, 0x4E48E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E48E0u;
label_4e48e0:
    // 0x4e48e0: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x4E48E0u;
    SET_GPR_U32(ctx, 31, 0x4E48E8u);
    ctx->pc = 0x4E48E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E48E0u;
    // 0x4e48e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x4E48E0u, 0x4E48E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E48E8u;
label_4e48e8:
    // 0x4e48e8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4E48E8u;
    {
        const bool branch_taken_0x4e48e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E48ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E48E8u;
        // 0x4e48ec: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e48e8) {
            ctx->pc = 0x4E4938u;
            goto label_4e4938;
        }
    }
    ctx->pc = 0x4E48F0u;
label_4e48f0:
    // 0x4e48f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e48f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e48f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E48F4u;
    SET_GPR_U32(ctx, 31, 0x4E48FCu);
    ctx->pc = 0x4E48F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E48F4u;
    // 0x4e48f8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E48F4u, 0x4E48FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E48FCu;
label_4e48fc:
    // 0x4e48fc: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4e48fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e4900: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x4e4900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4e4904: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4e4904u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e4908: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4e4908u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e490c: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x4e490cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e4910: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e4910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4914: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x4E4914u;
    SET_GPR_U32(ctx, 31, 0x4E491Cu);
    ctx->pc = 0x4E4918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4914u;
    // 0x4e4918: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x4E4914u, 0x4E491Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E491Cu;
label_4e491c:
    // 0x4e491c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4E491Cu;
    {
        const bool branch_taken_0x4e491c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E491Cu;
        // 0x4e4920: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e491c) {
            ctx->pc = 0x4E4938u;
            goto label_4e4938;
        }
    }
    ctx->pc = 0x4E4924u;
label_4e4924:
    // 0x4e4924: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4e4924u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4928: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e4928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e492c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4E492Cu;
    SET_GPR_U32(ctx, 31, 0x4E4934u);
    ctx->pc = 0x4E4930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E492Cu;
    // 0x4e4930: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4E492Cu, 0x4E4934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4934u;
label_4e4934:
    // 0x4e4934: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4e4934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4e4938:
    // 0x4e4938: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4e4938u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e493c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4e493cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e4940: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4e4940u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e4944: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4e4944u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e4948: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4e4948u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e494c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4e494cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e4950: 0x3e00008  jr          $ra
    ctx->pc = 0x4E4950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E4954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4950u;
        // 0x4e4954: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E4950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E4958u;
}
