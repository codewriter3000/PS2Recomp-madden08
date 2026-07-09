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

// Function: sub_0064B570
// Address: 0x64b570 - 0x64b5c0
void sub_0064B570_0x64b570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064B570_0x64b570");
#endif

    switch (ctx->pc) {
        case 0x64b590u: goto label_64b590;
        case 0x64b5b0u: goto label_64b5b0;
        default: break;
    }

    ctx->pc = 0x64b570u;

    // 0x64b570: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64b570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64b574: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x64b574u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x64b578: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64b578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b57c: 0x24a567d0  addiu       $a1, $a1, 0x67D0
    ctx->pc = 0x64b57cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26576));
    // 0x64b580: 0x240603f2  addiu       $a2, $zero, 0x3F2
    ctx->pc = 0x64b580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    // 0x64b584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64b584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64b588: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64B588u;
    SET_GPR_U32(ctx, 31, 0x64B590u);
    ctx->pc = 0x64B58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B588u;
    // 0x64b58c: 0x240703f3  addiu       $a3, $zero, 0x3F3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64B588u, 0x64B590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B590u;
label_64b590:
    // 0x64b590: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x64B590u;
    {
        const bool branch_taken_0x64b590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B590u;
        // 0x64b594: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b590) {
            ctx->pc = 0x64B5B4u;
            goto label_64b5b4;
        }
    }
    ctx->pc = 0x64B598u;
    // 0x64b598: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64b598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64b59c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64b59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b5a0: 0x24a56808  addiu       $a1, $a1, 0x6808
    ctx->pc = 0x64b5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26632));
    // 0x64b5a4: 0x240603f2  addiu       $a2, $zero, 0x3F2
    ctx->pc = 0x64b5a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    // 0x64b5a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64B5A8u;
    SET_GPR_U32(ctx, 31, 0x64B5B0u);
    ctx->pc = 0x64B5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B5A8u;
    // 0x64b5ac: 0x240703f3  addiu       $a3, $zero, 0x3F3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64B5A8u, 0x64B5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B5B0u;
label_64b5b0:
    // 0x64b5b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64b5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_64b5b4:
    // 0x64b5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x64B5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64B5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B5B4u;
        // 0x64b5b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64B5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64B5BCu;
    // 0x64b5bc: 0x0  nop
    ctx->pc = 0x64b5bcu;
    // NOP
}
