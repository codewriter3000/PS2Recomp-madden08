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

// Function: sub_00785810
// Address: 0x785810 - 0x785910
void sub_00785810_0x785810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00785810_0x785810");
#endif

    switch (ctx->pc) {
        case 0x785868u: goto label_785868;
        case 0x7858a8u: goto label_7858a8;
        default: break;
    }

    ctx->pc = 0x785810u;

    // 0x785810: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x785810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x785814: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x785814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x785818: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x785818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x78581c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x78581cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785820: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x785820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x785824: 0x8cb80004  lw          $t8, 0x4($a1)
    ctx->pc = 0x785824u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x785828: 0x13000033  beqz        $t8, . + 4 + (0x33 << 2)
    ctx->pc = 0x785828u;
    {
        const bool branch_taken_0x785828 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x78582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785828u;
        // 0x78582c: 0x300682d  daddu       $t5, $t8, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785828) {
            ctx->pc = 0x7858F8u;
            goto label_7858f8;
        }
    }
    ctx->pc = 0x785830u;
    // 0x785830: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x785830u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x785834: 0x182080  sll         $a0, $t8, 2
    ctx->pc = 0x785834u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 24), 2));
    // 0x785838: 0x8e390000  lw          $t9, 0x0($s1)
    ctx->pc = 0x785838u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x78583c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x78583cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x785840: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x785840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x785844: 0x320782d  daddu       $t7, $t9, $zero
    ctx->pc = 0x785844u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785848: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x785848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x78584c: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x78584cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x785850: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x785850u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785854: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x785854u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785858: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x785858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x78585c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x78585cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785860: 0x4f5821  addu        $t3, $v0, $t7
    ctx->pc = 0x785860u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x785864: 0x0  nop
    ctx->pc = 0x785864u;
    // NOP
label_785868:
    // 0x785868: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x785868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x78586c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x78586cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x785870: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x785870u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x785874: 0x11200019  beqz        $t1, . + 4 + (0x19 << 2)
    ctx->pc = 0x785874u;
    {
        const bool branch_taken_0x785874 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x785878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785874u;
        // 0x785878: 0x25adffff  addiu       $t5, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785874) {
            ctx->pc = 0x7858DCu;
            goto label_7858dc;
        }
    }
    ctx->pc = 0x78587Cu;
    // 0x78587c: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x78587cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x785880: 0x8dc60008  lw          $a2, 0x8($t6)
    ctx->pc = 0x785880u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x785884: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x785884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x785888: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x785888u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x78588c: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x78588Cu;
    {
        const bool branch_taken_0x78588c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x785890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78588Cu;
        // 0x785890: 0x91080  sll         $v0, $t1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78588c) {
            ctx->pc = 0x7858DCu;
            goto label_7858dc;
        }
    }
    ctx->pc = 0x785894u;
    // 0x785894: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x785894u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785898: 0x444021  addu        $t0, $v0, $a0
    ctx->pc = 0x785898u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x78589c: 0x1593821  addu        $a3, $t2, $t9
    ctx->pc = 0x78589cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 25)));
    // 0x7858a0: 0x1523021  addu        $a2, $t2, $s2
    ctx->pc = 0x7858a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 18)));
    // 0x7858a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7858a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_7858a8:
    // 0x7858a8: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x7858a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x7858ac: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x7858acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x7858b0: 0x256bfffc  addiu       $t3, $t3, -0x4
    ctx->pc = 0x7858b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967292));
    // 0x7858b4: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x7858b4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x7858b8: 0x254afffc  addiu       $t2, $t2, -0x4
    ctx->pc = 0x7858b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967292));
    // 0x7858bc: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x7858bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x7858c0: 0x11200006  beqz        $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7858C0u;
    {
        const bool branch_taken_0x7858c0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x7858C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7858C0u;
        // 0x7858c4: 0x2508fffc  addiu       $t0, $t0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7858c0) {
            ctx->pc = 0x7858DCu;
            goto label_7858dc;
        }
    }
    ctx->pc = 0x7858C8u;
    // 0x7858c8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x7858c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7858cc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7858ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7858d0: 0x4c1023  subu        $v0, $v0, $t4
    ctx->pc = 0x7858d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x7858d4: 0x5c40fff4  bgtzl       $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7858D4u;
    {
        const bool branch_taken_0x7858d4 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x7858d4) {
            ctx->pc = 0x7858D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7858D4u;
            // 0x7858d8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7858A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7858a8;
        }
    }
    ctx->pc = 0x7858DCu;
label_7858dc:
    // 0x7858dc: 0x12d1021  addu        $v0, $t1, $t5
    ctx->pc = 0x7858dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 13)));
    // 0x7858e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7858e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7858e4: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x7858e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x7858e8: 0x15a0ffdf  bnez        $t5, . + 4 + (-0x21 << 2)
    ctx->pc = 0x7858E8u;
    {
        const bool branch_taken_0x7858e8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x7858ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7858E8u;
        // 0x7858ec: 0xac4e0000  sw          $t6, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7858e8) {
            ctx->pc = 0x785868u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_785868;
        }
    }
    ctx->pc = 0x7858F0u;
    // 0x7858f0: 0x2181021  addu        $v0, $s0, $t8
    ctx->pc = 0x7858f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 24)));
    // 0x7858f4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7858f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_7858f8:
    // 0x7858f8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x7858f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7858fc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x7858fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x785900: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x785900u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x785904: 0x3e00008  jr          $ra
    ctx->pc = 0x785904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785904u;
        // 0x785908: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78590Cu;
    // 0x78590c: 0x0  nop
    ctx->pc = 0x78590cu;
    // NOP
}
