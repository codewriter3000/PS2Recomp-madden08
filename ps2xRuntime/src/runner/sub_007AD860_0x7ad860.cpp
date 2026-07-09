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

// Function: sub_007AD860
// Address: 0x7ad860 - 0x7ad940
void sub_007AD860_0x7ad860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AD860_0x7ad860");
#endif

    switch (ctx->pc) {
        case 0x7ad898u: goto label_7ad898;
        case 0x7ad8d8u: goto label_7ad8d8;
        case 0x7ad910u: goto label_7ad910;
        default: break;
    }

    ctx->pc = 0x7ad860u;

    // 0x7ad860: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x7ad860u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x7ad864: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ad864u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ad868: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x7ad868u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad86c: 0x73e03  sra         $a3, $a3, 24
    ctx->pc = 0x7ad86cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 24));
    // 0x7ad870: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7ad870u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad874: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x7ad874u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad878: 0x11200004  beqz        $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AD878u;
    {
        const bool branch_taken_0x7ad878 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD878u;
        // 0x7ad87c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad878) {
            ctx->pc = 0x7AD88Cu;
            goto label_7ad88c;
        }
    }
    ctx->pc = 0x7AD880u;
    // 0x7ad880: 0xa6fc2  srl         $t5, $t2, 31
    ctx->pc = 0x7ad880u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 10), 31));
    // 0x7ad884: 0xa1023  negu        $v0, $t2
    ctx->pc = 0x7ad884u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 10)));
    // 0x7ad888: 0x4d500b  movn        $t2, $v0, $t5
    ctx->pc = 0x7ad888u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 2));
label_7ad88c:
    // 0x7ad88c: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x7ad88cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7ad890: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x7ad890u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad894: 0x0  nop
    ctx->pc = 0x7ad894u;
    // NOP
label_7ad898:
    // 0x7ad898: 0x149001b  divu        $zero, $t2, $t1
    ctx->pc = 0x7ad898u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x7ad89c: 0x25430030  addiu       $v1, $t2, 0x30
    ctx->pc = 0x7ad89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 48));
    // 0x7ad8a0: 0x3ac2821  addu        $a1, $sp, $t4
    ctx->pc = 0x7ad8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 12)));
    // 0x7ad8a4: 0x512e0001  beql        $t1, $t6, . + 4 + (0x1 << 2)
    ctx->pc = 0x7AD8A4u;
    {
        const bool branch_taken_0x7ad8a4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 14));
        if (branch_taken_0x7ad8a4) {
            ctx->pc = 0x7AD8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AD8A4u;
            // 0x7ad8a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AD8ACu;
            goto label_7ad8ac;
        }
    }
    ctx->pc = 0x7AD8ACu;
label_7ad8ac:
    // 0x7ad8ac: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x7ad8acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x7ad8b0: 0x2012  mflo        $a0
    ctx->pc = 0x7ad8b0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x7ad8b4: 0x891018  mult        $v0, $a0, $t1
    ctx->pc = 0x7ad8b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7ad8b8: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7ad8b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad8bc: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x7ad8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7ad8c0: 0x1540fff5  bnez        $t2, . + 4 + (-0xB << 2)
    ctx->pc = 0x7AD8C0u;
    {
        const bool branch_taken_0x7ad8c0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AD8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD8C0u;
        // 0x7ad8c4: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad8c0) {
            ctx->pc = 0x7AD898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ad898;
        }
    }
    ctx->pc = 0x7AD8C8u;
    // 0x7ad8c8: 0x11000009  beqz        $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7AD8C8u;
    {
        const bool branch_taken_0x7ad8c8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD8C8u;
        // 0x7ad8cc: 0x10d1023  subu        $v0, $t0, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad8c8) {
            ctx->pc = 0x7AD8F0u;
            goto label_7ad8f0;
        }
    }
    ctx->pc = 0x7AD8D0u;
    // 0x7ad8d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7AD8D0u;
    {
        const bool branch_taken_0x7ad8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD8D0u;
        // 0x7ad8d4: 0x4c4023  subu        $t0, $v0, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad8d0) {
            ctx->pc = 0x7AD8E0u;
            goto label_7ad8e0;
        }
    }
    ctx->pc = 0x7AD8D8u;
label_7ad8d8:
    // 0x7ad8d8: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x7ad8d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x7ad8dc: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x7ad8dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_7ad8e0:
    // 0x7ad8e0: 0x19000003  blez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AD8E0u;
    {
        const bool branch_taken_0x7ad8e0 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x7AD8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD8E0u;
        // 0x7ad8e4: 0x166102b  sltu        $v0, $t3, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad8e0) {
            ctx->pc = 0x7AD8F0u;
            goto label_7ad8f0;
        }
    }
    ctx->pc = 0x7AD8E8u;
    // 0x7ad8e8: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7AD8E8u;
    {
        const bool branch_taken_0x7ad8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ad8e8) {
            ctx->pc = 0x7AD8ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AD8E8u;
            // 0x7ad8ec: 0xa1670000  sb          $a3, 0x0($t3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AD8D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ad8d8;
        }
    }
    ctx->pc = 0x7AD8F0u;
label_7ad8f0:
    // 0x7ad8f0: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AD8F0u;
    {
        const bool branch_taken_0x7ad8f0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD8F0u;
        // 0x7ad8f4: 0x3ac1821  addu        $v1, $sp, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad8f0) {
            ctx->pc = 0x7AD904u;
            goto label_7ad904;
        }
    }
    ctx->pc = 0x7AD8F8u;
    // 0x7ad8f8: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x7ad8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x7ad8fc: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7ad8fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ad900: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x7ad900u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_7ad904:
    // 0x7ad904: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7AD904u;
    {
        const bool branch_taken_0x7ad904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD904u;
        // 0x7ad908: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad904) {
            ctx->pc = 0x7AD920u;
            goto label_7ad920;
        }
    }
    ctx->pc = 0x7AD90Cu;
    // 0x7ad90c: 0x0  nop
    ctx->pc = 0x7ad90cu;
    // NOP
label_7ad910:
    // 0x7ad910: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7ad910u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ad914: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x7ad914u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x7ad918: 0xa1630000  sb          $v1, 0x0($t3)
    ctx->pc = 0x7ad918u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7ad91c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x7ad91cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_7ad920:
    // 0x7ad920: 0x5800003  bltz        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AD920u;
    {
        const bool branch_taken_0x7ad920 = (GPR_S32(ctx, 12) < 0);
        ctx->pc = 0x7AD924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD920u;
        // 0x7ad924: 0x166102b  sltu        $v0, $t3, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad920) {
            ctx->pc = 0x7AD930u;
            goto label_7ad930;
        }
    }
    ctx->pc = 0x7AD928u;
    // 0x7ad928: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7AD928u;
    {
        const bool branch_taken_0x7ad928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AD92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD928u;
        // 0x7ad92c: 0x3ac1021  addu        $v0, $sp, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad928) {
            ctx->pc = 0x7AD910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ad910;
        }
    }
    ctx->pc = 0x7AD930u;
label_7ad930:
    // 0x7ad930: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x7ad930u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad934: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AD938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD934u;
        // 0x7ad938: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD93Cu;
    // 0x7ad93c: 0x0  nop
    ctx->pc = 0x7ad93cu;
    // NOP
}
