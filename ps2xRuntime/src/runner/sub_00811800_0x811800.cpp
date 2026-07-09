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

// Function: sub_00811800
// Address: 0x811800 - 0x811bb0
void sub_00811800_0x811800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00811800_0x811800");
#endif

    switch (ctx->pc) {
        case 0x811828u: goto label_811828;
        case 0x811890u: goto label_811890;
        case 0x811988u: goto label_811988;
        case 0x8119c0u: goto label_8119c0;
        case 0x8119ecu: goto label_8119ec;
        case 0x811a08u: goto label_811a08;
        case 0x811af8u: goto label_811af8;
        case 0x811b30u: goto label_811b30;
        case 0x811b40u: goto label_811b40;
        case 0x811b58u: goto label_811b58;
        default: break;
    }

    ctx->pc = 0x811800u;

    // 0x811800: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x811800u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811804: 0x10c0002f  beqz        $a2, . + 4 + (0x2F << 2)
    ctx->pc = 0x811804u;
    {
        const bool branch_taken_0x811804 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x811808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811804u;
        // 0x811808: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811804) {
            ctx->pc = 0x8118C4u;
            goto label_8118c4;
        }
    }
    ctx->pc = 0x81180Cu;
    // 0x81180c: 0x8cac0038  lw          $t4, 0x38($a1)
    ctx->pc = 0x81180cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x811810: 0x1180002c  beqz        $t4, . + 4 + (0x2C << 2)
    ctx->pc = 0x811810u;
    {
        const bool branch_taken_0x811810 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x811814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811810u;
        // 0x811814: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811810) {
            ctx->pc = 0x8118C4u;
            goto label_8118c4;
        }
    }
    ctx->pc = 0x811818u;
    // 0x811818: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x811818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x81181c: 0x240e00ff  addiu       $t6, $zero, 0xFF
    ctx->pc = 0x81181cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x811820: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x811820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x811824: 0x0  nop
    ctx->pc = 0x811824u;
    // NOP
label_811828:
    // 0x811828: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x811828u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x81182c: 0x10ee0021  beq         $a3, $t6, . + 4 + (0x21 << 2)
    ctx->pc = 0x81182Cu;
    {
        const bool branch_taken_0x81182c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 14));
        ctx->pc = 0x811830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81182Cu;
        // 0x811830: 0x246b0001  addiu       $t3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81182c) {
            ctx->pc = 0x8118B4u;
            goto label_8118b4;
        }
    }
    ctx->pc = 0x811834u;
    // 0x811834: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x811834u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x811838: 0x8ca4003c  lw          $a0, 0x3C($a1)
    ctx->pc = 0x811838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x81183c: 0x691818  mult        $v1, $v1, $t1
    ctx->pc = 0x81183cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x811840: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x811840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x811844: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x811844u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x811848: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x811848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x81184c: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x81184Cu;
    {
        const bool branch_taken_0x81184c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81184c) {
            ctx->pc = 0x811850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81184Cu;
            // 0x811850: 0x160182d  daddu       $v1, $t3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8118B8u;
            goto label_8118b8;
        }
    }
    ctx->pc = 0x811854u;
    // 0x811854: 0x94630010  lhu         $v1, 0x10($v1)
    ctx->pc = 0x811854u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x811858: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x811858u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81185c: 0x8ca20040  lw          $v0, 0x40($a1)
    ctx->pc = 0x81185cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x811860: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x811860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x811864: 0x8ca40044  lw          $a0, 0x44($a1)
    ctx->pc = 0x811864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x811868: 0x691818  mult        $v1, $v1, $t1
    ctx->pc = 0x811868u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x81186c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x81186cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x811870: 0x94620010  lhu         $v0, 0x10($v1)
    ctx->pc = 0x811870u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x811874: 0x90690012  lbu         $t1, 0x12($v1)
    ctx->pc = 0x811874u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x811878: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x811878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x81187c: 0x1120000d  beqz        $t1, . + 4 + (0xD << 2)
    ctx->pc = 0x81187Cu;
    {
        const bool branch_taken_0x81187c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x811880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81187Cu;
        // 0x811880: 0x821821  addu        $v1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81187c) {
            ctx->pc = 0x8118B4u;
            goto label_8118b4;
        }
    }
    ctx->pc = 0x811884u;
    // 0x811884: 0xa1040  sll         $v0, $t2, 1
    ctx->pc = 0x811884u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x811888: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x811888u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x81188c: 0x4d3821  addu        $a3, $v0, $t5
    ctx->pc = 0x81188cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
