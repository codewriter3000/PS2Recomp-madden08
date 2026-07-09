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

// Function: sub_003FD4F8
// Address: 0x3fd4f8 - 0x3fd5b0
void sub_003FD4F8_0x3fd4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FD4F8_0x3fd4f8");
#endif

    switch (ctx->pc) {
        case 0x3fd50cu: goto label_3fd50c;
        case 0x3fd528u: goto label_3fd528;
        case 0x3fd558u: goto label_3fd558;
        case 0x3fd570u: goto label_3fd570;
        default: break;
    }

    ctx->pc = 0x3fd4f8u;

    // 0x3fd4f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3fd4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3fd4fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3fd4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3fd500: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3fd500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3fd504: 0xc0ff1d2  jal         func_3FC748
    ctx->pc = 0x3FD504u;
    SET_GPR_U32(ctx, 31, 0x3FD50Cu);
    ctx->pc = 0x3FD508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD504u;
    // 0x3fd508: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC748u, 0x3FD504u, 0x3FD50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD50Cu;
label_3fd50c:
    // 0x3fd50c: 0x18400023  blez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x3FD50Cu;
    {
        const bool branch_taken_0x3fd50c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3FD510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD50Cu;
        // 0x3fd510: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd50c) {
            ctx->pc = 0x3FD59Cu;
            goto label_3fd59c;
        }
    }
    ctx->pc = 0x3FD514u;
    // 0x3fd514: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fd514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fd518: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fd518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd51c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3fd51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3fd520: 0xc0ff19c  jal         func_3FC670
    ctx->pc = 0x3FD520u;
    SET_GPR_U32(ctx, 31, 0x3FD528u);
    ctx->pc = 0x3FD524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD520u;
    // 0x3fd524: 0x8c454e40  lw          $a1, 0x4E40($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20032)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC670u, 0x3FD520u, 0x3FD528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD528u;
label_3fd528:
    // 0x3fd528: 0x8e03022c  lw          $v1, 0x22C($s0)
    ctx->pc = 0x3fd528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 556)));
    // 0x3fd52c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3fd52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd530: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x3fd530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fd534: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x3fd534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3fd538: 0x10c20015  beq         $a2, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3FD538u;
    {
        const bool branch_taken_0x3fd538 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FD53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD538u;
        // 0x3fd53c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd538) {
            ctx->pc = 0x3FD590u;
            goto label_3fd590;
        }
    }
    ctx->pc = 0x3FD540u;
    // 0x3fd540: 0x24020194  addiu       $v0, $zero, 0x194
    ctx->pc = 0x3fd540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
    // 0x3fd544: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x3fd544u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x3fd548: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x3fd548u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x3fd54c: 0x3012  mflo        $a2
    ctx->pc = 0x3fd54cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x3fd550: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x3FD550u;
    SET_GPR_U32(ctx, 31, 0x3FD558u);
    ctx->pc = 0x3FD554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD550u;
    // 0x3fd554: 0x24850194  addiu       $a1, $a0, 0x194 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 404));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x3FD550u, 0x3FD558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD558u;
label_3fd558:
    // 0x3fd558: 0x8e03022c  lw          $v1, 0x22C($s0)
    ctx->pc = 0x3fd558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 556)));
    // 0x3fd55c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3fd55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3fd560: 0x1860000a  blez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3FD560u;
    {
        const bool branch_taken_0x3fd560 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x3FD564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD560u;
        // 0x3fd564: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd560) {
            ctx->pc = 0x3FD58Cu;
            goto label_3fd58c;
        }
    }
    ctx->pc = 0x3FD568u;
    // 0x3fd568: 0x260303cc  addiu       $v1, $s0, 0x3CC
    ctx->pc = 0x3fd568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 972));
    // 0x3fd56c: 0x0  nop
    ctx->pc = 0x3fd56cu;
    // NOP
label_3fd570:
    // 0x3fd570: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x3fd570u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x3fd574: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3fd574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3fd578: 0x8e02022c  lw          $v0, 0x22C($s0)
    ctx->pc = 0x3fd578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 556)));
    // 0x3fd57c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3fd57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3fd580: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3fd580u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3fd584: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3FD584u;
    {
        const bool branch_taken_0x3fd584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FD588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD584u;
        // 0x3fd588: 0x24630194  addiu       $v1, $v1, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd584) {
            ctx->pc = 0x3FD570u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fd570;
        }
    }
    ctx->pc = 0x3FD58Cu;
label_3fd58c:
    // 0x3fd58c: 0x8e03022c  lw          $v1, 0x22C($s0)
    ctx->pc = 0x3fd58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 556)));
label_3fd590:
    // 0x3fd590: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3fd590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fd594: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3fd594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3fd598: 0xae03022c  sw          $v1, 0x22C($s0)
    ctx->pc = 0x3fd598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 556), GPR_U32(ctx, 3));
label_3fd59c:
    // 0x3fd59c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3fd59cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fd5a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3fd5a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fd5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3FD5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FD5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD5A4u;
        // 0x3fd5a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FD5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FD5ACu;
    // 0x3fd5ac: 0x0  nop
    ctx->pc = 0x3fd5acu;
    // NOP
}
