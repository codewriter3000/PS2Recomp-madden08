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

// Function: FUN_0040f458
// Address: 0x40f458 - 0x40f4a8
void FUN_0040f458_0x40f458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040f458_0x40f458");
#endif

    switch (ctx->pc) {
        case 0x40f478u: goto label_40f478;
        case 0x40f494u: goto label_40f494;
        default: break;
    }

    ctx->pc = 0x40f458u;

    // 0x40f458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40f458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40f45c: 0x93870913  lbu         $a3, 0x913($gp)
    ctx->pc = 0x40f45cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2323)));
    // 0x40f460: 0x93860912  lbu         $a2, 0x912($gp)
    ctx->pc = 0x40f460u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2322)));
    // 0x40f464: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40f464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40f468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40f468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40f46c: 0x24a53e30  addiu       $a1, $a1, 0x3E30
    ctx->pc = 0x40f46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15920));
    // 0x40f470: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40F470u;
    SET_GPR_U32(ctx, 31, 0x40F478u);
    ctx->pc = 0x40F474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F470u;
    // 0x40f474: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40F470u, 0x40F478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F478u;
label_40f478:
    // 0x40f478: 0x97860910  lhu         $a2, 0x910($gp)
    ctx->pc = 0x40f478u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 2320)));
    // 0x40f47c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40f47cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40f480: 0x24a53dd8  addiu       $a1, $a1, 0x3DD8
    ctx->pc = 0x40f480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15832));
    // 0x40f484: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40f484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f488: 0xa3800912  sb          $zero, 0x912($gp)
    ctx->pc = 0x40f488u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2322), (uint8_t)GPR_U32(ctx, 0));
    // 0x40f48c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40F48Cu;
    SET_GPR_U32(ctx, 31, 0x40F494u);
    ctx->pc = 0x40F490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F48Cu;
    // 0x40f490: 0xa3800913  sb          $zero, 0x913($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 2323), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40F48Cu, 0x40F494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F494u;
label_40f494:
    // 0x40f494: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x40f494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x40f498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40f498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40f49c: 0xa7830910  sh          $v1, 0x910($gp)
    ctx->pc = 0x40f49cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 2320), (uint16_t)GPR_U32(ctx, 3));
    // 0x40f4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x40F4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F4A0u;
        // 0x40f4a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F4A8u;
}
