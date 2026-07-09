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

// Function: sub_006A1820
// Address: 0x6a1820 - 0x6a1850
void sub_006A1820_0x6a1820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A1820_0x6a1820");
#endif

    switch (ctx->pc) {
        case 0x6a1838u: goto label_6a1838;
        default: break;
    }

    ctx->pc = 0x6a1820u;

    // 0x6a1820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a1820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a1824: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6a1824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6a1828: 0x24842970  addiu       $a0, $a0, 0x2970
    ctx->pc = 0x6a1828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10608));
    // 0x6a182c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a182cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a1830: 0xc1c24a6  jal         func_709298
    ctx->pc = 0x6A1830u;
    SET_GPR_U32(ctx, 31, 0x6A1838u);
    ctx->pc = 0x6A1834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1830u;
    // 0x6a1834: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709298u, 0x6A1830u, 0x6A1838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1838u;
label_6a1838:
    // 0x6a1838: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a1838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a183c: 0x8c422970  lw          $v0, 0x2970($v0)
    ctx->pc = 0x6a183cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912970u));
    // 0x6a1840: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a1840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a1844: 0x3e00008  jr          $ra
    ctx->pc = 0x6A1844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A1848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1844u;
        // 0x6a1848: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A184Cu;
    // 0x6a184c: 0x0  nop
    ctx->pc = 0x6a184cu;
    // NOP
}
