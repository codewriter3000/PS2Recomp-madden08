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

// Function: sub_0035F690
// Address: 0x35f690 - 0x35f790
void sub_0035F690_0x35f690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035F690_0x35f690");
#endif

    switch (ctx->pc) {
        case 0x35f690u: goto label_35f690;
        case 0x35f694u: goto label_35f694;
        case 0x35f698u: goto label_35f698;
        case 0x35f69cu: goto label_35f69c;
        case 0x35f6a0u: goto label_35f6a0;
        case 0x35f6a4u: goto label_35f6a4;
        case 0x35f6a8u: goto label_35f6a8;
        case 0x35f6acu: goto label_35f6ac;
        case 0x35f6b0u: goto label_35f6b0;
        case 0x35f6b4u: goto label_35f6b4;
        case 0x35f6b8u: goto label_35f6b8;
        case 0x35f6bcu: goto label_35f6bc;
        case 0x35f6c0u: goto label_35f6c0;
        case 0x35f6c4u: goto label_35f6c4;
        case 0x35f6c8u: goto label_35f6c8;
        case 0x35f6ccu: goto label_35f6cc;
        case 0x35f6d0u: goto label_35f6d0;
        case 0x35f6d4u: goto label_35f6d4;
        case 0x35f6d8u: goto label_35f6d8;
        case 0x35f6dcu: goto label_35f6dc;
        case 0x35f6e0u: goto label_35f6e0;
        case 0x35f6e4u: goto label_35f6e4;
        case 0x35f6e8u: goto label_35f6e8;
        case 0x35f6ecu: goto label_35f6ec;
        case 0x35f6f0u: goto label_35f6f0;
        case 0x35f6f4u: goto label_35f6f4;
        case 0x35f6f8u: goto label_35f6f8;
        case 0x35f6fcu: goto label_35f6fc;
        case 0x35f700u: goto label_35f700;
        case 0x35f704u: goto label_35f704;
        case 0x35f708u: goto label_35f708;
        case 0x35f70cu: goto label_35f70c;
        case 0x35f710u: goto label_35f710;
        case 0x35f714u: goto label_35f714;
        case 0x35f718u: goto label_35f718;
        case 0x35f71cu: goto label_35f71c;
        case 0x35f720u: goto label_35f720;
        case 0x35f724u: goto label_35f724;
        case 0x35f728u: goto label_35f728;
        case 0x35f72cu: goto label_35f72c;
        case 0x35f730u: goto label_35f730;
        case 0x35f734u: goto label_35f734;
        case 0x35f738u: goto label_35f738;
        case 0x35f73cu: goto label_35f73c;
        case 0x35f740u: goto label_35f740;
        case 0x35f744u: goto label_35f744;
        case 0x35f748u: goto label_35f748;
        case 0x35f74cu: goto label_35f74c;
        case 0x35f750u: goto label_35f750;
        case 0x35f754u: goto label_35f754;
        case 0x35f758u: goto label_35f758;
        case 0x35f75cu: goto label_35f75c;
        case 0x35f760u: goto label_35f760;
        case 0x35f764u: goto label_35f764;
        case 0x35f768u: goto label_35f768;
        case 0x35f76cu: goto label_35f76c;
        case 0x35f770u: goto label_35f770;
        case 0x35f774u: goto label_35f774;
        case 0x35f778u: goto label_35f778;
        case 0x35f77cu: goto label_35f77c;
        case 0x35f780u: goto label_35f780;
        case 0x35f784u: goto label_35f784;
        case 0x35f788u: goto label_35f788;
        case 0x35f78cu: goto label_35f78c;
        default: break;
    }

    ctx->pc = 0x35f690u;

label_35f690:
    // 0x35f690: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35f690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35f694:
    // 0x35f694: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35f694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35f698:
    // 0x35f698: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35f698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_35f69c:
    // 0x35f69c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35f69cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35f6a0:
    // 0x35f6a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35f6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_35f6a4:
    // 0x35f6a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x35f6a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35f6a8:
    // 0x35f6a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35f6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35f6ac:
    // 0x35f6ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35f6b0:
    // 0x35f6b0: 0x8e23005c  lw          $v1, 0x5C($s1)
    ctx->pc = 0x35f6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_35f6b4:
    // 0x35f6b4: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
