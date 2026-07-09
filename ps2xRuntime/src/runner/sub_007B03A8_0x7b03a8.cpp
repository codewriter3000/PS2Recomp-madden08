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

// Function: sub_007B03A8
// Address: 0x7b03a8 - 0x7b05c8
void sub_007B03A8_0x7b03a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B03A8_0x7b03a8");
#endif

    switch (ctx->pc) {
        case 0x7b0400u: goto label_7b0400;
        case 0x7b0440u: goto label_7b0440;
        case 0x7b0460u: goto label_7b0460;
        case 0x7b0488u: goto label_7b0488;
        case 0x7b0580u: goto label_7b0580;
        case 0x7b059cu: goto label_7b059c;
        default: break;
    }

    ctx->pc = 0x7b03a8u;

    // 0x7b03a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7b03a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7b03ac: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7b03acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7b03b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7b03b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7b03b4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7b03b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7b03b8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7b03b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b03bc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7b03bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b03c0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7b03c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7b03c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7b03c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7b03c8: 0x2422818  mult        $a1, $s2, $v0
    ctx->pc = 0x7b03c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7b03cc: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7b03ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7b03d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7b03d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b03d4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7b03d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7b03d8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7b03d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b03dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b03dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b03e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7b03e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b03e4: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x7b03e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x7b03e8: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x7b03e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7b03ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7b03ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b03f0: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x7b03f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7b03f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B03F4u;
    {
        const bool branch_taken_0x7b03f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B03F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B03F4u;
        // 0x7b03f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b03f4) {
            ctx->pc = 0x7B0404u;
            goto label_7b0404;
        }
    }
    ctx->pc = 0x7B03FCu;
    // 0x7b03fc: 0x0  nop
    ctx->pc = 0x7b03fcu;
    // NOP
label_7b0400:
    // 0x7b0400: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7b0400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7b0404:
    // 0x7b0404: 0x50c40005  beql        $a2, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B0404u;
    {
        const bool branch_taken_0x7b0404 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x7b0404) {
            ctx->pc = 0x7B0408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0404u;
            // 0x7b0408: 0x96650006  lhu         $a1, 0x6($s3) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B041Cu;
            goto label_7b041c;
        }
    }
    ctx->pc = 0x7B040Cu;
    // 0x7b040c: 0x90c20002  lbu         $v0, 0x2($a2)
    ctx->pc = 0x7b040cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x7b0410: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7B0410u;
    {
        const bool branch_taken_0x7b0410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b0410) {
            ctx->pc = 0x7B0414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0410u;
            // 0x7b0414: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b0400;
        }
    }
    ctx->pc = 0x7B0418u;
    // 0x7b0418: 0x96650006  lhu         $a1, 0x6($s3)
    ctx->pc = 0x7b0418u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
label_7b041c:
    // 0x7b041c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7b041cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7b0420: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x7b0420u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7b0424: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b0424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0428: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x7b0428u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7b042c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7b042cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0430: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x7b0430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x7b0434: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7b0434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b0438: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7B0438u;
    SET_GPR_U32(ctx, 31, 0x7B0440u);
    ctx->pc = 0x7B043Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0438u;
    // 0x7b043c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7B0438u, 0x7B0440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0440u;
label_7b0440:
    // 0x7b0440: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7b0440u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0444: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x7b0444u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b0448: 0x24e20010  addiu       $v0, $a3, 0x10
    ctx->pc = 0x7b0448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x7b044c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7b044cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0450: 0xace2000c  sw          $v0, 0xC($a3)
    ctx->pc = 0x7b0450u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2));
    // 0x7b0454: 0x2608ffff  addiu       $t0, $s0, -0x1
    ctx->pc = 0x7b0454u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x7b0458: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7B0458u;
    {
        const bool branch_taken_0x7b0458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0458u;
        // 0x7b045c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0458) {
            ctx->pc = 0x7B04A8u;
            goto label_7b04a8;
        }
    }
    ctx->pc = 0x7B0460u;
