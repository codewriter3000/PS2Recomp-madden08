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

// Function: sub_002D3CC8
// Address: 0x2d3cc8 - 0x2d3e28
void sub_002D3CC8_0x2d3cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3CC8_0x2d3cc8");
#endif

    switch (ctx->pc) {
        case 0x2d3cc8u: goto label_2d3cc8;
        case 0x2d3cccu: goto label_2d3ccc;
        case 0x2d3cd0u: goto label_2d3cd0;
        case 0x2d3cd4u: goto label_2d3cd4;
        case 0x2d3cd8u: goto label_2d3cd8;
        case 0x2d3cdcu: goto label_2d3cdc;
        case 0x2d3ce0u: goto label_2d3ce0;
        case 0x2d3ce4u: goto label_2d3ce4;
        case 0x2d3ce8u: goto label_2d3ce8;
        case 0x2d3cecu: goto label_2d3cec;
        case 0x2d3cf0u: goto label_2d3cf0;
        case 0x2d3cf4u: goto label_2d3cf4;
        case 0x2d3cf8u: goto label_2d3cf8;
        case 0x2d3cfcu: goto label_2d3cfc;
        case 0x2d3d00u: goto label_2d3d00;
        case 0x2d3d04u: goto label_2d3d04;
        case 0x2d3d08u: goto label_2d3d08;
        case 0x2d3d0cu: goto label_2d3d0c;
        case 0x2d3d10u: goto label_2d3d10;
        case 0x2d3d14u: goto label_2d3d14;
        case 0x2d3d18u: goto label_2d3d18;
        case 0x2d3d1cu: goto label_2d3d1c;
        case 0x2d3d20u: goto label_2d3d20;
        case 0x2d3d24u: goto label_2d3d24;
        case 0x2d3d28u: goto label_2d3d28;
        case 0x2d3d2cu: goto label_2d3d2c;
        case 0x2d3d30u: goto label_2d3d30;
        case 0x2d3d34u: goto label_2d3d34;
        case 0x2d3d38u: goto label_2d3d38;
        case 0x2d3d3cu: goto label_2d3d3c;
        case 0x2d3d40u: goto label_2d3d40;
        case 0x2d3d44u: goto label_2d3d44;
        case 0x2d3d48u: goto label_2d3d48;
        case 0x2d3d4cu: goto label_2d3d4c;
        case 0x2d3d50u: goto label_2d3d50;
        case 0x2d3d54u: goto label_2d3d54;
        case 0x2d3d58u: goto label_2d3d58;
        case 0x2d3d5cu: goto label_2d3d5c;
        case 0x2d3d60u: goto label_2d3d60;
        case 0x2d3d64u: goto label_2d3d64;
        case 0x2d3d68u: goto label_2d3d68;
        case 0x2d3d6cu: goto label_2d3d6c;
        case 0x2d3d70u: goto label_2d3d70;
        case 0x2d3d74u: goto label_2d3d74;
        case 0x2d3d78u: goto label_2d3d78;
        case 0x2d3d7cu: goto label_2d3d7c;
        case 0x2d3d80u: goto label_2d3d80;
        case 0x2d3d84u: goto label_2d3d84;
        case 0x2d3d88u: goto label_2d3d88;
        case 0x2d3d8cu: goto label_2d3d8c;
        case 0x2d3d90u: goto label_2d3d90;
        case 0x2d3d94u: goto label_2d3d94;
        case 0x2d3d98u: goto label_2d3d98;
        case 0x2d3d9cu: goto label_2d3d9c;
        case 0x2d3da0u: goto label_2d3da0;
        case 0x2d3da4u: goto label_2d3da4;
        case 0x2d3da8u: goto label_2d3da8;
        case 0x2d3dacu: goto label_2d3dac;
        case 0x2d3db0u: goto label_2d3db0;
        case 0x2d3db4u: goto label_2d3db4;
        case 0x2d3db8u: goto label_2d3db8;
        case 0x2d3dbcu: goto label_2d3dbc;
        case 0x2d3dc0u: goto label_2d3dc0;
        case 0x2d3dc4u: goto label_2d3dc4;
        case 0x2d3dc8u: goto label_2d3dc8;
        case 0x2d3dccu: goto label_2d3dcc;
        case 0x2d3dd0u: goto label_2d3dd0;
        case 0x2d3dd4u: goto label_2d3dd4;
        case 0x2d3dd8u: goto label_2d3dd8;
        case 0x2d3ddcu: goto label_2d3ddc;
        case 0x2d3de0u: goto label_2d3de0;
        case 0x2d3de4u: goto label_2d3de4;
        case 0x2d3de8u: goto label_2d3de8;
        case 0x2d3decu: goto label_2d3dec;
        case 0x2d3df0u: goto label_2d3df0;
        case 0x2d3df4u: goto label_2d3df4;
        case 0x2d3df8u: goto label_2d3df8;
        case 0x2d3dfcu: goto label_2d3dfc;
        case 0x2d3e00u: goto label_2d3e00;
        case 0x2d3e04u: goto label_2d3e04;
        case 0x2d3e08u: goto label_2d3e08;
        case 0x2d3e0cu: goto label_2d3e0c;
        case 0x2d3e10u: goto label_2d3e10;
        case 0x2d3e14u: goto label_2d3e14;
        case 0x2d3e18u: goto label_2d3e18;
        case 0x2d3e1cu: goto label_2d3e1c;
        case 0x2d3e20u: goto label_2d3e20;
        case 0x2d3e24u: goto label_2d3e24;
        default: break;
    }

    ctx->pc = 0x2d3cc8u;

