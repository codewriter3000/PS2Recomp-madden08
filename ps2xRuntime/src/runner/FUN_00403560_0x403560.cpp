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

// Function: FUN_00403560
// Address: 0x403560 - 0x4035b8
void FUN_00403560_0x403560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00403560_0x403560");
#endif

    switch (ctx->pc) {
        case 0x403578u: goto label_403578;
        case 0x40358cu: goto label_40358c;
        case 0x4035a0u: goto label_4035a0;
        default: break;
    }

    ctx->pc = 0x403560u;

    // 0x403560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x403560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x403564: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x403564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x403568: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x403568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x40356c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40356cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x403570: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x403570u;
    SET_GPR_U32(ctx, 31, 0x403578u);
    ctx->pc = 0x403574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403570u;
    // 0x403574: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x403570u, 0x403578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403578u;
label_403578:
    // 0x403578: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x403578u;
    {
        const bool branch_taken_0x403578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x403578) {
            ctx->pc = 0x40357Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x403578u;
            // 0x40357c: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403580u;
            goto label_403580;
        }
    }
    ctx->pc = 0x403580u;
label_403580:
    // 0x403580: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x403580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403584: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x403584u;
    SET_GPR_U32(ctx, 31, 0x40358Cu);
    ctx->pc = 0x403588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403584u;
    // 0x403588: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x403584u, 0x40358Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40358Cu;
label_40358c:
    // 0x40358c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x40358Cu;
    {
        const bool branch_taken_0x40358c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40358c) {
            ctx->pc = 0x403590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40358Cu;
            // 0x403590: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403594u;
            goto label_403594;
        }
    }
    ctx->pc = 0x403594u;
label_403594:
    // 0x403594: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x403594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403598: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x403598u;
    SET_GPR_U32(ctx, 31, 0x4035A0u);
    ctx->pc = 0x40359Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403598u;
    // 0x40359c: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x403598u, 0x4035A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4035A0u;
label_4035a0:
    // 0x4035a0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4035A0u;
    {
        const bool branch_taken_0x4035a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4035a0) {
            ctx->pc = 0x4035A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4035A0u;
            // 0x4035a4: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4035A8u;
            goto label_4035a8;
        }
    }
    ctx->pc = 0x4035A8u;
label_4035a8:
    // 0x4035a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4035a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4035ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4035acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4035b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4035B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4035B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4035B0u;
        // 0x4035b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4035B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4035B8u;
}
