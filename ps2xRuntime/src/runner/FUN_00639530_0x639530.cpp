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

// Function: FUN_00639530
// Address: 0x639530 - 0x639610
void FUN_00639530_0x639530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00639530_0x639530");
#endif

    switch (ctx->pc) {
        case 0x63956cu: goto label_63956c;
        default: break;
    }

    ctx->pc = 0x639530u;

    // 0x639530: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x639530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x639534: 0x93839ec8  lbu         $v1, -0x6138($gp)
    ctx->pc = 0x639534u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942408)));
    // 0x639538: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x639538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x63953c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63953cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x639540: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x639540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x639544: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x639544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639548: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x639548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x63954c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x63954cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x639550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x639554: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x639554u;
    {
        const bool branch_taken_0x639554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x639558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639554u;
        // 0x639558: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639554) {
            ctx->pc = 0x6395F4u;
            goto label_6395f4;
        }
    }
    ctx->pc = 0x63955Cu;
    // 0x63955c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x63955cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639560: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x639560u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x639564: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x639564u;
    SET_GPR_U32(ctx, 31, 0x63956Cu);
    ctx->pc = 0x639568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639564u;
    // 0x639568: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x639564u, 0x63956Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63956Cu;
label_63956c:
    // 0x63956c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x63956cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639570: 0x2e020019  sltiu       $v0, $s0, 0x19
    ctx->pc = 0x639570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x639574: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x639574u;
    {
        const bool branch_taken_0x639574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x639578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639574u;
        // 0x639578: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639574) {
            ctx->pc = 0x6395A4u;
            goto label_6395a4;
        }
    }
    ctx->pc = 0x63957Cu;
    // 0x63957c: 0x2602ffe7  addiu       $v0, $s0, -0x19
    ctx->pc = 0x63957cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967271));
    // 0x639580: 0x2c420019  sltiu       $v0, $v0, 0x19
    ctx->pc = 0x639580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x639584: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x639584u;
    {
        const bool branch_taken_0x639584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x639588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639584u;
        // 0x639588: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639584) {
            ctx->pc = 0x6395A4u;
            goto label_6395a4;
        }
    }
    ctx->pc = 0x63958Cu;
    // 0x63958c: 0x2602ffce  addiu       $v0, $s0, -0x32
    ctx->pc = 0x63958cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967246));
    // 0x639590: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x639590u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x639594: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x639594u;
    {
        const bool branch_taken_0x639594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x639594) {
            ctx->pc = 0x639598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x639594u;
            // 0x639598: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6395A4u;
            goto label_6395a4;
        }
    }
    ctx->pc = 0x63959Cu;
    // 0x63959c: 0x2605ffba  addiu       $a1, $s0, -0x46
    ctx->pc = 0x63959cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967226));
    // 0x6395a0: 0x2ca5000f  sltiu       $a1, $a1, 0xF
    ctx->pc = 0x6395a0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
label_6395a4:
    // 0x6395a4: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x6395a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x6395a8: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x6395a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x6395ac: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x6395acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6395b0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x6395b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6395b4: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x6395b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x6395b8: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6395b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6395bc: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x6395bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6395c0: 0x24841898  addiu       $a0, $a0, 0x1898
    ctx->pc = 0x6395c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6296));
    // 0x6395c4: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6395C4u;
    {
        const bool branch_taken_0x6395c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x6395c4) {
            ctx->pc = 0x6395C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6395C4u;
            // 0x6395c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6395CCu;
            goto label_6395cc;
        }
    }
    ctx->pc = 0x6395CCu;
label_6395cc:
    // 0x6395cc: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x6395ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x6395d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6395d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6395d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6395d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6395d8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6395d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6395dc: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x6395dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6395e0: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x6395e0u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6395e4: 0x1012  mflo        $v0
    ctx->pc = 0x6395e4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6395e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6395e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6395ec: 0x2e230064  sltiu       $v1, $s1, 0x64
    ctx->pc = 0x6395ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x6395f0: 0xc3880a  movz        $s1, $a2, $v1
    ctx->pc = 0x6395f0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 6));
label_6395f4:
    // 0x6395f4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6395f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6395f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6395f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6395fc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6395fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x639600: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x639600u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x639604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x639604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x639608: 0x3e00008  jr          $ra
    ctx->pc = 0x639608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639608u;
        // 0x63960c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x639608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x639610u;
}