label_2d3cc8:
    // 0x2d3cc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d3cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2d3ccc:
    // 0x2d3ccc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d3cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2d3cd0:
    // 0x2d3cd0: 0xc1d3fb8  jal         func_74FEE0
label_2d3cd4:
    if (ctx->pc == 0x2D3CD4u) {
        ctx->pc = 0x2D3CD8u;
        goto label_2d3cd8;
    }
    ctx->pc = 0x2D3CD0u;
    SET_GPR_U32(ctx, 31, 0x2D3CD8u);
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x2D3CD0u, 0x2D3CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3CD8u;
label_2d3cd8:
    // 0x2d3cd8: 0xc1c425e  jal         func_710978
label_2d3cdc:
    if (ctx->pc == 0x2D3CDCu) {
        ctx->pc = 0x2D3CE0u;
        goto label_2d3ce0;
    }
    ctx->pc = 0x2D3CD8u;
    SET_GPR_U32(ctx, 31, 0x2D3CE0u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x2D3CD8u, 0x2D3CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3CE0u;
label_2d3ce0:
    // 0x2d3ce0: 0xc1c42a0  jal         func_710A80
label_2d3ce4:
    if (ctx->pc == 0x2D3CE4u) {
        ctx->pc = 0x2D3CE8u;
        goto label_2d3ce8;
    }
    ctx->pc = 0x2D3CE0u;
    SET_GPR_U32(ctx, 31, 0x2D3CE8u);
    ctx->pc = 0x710A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710A80u, 0x2D3CE0u, 0x2D3CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3CE8u;
label_2d3ce8:
    // 0x2d3ce8: 0xc1efdfa  jal         func_7BF7E8
label_2d3cec:
    if (ctx->pc == 0x2D3CECu) {
        ctx->pc = 0x2D3CF0u;
        goto label_2d3cf0;
    }
    ctx->pc = 0x2D3CE8u;
    SET_GPR_U32(ctx, 31, 0x2D3CF0u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x2D3CE8u, 0x2D3CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3CF0u;
label_2d3cf0:
    // 0x2d3cf0: 0xc0cace0  jal         func_32B380
label_2d3cf4:
    if (ctx->pc == 0x2D3CF4u) {
        ctx->pc = 0x2D3CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3CF0u;
        // 0x2d3cf4: 0x8f84086c  lw          $a0, 0x86C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3CF8u;
        goto label_2d3cf8;
    }
    ctx->pc = 0x2D3CF0u;
    SET_GPR_U32(ctx, 31, 0x2D3CF8u);
    ctx->pc = 0x2D3CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3CF0u;
    // 0x2d3cf4: 0x8f84086c  lw          $a0, 0x86C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B380u, 0x2D3CF0u, 0x2D3CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3CF8u;
label_2d3cf8:
    // 0x2d3cf8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2d3cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_2d3cfc:
    // 0x2d3cfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d3cfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d3d00:
    // 0x2d3d00: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2d3d00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_2d3d04:
    // 0x2d3d04: 0xc1ec7ec  jal         func_7B1FB0
label_2d3d08:
    if (ctx->pc == 0x2D3D08u) {
        ctx->pc = 0x2D3D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3D04u;
        // 0x2d3d08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3D0Cu;
        goto label_2d3d0c;
    }
    ctx->pc = 0x2D3D04u;
    SET_GPR_U32(ctx, 31, 0x2D3D0Cu);
    ctx->pc = 0x2D3D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3D04u;
    // 0x2d3d08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x2D3D04u, 0x2D3D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3D0Cu;
label_2d3d0c:
    // 0x2d3d0c: 0xc120878  jal         func_4821E0
label_2d3d10:
    if (ctx->pc == 0x2D3D10u) {
        ctx->pc = 0x2D3D14u;
        goto label_2d3d14;
    }
    ctx->pc = 0x2D3D0Cu;
    SET_GPR_U32(ctx, 31, 0x2D3D14u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x2D3D0Cu, 0x2D3D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3D14u;
label_2d3d14:
    // 0x2d3d14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2d3d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d3d18:
    // 0x2d3d18: 0xc1eed7c  jal         func_7BB5F0
label_2d3d1c:
    if (ctx->pc == 0x2D3D1Cu) {
        ctx->pc = 0x2D3D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3D18u;
        // 0x2d3d1c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3D20u;
        goto label_2d3d20;
    }
    ctx->pc = 0x2D3D18u;
    SET_GPR_U32(ctx, 31, 0x2D3D20u);
    ctx->pc = 0x2D3D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3D18u;
    // 0x2d3d1c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x2D3D18u, 0x2D3D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3D20u;
label_2d3d20:
    // 0x2d3d20: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2d3d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2d3d24:
    // 0x2d3d24: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
label_2d3d28:
    if (ctx->pc == 0x2D3D28u) {
        ctx->pc = 0x2D3D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3D24u;
        // 0x2d3d28: 0x9382087c  lbu         $v0, 0x87C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3D2Cu;
        goto label_2d3d2c;
    }
    ctx->pc = 0x2D3D24u;
    {
        const bool branch_taken_0x2d3d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2D3D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3D24u;
        // 0x2d3d28: 0x9382087c  lbu         $v0, 0x87C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3d24) {
            ctx->pc = 0x2D3D78u;
            goto label_2d3d78;
        }
    }
    ctx->pc = 0x2D3D2Cu;
label_2d3d2c:
    // 0x2d3d2c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_2d3d30:
    if (ctx->pc == 0x2D3D30u) {
        ctx->pc = 0x2D3D34u;
        goto label_2d3d34;
    }
    ctx->pc = 0x2D3D2Cu;
    {
        const bool branch_taken_0x2d3d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d3d2c) {
            ctx->pc = 0x2D3D78u;
            goto label_2d3d78;
        }
    }
    ctx->pc = 0x2D3D34u;
label_2d3d34:
    // 0x2d3d34: 0xc19b6a0  jal         func_66DA80
label_2d3d38:
    if (ctx->pc == 0x2D3D38u) {
        ctx->pc = 0x2D3D3Cu;
        goto label_2d3d3c;
    }
    ctx->pc = 0x2D3D34u;
    SET_GPR_U32(ctx, 31, 0x2D3D3Cu);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x2D3D34u, 0x2D3D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3D3Cu;
label_2d3d3c:
    // 0x2d3d3c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2d3d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_2d3d40:
    // 0x2d3d40: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x2d3d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_2d3d44:
    // 0x2d3d44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2d3d48:
    if (ctx->pc == 0x2D3D48u) {
        ctx->pc = 0x2D3D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3D44u;
        // 0x2d3d48: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3D4Cu;
        goto label_2d3d4c;
    }
    ctx->pc = 0x2D3D44u;
    {
        const bool branch_taken_0x2d3d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3D44u;
        // 0x2d3d48: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3d44) {
            ctx->pc = 0x2D3D58u;
            goto label_2d3d58;
        }
    }
    ctx->pc = 0x2D3D4Cu;
