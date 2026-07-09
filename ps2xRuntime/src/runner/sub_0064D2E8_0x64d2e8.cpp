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

// Function: sub_0064D2E8
// Address: 0x64d2e8 - 0x64d340
void sub_0064D2E8_0x64d2e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064D2E8_0x64d2e8");
#endif

    switch (ctx->pc) {
        case 0x64d300u: goto label_64d300;
        case 0x64d310u: goto label_64d310;
        case 0x64d330u: goto label_64d330;
        default: break;
    }

    ctx->pc = 0x64d2e8u;

    // 0x64d2e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x64d2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x64d2ec: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64d2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64d2f0: 0x24a56eb8  addiu       $a1, $a1, 0x6EB8
    ctx->pc = 0x64d2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28344));
    // 0x64d2f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64d2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64d2f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64D2F8u;
    SET_GPR_U32(ctx, 31, 0x64D300u);
    ctx->pc = 0x64D2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D2F8u;
    // 0x64d2fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64D2F8u, 0x64D300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D300u;
label_64d300:
    // 0x64d300: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64d300u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64d304: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64d304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d308: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64D308u;
    SET_GPR_U32(ctx, 31, 0x64D310u);
    ctx->pc = 0x64D30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D308u;
    // 0x64d30c: 0x24a56ed0  addiu       $a1, $a1, 0x6ED0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64D308u, 0x64D310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D310u;
label_64d310:
    // 0x64d310: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x64D310u;
    {
        const bool branch_taken_0x64d310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D310u;
        // 0x64d314: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d310) {
            ctx->pc = 0x64D334u;
            goto label_64d334;
        }
    }
    ctx->pc = 0x64D318u;
    // 0x64d318: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64d318u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64d31c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64d31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d320: 0x24a56f00  addiu       $a1, $a1, 0x6F00
    ctx->pc = 0x64d320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28416));
    // 0x64d324: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x64d324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x64d328: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64D328u;
    SET_GPR_U32(ctx, 31, 0x64D330u);
    ctx->pc = 0x64D32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D328u;
    // 0x64d32c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64D328u, 0x64D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D330u;
label_64d330:
    // 0x64d330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64d330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_64d334:
    // 0x64d334: 0x3e00008  jr          $ra
    ctx->pc = 0x64D334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D334u;
        // 0x64d338: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D33Cu;
    // 0x64d33c: 0x0  nop
    ctx->pc = 0x64d33cu;
    // NOP
}
