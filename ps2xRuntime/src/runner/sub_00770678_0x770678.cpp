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

// Function: sub_00770678
// Address: 0x770678 - 0x7706b8
void sub_00770678_0x770678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00770678_0x770678");
#endif

    switch (ctx->pc) {
        case 0x7706a8u: goto label_7706a8;
        default: break;
    }

    ctx->pc = 0x770678u;

    // 0x770678: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x770678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x77067c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x77067cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x770680: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x770680u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x770684: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x770684u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x770688: 0x2465db80  addiu       $a1, $v1, -0x2480
    ctx->pc = 0x770688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957952));
    // 0x77068c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77068cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x770690: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x770690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x770694: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x770694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x770698: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x770698u;
    {
        const bool branch_taken_0x770698 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x77069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770698u;
        // 0x77069c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770698) {
            ctx->pc = 0x7706ACu;
            goto label_7706ac;
        }
    }
    ctx->pc = 0x7706A0u;
    // 0x7706a0: 0xc2047da  jal         func_811F68
    ctx->pc = 0x7706A0u;
    SET_GPR_U32(ctx, 31, 0x7706A8u);
    ctx->pc = 0x7706A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7706A0u;
    // 0x7706a4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811F68u, 0x7706A0u, 0x7706A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7706A8u;
label_7706a8:
    // 0x7706a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7706a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7706ac:
    // 0x7706ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7706ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7706B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7706ACu;
        // 0x7706b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7706ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7706B4u;
    // 0x7706b4: 0x0  nop
    ctx->pc = 0x7706b4u;
    // NOP
}