label_2d3d4c:
    // 0x2d3d4c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2d3d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2d3d50:
    // 0x2d3d50: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x2d3d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_2d3d54:
    // 0x2d3d54: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x2d3d54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2d3d58:
    // 0x2d3d58: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_2d3d5c:
    if (ctx->pc == 0x2D3D5Cu) {
        ctx->pc = 0x2D3D60u;
        goto label_2d3d60;
    }
    ctx->pc = 0x2D3D58u;
    {
        const bool branch_taken_0x2d3d58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3d58) {
            ctx->pc = 0x2D3D78u;
            goto label_2d3d78;
        }
    }
    ctx->pc = 0x2D3D60u;
label_2d3d60:
    // 0x2d3d60: 0xc194906  jal         func_652418
label_2d3d64:
    if (ctx->pc == 0x2D3D64u) {
        ctx->pc = 0x2D3D68u;
        goto label_2d3d68;
    }
    ctx->pc = 0x2D3D60u;
    SET_GPR_U32(ctx, 31, 0x2D3D68u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x2D3D60u, 0x2D3D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3D68u;
label_2d3d68:
    // 0x2d3d68: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2d3d6c:
    if (ctx->pc == 0x2D3D6Cu) {
        ctx->pc = 0x2D3D70u;
        goto label_2d3d70;
    }
    ctx->pc = 0x2D3D68u;
    {
        const bool branch_taken_0x2d3d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d3d68) {
            ctx->pc = 0x2D3D78u;
            goto label_2d3d78;
        }
    }
    ctx->pc = 0x2D3D70u;
