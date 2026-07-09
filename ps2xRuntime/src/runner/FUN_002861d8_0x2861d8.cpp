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

// Function: FUN_002861d8
// Address: 0x2861d8 - 0x286238
void FUN_002861d8_0x2861d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002861d8_0x2861d8");
#endif

    switch (ctx->pc) {
        case 0x286208u: goto label_286208;
        case 0x28622cu: goto label_28622c;
        default: break;
    }

    ctx->pc = 0x2861d8u;

    // 0x2861d8: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x2861d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2861dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2861dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2861e0: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x2861e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2861e4: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x2861e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2861e8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2861e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x2861ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2861ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2861f0: 0x24631a00  addiu       $v1, $v1, 0x1A00
    ctx->pc = 0x2861f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6656));
    // 0x2861f4: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x2861f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2861f8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x2861f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2861fc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x2861fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x286200: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x286200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x286204: 0x0  nop
    ctx->pc = 0x286204u;
    // NOP
label_286208:
    // 0x286208: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x286208u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x28620c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x28620cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x286210: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x286210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x286214: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x286214u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x286218: 0x0  nop
    ctx->pc = 0x286218u;
    // NOP
    // 0x28621c: 0x4e1fffa  bgez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x28621Cu;
    {
        const bool branch_taken_0x28621c = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x286220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28621Cu;
        // 0x286220: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28621c) {
            ctx->pc = 0x286208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_286208;
        }
    }
    ctx->pc = 0x286224u;
    // 0x286224: 0xc0a1828  jal         func_2860A0
    ctx->pc = 0x286224u;
    SET_GPR_U32(ctx, 31, 0x28622Cu);
    ctx->pc = 0x2860A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2860A0u, 0x286224u, 0x28622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28622Cu;
label_28622c:
    // 0x28622c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28622cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x286230: 0x3e00008  jr          $ra
    ctx->pc = 0x286230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286230u;
        // 0x286234: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286238u;
}
