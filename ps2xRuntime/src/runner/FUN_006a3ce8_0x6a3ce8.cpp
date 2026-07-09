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

// Function: FUN_006a3ce8
// Address: 0x6a3ce8 - 0x6a3ee8
void FUN_006a3ce8_0x6a3ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a3ce8_0x6a3ce8");
#endif

    switch (ctx->pc) {
        case 0x6a3d30u: goto label_6a3d30;
        case 0x6a3d40u: goto label_6a3d40;
        case 0x6a3d50u: goto label_6a3d50;
        case 0x6a3d60u: goto label_6a3d60;
        case 0x6a3d70u: goto label_6a3d70;
        case 0x6a3d80u: goto label_6a3d80;
        case 0x6a3d90u: goto label_6a3d90;
        case 0x6a3da8u: goto label_6a3da8;
        case 0x6a3db8u: goto label_6a3db8;
        case 0x6a3dc8u: goto label_6a3dc8;
        case 0x6a3dd8u: goto label_6a3dd8;
        case 0x6a3de8u: goto label_6a3de8;
        case 0x6a3df8u: goto label_6a3df8;
        case 0x6a3e08u: goto label_6a3e08;
        case 0x6a3e18u: goto label_6a3e18;
        case 0x6a3e28u: goto label_6a3e28;
        case 0x6a3e38u: goto label_6a3e38;
        case 0x6a3e48u: goto label_6a3e48;
        case 0x6a3e58u: goto label_6a3e58;
        case 0x6a3e68u: goto label_6a3e68;
        case 0x6a3e78u: goto label_6a3e78;
        case 0x6a3e88u: goto label_6a3e88;
        case 0x6a3e98u: goto label_6a3e98;
        case 0x6a3eb4u: goto label_6a3eb4;
        case 0x6a3ec4u: goto label_6a3ec4;
        default: break;
    }

    ctx->pc = 0x6a3ce8u;

    // 0x6a3ce8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6a3ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6a3cec: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a3cecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a3cf0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a3cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a3cf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a3cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a3cf8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a3cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a3cfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a3cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a3d00: 0x2c830019  sltiu       $v1, $a0, 0x19
    ctx->pc = 0x6a3d00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x6a3d04: 0x10600071  beqz        $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x6A3D04u;
    {
        const bool branch_taken_0x6a3d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3D04u;
        // 0x6a3d08: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3d04) {
            ctx->pc = 0x6A3ECCu;
            goto label_6a3ecc;
        }
    }
    ctx->pc = 0x6A3D0Cu;
    // 0x6a3d0c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a3d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a3d10: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6a3d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6a3d14: 0x24420b60  addiu       $v0, $v0, 0xB60
    ctx->pc = 0x6a3d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2912));
    // 0x6a3d18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a3d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a3d1c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a3d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a3d20: 0x800008  jr          $a0
    ctx->pc = 0x6A3D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A3D28u: goto label_6a3d28;
            case 0x6A3D38u: goto label_6a3d38;
            case 0x6A3D48u: goto label_6a3d48;
            case 0x6A3D58u: goto label_6a3d58;
            case 0x6A3D68u: goto label_6a3d68;
            case 0x6A3D78u: goto label_6a3d78;
            case 0x6A3D88u: goto label_6a3d88;
            case 0x6A3D98u: goto label_6a3d98;
            case 0x6A3DB0u: goto label_6a3db0;
            case 0x6A3DC0u: goto label_6a3dc0;
            case 0x6A3DD0u: goto label_6a3dd0;
            case 0x6A3DE0u: goto label_6a3de0;
            case 0x6A3DF0u: goto label_6a3df0;
            case 0x6A3E00u: goto label_6a3e00;
            case 0x6A3E10u: goto label_6a3e10;
            case 0x6A3E20u: goto label_6a3e20;
            case 0x6A3E30u: goto label_6a3e30;
            case 0x6A3E40u: goto label_6a3e40;
            case 0x6A3E50u: goto label_6a3e50;
            case 0x6A3E60u: goto label_6a3e60;
            case 0x6A3E70u: goto label_6a3e70;
            case 0x6A3E80u: goto label_6a3e80;
            case 0x6A3E90u: goto label_6a3e90;
            case 0x6A3EA0u: goto label_6a3ea0;
            case 0x6A3EBCu: goto label_6a3ebc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A3D20u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A3D28u;
