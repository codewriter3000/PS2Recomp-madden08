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

// Function: FUN_007863b0
// Address: 0x7863b0 - 0x786588
void FUN_007863b0_0x7863b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007863b0_0x7863b0");
#endif

    switch (ctx->pc) {
        case 0x7863e4u: goto label_7863e4;
        case 0x7863f8u: goto label_7863f8;
        case 0x78641cu: goto label_78641c;
        case 0x786458u: goto label_786458;
        case 0x786468u: goto label_786468;
        case 0x7864a8u: goto label_7864a8;
        case 0x7864e0u: goto label_7864e0;
        case 0x7864f0u: goto label_7864f0;
        case 0x786514u: goto label_786514;
        default: break;
    }

    ctx->pc = 0x7863b0u;

    // 0x7863b0: 0x27bdfc40  addiu       $sp, $sp, -0x3C0
    ctx->pc = 0x7863b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966336));
    // 0x7863b4: 0xffb60390  sd          $s6, 0x390($sp)
    ctx->pc = 0x7863b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 912), GPR_U64(ctx, 22));
    // 0x7863b8: 0xffb703a0  sd          $s7, 0x3A0($sp)
    ctx->pc = 0x7863b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 928), GPR_U64(ctx, 23));
    // 0x7863bc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7863bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7863c0: 0xffb20350  sd          $s2, 0x350($sp)
    ctx->pc = 0x7863c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 848), GPR_U64(ctx, 18));
    // 0x7863c4: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x7863c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7863c8: 0xffbf03b0  sd          $ra, 0x3B0($sp)
    ctx->pc = 0x7863c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 944), GPR_U64(ctx, 31));
    // 0x7863cc: 0xffb50380  sd          $s5, 0x380($sp)
    ctx->pc = 0x7863ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 896), GPR_U64(ctx, 21));
    // 0x7863d0: 0xffb40370  sd          $s4, 0x370($sp)
    ctx->pc = 0x7863d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 880), GPR_U64(ctx, 20));
    // 0x7863d4: 0xffb30360  sd          $s3, 0x360($sp)
    ctx->pc = 0x7863d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 864), GPR_U64(ctx, 19));
    // 0x7863d8: 0xffb10340  sd          $s1, 0x340($sp)
    ctx->pc = 0x7863d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 832), GPR_U64(ctx, 17));
    // 0x7863dc: 0xc1e1762  jal         func_785D88
    ctx->pc = 0x7863DCu;
    SET_GPR_U32(ctx, 31, 0x7863E4u);
    ctx->pc = 0x7863E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7863DCu;
    // 0x7863e0: 0xffb00330  sd          $s0, 0x330($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 816), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785D88u, 0x7863DCu, 0x7863E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7863E4u;
label_7863e4:
    // 0x7863e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7863e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7863e8: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x7863E8u;
    {
        const bool branch_taken_0x7863e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7863ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7863E8u;
        // 0x7863ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7863e8) {
            ctx->pc = 0x786404u;
            goto label_786404;
        }
    }
    ctx->pc = 0x7863F0u;
    // 0x7863f0: 0xc1e179c  jal         func_785E70
    ctx->pc = 0x7863F0u;
    SET_GPR_U32(ctx, 31, 0x7863F8u);
    ctx->pc = 0x7863F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7863F0u;
    // 0x7863f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785E70u, 0x7863F0u, 0x7863F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7863F8u;
label_7863f8:
    // 0x7863f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7863f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7863fc: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7863FCu;
    {
        const bool branch_taken_0x7863fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x786400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7863FCu;
        // 0x786400: 0x27b40020  addiu       $s4, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7863fc) {
            ctx->pc = 0x78640Cu;
            goto label_78640c;
        }
    }
    ctx->pc = 0x786404u;
label_786404:
    // 0x786404: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x786404u;
    {
        const bool branch_taken_0x786404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x786408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786404u;
        // 0x786408: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786404) {
            ctx->pc = 0x78655Cu;
            goto label_78655c;
        }
    }
    ctx->pc = 0x78640Cu;
label_78640c:
    // 0x78640c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78640cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786410: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x786410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786414: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x786414u;
    SET_GPR_U32(ctx, 31, 0x78641Cu);
    ctx->pc = 0x786418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786414u;
    // 0x786418: 0x240602f8  addiu       $a2, $zero, 0x2F8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x786414u, 0x78641Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78641Cu;
