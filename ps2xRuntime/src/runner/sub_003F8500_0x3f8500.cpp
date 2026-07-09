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

// Function: sub_003F8500
// Address: 0x3f8500 - 0x3f8588
void sub_003F8500_0x3f8500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F8500_0x3f8500");
#endif

    switch (ctx->pc) {
        case 0x3f8558u: goto label_3f8558;
        default: break;
    }

    ctx->pc = 0x3f8500u;

    // 0x3f8500: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x3f8500u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8504: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x3f8504u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8508: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F8508u;
    {
        const bool branch_taken_0x3f8508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8508u;
        // 0x3f850c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8508) {
            ctx->pc = 0x3F8518u;
            goto label_3f8518;
        }
    }
    ctx->pc = 0x3F8510u;
    // 0x3f8510: 0x55000003  bnel        $t0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F8510u;
    {
        const bool branch_taken_0x3f8510 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f8510) {
            ctx->pc = 0x3F8514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F8510u;
            // 0x3f8514: 0x8d070010  lw          $a3, 0x10($t0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F8520u;
            goto label_3f8520;
        }
    }
    ctx->pc = 0x3F8518u;
label_3f8518:
    // 0x3f8518: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8518u;
        // 0x3f851c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8520u;
label_3f8520:
    // 0x3f8520: 0x18e00014  blez        $a3, . + 4 + (0x14 << 2)
    ctx->pc = 0x3F8520u;
    {
        const bool branch_taken_0x3f8520 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x3F8524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8520u;
        // 0x3f8524: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8520) {
            ctx->pc = 0x3F8574u;
            goto label_3f8574;
        }
    }
    ctx->pc = 0x3F8528u;
    // 0x3f8528: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x3f8528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x3f852c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x3f852cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x3f8530: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3f8530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3f8534: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x3f8534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x3f8538: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x3f8538u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3f853c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x3f853cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x3f8540: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x3f8540u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f8544: 0x24420114  addiu       $v0, $v0, 0x114
    ctx->pc = 0x3f8544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 276));
    // 0x3f8548: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x3f8548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x3f854c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3f854cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3f8550: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x3f8550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3f8554: 0x0  nop
    ctx->pc = 0x3f8554u;
    // NOP
label_3f8558:
    // 0x3f8558: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3f8558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f855c: 0x25230001  addiu       $v1, $t1, 0x1
    ctx->pc = 0x3f855cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x3f8560: 0x24a5010c  addiu       $a1, $a1, 0x10C
    ctx->pc = 0x3f8560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 268));
    // 0x3f8564: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x3f8564u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x3f8568: 0x4a1026  xor         $v0, $v0, $t2
    ctx->pc = 0x3f8568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 10));
    // 0x3f856c: 0x14e0fffa  bnez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3F856Cu;
    {
        const bool branch_taken_0x3f856c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F8570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F856Cu;
        // 0x3f8570: 0x62480a  movz        $t1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f856c) {
            ctx->pc = 0x3F8558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f8558;
        }
    }
    ctx->pc = 0x3F8574u;
label_3f8574:
    // 0x3f8574: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8574u;
        // 0x3f8578: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F857Cu;
    // 0x3f857c: 0x0  nop
    ctx->pc = 0x3f857cu;
    // NOP
    // 0x3f8580: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x3f8580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3f8584: 0x0  nop
    ctx->pc = 0x3f8584u;
    // NOP
}
