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

// Function: sub_006FD300
// Address: 0x6fd300 - 0x6fd378
void sub_006FD300_0x6fd300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FD300_0x6fd300");
#endif

    switch (ctx->pc) {
        case 0x6fd318u: goto label_6fd318;
        case 0x6fd328u: goto label_6fd328;
        default: break;
    }

    ctx->pc = 0x6fd300u;

    // 0x6fd300: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fd300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fd304: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6fd304u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd308: 0x244682d8  addiu       $a2, $v0, -0x7D28
    ctx->pc = 0x6fd308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935256));
    // 0x6fd30c: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x6fd30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fd310: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x6fd310u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6fd314: 0x0  nop
    ctx->pc = 0x6fd314u;
    // NOP
label_6fd318:
    // 0x6fd318: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x6fd318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x6fd31c: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x6fd31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6fd320: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x6fd320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x6fd324: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6fd324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_6fd328:
    // 0x6fd328: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6fd328u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6fd32c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6fd32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6fd330: 0x0  nop
    ctx->pc = 0x6fd330u;
    // NOP
    // 0x6fd334: 0x0  nop
    ctx->pc = 0x6fd334u;
    // NOP
    // 0x6fd338: 0x0  nop
    ctx->pc = 0x6fd338u;
    // NOP
    // 0x6fd33c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FD33Cu;
    {
        const bool branch_taken_0x6fd33c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6FD340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD33Cu;
        // 0x6fd340: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd33c) {
            ctx->pc = 0x6FD328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fd328;
        }
    }
    ctx->pc = 0x6FD344u;
    // 0x6fd344: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6fd344u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd348: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x6fd348u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fd34c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6FD34Cu;
    {
        const bool branch_taken_0x6fd34c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FD350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD34Cu;
        // 0x6fd350: 0x652018  mult        $a0, $v1, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd34c) {
            ctx->pc = 0x6FD318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fd318;
        }
    }
    ctx->pc = 0x6FD354u;
    // 0x6fd354: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD35Cu;
    // 0x6fd35c: 0x0  nop
    ctx->pc = 0x6fd35cu;
    // NOP
    // 0x6fd360: 0xaf80c828  sw          $zero, -0x37D8($gp)
    ctx->pc = 0x6fd360u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953000), GPR_U32(ctx, 0));
    // 0x6fd364: 0xaf80c82c  sw          $zero, -0x37D4($gp)
    ctx->pc = 0x6fd364u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953004), GPR_U32(ctx, 0));
    // 0x6fd368: 0xaf80c830  sw          $zero, -0x37D0($gp)
    ctx->pc = 0x6fd368u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953008), GPR_U32(ctx, 0));
    // 0x6fd36c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD36Cu;
        // 0x6fd370: 0xaf80c834  sw          $zero, -0x37CC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953012), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD374u;
    // 0x6fd374: 0x0  nop
    ctx->pc = 0x6fd374u;
    // NOP
}
