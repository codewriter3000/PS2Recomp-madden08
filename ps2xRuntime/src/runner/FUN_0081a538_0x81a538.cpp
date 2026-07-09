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

// Function: FUN_0081a538
// Address: 0x81a538 - 0x81a570
void FUN_0081a538_0x81a538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081a538_0x81a538");
#endif

    switch (ctx->pc) {
        case 0x81a564u: goto label_81a564;
        default: break;
    }

    ctx->pc = 0x81a538u;

    // 0x81a538: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x81a538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x81a53c: 0x8f8620e0  lw          $a2, 0x20E0($gp)
    ctx->pc = 0x81a53cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8416)));
    // 0x81a540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a544: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x81a544u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a548: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x81a548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x81a54c: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x81a54cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x81a550: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81A550u;
    {
        const bool branch_taken_0x81a550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A550u;
        // 0x81a554: 0x652823  subu        $a1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81a550) {
            ctx->pc = 0x81A564u;
            goto label_81a564;
        }
    }
    ctx->pc = 0x81A558u;
    // 0x81a558: 0x8cc4000c  lw          $a0, 0xC($a2)
    ctx->pc = 0x81a558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x81a55c: 0xc2069a4  jal         func_81A690
    ctx->pc = 0x81A55Cu;
    SET_GPR_U32(ctx, 31, 0x81A564u);
    ctx->pc = 0x81A560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A55Cu;
    // 0x81a560: 0xacc30008  sw          $v1, 0x8($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A690u, 0x81A55Cu, 0x81A564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A564u;
label_81a564:
    // 0x81a564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a568: 0x3e00008  jr          $ra
    ctx->pc = 0x81A568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A568u;
        // 0x81a56c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A570u;
}
