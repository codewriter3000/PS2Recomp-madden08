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

// Function: FUN_007c0dd0
// Address: 0x7c0dd0 - 0x7c0e48
void FUN_007c0dd0_0x7c0dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c0dd0_0x7c0dd0");
#endif

    switch (ctx->pc) {
        case 0x7c0decu: goto label_7c0dec;
        case 0x7c0df8u: goto label_7c0df8;
        case 0x7c0e0cu: goto label_7c0e0c;
        case 0x7c0e18u: goto label_7c0e18;
        default: break;
    }

    ctx->pc = 0x7c0dd0u;

    // 0x7c0dd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c0dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c0dd4: 0x3c05007c  lui         $a1, 0x7C
    ctx->pc = 0x7c0dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)124 << 16));
    // 0x7c0dd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c0dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c0ddc: 0x24a50c00  addiu       $a1, $a1, 0xC00
    ctx->pc = 0x7c0ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3072));
    // 0x7c0de0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c0de0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0de4: 0xc207d20  jal         func_81F480
    ctx->pc = 0x7C0DE4u;
    SET_GPR_U32(ctx, 31, 0x7C0DECu);
    ctx->pc = 0x7C0DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0DE4u;
    // 0x7c0de8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F480u, 0x7C0DE4u, 0x7C0DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0DECu;
label_7c0dec:
    // 0x7c0dec: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x7c0decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7c0df0: 0xc208072  jal         func_8201C8
    ctx->pc = 0x7C0DF0u;
    SET_GPR_U32(ctx, 31, 0x7C0DF8u);
    ctx->pc = 0x7C0DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0DF0u;
    // 0x7c0df4: 0xaf821c50  sw          $v0, 0x1C50($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7248), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8201C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8201C8u, 0x7C0DF0u, 0x7C0DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0DF8u;
label_7c0df8:
    // 0x7c0df8: 0x3c05007c  lui         $a1, 0x7C
    ctx->pc = 0x7c0df8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)124 << 16));
    // 0x7c0dfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c0dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0e00: 0x24a50c68  addiu       $a1, $a1, 0xC68
    ctx->pc = 0x7c0e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3176));
    // 0x7c0e04: 0xc207d2c  jal         func_81F4B0
    ctx->pc = 0x7C0E04u;
    SET_GPR_U32(ctx, 31, 0x7C0E0Cu);
    ctx->pc = 0x7C0E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0E04u;
    // 0x7c0e08: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F4B0u, 0x7C0E04u, 0x7C0E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0E0Cu;
label_7c0e0c:
    // 0x7c0e0c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x7c0e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7c0e10: 0xc2080a6  jal         func_820298
    ctx->pc = 0x7C0E10u;
    SET_GPR_U32(ctx, 31, 0x7C0E18u);
    ctx->pc = 0x7C0E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0E10u;
    // 0x7c0e14: 0xaf821c54  sw          $v0, 0x1C54($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7252), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820298u, 0x7C0E10u, 0x7C0E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0E18u;
label_7c0e18:
    // 0x7c0e18: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7c0e18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7c0e1c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7c0e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7c0e20: 0x34633c20  ori         $v1, $v1, 0x3C20
    ctx->pc = 0x7c0e20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)15392);
    // 0x7c0e24: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x7c0e24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x7c0e28: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7c0e28u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 2)); // MMIO: 0x10000000
    // 0x7c0e2c: 0x3484e000  ori         $a0, $a0, 0xE000
    ctx->pc = 0x7c0e2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57344);
    // 0x7c0e30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c0e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c0e34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0e38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c0e38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0e3c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x7c0e3cu;
    runtime->Store32(rdram, ctx, 0x1000E000u, GPR_U32(ctx, 3));
    // 0x7c0e40: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0E40u;
        // 0x7c0e44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0E48u;
}