label_811890:
    // 0x811890: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x811890u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x811894: 0x10440004  beq         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x811894u;
    {
        const bool branch_taken_0x811894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x811898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811894u;
        // 0x811898: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811894) {
            ctx->pc = 0x8118A8u;
            goto label_8118a8;
        }
    }
    ctx->pc = 0x81189Cu;
    // 0x81189c: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x81189cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x8118a0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x8118a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x8118a4: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x8118a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
label_8118a8:
    // 0x8118a8: 0x109102b  sltu        $v0, $t0, $t1
    ctx->pc = 0x8118a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8118ac: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x8118ACu;
    {
        const bool branch_taken_0x8118ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8118B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8118ACu;
        // 0x8118b0: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8118ac) {
            ctx->pc = 0x811890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_811890;
        }
    }
    ctx->pc = 0x8118B4u;
label_8118b4:
    // 0x8118b4: 0x160182d  daddu       $v1, $t3, $zero
    ctx->pc = 0x8118b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_8118b8:
    // 0x8118b8: 0x6c102b  sltu        $v0, $v1, $t4
    ctx->pc = 0x8118b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x8118bc: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x8118BCu;
    {
        const bool branch_taken_0x8118bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8118C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8118BCu;
        // 0x8118c0: 0xc31021  addu        $v0, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8118bc) {
            ctx->pc = 0x811828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_811828;
        }
    }
    ctx->pc = 0x8118C4u;
label_8118c4:
    // 0x8118c4: 0x3e00008  jr          $ra
    ctx->pc = 0x8118C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8118C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8118C4u;
        // 0x8118c8: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8118C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8118CCu;
    // 0x8118cc: 0x0  nop
    ctx->pc = 0x8118ccu;
    // NOP
    // 0x8118d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x8118d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x8118d4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x8118d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x8118d8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x8118d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x8118dc: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x8118dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8118e0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x8118e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x8118e4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x8118e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x8118e8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x8118e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x8118ec: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x8118ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x8118f0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x8118f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x8118f4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x8118f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x8118f8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x8118f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x8118fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8118fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x811900: 0x8cc300c0  lw          $v1, 0xC0($a2)
    ctx->pc = 0x811900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 192)));
    // 0x811904: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x811904u;
    {
        const bool branch_taken_0x811904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x811908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811904u;
        // 0x811908: 0x8cc70010  lw          $a3, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811904) {
            ctx->pc = 0x81191Cu;
            goto label_81191c;
        }
    }
    ctx->pc = 0x81190Cu;
    // 0x81190c: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x81190cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x811910: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x811910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x811914: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x811914u;
    {
        const bool branch_taken_0x811914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x811918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811914u;
        // 0x811918: 0x8c550008  lw          $s5, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811914) {
            ctx->pc = 0x811920u;
            goto label_811920;
        }
    }
    ctx->pc = 0x81191Cu;