label_2d3d70:
    // 0x2d3d70: 0xc19976a  jal         func_665DA8
label_2d3d74:
    if (ctx->pc == 0x2D3D74u) {
        ctx->pc = 0x2D3D78u;
        goto label_2d3d78;
    }
    ctx->pc = 0x2D3D70u;
    SET_GPR_U32(ctx, 31, 0x2D3D78u);
    ctx->pc = 0x665DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665DA8u, 0x2D3D70u, 0x2D3D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3D78u;
label_2d3d78:
    // 0x2d3d78: 0xc0b4cc6  jal         func_2D3318
label_2d3d7c:
    if (ctx->pc == 0x2D3D7Cu) {
        ctx->pc = 0x2D3D80u;
        goto label_2d3d80;
    }
    ctx->pc = 0x2D3D78u;
    SET_GPR_U32(ctx, 31, 0x2D3D80u);
    ctx->pc = 0x2D3318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3318u, 0x2D3D78u, 0x2D3D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3D80u;
label_2d3d80:
    // 0x2d3d80: 0xc1d40c6  jal         func_750318
label_2d3d84:
    if (ctx->pc == 0x2D3D84u) {
        ctx->pc = 0x2D3D88u;
        goto label_2d3d88;
    }
    ctx->pc = 0x2D3D80u;
    SET_GPR_U32(ctx, 31, 0x2D3D88u);
    ctx->pc = 0x750318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750318u, 0x2D3D80u, 0x2D3D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3D88u;
label_2d3d88:
    // 0x2d3d88: 0xc0b500c  jal         func_2D4030
label_2d3d8c:
    if (ctx->pc == 0x2D3D8Cu) {
        ctx->pc = 0x2D3D90u;
        goto label_2d3d90;
    }
    ctx->pc = 0x2D3D88u;
    SET_GPR_U32(ctx, 31, 0x2D3D90u);
    ctx->pc = 0x2D4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4030u, 0x2D3D88u, 0x2D3D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3D90u;
label_2d3d90:
    // 0x2d3d90: 0x8f860878  lw          $a2, 0x878($gp)
    ctx->pc = 0x2d3d90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2168)));
label_2d3d94:
    // 0x2d3d94: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_2d3d98:
    if (ctx->pc == 0x2D3D98u) {
        ctx->pc = 0x2D3D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3D94u;
        // 0x2d3d98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3D9Cu;
        goto label_2d3d9c;
    }
    ctx->pc = 0x2D3D94u;
    {
        const bool branch_taken_0x2d3d94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3D94u;
        // 0x2d3d98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3d94) {
            ctx->pc = 0x2D3DB4u;
            goto label_2d3db4;
        }
    }
    ctx->pc = 0x2D3D9Cu;
