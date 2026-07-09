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

// Function: sub_0072F708
// Address: 0x72f708 - 0x72f8a8
void sub_0072F708_0x72f708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072F708_0x72f708");
#endif

    switch (ctx->pc) {
        case 0x72f728u: goto label_72f728;
        case 0x72f780u: goto label_72f780;
        case 0x72f7d8u: goto label_72f7d8;
        case 0x72f7e4u: goto label_72f7e4;
        case 0x72f848u: goto label_72f848;
        default: break;
    }

    ctx->pc = 0x72f708u;

    // 0x72f708: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x72f708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x72f70c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x72f70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x72f710: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x72f710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x72f714: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x72f714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x72f718: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x72f718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x72f71c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72f71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72f720: 0xc1cf490  jal         func_73D240
    ctx->pc = 0x72F720u;
    SET_GPR_U32(ctx, 31, 0x72F728u);
    ctx->pc = 0x72F724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F720u;
    // 0x72f724: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D240u, 0x72F720u, 0x72F728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F728u;
label_72f728:
    // 0x72f728: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x72f728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72f72c: 0x3c110090  lui         $s1, 0x90
    ctx->pc = 0x72f72cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    // 0x72f730: 0x8e316f9c  lw          $s1, 0x6F9C($s1)
    ctx->pc = 0x72f730u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72f734: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x72f734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x72f738: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x72f738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x72f73c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72F73Cu;
    {
        const bool branch_taken_0x72f73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F73Cu;
        // 0x72f740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f73c) {
            ctx->pc = 0x72F758u;
            goto label_72f758;
        }
    }
    ctx->pc = 0x72F744u;
    // 0x72f744: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x72f744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x72f748: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x72F748u;
    {
        const bool branch_taken_0x72f748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f748) {
            ctx->pc = 0x72F74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72F748u;
            // 0x72f74c: 0x8e030074  lw          $v1, 0x74($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72F75Cu;
            goto label_72f75c;
        }
    }
    ctx->pc = 0x72F750u;
    // 0x72f750: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x72F750u;
    {
        const bool branch_taken_0x72f750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F750u;
        // 0x72f754: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f750) {
            ctx->pc = 0x72F778u;
            goto label_72f778;
        }
    }
    ctx->pc = 0x72F758u;
label_72f758:
    // 0x72f758: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x72f758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_72f75c:
    // 0x72f75c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x72f75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72f760: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72F760u;
    {
        const bool branch_taken_0x72f760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x72f760) {
            ctx->pc = 0x72F784u;
            goto label_72f784;
        }
    }
    ctx->pc = 0x72F768u;
    // 0x72f768: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x72f768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x72f76c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72F76Cu;
    {
        const bool branch_taken_0x72f76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f76c) {
            ctx->pc = 0x72F784u;
            goto label_72f784;
        }
    }
    ctx->pc = 0x72F774u;
    // 0x72f774: 0x26040084  addiu       $a0, $s0, 0x84
    ctx->pc = 0x72f774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
label_72f778:
    // 0x72f778: 0xc14df20  jal         func_537C80
    ctx->pc = 0x72F778u;
    SET_GPR_U32(ctx, 31, 0x72F780u);
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x72F778u, 0x72F780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F780u;
label_72f780:
    // 0x72f780: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x72f780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72f784:
    // 0x72f784: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x72F784u;
    {
        const bool branch_taken_0x72f784 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f784) {
            ctx->pc = 0x72F788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72F784u;
            // 0x72f788: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72F7A8u;
            goto label_72f7a8;
        }
    }
    ctx->pc = 0x72F78Cu;
    // 0x72f78c: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x72f78cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x72f790: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x72f790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x72f794: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x72f794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x72f798: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x72F798u;
    {
        const bool branch_taken_0x72f798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72f798) {
            ctx->pc = 0x72F79Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72F798u;
            // 0x72f79c: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72F7A8u;
            goto label_72f7a8;
        }
    }
    ctx->pc = 0x72F7A0u;
    // 0x72f7a0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x72F7A0u;
    {
        const bool branch_taken_0x72f7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F7A0u;
        // 0x72f7a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f7a0) {
            ctx->pc = 0x72F888u;
            goto label_72f888;
        }
    }
    ctx->pc = 0x72F7A8u;
label_72f7a8:
    // 0x72f7a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x72f7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72f7ac: 0x16620024  bne         $s3, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x72F7ACu;
    {
        const bool branch_taken_0x72f7ac = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x72f7ac) {
            ctx->pc = 0x72F840u;
            goto label_72f840;
        }
    }
    ctx->pc = 0x72F7B4u;
    // 0x72f7b4: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x72F7B4u;
    {
        const bool branch_taken_0x72f7b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f7b4) {
            ctx->pc = 0x72F840u;
            goto label_72f840;
        }
    }
    ctx->pc = 0x72F7BCu;
    // 0x72f7bc: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x72f7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x72f7c0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x72f7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x72f7c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x72f7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x72f7c8: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x72F7C8u;
    {
        const bool branch_taken_0x72f7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f7c8) {
            ctx->pc = 0x72F840u;
            goto label_72f840;
        }
    }
    ctx->pc = 0x72F7D0u;
    // 0x72f7d0: 0xc16c4a8  jal         func_5B12A0
    ctx->pc = 0x72F7D0u;
    SET_GPR_U32(ctx, 31, 0x72F7D8u);
    ctx->pc = 0x72F7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F7D0u;
    // 0x72f7d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B12A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B12A0u, 0x72F7D0u, 0x72F7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F7D8u;