label_6a3d28:
    // 0x6a3d28: 0xc1a8860  jal         func_6A2180
    ctx->pc = 0x6A3D28u;
    SET_GPR_U32(ctx, 31, 0x6A3D30u);
    ctx->pc = 0x6A2180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2180u, 0x6A3D28u, 0x6A3D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3D30u;
label_6a3d30:
    // 0x6a3d30: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x6A3D30u;
    {
        const bool branch_taken_0x6a3d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3D30u;
        // 0x6a3d34: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3d30) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3D38u;
label_6a3d38:
    // 0x6a3d38: 0xc1a8920  jal         func_6A2480
    ctx->pc = 0x6A3D38u;
    SET_GPR_U32(ctx, 31, 0x6A3D40u);
    ctx->pc = 0x6A3D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3D38u;
    // 0x6a3d3c: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2480u, 0x6A3D38u, 0x6A3D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3D40u;
label_6a3d40:
    // 0x6a3d40: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x6A3D40u;
    {
        const bool branch_taken_0x6a3d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3D40u;
        // 0x6a3d44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3d40) {
            ctx->pc = 0x6A3ED8u;
            goto label_6a3ed8;
        }
    }
    ctx->pc = 0x6A3D48u;
label_6a3d48:
    // 0x6a3d48: 0xc1a8946  jal         func_6A2518
    ctx->pc = 0x6A3D48u;
    SET_GPR_U32(ctx, 31, 0x6A3D50u);
    ctx->pc = 0x6A3D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3D48u;
    // 0x6a3d4c: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2518u, 0x6A3D48u, 0x6A3D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3D50u;
label_6a3d50:
    // 0x6a3d50: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x6A3D50u;
    {
        const bool branch_taken_0x6a3d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3D50u;
        // 0x6a3d54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3d50) {
            ctx->pc = 0x6A3ED8u;
            goto label_6a3ed8;
        }
    }
    ctx->pc = 0x6A3D58u;
label_6a3d58:
    // 0x6a3d58: 0xc1a896a  jal         func_6A25A8
    ctx->pc = 0x6A3D58u;
    SET_GPR_U32(ctx, 31, 0x6A3D60u);
    ctx->pc = 0x6A3D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3D58u;
    // 0x6a3d5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A25A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A25A8u, 0x6A3D58u, 0x6A3D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3D60u;
label_6a3d60:
    // 0x6a3d60: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x6A3D60u;
    {
        const bool branch_taken_0x6a3d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3D60u;
        // 0x6a3d64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3d60) {
            ctx->pc = 0x6A3ED8u;
            goto label_6a3ed8;
        }
    }
    ctx->pc = 0x6A3D68u;
label_6a3d68:
    // 0x6a3d68: 0xc1a8992  jal         func_6A2648
    ctx->pc = 0x6A3D68u;
    SET_GPR_U32(ctx, 31, 0x6A3D70u);
    ctx->pc = 0x6A2648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2648u, 0x6A3D68u, 0x6A3D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3D70u;
label_6a3d70:
    // 0x6a3d70: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x6A3D70u;
    {
        const bool branch_taken_0x6a3d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3D70u;
        // 0x6a3d74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3d70) {
            ctx->pc = 0x6A3ED8u;
            goto label_6a3ed8;
        }
    }
    ctx->pc = 0x6A3D78u;
label_6a3d78:
    // 0x6a3d78: 0xc1a899e  jal         func_6A2678
    ctx->pc = 0x6A3D78u;
    SET_GPR_U32(ctx, 31, 0x6A3D80u);
    ctx->pc = 0x6A2678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2678u, 0x6A3D78u, 0x6A3D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3D80u;