label_2d3d9c:
    // 0x2d3d9c: 0x8cc30064  lw          $v1, 0x64($a2)
    ctx->pc = 0x2d3d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
label_2d3da0:
    // 0x2d3da0: 0x24c60064  addiu       $a2, $a2, 0x64
    ctx->pc = 0x2d3da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 100));
label_2d3da4:
    // 0x2d3da4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x2d3da4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_2d3da8:
    // 0x2d3da8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x2d3da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_2d3dac:
    // 0x2d3dac: 0x40f809  jalr        $v0
label_2d3db0:
    if (ctx->pc == 0x2D3DB0u) {
        ctx->pc = 0x2D3DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3DACu;
        // 0x2d3db0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3DB4u;
        goto label_2d3db4;
    }
    ctx->pc = 0x2D3DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D3DB4u);
        ctx->pc = 0x2D3DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3DACu;
        // 0x2d3db0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3DACu, 0x2D3DB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D3DB4u;
label_2d3db4:
    // 0x2d3db4: 0x8f84086c  lw          $a0, 0x86C($gp)
    ctx->pc = 0x2d3db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2156)));
label_2d3db8:
    // 0x2d3db8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2d3dbc:
    if (ctx->pc == 0x2D3DBCu) {
        ctx->pc = 0x2D3DC0u;
        goto label_2d3dc0;
    }
    ctx->pc = 0x2D3DB8u;
    {
        const bool branch_taken_0x2d3db8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3db8) {
            ctx->pc = 0x2D3DC8u;
            goto label_2d3dc8;
        }
    }
    ctx->pc = 0x2D3DC0u;
label_2d3dc0:
    // 0x2d3dc0: 0xc0cabf8  jal         func_32AFE0
label_2d3dc4:
    if (ctx->pc == 0x2D3DC4u) {
        ctx->pc = 0x2D3DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3DC0u;
        // 0x2d3dc4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3DC8u;
        goto label_2d3dc8;
    }
    ctx->pc = 0x2D3DC0u;
    SET_GPR_U32(ctx, 31, 0x2D3DC8u);
    ctx->pc = 0x2D3DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3DC0u;
    // 0x2d3dc4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32AFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32AFE0u, 0x2D3DC0u, 0x2D3DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3DC8u;
label_2d3dc8:
    // 0x2d3dc8: 0xc1f203e  jal         func_7C80F8
label_2d3dcc:
    if (ctx->pc == 0x2D3DCCu) {
        ctx->pc = 0x2D3DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3DC8u;
        // 0x2d3dcc: 0x8f840868  lw          $a0, 0x868($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3DD0u;
        goto label_2d3dd0;
    }
    ctx->pc = 0x2D3DC8u;
    SET_GPR_U32(ctx, 31, 0x2D3DD0u);
    ctx->pc = 0x2D3DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3DC8u;
    // 0x2d3dcc: 0x8f840868  lw          $a0, 0x868($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2D3DC8u, 0x2D3DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3DD0u;
label_2d3dd0:
    // 0x2d3dd0: 0xc1f203e  jal         func_7C80F8
label_2d3dd4:
    if (ctx->pc == 0x2D3DD4u) {
        ctx->pc = 0x2D3DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3DD0u;
        // 0x2d3dd4: 0x8f840880  lw          $a0, 0x880($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3DD8u;
        goto label_2d3dd8;
    }
    ctx->pc = 0x2D3DD0u;
    SET_GPR_U32(ctx, 31, 0x2D3DD8u);
    ctx->pc = 0x2D3DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3DD0u;
    // 0x2d3dd4: 0x8f840880  lw          $a0, 0x880($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2D3DD0u, 0x2D3DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3DD8u;
label_2d3dd8:
    // 0x2d3dd8: 0xaf800878  sw          $zero, 0x878($gp)
    ctx->pc = 0x2d3dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2168), GPR_U32(ctx, 0));
label_2d3ddc:
    // 0x2d3ddc: 0xaf80086c  sw          $zero, 0x86C($gp)
    ctx->pc = 0x2d3ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2156), GPR_U32(ctx, 0));