label_81191c:
    // 0x81191c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x81191cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_811920:
    // 0x811920: 0x8cc200c8  lw          $v0, 0xC8($a2)
    ctx->pc = 0x811920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 200)));
    // 0x811924: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x811924u;
    {
        const bool branch_taken_0x811924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x811928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811924u;
        // 0x811928: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811924) {
            ctx->pc = 0x811934u;
            goto label_811934;
        }
    }
    ctx->pc = 0x81192Cu;
    // 0x81192c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x81192cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x811930: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x811930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_811934:
    // 0x811934: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x811934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x811938: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x811938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x81193c: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x81193cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x811940: 0x24c5007c  addiu       $a1, $a2, 0x7C
    ctx->pc = 0x811940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 124));
    // 0x811944: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x811944u;
    {
        const bool branch_taken_0x811944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x811948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811944u;
        // 0x811948: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811944) {
            ctx->pc = 0x81195Cu;
            goto label_81195c;
        }
    }
    ctx->pc = 0x81194Cu;
    // 0x81194c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x81194cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x811950: 0x8c7e0008  lw          $fp, 0x8($v1)
    ctx->pc = 0x811950u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x811954: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x811954u;
    {
        const bool branch_taken_0x811954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x811958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811954u;
        // 0x811958: 0x8c56002c  lw          $s6, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811954) {
            ctx->pc = 0x811960u;
            goto label_811960;
        }
    }
    ctx->pc = 0x81195Cu;
label_81195c:
    // 0x81195c: 0x8cf6002c  lw          $s6, 0x2C($a3)
    ctx->pc = 0x81195cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
label_811960:
    // 0x811960: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x811960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x811964: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x811964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x811968: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x811968u;
    {
        const bool branch_taken_0x811968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811968u;
        // 0x81196c: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811968) {
            ctx->pc = 0x811978u;
            goto label_811978;
        }
    }
    ctx->pc = 0x811970u;
    // 0x811970: 0x3042fff9  andi        $v0, $v0, 0xFFF9
    ctx->pc = 0x811970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65529);
    // 0x811974: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x811974u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_811978:
    // 0x811978: 0x8cd40078  lw          $s4, 0x78($a2)
    ctx->pc = 0x811978u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 120)));
    // 0x81197c: 0x12800027  beqz        $s4, . + 4 + (0x27 << 2)
    ctx->pc = 0x81197Cu;
    {
        const bool branch_taken_0x81197c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x811980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81197Cu;
        // 0x811980: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81197c) {
            ctx->pc = 0x811A1Cu;
            goto label_811a1c;
        }
    }
    ctx->pc = 0x811984u;
    // 0x811984: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x811984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_811988:
    // 0x811988: 0x96510000  lhu         $s1, 0x0($s2)
    ctx->pc = 0x811988u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x81198c: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x81198cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x811990: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x811990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x811994: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x811994u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x811998: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x811998u;
    {
        const bool branch_taken_0x811998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x81199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811998u;
        // 0x81199c: 0x568021  addu        $s0, $v0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811998) {
            ctx->pc = 0x8119C4u;
            goto label_8119c4;
        }
    }
    ctx->pc = 0x8119A0u;
    // 0x8119a0: 0x96020014  lhu         $v0, 0x14($s0)
    ctx->pc = 0x8119a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x8119a4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x8119a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8119a8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x8119a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8119ac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x8119acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8119b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8119b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8119b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8119b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8119b8: 0xc2045a6  jal         func_811698
    ctx->pc = 0x8119B8u;
    SET_GPR_U32(ctx, 31, 0x8119C0u);
    ctx->pc = 0x8119BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8119B8u;
    // 0x8119bc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811698u, 0x8119B8u, 0x8119C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8119C0u;
label_8119c0:
    // 0x8119c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8119c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8119c4:
    // 0x8119c4: 0x13c0000b  beqz        $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x8119C4u;
    {
        const bool branch_taken_0x8119c4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x8119C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8119C4u;
        // 0x8119c8: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8119c4) {
            ctx->pc = 0x8119F4u;
            goto label_8119f4;
        }
    }
    ctx->pc = 0x8119CCu;
    // 0x8119cc: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x8119ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x8119d0: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x8119d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8119d4: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8119D4u;
    {
        const bool branch_taken_0x8119d4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x8119D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8119D4u;
        // 0x8119d8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8119d4) {
            ctx->pc = 0x8119F4u;
            goto label_8119f4;
        }
    }
    ctx->pc = 0x8119DCu;
    // 0x8119dc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x8119dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8119e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8119e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8119e4: 0xc20455a  jal         func_811568
    ctx->pc = 0x8119E4u;
    SET_GPR_U32(ctx, 31, 0x8119ECu);
    ctx->pc = 0x8119E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8119E4u;
    // 0x8119e8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811568u, 0x8119E4u, 0x8119ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8119ECu;