label_6a3d80:
    // 0x6a3d80: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x6A3D80u;
    {
        const bool branch_taken_0x6a3d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3D80u;
        // 0x6a3d84: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3d80) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3D88u;
label_6a3d88:
    // 0x6a3d88: 0xc1a89c8  jal         func_6A2720
    ctx->pc = 0x6A3D88u;
    SET_GPR_U32(ctx, 31, 0x6A3D90u);
    ctx->pc = 0x6A2720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2720u, 0x6A3D88u, 0x6A3D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3D90u;
label_6a3d90:
    // 0x6a3d90: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6A3D90u;
    {
        const bool branch_taken_0x6a3d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3D90u;
        // 0x6a3d94: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3d90) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3D98u;
label_6a3d98:
    // 0x6a3d98: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6a3d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6a3d9c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6a3d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6a3da0: 0xc1a89f2  jal         func_6A27C8
    ctx->pc = 0x6A3DA0u;
    SET_GPR_U32(ctx, 31, 0x6A3DA8u);
    ctx->pc = 0x6A3DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3DA0u;
    // 0x6a3da4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A27C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A27C8u, 0x6A3DA0u, 0x6A3DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3DA8u;
label_6a3da8:
    // 0x6a3da8: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x6A3DA8u;
    {
        const bool branch_taken_0x6a3da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3DA8u;
        // 0x6a3dac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3da8) {
            ctx->pc = 0x6A3ED8u;
            goto label_6a3ed8;
        }
    }
    ctx->pc = 0x6A3DB0u;
label_6a3db0:
    // 0x6a3db0: 0xc1a8a1c  jal         func_6A2870
    ctx->pc = 0x6A3DB0u;
    SET_GPR_U32(ctx, 31, 0x6A3DB8u);
    ctx->pc = 0x6A3DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3DB0u;
    // 0x6a3db4: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2870u, 0x6A3DB0u, 0x6A3DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3DB8u;
label_6a3db8:
    // 0x6a3db8: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x6A3DB8u;
    {
        const bool branch_taken_0x6a3db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3DB8u;
        // 0x6a3dbc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3db8) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3DC0u;
label_6a3dc0:
    // 0x6a3dc0: 0xc1a8a38  jal         func_6A28E0
    ctx->pc = 0x6A3DC0u;
    SET_GPR_U32(ctx, 31, 0x6A3DC8u);
    ctx->pc = 0x6A3DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3DC0u;
    // 0x6a3dc4: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A28E0u, 0x6A3DC0u, 0x6A3DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3DC8u;
label_6a3dc8:
    // 0x6a3dc8: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6A3DC8u;
    {
        const bool branch_taken_0x6a3dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3DC8u;
        // 0x6a3dcc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3dc8) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3DD0u;
label_6a3dd0:
    // 0x6a3dd0: 0xc1a8a46  jal         func_6A2918
    ctx->pc = 0x6A3DD0u;
    SET_GPR_U32(ctx, 31, 0x6A3DD8u);
    ctx->pc = 0x6A2918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2918u, 0x6A3DD0u, 0x6A3DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3DD8u;
label_6a3dd8:
    // 0x6a3dd8: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x6A3DD8u;
    {
        const bool branch_taken_0x6a3dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3DD8u;
        // 0x6a3ddc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3dd8) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3DE0u;
label_6a3de0:
    // 0x6a3de0: 0xc1a8a74  jal         func_6A29D0
    ctx->pc = 0x6A3DE0u;
    SET_GPR_U32(ctx, 31, 0x6A3DE8u);
    ctx->pc = 0x6A3DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3DE0u;
    // 0x6a3de4: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A29D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A29D0u, 0x6A3DE0u, 0x6A3DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3DE8u;
label_6a3de8:
    // 0x6a3de8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x6A3DE8u;
    {
        const bool branch_taken_0x6a3de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3DE8u;
        // 0x6a3dec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3de8) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3DF0u;
label_6a3df0:
    // 0x6a3df0: 0xc1a8df4  jal         func_6A37D0
    ctx->pc = 0x6A3DF0u;
    SET_GPR_U32(ctx, 31, 0x6A3DF8u);
    ctx->pc = 0x6A37D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A37D0u, 0x6A3DF0u, 0x6A3DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3DF8u;
label_6a3df8:
    // 0x6a3df8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6A3DF8u;
    {
        const bool branch_taken_0x6a3df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3DF8u;
        // 0x6a3dfc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3df8) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3E00u;
label_6a3e00:
    // 0x6a3e00: 0xc1a8a8a  jal         func_6A2A28
    ctx->pc = 0x6A3E00u;
    SET_GPR_U32(ctx, 31, 0x6A3E08u);
    ctx->pc = 0x6A2A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2A28u, 0x6A3E00u, 0x6A3E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3E08u;
label_6a3e08:
    // 0x6a3e08: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x6A3E08u;
    {
        const bool branch_taken_0x6a3e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3E08u;
        // 0x6a3e0c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3e08) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3E10u;
label_6a3e10:
    // 0x6a3e10: 0xc1a8e1e  jal         func_6A3878
    ctx->pc = 0x6A3E10u;
    SET_GPR_U32(ctx, 31, 0x6A3E18u);
    ctx->pc = 0x6A3878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3878u, 0x6A3E10u, 0x6A3E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3E18u;
label_6a3e18:
    // 0x6a3e18: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6A3E18u;
    {
        const bool branch_taken_0x6a3e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3E18u;
        // 0x6a3e1c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3e18) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3E20u;
label_6a3e20:
    // 0x6a3e20: 0xc1a8abc  jal         func_6A2AF0
    ctx->pc = 0x6A3E20u;
    SET_GPR_U32(ctx, 31, 0x6A3E28u);
    ctx->pc = 0x6A2AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2AF0u, 0x6A3E20u, 0x6A3E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3E28u;
label_6a3e28:
    // 0x6a3e28: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6A3E28u;
    {
        const bool branch_taken_0x6a3e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3E28u;
        // 0x6a3e2c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3e28) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3E30u;
label_6a3e30:
    // 0x6a3e30: 0xc1a8ad2  jal         func_6A2B48
    ctx->pc = 0x6A3E30u;
    SET_GPR_U32(ctx, 31, 0x6A3E38u);
    ctx->pc = 0x6A2B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2B48u, 0x6A3E30u, 0x6A3E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3E38u;
label_6a3e38:
    // 0x6a3e38: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6A3E38u;
    {
        const bool branch_taken_0x6a3e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3E38u;
        // 0x6a3e3c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3e38) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3E40u;
label_6a3e40:
    // 0x6a3e40: 0xc1a8ae4  jal         func_6A2B90
    ctx->pc = 0x6A3E40u;
    SET_GPR_U32(ctx, 31, 0x6A3E48u);
    ctx->pc = 0x6A2B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2B90u, 0x6A3E40u, 0x6A3E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3E48u;
label_6a3e48:
    // 0x6a3e48: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x6A3E48u;
    {
        const bool branch_taken_0x6a3e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3E48u;
        // 0x6a3e4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3e48) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3E50u;
label_6a3e50:
    // 0x6a3e50: 0xc1a8afc  jal         func_6A2BF0
    ctx->pc = 0x6A3E50u;
    SET_GPR_U32(ctx, 31, 0x6A3E58u);
    ctx->pc = 0x6A2BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2BF0u, 0x6A3E50u, 0x6A3E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3E58u;
label_6a3e58:
    // 0x6a3e58: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6A3E58u;
    {
        const bool branch_taken_0x6a3e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3E58u;
        // 0x6a3e5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3e58) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3E60u;
label_6a3e60:
    // 0x6a3e60: 0xc1a8b04  jal         func_6A2C10
    ctx->pc = 0x6A3E60u;
    SET_GPR_U32(ctx, 31, 0x6A3E68u);
    ctx->pc = 0x6A2C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2C10u, 0x6A3E60u, 0x6A3E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3E68u;
label_6a3e68:
    // 0x6a3e68: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6A3E68u;
    {
        const bool branch_taken_0x6a3e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3E68u;
        // 0x6a3e6c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3e68) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3E70u;
label_6a3e70:
    // 0x6a3e70: 0xc1a8b46  jal         func_6A2D18
    ctx->pc = 0x6A3E70u;
    SET_GPR_U32(ctx, 31, 0x6A3E78u);
    ctx->pc = 0x6A3E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3E70u;
    // 0x6a3e74: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2D18u, 0x6A3E70u, 0x6A3E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3E78u;
label_6a3e78:
    // 0x6a3e78: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6A3E78u;
    {
        const bool branch_taken_0x6a3e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3E78u;
        // 0x6a3e7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3e78) {
            ctx->pc = 0x6A3ED8u;
            goto label_6a3ed8;
        }
    }
    ctx->pc = 0x6A3E80u;
label_6a3e80:
    // 0x6a3e80: 0xc1a8962  jal         func_6A2588
    ctx->pc = 0x6A3E80u;
    SET_GPR_U32(ctx, 31, 0x6A3E88u);
    ctx->pc = 0x6A2588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2588u, 0x6A3E80u, 0x6A3E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3E88u;
label_6a3e88:
    // 0x6a3e88: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6A3E88u;
    {
        const bool branch_taken_0x6a3e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3E88u;
        // 0x6a3e8c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3e88) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3E90u;
label_6a3e90:
    // 0x6a3e90: 0xc1a8950  jal         func_6A2540
    ctx->pc = 0x6A3E90u;
    SET_GPR_U32(ctx, 31, 0x6A3E98u);
    ctx->pc = 0x6A2540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2540u, 0x6A3E90u, 0x6A3E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3E98u;
label_6a3e98:
    // 0x6a3e98: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6A3E98u;
    {
        const bool branch_taken_0x6a3e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3E98u;
        // 0x6a3e9c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3e98) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3EA0u;
label_6a3ea0:
    // 0x6a3ea0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6a3ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6a3ea4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6a3ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6a3ea8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6a3ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a3eac: 0xc1048b2  jal         func_4122C8
    ctx->pc = 0x6A3EACu;
    SET_GPR_U32(ctx, 31, 0x6A3EB4u);
    ctx->pc = 0x6A3EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3EACu;
    // 0x6a3eb0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4122C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4122C8u, 0x6A3EACu, 0x6A3EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3EB4u;
label_6a3eb4:
    // 0x6a3eb4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6A3EB4u;
    {
        const bool branch_taken_0x6a3eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3EB4u;
        // 0x6a3eb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3eb4) {
            ctx->pc = 0x6A3ED8u;
            goto label_6a3ed8;
        }
    }
    ctx->pc = 0x6A3EBCu;
label_6a3ebc:
    // 0x6a3ebc: 0xc10485a  jal         func_412168
    ctx->pc = 0x6A3EBCu;
    SET_GPR_U32(ctx, 31, 0x6A3EC4u);
    ctx->pc = 0x6A3EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3EBCu;
    // 0x6a3ec0: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412168u, 0x6A3EBCu, 0x6A3EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3EC4u;
label_6a3ec4:
    // 0x6a3ec4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A3EC4u;
    {
        const bool branch_taken_0x6a3ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3EC4u;
        // 0x6a3ec8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3ec4) {
            ctx->pc = 0x6A3ED4u;
            goto label_6a3ed4;
        }
    }
    ctx->pc = 0x6A3ECCu;
label_6a3ecc:
    // 0x6a3ecc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A3ECCu;
    {
        const bool branch_taken_0x6a3ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3ECCu;
        // 0x6a3ed0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3ecc) {
            ctx->pc = 0x6A3ED8u;
            goto label_6a3ed8;
        }
    }
    ctx->pc = 0x6A3ED4u;
label_6a3ed4:
    // 0x6a3ed4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a3ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a3ed8:
    // 0x6a3ed8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a3ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a3edc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a3edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a3ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A3EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A3EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3EE0u;
        // 0x6a3ee4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A3EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A3EE8u;
}