label_7b0460:
    // 0x7b0460: 0x2505ffff  addiu       $a1, $t0, -0x1
    ctx->pc = 0x7b0460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x7b0464: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7b0464u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b0468: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7B0468u;
    {
        const bool branch_taken_0x7b0468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0468u;
        // 0x7b046c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0468) {
            ctx->pc = 0x7B04A0u;
            goto label_7b04a0;
        }
    }
    ctx->pc = 0x7B0470u;
    // 0x7b0470: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7b0470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7b0474: 0x1046000a  beq         $v0, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x7B0474u;
    {
        const bool branch_taken_0x7b0474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x7B0478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0474u;
        // 0x7b0478: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0474) {
            ctx->pc = 0x7B04A0u;
            goto label_7b04a0;
        }
    }
    ctx->pc = 0x7B047Cu;
    // 0x7b047c: 0x24830008  addiu       $v1, $a0, 0x8
    ctx->pc = 0x7b047cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x7b0480: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x7b0480u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x7b0484: 0x0  nop
    ctx->pc = 0x7b0484u;
    // NOP
label_7b0488:
    // 0x7b0488: 0x128102b  sltu        $v0, $t1, $t0
    ctx->pc = 0x7b0488u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x7b048c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B048Cu;
    {
        const bool branch_taken_0x7b048c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B048Cu;
        // 0x7b0490: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b048c) {
            ctx->pc = 0x7B04A0u;
            goto label_7b04a0;
        }
    }
    ctx->pc = 0x7B0494u;
    // 0x7b0494: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7b0494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b0498: 0x5446fffb  bnel        $v0, $a2, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7B0498u;
    {
        const bool branch_taken_0x7b0498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x7b0498) {
            ctx->pc = 0x7B049Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0498u;
            // 0x7b049c: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b0488;
        }
    }
    ctx->pc = 0x7B04A0u;
label_7b04a0:
    // 0x7b04a0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7b04a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b04a4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x7b04a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b04a8:
    // 0x7b04a8: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x7b04a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x7b04ac: 0x82880  sll         $a1, $t0, 2
    ctx->pc = 0x7b04acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x7b04b0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7b04b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7b04b4: 0xa0490000  sb          $t1, 0x0($v0)
    ctx->pc = 0x7b04b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x7b04b8: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x7b04b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x7b04bc: 0x90c40002  lbu         $a0, 0x2($a2)
    ctx->pc = 0x7b04bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x7b04c0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x7b04c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7b04c4: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x7b04c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x7b04c8: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x7b04c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x7b04cc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7b04ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7b04d0: 0xa04a0002  sb          $t2, 0x2($v0)
    ctx->pc = 0x7b04d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 10));
    // 0x7b04d4: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x7b04d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x7b04d8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x7b04d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7b04dc: 0xa0a00003  sb          $zero, 0x3($a1)
    ctx->pc = 0x7b04dcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b04e0: 0x90c20002  lbu         $v0, 0x2($a2)
    ctx->pc = 0x7b04e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x7b04e4: 0x50540001  beql        $v0, $s4, . + 4 + (0x1 << 2)
    ctx->pc = 0x7B04E4u;
    {
        const bool branch_taken_0x7b04e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x7b04e4) {
            ctx->pc = 0x7B04E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B04E4u;
            // 0x7b04e8: 0xa0e80006  sb          $t0, 0x6($a3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 7), 6), (uint8_t)GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B04ECu;
            goto label_7b04ec;
        }
    }
    ctx->pc = 0x7B04ECu;
label_7b04ec:
    // 0x7b04ec: 0x90c20002  lbu         $v0, 0x2($a2)
    ctx->pc = 0x7b04ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x7b04f0: 0x50520001  beql        $v0, $s2, . + 4 + (0x1 << 2)
    ctx->pc = 0x7B04F0u;
    {
        const bool branch_taken_0x7b04f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x7b04f0) {
            ctx->pc = 0x7B04F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B04F0u;
            // 0x7b04f4: 0xa0e80007  sb          $t0, 0x7($a3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 7), 7), (uint8_t)GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B04F8u;
            goto label_7b04f8;
        }
    }
    ctx->pc = 0x7B04F8u;