label_8119ec:
    // 0x8119ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x8119ECu;
    {
        const bool branch_taken_0x8119ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8119F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8119ECu;
        // 0x8119f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8119ec) {
            ctx->pc = 0x811A0Cu;
            goto label_811a0c;
        }
    }
    ctx->pc = 0x8119F4u;
label_8119f4:
    // 0x8119f4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x8119f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8119f8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x8119f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8119fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8119fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811a00: 0xc20451a  jal         func_811468
    ctx->pc = 0x811A00u;
    SET_GPR_U32(ctx, 31, 0x811A08u);
    ctx->pc = 0x811A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811A00u;
    // 0x811a04: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811468u, 0x811A00u, 0x811A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811A08u;
label_811a08:
    // 0x811a08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x811a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_811a0c:
    // 0x811a0c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x811a0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x811a10: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x811a10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x811a14: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x811A14u;
    {
        const bool branch_taken_0x811a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x811A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811A14u;
        // 0x811a18: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811a14) {
            ctx->pc = 0x811988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_811988;
        }
    }
    ctx->pc = 0x811A1Cu;
label_811a1c:
    // 0x811a1c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x811a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x811a20: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x811a20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811a24: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x811a24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x811a28: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x811a28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x811a2c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x811a2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x811a30: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x811a30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x811a34: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x811a34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x811a38: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x811a38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x811a3c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x811a3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x811a40: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x811a40u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x811a44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x811a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x811a48: 0x3e00008  jr          $ra
    ctx->pc = 0x811A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x811A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811A48u;
        // 0x811a4c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811A50u;
    // 0x811a50: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x811a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x811a54: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x811a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x811a58: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x811a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x811a5c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x811a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x811a60: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x811a60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811a64: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x811a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x811a68: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x811a68u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x811a6c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x811a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x811a70: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x811a70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811a74: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x811a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x811a78: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x811a78u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811a7c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x811a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x811a80: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x811a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x811a84: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x811a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x811a88: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x811a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x811a8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x811a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x811a90: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x811a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x811a94: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x811a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x811a98: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x811a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x811a9c: 0x8e6700c0  lw          $a3, 0xC0($s3)
    ctx->pc = 0x811a9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 192)));
    // 0x811aa0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x811aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x811aa4: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x811aa4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x811aa8: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x811AA8u;
    {
        const bool branch_taken_0x811aa8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x811AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811AA8u;
        // 0x811aac: 0x62b00b  movn        $s6, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811aa8) {
            ctx->pc = 0x811AC0u;
            goto label_811ac0;
        }
    }
    ctx->pc = 0x811AB0u;
    // 0x811ab0: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x811ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x811ab4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x811ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x811ab8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x811AB8u;
    {
        const bool branch_taken_0x811ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x811ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811AB8u;
        // 0x811abc: 0x8c550008  lw          $s5, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811ab8) {
            ctx->pc = 0x811AC4u;
            goto label_811ac4;
        }
    }
    ctx->pc = 0x811AC0u;
