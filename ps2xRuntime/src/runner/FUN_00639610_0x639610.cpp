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

// Function: FUN_00639610
// Address: 0x639610 - 0x639718
void FUN_00639610_0x639610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00639610_0x639610");
#endif

    switch (ctx->pc) {
        case 0x63964cu: goto label_63964c;
        case 0x6396b0u: goto label_6396b0;
        default: break;
    }

    ctx->pc = 0x639610u;

    // 0x639610: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x639610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x639614: 0x93839ec8  lbu         $v1, -0x6138($gp)
    ctx->pc = 0x639614u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942408)));
    // 0x639618: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x639618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x63961c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63961cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x639620: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x639620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x639624: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x639624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639628: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x639628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x63962c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x63962cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x639630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x639634: 0x14620032  bne         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x639634u;
    {
        const bool branch_taken_0x639634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x639638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639634u;
        // 0x639638: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639634) {
            ctx->pc = 0x639700u;
            goto label_639700;
        }
    }
    ctx->pc = 0x63963Cu;
    // 0x63963c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x63963cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639640: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x639640u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x639644: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x639644u;
    SET_GPR_U32(ctx, 31, 0x63964Cu);
    ctx->pc = 0x639648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639644u;
    // 0x639648: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x639644u, 0x63964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63964Cu;
label_63964c:
    // 0x63964c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x63964cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639650: 0x2e020019  sltiu       $v0, $s0, 0x19
    ctx->pc = 0x639650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x639654: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x639654u;
    {
        const bool branch_taken_0x639654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x639658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639654u;
        // 0x639658: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639654) {
            ctx->pc = 0x639684u;
            goto label_639684;
        }
    }
    ctx->pc = 0x63965Cu;
    // 0x63965c: 0x2602ffe7  addiu       $v0, $s0, -0x19
    ctx->pc = 0x63965cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967271));
    // 0x639660: 0x2c420019  sltiu       $v0, $v0, 0x19
    ctx->pc = 0x639660u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x639664: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x639664u;
    {
        const bool branch_taken_0x639664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x639668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639664u;
        // 0x639668: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639664) {
            ctx->pc = 0x639684u;
            goto label_639684;
        }
    }
    ctx->pc = 0x63966Cu;
    // 0x63966c: 0x2602ffce  addiu       $v0, $s0, -0x32
    ctx->pc = 0x63966cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967246));
    // 0x639670: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x639670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x639674: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x639674u;
    {
        const bool branch_taken_0x639674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x639674) {
            ctx->pc = 0x639678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x639674u;
            // 0x639678: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x639684u;
            goto label_639684;
        }
    }
    ctx->pc = 0x63967Cu;
    // 0x63967c: 0x2605ffba  addiu       $a1, $s0, -0x46
    ctx->pc = 0x63967cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967226));
    // 0x639680: 0x2ca5000f  sltiu       $a1, $a1, 0xF
    ctx->pc = 0x639680u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
label_639684:
    // 0x639684: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x639684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x639688: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x639688u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x63968c: 0x825018  mult        $t2, $a0, $v0
    ctx->pc = 0x63968cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x639690: 0x654821  addu        $t1, $v1, $a1
    ctx->pc = 0x639690u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x639694: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x639694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x639698: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x639698u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63969c: 0x244c1898  addiu       $t4, $v0, 0x1898
    ctx->pc = 0x63969cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 6296));
    // 0x6396a0: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x6396a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6396a4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x6396a4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6396a8: 0xe91821  addu        $v1, $a3, $t1
    ctx->pc = 0x6396a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x6396ac: 0x0  nop
    ctx->pc = 0x6396acu;
    // NOP
label_6396b0:
    // 0x6396b0: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x6396b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x6396b4: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x6396b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x6396b8: 0x523021  addu        $a2, $v0, $s2
    ctx->pc = 0x6396b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6396bc: 0x6c1821  addu        $v1, $v1, $t4
    ctx->pc = 0x6396bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x6396c0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6396c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6396c4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x6396c4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6396c8: 0x510b0001  beql        $t0, $t3, . + 4 + (0x1 << 2)
    ctx->pc = 0x6396C8u;
    {
        const bool branch_taken_0x6396c8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 11));
        if (branch_taken_0x6396c8) {
            ctx->pc = 0x6396CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6396C8u;
            // 0x6396cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6396D0u;
            goto label_6396d0;
        }
    }
    ctx->pc = 0x6396D0u;
label_6396d0:
    // 0x6396d0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x6396d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6396d4: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x6396d4u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6396d8: 0x1012  mflo        $v0
    ctx->pc = 0x6396d8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6396dc: 0x222182b  sltu        $v1, $s1, $v0
    ctx->pc = 0x6396dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6396e0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6396E0u;
    {
        const bool branch_taken_0x6396e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6396E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6396E0u;
        // 0x6396e4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6396e0) {
            ctx->pc = 0x6396ECu;
            goto label_6396ec;
        }
    }
    ctx->pc = 0x6396E8u;
    // 0x6396e8: 0xacd10000  sw          $s1, 0x0($a2)
    ctx->pc = 0x6396e8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 17));
label_6396ec:
    // 0x6396ec: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x6396ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6396f0: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x6396f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6396f4: 0x2ce30011  sltiu       $v1, $a3, 0x11
    ctx->pc = 0x6396f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x6396f8: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x6396F8u;
    {
        const bool branch_taken_0x6396f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6396FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6396F8u;
        // 0x6396fc: 0xe91821  addu        $v1, $a3, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6396f8) {
            ctx->pc = 0x6396B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6396b0;
        }
    }
    ctx->pc = 0x639700u;
label_639700:
    // 0x639700: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x639700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x639704: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x639704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x639708: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x639708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63970c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63970cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x639710: 0x3e00008  jr          $ra
    ctx->pc = 0x639710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x639714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639710u;
        // 0x639714: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x639710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x639718u;
}
