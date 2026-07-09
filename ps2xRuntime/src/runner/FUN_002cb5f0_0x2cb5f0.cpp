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

// Function: FUN_002cb5f0
// Address: 0x2cb5f0 - 0x2cb718
void FUN_002cb5f0_0x2cb5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002cb5f0_0x2cb5f0");
#endif

    switch (ctx->pc) {
        case 0x2cb610u: goto label_2cb610;
        case 0x2cb644u: goto label_2cb644;
        case 0x2cb658u: goto label_2cb658;
        case 0x2cb674u: goto label_2cb674;
        case 0x2cb688u: goto label_2cb688;
        case 0x2cb6a4u: goto label_2cb6a4;
        case 0x2cb6c0u: goto label_2cb6c0;
        case 0x2cb6d4u: goto label_2cb6d4;
        case 0x2cb708u: goto label_2cb708;
        default: break;
    }

    ctx->pc = 0x2cb5f0u;

    // 0x2cb5f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2cb5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2cb5f4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2cb5f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb5f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2cb5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2cb5fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cb5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cb600: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CB600u;
    {
        const bool branch_taken_0x2cb600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB600u;
        // 0x2cb604: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb600) {
            ctx->pc = 0x2CB610u;
            goto label_2cb610;
        }
    }
    ctx->pc = 0x2CB608u;
    // 0x2cb608: 0xc0b2ca4  jal         func_2CB290
    ctx->pc = 0x2CB608u;
    SET_GPR_U32(ctx, 31, 0x2CB610u);
    ctx->pc = 0x2CB60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB608u;
    // 0x2cb60c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB290u, 0x2CB608u, 0x2CB610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB610u;
label_2cb610:
    // 0x2cb610: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2cb610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2cb614: 0x2445fff6  addiu       $a1, $v0, -0xA
    ctx->pc = 0x2cb614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x2cb618: 0x2ca30009  sltiu       $v1, $a1, 0x9
    ctx->pc = 0x2cb618u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2cb61c: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x2CB61Cu;
    {
        const bool branch_taken_0x2cb61c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB61Cu;
        // 0x2cb620: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb61c) {
            ctx->pc = 0x2CB6B8u;
            goto label_2cb6b8;
        }
    }
    ctx->pc = 0x2CB624u;
    // 0x2cb624: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2cb624u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2cb628: 0x24426720  addiu       $v0, $v0, 0x6720
    ctx->pc = 0x2cb628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26400));
    // 0x2cb62c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2cb62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2cb630: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2cb630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cb634: 0x800008  jr          $a0
    ctx->pc = 0x2CB634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2CB63Cu: goto label_2cb63c;
            case 0x2CB66Cu: goto label_2cb66c;
            case 0x2CB69Cu: goto label_2cb69c;
            case 0x2CB6B8u: goto label_2cb6b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB634u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2CB63Cu;
label_2cb63c:
    // 0x2cb63c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB63Cu;
    SET_GPR_U32(ctx, 31, 0x2CB644u);
    ctx->pc = 0x2CB640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB63Cu;
    // 0x2cb640: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB63Cu, 0x2CB644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB644u;
label_2cb644:
    // 0x2cb644: 0x28420023  slti        $v0, $v0, 0x23
    ctx->pc = 0x2cb644u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x2cb648: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2CB648u;
    {
        const bool branch_taken_0x2cb648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB648u;
        // 0x2cb64c: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb648) {
            ctx->pc = 0x2CB6E8u;
            goto label_2cb6e8;
        }
    }
    ctx->pc = 0x2CB650u;
    // 0x2cb650: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB650u;
    SET_GPR_U32(ctx, 31, 0x2CB658u);
    ctx->pc = 0x2CB654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB650u;
    // 0x2cb654: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB650u, 0x2CB658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB658u;
label_2cb658:
    // 0x2cb658: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x2cb658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x2cb65c: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x2cb65cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2cb660: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x2cb660u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cb664: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2CB664u;
    {
        const bool branch_taken_0x2cb664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB664u;
        // 0x2cb668: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb664) {
            ctx->pc = 0x2CB6E4u;
            goto label_2cb6e4;
        }
    }
    ctx->pc = 0x2CB66Cu;