label_811ac0:
    // 0x811ac0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x811ac0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_811ac4:
    // 0x811ac4: 0x8e6200c8  lw          $v0, 0xC8($s3)
    ctx->pc = 0x811ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 200)));
    // 0x811ac8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x811AC8u;
    {
        const bool branch_taken_0x811ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x811ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811AC8u;
        // 0x811acc: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811ac8) {
            ctx->pc = 0x811AD4u;
            goto label_811ad4;
        }
    }
    ctx->pc = 0x811AD0u;
    // 0x811ad0: 0x8c5e000c  lw          $fp, 0xC($v0)
    ctx->pc = 0x811ad0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_811ad4:
    // 0x811ad4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x811ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x811ad8: 0x8e630078  lw          $v1, 0x78($s3)
    ctx->pc = 0x811ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 120)));
    // 0x811adc: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x811adcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x811ae0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x811ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811ae4: 0x2662007c  addiu       $v0, $s3, 0x7C
    ctx->pc = 0x811ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
    // 0x811ae8: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x811AE8u;
    {
        const bool branch_taken_0x811ae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x811AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811AE8u;
        // 0x811aec: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811ae8) {
            ctx->pc = 0x811B7Cu;
            goto label_811b7c;
        }
    }
    ctx->pc = 0x811AF0u;
    // 0x811af0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x811af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x811af4: 0x0  nop
    ctx->pc = 0x811af4u;
    // NOP
label_811af8:
    // 0x811af8: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x811af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x811afc: 0x24b40001  addiu       $s4, $a1, 0x1
    ctx->pc = 0x811afcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x811b00: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x811b00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b04: 0x8c44002c  lw          $a0, 0x2C($v0)
    ctx->pc = 0x811b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x811b08: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x811b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x811b0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x811b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x811b10: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x811b10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x811b14: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x811b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x811b18: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x811b18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x811b1c: 0x12c00012  beqz        $s6, . + 4 + (0x12 << 2)
    ctx->pc = 0x811B1Cu;
    {
        const bool branch_taken_0x811b1c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x811B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811B1Cu;
        // 0x811b20: 0x829021  addu        $s2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811b1c) {
            ctx->pc = 0x811B68u;
            goto label_811b68;
        }
    }
    ctx->pc = 0x811B24u;
    // 0x811b24: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x811b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b28: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x811b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x811b2c: 0x0  nop
    ctx->pc = 0x811b2cu;
    // NOP
label_811b30:
    // 0x811b30: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x811b30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b34: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x811b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b38: 0xc2045a6  jal         func_811698
    ctx->pc = 0x811B38u;
    SET_GPR_U32(ctx, 31, 0x811B40u);
    ctx->pc = 0x811B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811B38u;
    // 0x811b3c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811698u, 0x811B38u, 0x811B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811B40u;
label_811b40:
    // 0x811b40: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x811b40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x811b44: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x811b44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x811b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x811b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b50: 0xc20451a  jal         func_811468
    ctx->pc = 0x811B50u;
    SET_GPR_U32(ctx, 31, 0x811B58u);
    ctx->pc = 0x811B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811B50u;
    // 0x811b54: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811468u, 0x811B50u, 0x811B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811B58u;
label_811b58:
    // 0x811b58: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x811b58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b5c: 0x236102b  sltu        $v0, $s1, $s6
    ctx->pc = 0x811b5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x811b60: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x811B60u;
    {
        const bool branch_taken_0x811b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x811b60) {
            ctx->pc = 0x811B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x811B60u;
            // 0x811b64: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x811B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_811b30;
        }
    }
    ctx->pc = 0x811B68u;
label_811b68:
    // 0x811b68: 0x8e620078  lw          $v0, 0x78($s3)
    ctx->pc = 0x811b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 120)));
    // 0x811b6c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x811b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b70: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x811b70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x811b74: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x811B74u;
    {
        const bool branch_taken_0x811b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x811B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811B74u;
        // 0x811b78: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811b74) {
            ctx->pc = 0x811AF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_811af8;
        }
    }
    ctx->pc = 0x811B7Cu;
label_811b7c:
    // 0x811b7c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x811b7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x811b80: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x811b80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b84: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x811b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x811b88: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x811b88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x811b8c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x811b8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x811b90: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x811b90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x811b94: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x811b94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x811b98: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x811b98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x811b9c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x811b9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x811ba0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x811ba0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x811ba4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x811ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x811ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x811BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x811BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811BA8u;
        // 0x811bac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811BB0u;
}