label_78641c:
    // 0x78641c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x78641cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x786420: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x786420u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x786424: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x786424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x786428: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x786428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x78642c: 0xa7a402ba  sh          $a0, 0x2BA($sp)
    ctx->pc = 0x78642cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 698), (uint16_t)GPR_U32(ctx, 4));
    // 0x786430: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x786430u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x786434: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x786434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x786438: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x786438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x78643c: 0x24710004  addiu       $s1, $v1, 0x4
    ctx->pc = 0x78643cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x786440: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x786440u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x786444: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x786444u;
    {
        const bool branch_taken_0x786444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x786448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786444u;
        // 0x786448: 0xafa50024  sw          $a1, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786444) {
            ctx->pc = 0x786480u;
            goto label_786480;
        }
    }
    ctx->pc = 0x78644Cu;
    // 0x78644c: 0x26530010  addiu       $s3, $s2, 0x10
    ctx->pc = 0x78644cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x786450: 0x27b50300  addiu       $s5, $sp, 0x300
    ctx->pc = 0x786450u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    // 0x786454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x786454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_786458:
    // 0x786458: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x786458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78645c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x78645cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786460: 0xc1e17de  jal         func_785F78
    ctx->pc = 0x786460u;
    SET_GPR_U32(ctx, 31, 0x786468u);
    ctx->pc = 0x786464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786460u;
    // 0x786464: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785F78u, 0x786460u, 0x786468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786468u;
label_786468:
    // 0x786468: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x786468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78646c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x78646cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x786470: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x786470u;
    {
        const bool branch_taken_0x786470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786470u;
        // 0x786474: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786470) {
            ctx->pc = 0x786458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_786458;
        }
    }
    ctx->pc = 0x786478u;
    // 0x786478: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x786478u;
    {
        const bool branch_taken_0x786478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786478u;
        // 0x78647c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786478) {
            ctx->pc = 0x78648Cu;
            goto label_78648c;
        }
    }
    ctx->pc = 0x786480u;
label_786480:
    // 0x786480: 0x26530010  addiu       $s3, $s2, 0x10
    ctx->pc = 0x786480u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x786484: 0x27b50300  addiu       $s5, $sp, 0x300
    ctx->pc = 0x786484u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    // 0x786488: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x786488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_78648c:
    // 0x78648c: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x78648cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x786490: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x786490u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x786494: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x786494u;
    {
        const bool branch_taken_0x786494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x786498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786494u;
        // 0x786498: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786494) {
            ctx->pc = 0x7864B0u;
            goto label_7864b0;
        }
    }
    ctx->pc = 0x78649Cu;
    // 0x78649c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78649cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7864a0: 0xc1e15de  jal         func_785778
    ctx->pc = 0x7864A0u;
    SET_GPR_U32(ctx, 31, 0x7864A8u);
    ctx->pc = 0x7864A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7864A0u;
    // 0x7864a4: 0x27a50320  addiu       $a1, $sp, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785778u, 0x7864A0u, 0x7864A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7864A8u;
label_7864a8:
    // 0x7864a8: 0x8fa30320  lw          $v1, 0x320($sp)
    ctx->pc = 0x7864a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x7864ac: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x7864acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7864b0:
    // 0x7864b0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7864b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7864b4: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x7864b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7864b8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x7864b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7864bc: 0x24510004  addiu       $s1, $v0, 0x4
    ctx->pc = 0x7864bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7864c0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x7864c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7864c4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7864C4u;
    {
        const bool branch_taken_0x7864c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7864C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7864C4u;
        // 0x7864c8: 0xafa50324  sw          $a1, 0x324($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 804), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7864c4) {
            ctx->pc = 0x78650Cu;
            goto label_78650c;
        }
    }
    ctx->pc = 0x7864CCu;
    // 0x7864cc: 0x2c5102b  sltu        $v0, $s6, $a1
    ctx->pc = 0x7864ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7864d0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7864D0u;
    {
        const bool branch_taken_0x7864d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7864D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7864D0u;
        // 0x7864d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7864d0) {
            ctx->pc = 0x786510u;
            goto label_786510;
        }
    }
    ctx->pc = 0x7864D8u;
    // 0x7864d8: 0x27b20324  addiu       $s2, $sp, 0x324
    ctx->pc = 0x7864d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 804));
    // 0x7864dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7864dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7864e0:
    // 0x7864e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7864e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7864e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7864e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7864e8: 0xc1e17de  jal         func_785F78
    ctx->pc = 0x7864E8u;
    SET_GPR_U32(ctx, 31, 0x7864F0u);
    ctx->pc = 0x7864ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7864E8u;
    // 0x7864ec: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785F78u, 0x7864E8u, 0x7864F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7864F0u;
