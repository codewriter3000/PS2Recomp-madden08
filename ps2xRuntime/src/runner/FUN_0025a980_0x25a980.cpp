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

// Function: FUN_0025a980
// Address: 0x25a980 - 0x25a9d0
void FUN_0025a980_0x25a980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025a980_0x25a980");
#endif

    switch (ctx->pc) {
        case 0x25a99cu: goto label_25a99c;
        case 0x25a9b4u: goto label_25a9b4;
        default: break;
    }

    ctx->pc = 0x25a980u;

    // 0x25a980: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25a980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25a984: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x25a984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x25a988: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25a988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25a98c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25a98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a990: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25a990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25a994: 0xc0887ac  jal         func_221EB0
    ctx->pc = 0x25A994u;
    SET_GPR_U32(ctx, 31, 0x25A99Cu);
    ctx->pc = 0x25A998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A994u;
    // 0x25a998: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221EB0u, 0x25A994u, 0x25A99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A99Cu;
label_25a99c:
    // 0x25a99c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x25a99cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a9a0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a9a4: 0x24a55b50  addiu       $a1, $a1, 0x5B50
    ctx->pc = 0x25a9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23376));
    // 0x25a9a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25a9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a9ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25A9ACu;
    SET_GPR_U32(ctx, 31, 0x25A9B4u);
    ctx->pc = 0x25A9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A9ACu;
    // 0x25a9b0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25A9ACu, 0x25A9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A9B4u;
label_25a9b4:
    // 0x25a9b4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x25a9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25a9b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25a9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a9bc: 0x2463007b  addiu       $v1, $v1, 0x7B
    ctx->pc = 0x25a9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 123));
    // 0x25a9c0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x25a9c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a9c4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x25a9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x25a9c8: 0x3e00008  jr          $ra
    ctx->pc = 0x25A9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A9C8u;
        // 0x25a9cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A9D0u;
}