label_35f6b8:
    if (ctx->pc == 0x35F6B8u) {
        ctx->pc = 0x35F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F6B4u;
        // 0x35f6b8: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F6BCu;
        goto label_35f6bc;
    }
    ctx->pc = 0x35F6B4u;
    {
        const bool branch_taken_0x35f6b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x35F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F6B4u;
        // 0x35f6b8: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f6b4) {
            ctx->pc = 0x35F728u;
            goto label_35f728;
        }
    }
    ctx->pc = 0x35F6BCu;
label_35f6bc:
    // 0x35f6bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35f6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35f6c0:
    // 0x35f6c0: 0xae22005c  sw          $v0, 0x5C($s1)
    ctx->pc = 0x35f6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 2));
label_35f6c4:
    // 0x35f6c4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x35f6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35f6c8:
    // 0x35f6c8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x35f6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35f6cc:
    // 0x35f6cc: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x35f6ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_35f6d0:
    // 0x35f6d0: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x35f6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_35f6d4:
    // 0x35f6d4: 0x40f809  jalr        $v0
label_35f6d8:
    if (ctx->pc == 0x35F6D8u) {
        ctx->pc = 0x35F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F6D4u;
        // 0x35f6d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F6DCu;
        goto label_35f6dc;
    }
    ctx->pc = 0x35F6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35F6DCu);
        ctx->pc = 0x35F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F6D4u;
        // 0x35f6d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F6D4u, 0x35F6DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35F6DCu;
label_35f6dc:
    // 0x35f6dc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x35f6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_35f6e0:
    // 0x35f6e0: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x35f6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_35f6e4:
    // 0x35f6e4: 0x8c500060  lw          $s0, 0x60($v0)
    ctx->pc = 0x35f6e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_35f6e8:
    // 0x35f6e8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x35f6e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_35f6ec:
    // 0x35f6ec: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35f6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35f6f0:
    // 0x35f6f0: 0x40f809  jalr        $v0
label_35f6f4:
    if (ctx->pc == 0x35F6F4u) {
        ctx->pc = 0x35F6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F6F0u;
        // 0x35f6f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F6F8u;
        goto label_35f6f8;
    }
    ctx->pc = 0x35F6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35F6F8u);
        ctx->pc = 0x35F6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F6F0u;
        // 0x35f6f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F6F0u, 0x35F6F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35F6F8u;
label_35f6f8:
    // 0x35f6f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35f6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35f6fc:
    // 0x35f6fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35f6fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35f700:
    // 0x35f700: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35f700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35f704:
    // 0x35f704: 0xc0ffd22  jal         func_3FF488
label_35f708:
    if (ctx->pc == 0x35F708u) {
        ctx->pc = 0x35F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F704u;
        // 0x35f708: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F70Cu;
        goto label_35f70c;
    }
    ctx->pc = 0x35F704u;
    SET_GPR_U32(ctx, 31, 0x35F70Cu);
    ctx->pc = 0x35F708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F704u;
    // 0x35f708: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF488u, 0x35F704u, 0x35F70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F70Cu;
label_35f70c:
    // 0x35f70c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_35f710:
    if (ctx->pc == 0x35F710u) {
        ctx->pc = 0x35F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F70Cu;
        // 0x35f710: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F714u;
        goto label_35f714;
    }
    ctx->pc = 0x35F70Cu;
    {
        const bool branch_taken_0x35f70c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F70Cu;
        // 0x35f710: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f70c) {
            ctx->pc = 0x35F740u;
            goto label_35f740;
        }
    }
    ctx->pc = 0x35F714u;
label_35f714:
    // 0x35f714: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35f714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35f718:
    // 0x35f718: 0xc0d7de4  jal         func_35F790
label_35f71c:
    if (ctx->pc == 0x35F71Cu) {
        ctx->pc = 0x35F71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F718u;
        // 0x35f71c: 0xae22005c  sw          $v0, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F720u;
        goto label_35f720;
    }
    ctx->pc = 0x35F718u;
    SET_GPR_U32(ctx, 31, 0x35F720u);
    ctx->pc = 0x35F71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F718u;
    // 0x35f71c: 0xae22005c  sw          $v0, 0x5C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35F790u, 0x35F718u, 0x35F720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F720u;
