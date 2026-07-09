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

// Function: FUN_00674bd8
// Address: 0x674bd8 - 0x674c20
void FUN_00674bd8_0x674bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00674bd8_0x674bd8");
#endif

    switch (ctx->pc) {
        case 0x674bf8u: goto label_674bf8;
        case 0x674c14u: goto label_674c14;
        default: break;
    }

    ctx->pc = 0x674bd8u;

    // 0x674bd8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674bdc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x674bdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x674be0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674be4: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x674be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x674be8: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x674be8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x674bec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x674becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x674bf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674BF0u;
    SET_GPR_U32(ctx, 31, 0x674BF8u);
    ctx->pc = 0x674BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674BF0u;
    // 0x674bf4: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674BF0u, 0x674BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674BF8u;
label_674bf8:
    // 0x674bf8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x674BF8u;
    {
        const bool branch_taken_0x674bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x674BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674BF8u;
        // 0x674bfc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674bf8) {
            ctx->pc = 0x674C18u;
            goto label_674c18;
        }
    }
    ctx->pc = 0x674C00u;
    // 0x674c00: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674c00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674c04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674c08: 0x24a56de0  addiu       $a1, $a1, 0x6DE0
    ctx->pc = 0x674c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28128));
    // 0x674c0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674C0Cu;
    SET_GPR_U32(ctx, 31, 0x674C14u);
    ctx->pc = 0x674C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674C0Cu;
    // 0x674c10: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674C0Cu, 0x674C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674C14u;
label_674c14:
    // 0x674c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x674c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_674c18:
    // 0x674c18: 0x3e00008  jr          $ra
    ctx->pc = 0x674C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674C18u;
        // 0x674c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674C20u;
}
