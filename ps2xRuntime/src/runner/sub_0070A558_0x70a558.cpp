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

// Function: sub_0070A558
// Address: 0x70a558 - 0x70a688
void sub_0070A558_0x70a558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070A558_0x70a558");
#endif

    switch (ctx->pc) {
        case 0x70a588u: goto label_70a588;
        case 0x70a59cu: goto label_70a59c;
        case 0x70a5b8u: goto label_70a5b8;
        case 0x70a5c0u: goto label_70a5c0;
        case 0x70a5c8u: goto label_70a5c8;
        case 0x70a5d8u: goto label_70a5d8;
        case 0x70a5e0u: goto label_70a5e0;
        case 0x70a5fcu: goto label_70a5fc;
        case 0x70a604u: goto label_70a604;
        case 0x70a608u: goto label_70a608;
        case 0x70a624u: goto label_70a624;
        case 0x70a644u: goto label_70a644;
        case 0x70a658u: goto label_70a658;
        case 0x70a660u: goto label_70a660;
        case 0x70a670u: goto label_70a670;
        default: break;
    }

    ctx->pc = 0x70a558u;

    // 0x70a558: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x70a558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x70a55c: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70a55cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70a560: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x70a560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x70a564: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70a564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70a568: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x70a568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x70a56c: 0x24a54a00  addiu       $a1, $a1, 0x4A00
    ctx->pc = 0x70a56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18944));
    // 0x70a570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70a570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70a574: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a578: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x70a578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x70a57c: 0x8c480024  lw          $t0, 0x24($v0)
    ctx->pc = 0x70a57cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x70a580: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A580u;
    SET_GPR_U32(ctx, 31, 0x70A588u);
    ctx->pc = 0x70A584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A580u;
    // 0x70a584: 0x8c470020  lw          $a3, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A580u, 0x70A588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A588u;
label_70a588:
    // 0x70a588: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70a588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70a58c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a590: 0x24a54a48  addiu       $a1, $a1, 0x4A48
    ctx->pc = 0x70a590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19016));
    // 0x70a594: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A594u;
    SET_GPR_U32(ctx, 31, 0x70A59Cu);
    ctx->pc = 0x70A598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A594u;
    // 0x70a598: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A594u, 0x70A59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A59Cu;
label_70a59c:
    // 0x70a59c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x70a59cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a5a0: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70a5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70a5a4: 0x8c440020  lw          $a0, 0x20($v0)
    ctx->pc = 0x70a5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x70a5a8: 0x8c470024  lw          $a3, 0x24($v0)
    ctx->pc = 0x70a5a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x70a5ac: 0x8c450028  lw          $a1, 0x28($v0)
    ctx->pc = 0x70a5acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x70a5b0: 0xc1a4e82  jal         func_693A08
    ctx->pc = 0x70A5B0u;
    SET_GPR_U32(ctx, 31, 0x70A5B8u);
    ctx->pc = 0x70A5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A5B0u;
    // 0x70a5b4: 0x8c46002c  lw          $a2, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693A08u, 0x70A5B0u, 0x70A5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A5B8u;
label_70a5b8:
    // 0x70a5b8: 0xc1c29c6  jal         func_70A718
    ctx->pc = 0x70A5B8u;
    SET_GPR_U32(ctx, 31, 0x70A5C0u);
    ctx->pc = 0x70A718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70A718u, 0x70A5B8u, 0x70A5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A5C0u;
label_70a5c0:
    // 0x70a5c0: 0xc0b47ce  jal         func_2D1F38
    ctx->pc = 0x70A5C0u;
    SET_GPR_U32(ctx, 31, 0x70A5C8u);
    ctx->pc = 0x70A5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A5C0u;
    // 0x70a5c4: 0x8f84cad8  lw          $a0, -0x3528($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1F38u, 0x70A5C0u, 0x70A5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A5C8u;
label_70a5c8:
    // 0x70a5c8: 0x1620002a  bnez        $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x70A5C8u;
    {
        const bool branch_taken_0x70a5c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x70A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A5C8u;
        // 0x70a5cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a5c8) {
            ctx->pc = 0x70A674u;
            goto label_70a674;
        }
    }
    ctx->pc = 0x70A5D0u;
    // 0x70a5d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x70a5d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a5d4: 0x0  nop
    ctx->pc = 0x70a5d4u;
    // NOP
