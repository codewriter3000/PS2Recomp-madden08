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

// Function: FUN_0020b5e0
// Address: 0x20b5e0 - 0x20b628
void FUN_0020b5e0_0x20b5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020b5e0_0x20b5e0");
#endif

    switch (ctx->pc) {
        case 0x20b5f8u: goto label_20b5f8;
        case 0x20b61cu: goto label_20b61c;
        default: break;
    }

    ctx->pc = 0x20b5e0u;

    // 0x20b5e0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20b5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20b5e4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20b5e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20b5e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20b5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b5ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20b5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20b5f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20B5F0u;
    SET_GPR_U32(ctx, 31, 0x20B5F8u);
    ctx->pc = 0x20B5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B5F0u;
    // 0x20b5f4: 0x24a58420  addiu       $a1, $a1, -0x7BE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20B5F0u, 0x20B5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B5F8u;
label_20b5f8:
    // 0x20b5f8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20B5F8u;
    {
        const bool branch_taken_0x20b5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B5F8u;
        // 0x20b5fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b5f8) {
            ctx->pc = 0x20B620u;
            goto label_20b620;
        }
    }
    ctx->pc = 0x20B600u;
    // 0x20b600: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20b600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20b604: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20b604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b608: 0x24a58438  addiu       $a1, $a1, -0x7BC8
    ctx->pc = 0x20b608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935608));
    // 0x20b60c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20b60cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b610: 0x240703e0  addiu       $a3, $zero, 0x3E0
    ctx->pc = 0x20b610u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x20b614: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20B614u;
    SET_GPR_U32(ctx, 31, 0x20B61Cu);
    ctx->pc = 0x20B618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B614u;
    // 0x20b618: 0x240803f1  addiu       $t0, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20B614u, 0x20B61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B61Cu;
label_20b61c:
    // 0x20b61c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20b61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20b620:
    // 0x20b620: 0x3e00008  jr          $ra
    ctx->pc = 0x20B620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B620u;
        // 0x20b624: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B628u;
}
