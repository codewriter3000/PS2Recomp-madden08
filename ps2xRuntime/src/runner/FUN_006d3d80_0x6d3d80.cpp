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

// Function: FUN_006d3d80
// Address: 0x6d3d80 - 0x6d3e30
void FUN_006d3d80_0x6d3d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d3d80_0x6d3d80");
#endif

    switch (ctx->pc) {
        case 0x6d3dd0u: goto label_6d3dd0;
        case 0x6d3de8u: goto label_6d3de8;
        case 0x6d3e00u: goto label_6d3e00;
        case 0x6d3e14u: goto label_6d3e14;
        default: break;
    }

    ctx->pc = 0x6d3d80u;

    // 0x6d3d80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d3d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d3d84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d3d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d3d88: 0x4800025  bltz        $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6D3D88u;
    {
        const bool branch_taken_0x6d3d88 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6D3D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3D88u;
        // 0x6d3d8c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3d88) {
            ctx->pc = 0x6D3E20u;
            goto label_6d3e20;
        }
    }
    ctx->pc = 0x6D3D90u;
    // 0x6d3d90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d3d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d3d94: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6D3D94u;
    {
        const bool branch_taken_0x6d3d94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D3D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3D94u;
        // 0x6d3d98: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3d94) {
            ctx->pc = 0x6D3DF8u;
            goto label_6d3df8;
        }
    }
    ctx->pc = 0x6D3D9Cu;
    // 0x6d3d9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D3D9Cu;
    {
        const bool branch_taken_0x6d3d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3D9Cu;
        // 0x6d3da0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3d9c) {
            ctx->pc = 0x6D3DB4u;
            goto label_6d3db4;
        }
    }
    ctx->pc = 0x6D3DA4u;
    // 0x6d3da4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D3DA4u;
    {
        const bool branch_taken_0x6d3da4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3DA4u;
        // 0x6d3da8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3da4) {
            ctx->pc = 0x6D3DBCu;
            goto label_6d3dbc;
        }
    }
    ctx->pc = 0x6D3DACu;
    // 0x6d3dac: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6D3DACu;
    {
        const bool branch_taken_0x6d3dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3DACu;
        // 0x6d3db0: 0x2484fffd  addiu       $a0, $a0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3dac) {
            ctx->pc = 0x6D3E0Cu;
            goto label_6d3e0c;
        }
    }
    ctx->pc = 0x6D3DB4u;
label_6d3db4:
    // 0x6d3db4: 0x14820014  bne         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6D3DB4u;
    {
        const bool branch_taken_0x6d3db4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D3DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3DB4u;
        // 0x6d3db8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3db4) {
            ctx->pc = 0x6D3E08u;
            goto label_6d3e08;
        }
    }
    ctx->pc = 0x6D3DBCu;
label_6d3dbc:
    // 0x6d3dbc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d3dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d3dc0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6d3dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3dc4: 0x24a59e80  addiu       $a1, $a1, -0x6180
    ctx->pc = 0x6d3dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942336));
    // 0x6d3dc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D3DC8u;
    SET_GPR_U32(ctx, 31, 0x6D3DD0u);
    ctx->pc = 0x6D3DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3DC8u;
    // 0x6d3dcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D3DC8u, 0x6D3DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3DD0u;
label_6d3dd0:
    // 0x6d3dd0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d3dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d3dd4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6d3dd4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d3dd8: 0x24a59ea8  addiu       $a1, $a1, -0x6158
    ctx->pc = 0x6d3dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942376));
    // 0x6d3ddc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d3ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3de0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D3DE0u;
    SET_GPR_U32(ctx, 31, 0x6D3DE8u);
    ctx->pc = 0x6D3DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3DE0u;
    // 0x6d3de4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D3DE0u, 0x6D3DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3DE8u;
label_6d3de8:
    // 0x6d3de8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6d3de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6d3dec: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x6d3decu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x6d3df0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6D3DF0u;
    {
        const bool branch_taken_0x6d3df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3DF0u;
        // 0x6d3df4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3df0) {
            ctx->pc = 0x6D3E20u;
            goto label_6d3e20;
        }
    }
    ctx->pc = 0x6D3DF8u;
label_6d3df8:
    // 0x6d3df8: 0xc198150  jal         func_660540
    ctx->pc = 0x6D3DF8u;
    SET_GPR_U32(ctx, 31, 0x6D3E00u);
    ctx->pc = 0x6D3DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3DF8u;
    // 0x6d3dfc: 0x240403ff  addiu       $a0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x660540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x660540u, 0x6D3DF8u, 0x6D3E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3E00u;
label_6d3e00:
    // 0x6d3e00: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6D3E00u;
    {
        const bool branch_taken_0x6d3e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3E00u;
        // 0x6d3e04: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3e00) {
            ctx->pc = 0x6D3E20u;
            goto label_6d3e20;
        }
    }
    ctx->pc = 0x6D3E08u;
label_6d3e08:
    // 0x6d3e08: 0x2484fffd  addiu       $a0, $a0, -0x3
    ctx->pc = 0x6d3e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
label_6d3e0c:
    // 0x6d3e0c: 0xc198150  jal         func_660540
    ctx->pc = 0x6D3E0Cu;
    SET_GPR_U32(ctx, 31, 0x6D3E14u);
    ctx->pc = 0x6D3E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3E0Cu;
    // 0x6d3e10: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x660540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x660540u, 0x6D3E0Cu, 0x6D3E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3E14u;
label_6d3e14:
    // 0x6d3e14: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6d3e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6d3e18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d3e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d3e1c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x6d3e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_6d3e20:
    // 0x6d3e20: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6d3e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6d3e24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d3e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d3e28: 0x3e00008  jr          $ra
    ctx->pc = 0x6D3E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D3E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3E28u;
        // 0x6d3e2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D3E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D3E30u;
}