label_70a5d8:
    // 0x70a5d8: 0xc18ddc8  jal         func_637720
    ctx->pc = 0x70A5D8u;
    SET_GPR_U32(ctx, 31, 0x70A5E0u);
    ctx->pc = 0x70A5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A5D8u;
    // 0x70a5dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637720u, 0x70A5D8u, 0x70A5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A5E0u;
label_70a5e0:
    // 0x70a5e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x70a5e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x70a5e4: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x70a5e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x70a5e8: 0x0  nop
    ctx->pc = 0x70a5e8u;
    // NOP
    // 0x70a5ec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x70A5ECu;
    {
        const bool branch_taken_0x70a5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70a5ec) {
            ctx->pc = 0x70A5D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70a5d8;
        }
    }
    ctx->pc = 0x70A5F4u;
    // 0x70a5f4: 0xc19d238  jal         func_6748E0
    ctx->pc = 0x70A5F4u;
    SET_GPR_U32(ctx, 31, 0x70A5FCu);
    ctx->pc = 0x70A5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A5F4u;
    // 0x70a5f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6748E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6748E0u, 0x70A5F4u, 0x70A5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A5FCu;
label_70a5fc:
    // 0x70a5fc: 0xc1a2032  jal         func_6880C8
    ctx->pc = 0x70A5FCu;
    SET_GPR_U32(ctx, 31, 0x70A604u);
    ctx->pc = 0x6880C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6880C8u, 0x70A5FCu, 0x70A604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A604u;
label_70a604:
    // 0x70a604: 0x8f83cadc  lw          $v1, -0x3524($gp)
    ctx->pc = 0x70a604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
label_70a608:
    // 0x70a608: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x70a608u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x70a60c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70a60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a610: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x70a610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x70a614: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x70a614u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x70a618: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x70a618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x70a61c: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x70A61Cu;
    SET_GPR_U32(ctx, 31, 0x70A624u);
    ctx->pc = 0x70A620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A61Cu;
    // 0x70a620: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x70A61Cu, 0x70A624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A624u;
label_70a624:
    // 0x70a624: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x70a624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x70a628: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x70A628u;
    {
        const bool branch_taken_0x70a628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A628u;
        // 0x70a62c: 0x8f83cadc  lw          $v1, -0x3524($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a628) {
            ctx->pc = 0x70A608u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70a608;
        }
    }
    ctx->pc = 0x70A630u;
    // 0x70a630: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70a630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70a634: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a638: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x70a638u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x70a63c: 0xc1a1d0c  jal         func_687430
    ctx->pc = 0x70A63Cu;
    SET_GPR_U32(ctx, 31, 0x70A644u);
    ctx->pc = 0x70A640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A63Cu;
    // 0x70a640: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687430u, 0x70A63Cu, 0x70A644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A644u;
label_70a644:
    // 0x70a644: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70a644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70a648: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70a648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70a64c: 0x8c460018  lw          $a2, 0x18($v0)
    ctx->pc = 0x70a64cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x70a650: 0xc1a1d0c  jal         func_687430
    ctx->pc = 0x70A650u;
    SET_GPR_U32(ctx, 31, 0x70A658u);
    ctx->pc = 0x70A654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A650u;
    // 0x70a654: 0x8c450014  lw          $a1, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687430u, 0x70A650u, 0x70A658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A658u;
label_70a658:
    // 0x70a658: 0xc1a2092  jal         func_688248
    ctx->pc = 0x70A658u;
    SET_GPR_U32(ctx, 31, 0x70A660u);
    ctx->pc = 0x688248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688248u, 0x70A658u, 0x70A660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A660u;
label_70a660:
    // 0x70a660: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x70A660u;
    {
        const bool branch_taken_0x70a660 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x70A664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A660u;
        // 0x70a664: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a660) {
            ctx->pc = 0x70A674u;
            goto label_70a674;
        }
    }
    ctx->pc = 0x70A668u;
    // 0x70a668: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x70A668u;
    SET_GPR_U32(ctx, 31, 0x70A670u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x70A668u, 0x70A670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A670u;
label_70a670:
    // 0x70a670: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x70a670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_70a674:
    // 0x70a674: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x70a674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70a678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70a678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70a67c: 0x3e00008  jr          $ra
    ctx->pc = 0x70A67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70A680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A67Cu;
        // 0x70a680: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70A67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70A684u;
    // 0x70a684: 0x0  nop
    ctx->pc = 0x70a684u;
    // NOP
}