label_7864f0:
    // 0x7864f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7864f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7864f4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x7864f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7864f8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7864F8u;
    {
        const bool branch_taken_0x7864f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7864FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7864F8u;
        // 0x7864fc: 0x8fa20324  lw          $v0, 0x324($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7864f8) {
            ctx->pc = 0x78650Cu;
            goto label_78650c;
        }
    }
    ctx->pc = 0x786500u;
    // 0x786500: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x786500u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x786504: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x786504u;
    {
        const bool branch_taken_0x786504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x786508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786504u;
        // 0x786508: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786504) {
            ctx->pc = 0x7864E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7864e0;
        }
    }
    ctx->pc = 0x78650Cu;
label_78650c:
    // 0x78650c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x78650cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_786510:
    // 0x786510: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x786510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_786514:
    // 0x786514: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x786514u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x786518: 0xdc850008  ld          $a1, 0x8($a0)
    ctx->pc = 0x786518u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x78651c: 0xdc860010  ld          $a2, 0x10($a0)
    ctx->pc = 0x78651cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x786520: 0xdc870018  ld          $a3, 0x18($a0)
    ctx->pc = 0x786520u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x786524: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x786524u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x786528: 0xfc450008  sd          $a1, 0x8($v0)
    ctx->pc = 0x786528u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 5));
    // 0x78652c: 0xfc460010  sd          $a2, 0x10($v0)
    ctx->pc = 0x78652cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 6));
    // 0x786530: 0xfc470018  sd          $a3, 0x18($v0)
    ctx->pc = 0x786530u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 7));
    // 0x786534: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x786534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x786538: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x786538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x78653c: 0x0  nop
    ctx->pc = 0x78653cu;
    // NOP
    // 0x786540: 0x1495fff4  bne         $a0, $s5, . + 4 + (-0xC << 2)
    ctx->pc = 0x786540u;
    {
        const bool branch_taken_0x786540 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 21));
        if (branch_taken_0x786540) {
            ctx->pc = 0x786514u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_786514;
        }
    }
    ctx->pc = 0x786548u;
    // 0x786548: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x786548u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x78654c: 0xdc850008  ld          $a1, 0x8($a0)
    ctx->pc = 0x78654cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x786550: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x786550u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x786554: 0xfc450008  sd          $a1, 0x8($v0)
    ctx->pc = 0x786554u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 5));
    // 0x786558: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x786558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_78655c:
    // 0x78655c: 0xdfbf03b0  ld          $ra, 0x3B0($sp)
    ctx->pc = 0x78655cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x786560: 0xdfb703a0  ld          $s7, 0x3A0($sp)
    ctx->pc = 0x786560u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x786564: 0xdfb60390  ld          $s6, 0x390($sp)
    ctx->pc = 0x786564u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x786568: 0xdfb50380  ld          $s5, 0x380($sp)
    ctx->pc = 0x786568u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x78656c: 0xdfb40370  ld          $s4, 0x370($sp)
    ctx->pc = 0x78656cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x786570: 0xdfb30360  ld          $s3, 0x360($sp)
    ctx->pc = 0x786570u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x786574: 0xdfb20350  ld          $s2, 0x350($sp)
    ctx->pc = 0x786574u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x786578: 0xdfb10340  ld          $s1, 0x340($sp)
    ctx->pc = 0x786578u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x78657c: 0xdfb00330  ld          $s0, 0x330($sp)
    ctx->pc = 0x78657cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x786580: 0x3e00008  jr          $ra
    ctx->pc = 0x786580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786580u;
        // 0x786584: 0x27bd03c0  addiu       $sp, $sp, 0x3C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 960));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786588u;
}