label_2d3de0:
    // 0x2d3de0: 0xaf800868  sw          $zero, 0x868($gp)
    ctx->pc = 0x2d3de0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2152), GPR_U32(ctx, 0));
label_2d3de4:
    // 0x2d3de4: 0xc120878  jal         func_4821E0
label_2d3de8:
    if (ctx->pc == 0x2D3DE8u) {
        ctx->pc = 0x2D3DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3DE4u;
        // 0x2d3de8: 0xaf800880  sw          $zero, 0x880($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3DECu;
        goto label_2d3dec;
    }
    ctx->pc = 0x2D3DE4u;
    SET_GPR_U32(ctx, 31, 0x2D3DECu);
    ctx->pc = 0x2D3DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3DE4u;
    // 0x2d3de8: 0xaf800880  sw          $zero, 0x880($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 2176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x2D3DE4u, 0x2D3DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3DECu;
label_2d3dec:
    // 0x2d3dec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2d3decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d3df0:
    // 0x2d3df0: 0xc1eed7c  jal         func_7BB5F0
label_2d3df4:
    if (ctx->pc == 0x2D3DF4u) {
        ctx->pc = 0x2D3DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3DF0u;
        // 0x2d3df4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3DF8u;
        goto label_2d3df8;
    }
    ctx->pc = 0x2D3DF0u;
    SET_GPR_U32(ctx, 31, 0x2D3DF8u);
    ctx->pc = 0x2D3DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3DF0u;
    // 0x2d3df4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x2D3DF0u, 0x2D3DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3DF8u;
label_2d3df8:
    // 0x2d3df8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2d3df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2d3dfc:
    // 0x2d3dfc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2d3e00:
    if (ctx->pc == 0x2D3E00u) {
        ctx->pc = 0x2D3E04u;
        goto label_2d3e04;
    }
    ctx->pc = 0x2D3DFCu;
    {
        const bool branch_taken_0x2d3dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d3dfc) {
            ctx->pc = 0x2D3E0Cu;
            goto label_2d3e0c;
        }
    }
    ctx->pc = 0x2D3E04u;
label_2d3e04:
    // 0x2d3e04: 0xc1d390c  jal         func_74E430
label_2d3e08:
    if (ctx->pc == 0x2D3E08u) {
        ctx->pc = 0x2D3E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3E04u;
        // 0x2d3e08: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3E0Cu;
        goto label_2d3e0c;
    }
    ctx->pc = 0x2D3E04u;
    SET_GPR_U32(ctx, 31, 0x2D3E0Cu);
    ctx->pc = 0x2D3E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3E04u;
    // 0x2d3e08: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74E430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E430u, 0x2D3E04u, 0x2D3E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3E0Cu;
label_2d3e0c:
    // 0x2d3e0c: 0xc1efd48  jal         func_7BF520
label_2d3e10:
    if (ctx->pc == 0x2D3E10u) {
        ctx->pc = 0x2D3E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3E0Cu;
        // 0x2d3e10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3E14u;
        goto label_2d3e14;
    }
    ctx->pc = 0x2D3E0Cu;
    SET_GPR_U32(ctx, 31, 0x2D3E14u);
    ctx->pc = 0x2D3E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3E0Cu;
    // 0x2d3e10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x2D3E0Cu, 0x2D3E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3E14u;
label_2d3e14:
    // 0x2d3e14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d3e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d3e18:
    // 0x2d3e18: 0xa3800884  sb          $zero, 0x884($gp)
    ctx->pc = 0x2d3e18u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2180), (uint8_t)GPR_U32(ctx, 0));
label_2d3e1c:
    // 0x2d3e1c: 0x3e00008  jr          $ra
label_2d3e20:
    if (ctx->pc == 0x2D3E20u) {
        ctx->pc = 0x2D3E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3E1Cu;
        // 0x2d3e20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D3E24u;
        goto label_2d3e24;
    }
    ctx->pc = 0x2D3E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3E1Cu;
        // 0x2d3e20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3E24u;
label_2d3e24:
    // 0x2d3e24: 0x0  nop
    ctx->pc = 0x2d3e24u;
    // NOP
}
