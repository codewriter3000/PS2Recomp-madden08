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

// Function: sub_003F8470
// Address: 0x3f8470 - 0x3f8500
void sub_003F8470_0x3f8470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F8470_0x3f8470");
#endif

    switch (ctx->pc) {
        case 0x3f84c8u: goto label_3f84c8;
        default: break;
    }

    ctx->pc = 0x3f8470u;

    // 0x3f8470: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x3f8470u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8474: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x3f8474u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8478: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3f8478u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f847c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F847Cu;
    {
        const bool branch_taken_0x3f847c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F847Cu;
        // 0x3f8480: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f847c) {
            ctx->pc = 0x3F848Cu;
            goto label_3f848c;
        }
    }
    ctx->pc = 0x3F8484u;
    // 0x3f8484: 0x55000003  bnel        $t0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F8484u;
    {
        const bool branch_taken_0x3f8484 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f8484) {
            ctx->pc = 0x3F8488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F8484u;
            // 0x3f8488: 0x8d070010  lw          $a3, 0x10($t0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F8494u;
            goto label_3f8494;
        }
    }
    ctx->pc = 0x3F848Cu;
label_3f848c:
    // 0x3f848c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F848Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F848Cu;
        // 0x3f8490: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F848Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8494u;
label_3f8494:
    // 0x3f8494: 0x18e00017  blez        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x3F8494u;
    {
        const bool branch_taken_0x3f8494 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x3F8498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8494u;
        // 0x3f8498: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8494) {
            ctx->pc = 0x3F84F4u;
            goto label_3f84f4;
        }
    }
    ctx->pc = 0x3F849Cu;
    // 0x3f849c: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x3f849cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x3f84a0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x3f84a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x3f84a4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3f84a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3f84a8: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x3f84a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x3f84ac: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x3f84acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3f84b0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x3f84b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x3f84b4: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x3f84b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f84b8: 0x24420114  addiu       $v0, $v0, 0x114
    ctx->pc = 0x3f84b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 276));
    // 0x3f84bc: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x3f84bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x3f84c0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3f84c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3f84c4: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x3f84c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3f84c8:
    // 0x3f84c8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3f84c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f84cc: 0x144b0007  bne         $v0, $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F84CCu;
    {
        const bool branch_taken_0x3f84cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        ctx->pc = 0x3F84D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F84CCu;
        // 0x3f84d0: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f84cc) {
            ctx->pc = 0x3F84ECu;
            goto label_3f84ec;
        }
    }
    ctx->pc = 0x3F84D4u;
    // 0x3f84d4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x3f84d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x3f84d8: 0x123102b  sltu        $v0, $t1, $v1
    ctx->pc = 0x3f84d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3f84dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F84DCu;
    {
        const bool branch_taken_0x3f84dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f84dc) {
            ctx->pc = 0x3F84ECu;
            goto label_3f84ec;
        }
    }
    ctx->pc = 0x3F84E4u;
    // 0x3f84e4: 0x8caa0004  lw          $t2, 0x4($a1)
    ctx->pc = 0x3f84e4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x3f84e8: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x3f84e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3f84ec:
    // 0x3f84ec: 0x14e0fff6  bnez        $a3, . + 4 + (-0xA << 2)
    ctx->pc = 0x3F84ECu;
    {
        const bool branch_taken_0x3f84ec = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F84F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F84ECu;
        // 0x3f84f0: 0x24a5010c  addiu       $a1, $a1, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f84ec) {
            ctx->pc = 0x3F84C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f84c8;
        }
    }
    ctx->pc = 0x3F84F4u;
label_3f84f4:
    // 0x3f84f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F84F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F84F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F84F4u;
        // 0x3f84f8: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F84F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F84FCu;
    // 0x3f84fc: 0x0  nop
    ctx->pc = 0x3f84fcu;
    // NOP
}
