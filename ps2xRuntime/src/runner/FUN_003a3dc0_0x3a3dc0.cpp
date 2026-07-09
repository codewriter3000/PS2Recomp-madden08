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

// Function: FUN_003a3dc0
// Address: 0x3a3dc0 - 0x3a3e24
void FUN_003a3dc0_0x3a3dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3dc0_0x3a3dc0");
#endif

    switch (ctx->pc) {
        case 0x3a3dc0u: goto label_3a3dc0;
        case 0x3a3dc4u: goto label_3a3dc4;
        case 0x3a3dc8u: goto label_3a3dc8;
        case 0x3a3dccu: goto label_3a3dcc;
        case 0x3a3dd0u: goto label_3a3dd0;
        case 0x3a3dd4u: goto label_3a3dd4;
        case 0x3a3dd8u: goto label_3a3dd8;
        case 0x3a3ddcu: goto label_3a3ddc;
        case 0x3a3de0u: goto label_3a3de0;
        case 0x3a3de4u: goto label_3a3de4;
        case 0x3a3de8u: goto label_3a3de8;
        case 0x3a3decu: goto label_3a3dec;
        case 0x3a3df0u: goto label_3a3df0;
        case 0x3a3df4u: goto label_3a3df4;
        case 0x3a3df8u: goto label_3a3df8;
        case 0x3a3dfcu: goto label_3a3dfc;
        case 0x3a3e00u: goto label_3a3e00;
        case 0x3a3e04u: goto label_3a3e04;
        case 0x3a3e08u: goto label_3a3e08;
        case 0x3a3e0cu: goto label_3a3e0c;
        case 0x3a3e10u: goto label_3a3e10;
        case 0x3a3e14u: goto label_3a3e14;
        case 0x3a3e18u: goto label_3a3e18;
        case 0x3a3e1cu: goto label_3a3e1c;
        case 0x3a3e20u: goto label_3a3e20;
        default: break;
    }

    ctx->pc = 0x3a3dc0u;

label_3a3dc0:
    // 0x3a3dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a3dc4:
    // 0x3a3dc4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3dc8:
    // 0x3a3dc8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_3a3dcc:
    if (ctx->pc == 0x3A3DCCu) {
        ctx->pc = 0x3A3DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3DC8u;
        // 0x3a3dcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3DD0u;
        goto label_3a3dd0;
    }
    ctx->pc = 0x3A3DC8u;
    {
        const bool branch_taken_0x3a3dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3DC8u;
        // 0x3a3dcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3dc8) {
            ctx->pc = 0x3A3E10u;
            goto label_3a3e10;
        }
    }
    ctx->pc = 0x3A3DD0u;
label_3a3dd0:
    // 0x3a3dd0: 0xc0df54c  jal         func_37D530
label_3a3dd4:
    if (ctx->pc == 0x3A3DD4u) {
        ctx->pc = 0x3A3DD8u;
        goto label_3a3dd8;
    }
    ctx->pc = 0x3A3DD0u;
    SET_GPR_U32(ctx, 31, 0x3A3DD8u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3A3DD0u, 0x3A3DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3DD8u;
label_3a3dd8:
    // 0x3a3dd8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a3dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a3ddc:
    // 0x3a3ddc: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3a3ddcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3a3de0:
    // 0x3a3de0: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3a3de0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3a3de4:
    // 0x3a3de4: 0xa0f809  jalr        $a1
label_3a3de8:
    if (ctx->pc == 0x3A3DE8u) {
        ctx->pc = 0x3A3DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3DE4u;
        // 0x3a3de8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3DECu;
        goto label_3a3dec;
    }
    ctx->pc = 0x3A3DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A3DECu);
        ctx->pc = 0x3A3DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3DE4u;
        // 0x3a3de8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3DE4u, 0x3A3DECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A3DECu;
label_3a3dec:
    // 0x3a3dec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a3decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a3df0:
    // 0x3a3df0: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x3a3df0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_3a3df4:
    // 0x3a3df4: 0x8c650064  lw          $a1, 0x64($v1)
    ctx->pc = 0x3a3df4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_3a3df8:
    // 0x3a3df8: 0xa0f809  jalr        $a1
label_3a3dfc:
    if (ctx->pc == 0x3A3DFCu) {
        ctx->pc = 0x3A3DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3DF8u;
        // 0x3a3dfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3E00u;
        goto label_3a3e00;
    }
    ctx->pc = 0x3A3DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A3E00u);
        ctx->pc = 0x3A3DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3DF8u;
        // 0x3a3dfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3DF8u, 0x3A3E00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A3E00u;
label_3a3e00:
    // 0x3a3e00: 0xc0e950e  jal         func_3A5438
label_3a3e04:
    if (ctx->pc == 0x3A3E04u) {
        ctx->pc = 0x3A3E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E00u;
        // 0x3a3e04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3E08u;
        goto label_3a3e08;
    }
    ctx->pc = 0x3A3E00u;
    SET_GPR_U32(ctx, 31, 0x3A3E08u);
    ctx->pc = 0x3A3E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3E00u;
    // 0x3a3e04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A3E00u, 0x3A3E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3E08u;
label_3a3e08:
    // 0x3a3e08: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a3e0c:
    if (ctx->pc == 0x3A3E0Cu) {
        ctx->pc = 0x3A3E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E08u;
        // 0x3a3e0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3E10u;
        goto label_3a3e10;
    }
    ctx->pc = 0x3A3E08u;
    {
        const bool branch_taken_0x3a3e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E08u;
        // 0x3a3e0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3e08) {
            ctx->pc = 0x3A3E1Cu;
            goto label_3a3e1c;
        }
    }
    ctx->pc = 0x3A3E10u;
label_3a3e10:
    // 0x3a3e10: 0xc0e94f0  jal         func_3A53C0
label_3a3e14:
    if (ctx->pc == 0x3A3E14u) {
        ctx->pc = 0x3A3E18u;
        goto label_3a3e18;
    }
    ctx->pc = 0x3A3E10u;
    SET_GPR_U32(ctx, 31, 0x3A3E18u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3E10u, 0x3A3E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3E18u;
label_3a3e18:
    // 0x3a3e18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3e1c:
    // 0x3a3e1c: 0x3e00008  jr          $ra
label_3a3e20:
    if (ctx->pc == 0x3A3E20u) {
        ctx->pc = 0x3A3E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E1Cu;
        // 0x3a3e20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3E24u;
        goto label_fallthrough_0x3a3e1c;
    }
    ctx->pc = 0x3A3E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E1Cu;
        // 0x3a3e20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a3e1c:
    ctx->pc = 0x3A3E24u;
}