label_72f7d8:
    // 0x72f7d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x72f7d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72f7dc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x72F7DCu;
    SET_GPR_U32(ctx, 31, 0x72F7E4u);
    ctx->pc = 0x72F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F7DCu;
    // 0x72f7e0: 0x2604007c  addiu       $a0, $s0, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x72F7DCu, 0x72F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F7E4u;
label_72f7e4:
    // 0x72f7e4: 0x12200016  beqz        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x72F7E4u;
    {
        const bool branch_taken_0x72f7e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F7E4u;
        // 0x72f7e8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f7e4) {
            ctx->pc = 0x72F840u;
            goto label_72f840;
        }
    }
    ctx->pc = 0x72F7ECu;
    // 0x72f7ec: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x72F7ECu;
    {
        const bool branch_taken_0x72f7ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f7ec) {
            ctx->pc = 0x72F840u;
            goto label_72f840;
        }
    }
    ctx->pc = 0x72F7F4u;
    // 0x72f7f4: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x72f7f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x72f7f8: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x72f7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x72f7fc: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x72f7fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x72f800: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x72F800u;
    {
        const bool branch_taken_0x72f800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f800) {
            ctx->pc = 0x72F840u;
            goto label_72f840;
        }
    }
    ctx->pc = 0x72F808u;
    // 0x72f808: 0x90620b30  lbu         $v0, 0xB30($v1)
    ctx->pc = 0x72f808u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2864)));
    // 0x72f80c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x72f80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x72f810: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x72F810u;
    {
        const bool branch_taken_0x72f810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x72F814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F810u;
        // 0x72f814: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f810) {
            ctx->pc = 0x72F820u;
            goto label_72f820;
        }
    }
    ctx->pc = 0x72F818u;
    // 0x72f818: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72F818u;
    {
        const bool branch_taken_0x72f818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F818u;
        // 0x72f81c: 0x24120008  addiu       $s2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f818) {
            ctx->pc = 0x72F834u;
            goto label_72f834;
        }
    }
    ctx->pc = 0x72F820u;
label_72f820:
    // 0x72f820: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x72f820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x72f824: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x72f824u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x72f828: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x72f828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x72f82c: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x72f82cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x72f830: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x72f830u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_72f834:
    // 0x72f834: 0x38830001  xori        $v1, $a0, 0x1
    ctx->pc = 0x72f834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x72f838: 0x36420001  ori         $v0, $s2, 0x1
    ctx->pc = 0x72f838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1);
    // 0x72f83c: 0x43900a  movz        $s2, $v0, $v1
    ctx->pc = 0x72f83cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_72f840:
    // 0x72f840: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x72F840u;
    SET_GPR_U32(ctx, 31, 0x72F848u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x72F840u, 0x72F848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F848u;
label_72f848:
    // 0x72f848: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x72f848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x72f84c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x72f84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72f850: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x72F850u;
    {
        const bool branch_taken_0x72f850 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72F854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F850u;
        // 0x72f854: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f850) {
            ctx->pc = 0x72F880u;
            goto label_72f880;
        }
    }
    ctx->pc = 0x72F858u;
    // 0x72f858: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72F858u;
    {
        const bool branch_taken_0x72f858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F858u;
        // 0x72f85c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f858) {
            ctx->pc = 0x72F870u;
            goto label_72f870;
        }
    }
    ctx->pc = 0x72F860u;
    // 0x72f860: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x72F860u;
    {
        const bool branch_taken_0x72f860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F860u;
        // 0x72f864: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f860) {
            ctx->pc = 0x72F888u;
            goto label_72f888;
        }
    }
    ctx->pc = 0x72F868u;
    // 0x72f868: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72F868u;
    {
        const bool branch_taken_0x72f868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F868u;
        // 0x72f86c: 0x36520004  ori         $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f868) {
            ctx->pc = 0x72F884u;
            goto label_72f884;
        }
    }
    ctx->pc = 0x72F870u;
label_72f870:
    // 0x72f870: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72F870u;
    {
        const bool branch_taken_0x72f870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x72f870) {
            ctx->pc = 0x72F874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72F870u;
            // 0x72f874: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72F884u;
            goto label_72f884;
        }
    }
    ctx->pc = 0x72F878u;
    // 0x72f878: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72F878u;
    {
        const bool branch_taken_0x72f878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F878u;
        // 0x72f87c: 0x36520004  ori         $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f878) {
            ctx->pc = 0x72F884u;
            goto label_72f884;
        }
    }
    ctx->pc = 0x72F880u;
label_72f880:
    // 0x72f880: 0x36520001  ori         $s2, $s2, 0x1
    ctx->pc = 0x72f880u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1);
label_72f884:
    // 0x72f884: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x72f884u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_72f888:
    // 0x72f888: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x72f888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72f88c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x72f88cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72f890: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x72f890u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72f894: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x72f894u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72f898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72f898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72f89c: 0x3e00008  jr          $ra
    ctx->pc = 0x72F89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72F8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F89Cu;
        // 0x72f8a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72F89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72F8A4u;
    // 0x72f8a4: 0x0  nop
    ctx->pc = 0x72f8a4u;
    // NOP
}