label_35f720:
    // 0x35f720: 0x10000007  b           . + 4 + (0x7 << 2)
label_35f724:
    if (ctx->pc == 0x35F724u) {
        ctx->pc = 0x35F728u;
        goto label_35f728;
    }
    ctx->pc = 0x35F720u;
    {
        const bool branch_taken_0x35f720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x35f720) {
            ctx->pc = 0x35F740u;
            goto label_35f740;
        }
    }
    ctx->pc = 0x35F728u;
label_35f728:
    // 0x35f728: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35f728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35f72c:
    // 0x35f72c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_35f730:
    if (ctx->pc == 0x35F730u) {
        ctx->pc = 0x35F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F72Cu;
        // 0x35f730: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F734u;
        goto label_35f734;
    }
    ctx->pc = 0x35F72Cu;
    {
        const bool branch_taken_0x35f72c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x35F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F72Cu;
        // 0x35f730: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f72c) {
            ctx->pc = 0x35F740u;
            goto label_35f740;
        }
    }
    ctx->pc = 0x35F734u;
label_35f734:
    // 0x35f734: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35f734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35f738:
    // 0x35f738: 0xc0d7de4  jal         func_35F790
label_35f73c:
    if (ctx->pc == 0x35F73Cu) {
        ctx->pc = 0x35F73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F738u;
        // 0x35f73c: 0xae22005c  sw          $v0, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F740u;
        goto label_35f740;
    }
    ctx->pc = 0x35F738u;
    SET_GPR_U32(ctx, 31, 0x35F740u);
    ctx->pc = 0x35F73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F738u;
    // 0x35f73c: 0xae22005c  sw          $v0, 0x5C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35F790u, 0x35F738u, 0x35F740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F740u;
label_35f740:
    // 0x35f740: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_35f744:
    if (ctx->pc == 0x35F744u) {
        ctx->pc = 0x35F748u;
        goto label_35f748;
    }
    ctx->pc = 0x35F740u;
    {
        const bool branch_taken_0x35f740 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x35f740) {
            ctx->pc = 0x35F750u;
            goto label_35f750;
        }
    }
    ctx->pc = 0x35F748u;
label_35f748:
    // 0x35f748: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x35f748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_35f74c:
    // 0x35f74c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x35f74cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_35f750:
    // 0x35f750: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_35f754:
    if (ctx->pc == 0x35F754u) {
        ctx->pc = 0x35F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F750u;
        // 0x35f754: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F758u;
        goto label_35f758;
    }
    ctx->pc = 0x35F750u;
    {
        const bool branch_taken_0x35f750 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F750u;
        // 0x35f754: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f750) {
            ctx->pc = 0x35F76Cu;
            goto label_35f76c;
        }
    }
    ctx->pc = 0x35F758u;
label_35f758:
    // 0x35f758: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x35f758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_35f75c:
    // 0x35f75c: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
label_35f760:
    if (ctx->pc == 0x35F760u) {
        ctx->pc = 0x35F760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F75Cu;
        // 0x35f760: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F764u;
        goto label_35f764;
    }
    ctx->pc = 0x35F75Cu;
    {
        const bool branch_taken_0x35f75c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x35f75c) {
            ctx->pc = 0x35F760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F75Cu;
            // 0x35f760: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F768u;
            goto label_35f768;
        }
    }
    ctx->pc = 0x35F764u;
label_35f764:
    // 0x35f764: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x35f764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_35f768:
    // 0x35f768: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x35f768u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_35f76c:
    // 0x35f76c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x35f76cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_35f770:
    // 0x35f770: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35f770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35f774:
    // 0x35f774: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35f774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35f778:
    // 0x35f778: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35f778u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35f77c:
    // 0x35f77c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35f77cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35f780:
    // 0x35f780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35f784:
    // 0x35f784: 0x3e00008  jr          $ra
label_35f788:
    if (ctx->pc == 0x35F788u) {
        ctx->pc = 0x35F788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F784u;
        // 0x35f788: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F78Cu;
        goto label_35f78c;
    }
    ctx->pc = 0x35F784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F784u;
        // 0x35f788: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F78Cu;
label_35f78c:
    // 0x35f78c: 0x0  nop
    ctx->pc = 0x35f78cu;
    // NOP
}