label_7b04f8:
    // 0x7b04f8: 0x5d00ffd9  bgtzl       $t0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x7B04F8u;
    {
        const bool branch_taken_0x7b04f8 = (GPR_S32(ctx, 8) > 0);
        if (branch_taken_0x7b04f8) {
            ctx->pc = 0x7B04FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B04F8u;
            // 0x7b04fc: 0x8cc40004  lw          $a0, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b0460;
        }
    }
    ctx->pc = 0x7B0500u;
    // 0x7b0500: 0xacf30000  sw          $s3, 0x0($a3)
    ctx->pc = 0x7b0500u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 19));
    // 0x7b0504: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x7b0504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0508: 0xa0f00005  sb          $s0, 0x5($a3)
    ctx->pc = 0x7b0508u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 5), (uint8_t)GPR_U32(ctx, 16));
    // 0x7b050c: 0xa0f50004  sb          $s5, 0x4($a3)
    ctx->pc = 0x7b050cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4), (uint8_t)GPR_U32(ctx, 21));
    // 0x7b0510: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7b0510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7b0514: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7b0514u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b0518: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7b0518u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b051c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7b051cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b0520: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7b0520u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b0524: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7b0524u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b0528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b0528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b052c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B052Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B0530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B052Cu;
        // 0x7b0530: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B052Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0534u;
    // 0x7b0534: 0x0  nop
    ctx->pc = 0x7b0534u;
    // NOP
    // 0x7b0538: 0x3e00008  jr          $ra
    ctx->pc = 0x7B0538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0540u;
    // 0x7b0540: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7b0540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7b0544: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7b0544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7b0548: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7b0548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7b054c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7b054cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0550: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7b0550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7b0554: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7b0554u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0558: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7b0558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7b055c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b055cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b0560: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x7b0560u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x7b0564: 0x8cc40034  lw          $a0, 0x34($a2)
    ctx->pc = 0x7b0564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x7b0568: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7B0568u;
    {
        const bool branch_taken_0x7b0568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0568u;
        // 0x7b056c: 0x8cc30030  lw          $v1, 0x30($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0568) {
            ctx->pc = 0x7B05ACu;
            goto label_7b05ac;
        }
    }
    ctx->pc = 0x7B0570u;
    // 0x7b0570: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x7b0570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0574: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b0574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0578: 0x86050004  lh          $a1, 0x4($s0)
    ctx->pc = 0x7b0578u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7b057c: 0x0  nop
    ctx->pc = 0x7b057cu;
    // NOP
label_7b0580:
    // 0x7b0580: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b0580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0584: 0x86060002  lh          $a2, 0x2($s0)
    ctx->pc = 0x7b0584u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7b0588: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7b0588u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7b058c: 0x86070000  lh          $a3, 0x0($s0)
    ctx->pc = 0x7b058cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b0590: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x7b0590u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x7b0594: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x7B0594u;
    SET_GPR_U32(ctx, 31, 0x7B059Cu);
    ctx->pc = 0x7B0598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0594u;
    // 0x7b0598: 0x26100006  addiu       $s0, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x7B0594u, 0x7B059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B059Cu;
label_7b059c:
    // 0x7b059c: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x7b059cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x7b05a0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x7b05a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b05a4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x7B05A4u;
    {
        const bool branch_taken_0x7b05a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b05a4) {
            ctx->pc = 0x7B05A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B05A4u;
            // 0x7b05a8: 0x86050004  lh          $a1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b0580;
        }
    }
    ctx->pc = 0x7B05ACu;
label_7b05ac:
    // 0x7b05ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7b05acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b05b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7b05b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b05b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7b05b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b05b8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7b05b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b05bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b05bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b05c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B05C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B05C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B05C0u;
        // 0x7b05c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B05C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B05C8u;
}
