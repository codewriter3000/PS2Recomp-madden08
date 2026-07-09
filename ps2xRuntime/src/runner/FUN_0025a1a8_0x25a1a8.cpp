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

// Function: FUN_0025a1a8
// Address: 0x25a1a8 - 0x25a1f8
void FUN_0025a1a8_0x25a1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025a1a8_0x25a1a8");
#endif

    switch (ctx->pc) {
        case 0x25a1c4u: goto label_25a1c4;
        case 0x25a1dcu: goto label_25a1dc;
        default: break;
    }

    ctx->pc = 0x25a1a8u;

    // 0x25a1a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25a1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25a1ac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x25a1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x25a1b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25a1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25a1b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25a1b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a1b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25a1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25a1bc: 0xc0887ac  jal         func_221EB0
    ctx->pc = 0x25A1BCu;
    SET_GPR_U32(ctx, 31, 0x25A1C4u);
    ctx->pc = 0x25A1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A1BCu;
    // 0x25a1c0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221EB0u, 0x25A1BCu, 0x25A1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A1C4u;
label_25a1c4:
    // 0x25a1c4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x25a1c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a1c8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a1cc: 0x24a55b50  addiu       $a1, $a1, 0x5B50
    ctx->pc = 0x25a1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23376));
    // 0x25a1d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25a1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a1d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25A1D4u;
    SET_GPR_U32(ctx, 31, 0x25A1DCu);
    ctx->pc = 0x25A1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A1D4u;
    // 0x25a1d8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25A1D4u, 0x25A1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A1DCu;
label_25a1dc:
    // 0x25a1dc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x25a1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25a1e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25a1e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a1e4: 0x2463007b  addiu       $v1, $v1, 0x7B
    ctx->pc = 0x25a1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 123));
    // 0x25a1e8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x25a1e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a1ec: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x25a1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x25a1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x25A1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1F0u;
        // 0x25a1f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A1F8u;
}
