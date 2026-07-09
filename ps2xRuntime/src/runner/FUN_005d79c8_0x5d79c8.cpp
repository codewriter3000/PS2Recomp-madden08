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

// Function: FUN_005d79c8
// Address: 0x5d79c8 - 0x5d7a18
void FUN_005d79c8_0x5d79c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d79c8_0x5d79c8");
#endif

    switch (ctx->pc) {
        case 0x5d79f8u: goto label_5d79f8;
        default: break;
    }

    ctx->pc = 0x5d79c8u;

    // 0x5d79c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d79c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d79cc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x5d79ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d79d0: 0x3087ffff  andi        $a3, $a0, 0xFFFF
    ctx->pc = 0x5d79d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x5d79d4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5d79d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5d79d8: 0x10e20009  beq         $a3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D79D8u;
    {
        const bool branch_taken_0x5d79d8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D79DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D79D8u;
        // 0x5d79dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d79d8) {
            ctx->pc = 0x5D7A00u;
            goto label_5d7a00;
        }
    }
    ctx->pc = 0x5D79E0u;
    // 0x5d79e0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x5d79e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x5d79e4: 0x10e20006  beq         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D79E4u;
    {
        const bool branch_taken_0x5d79e4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D79E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D79E4u;
        // 0x5d79e8: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d79e4) {
            ctx->pc = 0x5D7A00u;
            goto label_5d7a00;
        }
    }
    ctx->pc = 0x5D79ECu;
    // 0x5d79ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d79ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d79f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5D79F0u;
    SET_GPR_U32(ctx, 31, 0x5D79F8u);
    ctx->pc = 0x5D79F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D79F0u;
    // 0x5d79f4: 0x24a5d100  addiu       $a1, $a1, -0x2F00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5D79F0u, 0x5D79F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D79F8u;
label_5d79f8:
    // 0x5d79f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5D79F8u;
    {
        const bool branch_taken_0x5d79f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D79FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D79F8u;
        // 0x5d79fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d79f8) {
            ctx->pc = 0x5D7A10u;
            goto label_5d7a10;
        }
    }
    ctx->pc = 0x5D7A00u;
label_5d7a00:
    // 0x5d7a00: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x5d7a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5d7a04: 0xa0c00001  sb          $zero, 0x1($a2)
    ctx->pc = 0x5d7a04u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5d7a08: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x5d7a08u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5d7a0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d7a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5d7a10:
    // 0x5d7a10: 0x3e00008  jr          $ra
    ctx->pc = 0x5D7A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D7A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7A10u;
        // 0x5d7a14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D7A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D7A18u;
}