label_2cb66c:
    // 0x2cb66c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB66Cu;
    SET_GPR_U32(ctx, 31, 0x2CB674u);
    ctx->pc = 0x2CB670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB66Cu;
    // 0x2cb670: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB66Cu, 0x2CB674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB674u;
label_2cb674:
    // 0x2cb674: 0x28420023  slti        $v0, $v0, 0x23
    ctx->pc = 0x2cb674u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x2cb678: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2CB678u;
    {
        const bool branch_taken_0x2cb678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB678u;
        // 0x2cb67c: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb678) {
            ctx->pc = 0x2CB6E8u;
            goto label_2cb6e8;
        }
    }
    ctx->pc = 0x2CB680u;
    // 0x2cb680: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB680u;
    SET_GPR_U32(ctx, 31, 0x2CB688u);
    ctx->pc = 0x2CB684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB680u;
    // 0x2cb684: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB680u, 0x2CB688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB688u;
label_2cb688:
    // 0x2cb688: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x2cb688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x2cb68c: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x2cb68cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2cb690: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x2cb690u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cb694: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2CB694u;
    {
        const bool branch_taken_0x2cb694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB694u;
        // 0x2cb698: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb694) {
            ctx->pc = 0x2CB6E4u;
            goto label_2cb6e4;
        }
    }
    ctx->pc = 0x2CB69Cu;
label_2cb69c:
    // 0x2cb69c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB69Cu;
    SET_GPR_U32(ctx, 31, 0x2CB6A4u);
    ctx->pc = 0x2CB6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB69Cu;
    // 0x2cb6a0: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB69Cu, 0x2CB6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB6A4u;
label_2cb6a4:
    // 0x2cb6a4: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x2cb6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x2cb6a8: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x2cb6a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2cb6ac: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x2cb6acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cb6b0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2CB6B0u;
    {
        const bool branch_taken_0x2cb6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB6B0u;
        // 0x2cb6b4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb6b0) {
            ctx->pc = 0x2CB6E4u;
            goto label_2cb6e4;
        }
    }
    ctx->pc = 0x2CB6B8u;
label_2cb6b8:
    // 0x2cb6b8: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB6B8u;
    SET_GPR_U32(ctx, 31, 0x2CB6C0u);
    ctx->pc = 0x2CB6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB6B8u;
    // 0x2cb6bc: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB6B8u, 0x2CB6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB6C0u;
label_2cb6c0:
    // 0x2cb6c0: 0x2842001e  slti        $v0, $v0, 0x1E
    ctx->pc = 0x2cb6c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x2cb6c4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CB6C4u;
    {
        const bool branch_taken_0x2cb6c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB6C4u;
        // 0x2cb6c8: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb6c4) {
            ctx->pc = 0x2CB6E8u;
            goto label_2cb6e8;
        }
    }
    ctx->pc = 0x2CB6CCu;
    // 0x2cb6cc: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB6CCu;
    SET_GPR_U32(ctx, 31, 0x2CB6D4u);
    ctx->pc = 0x2CB6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB6CCu;
    // 0x2cb6d0: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB6CCu, 0x2CB6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB6D4u;
label_2cb6d4:
    // 0x2cb6d4: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x2cb6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x2cb6d8: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x2cb6d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2cb6dc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x2cb6dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cb6e0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2cb6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2cb6e4:
    // 0x2cb6e4: 0x43400a  movz        $t0, $v0, $v1
    ctx->pc = 0x2cb6e4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
label_2cb6e8:
    // 0x2cb6e8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cb6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cb6ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb6f0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb6f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cb6f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb6f8: 0x8c454338  lw          $a1, 0x4338($v0)
    ctx->pc = 0x2cb6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17208)));
    // 0x2cb6fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2cb6fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb700: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2CB700u;
    SET_GPR_U32(ctx, 31, 0x2CB708u);
    ctx->pc = 0x2CB704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB700u;
    // 0x2cb704: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2CB700u, 0x2CB708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB708u;
label_2cb708:
    // 0x2cb708: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2cb708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cb70c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cb70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cb710: 0x3e00008  jr          $ra
    ctx->pc = 0x2CB710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CB714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB710u;
        // 0x2cb714: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CB718u;
}
