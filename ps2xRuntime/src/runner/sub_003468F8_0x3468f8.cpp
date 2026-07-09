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

// Function: sub_003468F8
// Address: 0x3468f8 - 0x346940
void sub_003468F8_0x3468f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003468F8_0x3468f8");
#endif

    ctx->pc = 0x3468f8u;

    // 0x3468f8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3468F8u;
    {
        const bool branch_taken_0x3468f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3468FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3468F8u;
        // 0x3468fc: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3468f8) {
            ctx->pc = 0x346914u;
            goto label_346914;
        }
    }
    ctx->pc = 0x346900u;
    // 0x346900: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x346900u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x346904: 0x8c43b2fc  lw          $v1, -0x4D04($v0)
    ctx->pc = 0x346904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947580)));
    // 0x346908: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x346908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x34690c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x34690Cu;
    {
        const bool branch_taken_0x34690c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x346910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34690Cu;
        // 0x346910: 0xac83b300  sw          $v1, -0x4D00($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294947584), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34690c) {
            ctx->pc = 0x34691Cu;
            goto label_34691c;
        }
    }
    ctx->pc = 0x346914u;
label_346914:
    // 0x346914: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x346914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x346918: 0xac40b300  sw          $zero, -0x4D00($v0)
    ctx->pc = 0x346918u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x97B300u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x97B300u, _value); } while (0);
label_34691c:
    // 0x34691c: 0x3c060098  lui         $a2, 0x98
    ctx->pc = 0x34691cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)152 << 16));
    // 0x346920: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x346920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x346924: 0x8cc3b308  lw          $v1, -0x4CF8($a2)
    ctx->pc = 0x346924u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x97B308u));
    // 0x346928: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x346928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34692c: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x34692cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
    // 0x346930: 0x8cc2b308  lw          $v0, -0x4CF8($a2)
    ctx->pc = 0x346930u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x97B308u));
    // 0x346934: 0x3e00008  jr          $ra
    ctx->pc = 0x346934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346934u;
        // 0x346938: 0xac4500c0  sw          $a1, 0xC0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 192), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34693Cu;
    // 0x34693c: 0x0  nop
    ctx->pc = 0x34693cu;
    // NOP
}
