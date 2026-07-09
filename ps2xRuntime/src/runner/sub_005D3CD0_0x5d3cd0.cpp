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

// Function: sub_005D3CD0
// Address: 0x5d3cd0 - 0x5d4420
void sub_005D3CD0_0x5d3cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D3CD0_0x5d3cd0");
#endif

    switch (ctx->pc) {
        case 0x5d3d00u: goto label_5d3d00;
        case 0x5d3d0cu: goto label_5d3d0c;
        case 0x5d3d18u: goto label_5d3d18;
        case 0x5d3d28u: goto label_5d3d28;
        case 0x5d3d34u: goto label_5d3d34;
        case 0x5d3d4cu: goto label_5d3d4c;
        case 0x5d3d6cu: goto label_5d3d6c;
        case 0x5d3d74u: goto label_5d3d74;
        case 0x5d3d8cu: goto label_5d3d8c;
        case 0x5d3d94u: goto label_5d3d94;
        case 0x5d3dc4u: goto label_5d3dc4;
        case 0x5d3de0u: goto label_5d3de0;
        case 0x5d3e08u: goto label_5d3e08;
        case 0x5d3e10u: goto label_5d3e10;
        case 0x5d3e20u: goto label_5d3e20;
        case 0x5d3e38u: goto label_5d3e38;
        case 0x5d3e44u: goto label_5d3e44;
        case 0x5d3e60u: goto label_5d3e60;
        case 0x5d3e78u: goto label_5d3e78;
        case 0x5d3e98u: goto label_5d3e98;
        case 0x5d3eb4u: goto label_5d3eb4;
        case 0x5d3ec8u: goto label_5d3ec8;
        case 0x5d3efcu: goto label_5d3efc;
        case 0x5d3f08u: goto label_5d3f08;
        case 0x5d3f30u: goto label_5d3f30;
        case 0x5d3f4cu: goto label_5d3f4c;
        case 0x5d3f7cu: goto label_5d3f7c;
        case 0x5d3f98u: goto label_5d3f98;
        case 0x5d3fa0u: goto label_5d3fa0;
        case 0x5d400cu: goto label_5d400c;
        case 0x5d4014u: goto label_5d4014;
        case 0x5d4024u: goto label_5d4024;
        case 0x5d4060u: goto label_5d4060;
        case 0x5d4090u: goto label_5d4090;
        case 0x5d40a4u: goto label_5d40a4;
        case 0x5d40bcu: goto label_5d40bc;
        case 0x5d40d0u: goto label_5d40d0;
        case 0x5d40f8u: goto label_5d40f8;
        case 0x5d4104u: goto label_5d4104;
        case 0x5d410cu: goto label_5d410c;
        case 0x5d4124u: goto label_5d4124;
        case 0x5d413cu: goto label_5d413c;
        case 0x5d414cu: goto label_5d414c;
        case 0x5d4154u: goto label_5d4154;
        case 0x5d416cu: goto label_5d416c;
        case 0x5d4174u: goto label_5d4174;
        case 0x5d4188u: goto label_5d4188;
        case 0x5d4190u: goto label_5d4190;
        case 0x5d4198u: goto label_5d4198;
        case 0x5d41b0u: goto label_5d41b0;
        case 0x5d41bcu: goto label_5d41bc;
        case 0x5d41d4u: goto label_5d41d4;
        case 0x5d41e8u: goto label_5d41e8;
        case 0x5d41f0u: goto label_5d41f0;
        case 0x5d4200u: goto label_5d4200;
        case 0x5d4210u: goto label_5d4210;
        case 0x5d4228u: goto label_5d4228;
        case 0x5d4244u: goto label_5d4244;
        case 0x5d425cu: goto label_5d425c;
        case 0x5d426cu: goto label_5d426c;
        case 0x5d429cu: goto label_5d429c;
        case 0x5d430cu: goto label_5d430c;
        case 0x5d4328u: goto label_5d4328;
        case 0x5d4340u: goto label_5d4340;
        case 0x5d4368u: goto label_5d4368;
        case 0x5d438cu: goto label_5d438c;
        case 0x5d439cu: goto label_5d439c;
        case 0x5d43a4u: goto label_5d43a4;
        case 0x5d43bcu: goto label_5d43bc;
        case 0x5d43ccu: goto label_5d43cc;
        case 0x5d43e0u: goto label_5d43e0;
        case 0x5d43f4u: goto label_5d43f4;
        default: break;
    }

    ctx->pc = 0x5d3cd0u;

    // 0x5d3cd0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x5d3cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x5d3cd4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5d3cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x5d3cd8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x5d3cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x5d3cdc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5d3cdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3ce0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x5d3ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x5d3ce4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x5d3ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x5d3ce8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5d3ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5d3cec: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5d3cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5d3cf0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5d3cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x5d3cf4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x5d3cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x5d3cf8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5D3CF8u;
    SET_GPR_U32(ctx, 31, 0x5D3D00u);
    ctx->pc = 0x5D3CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3CF8u;
    // 0x5d3cfc: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5D3CF8u, 0x5D3D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3D00u;
label_5d3d00:
    // 0x5d3d00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5d3d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3d04: 0xc147474  jal         func_51D1D0
    ctx->pc = 0x5D3D04u;
    SET_GPR_U32(ctx, 31, 0x5D3D0Cu);
    ctx->pc = 0x5D3D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3D04u;
    // 0x5d3d08: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D1D0u, 0x5D3D04u, 0x5D3D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3D0Cu;
label_5d3d0c:
    // 0x5d3d0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d3d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3d10: 0xc13b6cc  jal         func_4EDB30
    ctx->pc = 0x5D3D10u;
    SET_GPR_U32(ctx, 31, 0x5D3D18u);
    ctx->pc = 0x5D3D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3D10u;
    // 0x5d3d14: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EDB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EDB30u, 0x5D3D10u, 0x5D3D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3D18u;
label_5d3d18:
    // 0x5d3d18: 0xa38299b1  sb          $v0, -0x664F($gp)
    ctx->pc = 0x5d3d18u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941105), (uint8_t)GPR_U32(ctx, 2));
    // 0x5d3d1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5d3d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3d20: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x5D3D20u;
    SET_GPR_U32(ctx, 31, 0x5D3D28u);
    ctx->pc = 0x5D3D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3D20u;
    // 0x5d3d24: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x5D3D20u, 0x5D3D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3D28u;
label_5d3d28:
    // 0x5d3d28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5d3d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3d2c: 0xc14749e  jal         func_51D278
    ctx->pc = 0x5D3D2Cu;
    SET_GPR_U32(ctx, 31, 0x5D3D34u);
    ctx->pc = 0x5D3D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3D2Cu;
    // 0x5d3d30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D278u, 0x5D3D2Cu, 0x5D3D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3D34u;
label_5d3d34:
    // 0x5d3d34: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x5d3d34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5d3d38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d3d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d3d3c: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D3D3Cu;
    {
        const bool branch_taken_0x5d3d3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d3d3c) {
            ctx->pc = 0x5D3D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D3D3Cu;
            // 0x5d3d40: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D3D50u;
            goto label_5d3d50;
        }
    }
    ctx->pc = 0x5D3D44u;
    // 0x5d3d44: 0xc12b25e  jal         func_4AC978
    ctx->pc = 0x5D3D44u;
    SET_GPR_U32(ctx, 31, 0x5D3D4Cu);
    ctx->pc = 0x5D3D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3D44u;
    // 0x5d3d48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AC978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AC978u, 0x5D3D44u, 0x5D3D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3D4Cu;
label_5d3d4c:
    // 0x5d3d4c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x5d3d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_5d3d50:
    // 0x5d3d50: 0x3c02feff  lui         $v0, 0xFEFF
    ctx->pc = 0x5d3d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65279 << 16));
    // 0x5d3d54: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5d3d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5d3d58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5d3d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3d5c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5d3d5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5d3d60: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x5d3d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x5d3d64: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5D3D64u;
    SET_GPR_U32(ctx, 31, 0x5D3D6Cu);
    ctx->pc = 0x5D3D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3D64u;
    // 0x5d3d68: 0xae43000c  sw          $v1, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5D3D64u, 0x5D3D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3D6Cu;
label_5d3d6c:
    // 0x5d3d6c: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x5D3D6Cu;
    SET_GPR_U32(ctx, 31, 0x5D3D74u);
    ctx->pc = 0x5D3D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3D6Cu;
    // 0x5d3d70: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x5D3D6Cu, 0x5D3D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3D74u;
label_5d3d74:
    // 0x5d3d74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D3D74u;
    {
        const bool branch_taken_0x5d3d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3D74u;
        // 0x5d3d78: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3d74) {
            ctx->pc = 0x5D3D8Cu;
            goto label_5d3d8c;
        }
    }
    ctx->pc = 0x5D3D7Cu;
    // 0x5d3d7c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D3D7Cu;
    {
        const bool branch_taken_0x5d3d7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D3D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3D7Cu;
        // 0x5d3d80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3d7c) {
            ctx->pc = 0x5D3D8Cu;
            goto label_5d3d8c;
        }
    }
    ctx->pc = 0x5D3D84u;
    // 0x5d3d84: 0xc1780d8  jal         func_5E0360
    ctx->pc = 0x5D3D84u;
    SET_GPR_U32(ctx, 31, 0x5D3D8Cu);
    ctx->pc = 0x5D3D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3D84u;
    // 0x5d3d88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0360u, 0x5D3D84u, 0x5D3D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3D8Cu;
label_5d3d8c:
    // 0x5d3d8c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D3D8Cu;
    SET_GPR_U32(ctx, 31, 0x5D3D94u);
    ctx->pc = 0x5D3D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3D8Cu;
    // 0x5d3d90: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D3D8Cu, 0x5D3D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3D94u;
label_5d3d94:
    // 0x5d3d94: 0x16020049  bne         $s0, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x5D3D94u;
    {
        const bool branch_taken_0x5d3d94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D3D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3D94u;
        // 0x5d3d98: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3d94) {
            ctx->pc = 0x5D3EBCu;
            goto label_5d3ebc;
        }
    }
    ctx->pc = 0x5D3D9Cu;
    // 0x5d3d9c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5d3d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d3da0: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D3DA0u;
    {
        const bool branch_taken_0x5d3da0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D3DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3DA0u;
        // 0x5d3da4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3da0) {
            ctx->pc = 0x5D3DC8u;
            goto label_5d3dc8;
        }
    }
    ctx->pc = 0x5D3DA8u;
    // 0x5d3da8: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x5d3da8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x5d3dac: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D3DACu;
    {
        const bool branch_taken_0x5d3dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D3DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3DACu;
        // 0x5d3db0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3dac) {
            ctx->pc = 0x5D3DC8u;
            goto label_5d3dc8;
        }
    }
    ctx->pc = 0x5D3DB4u;
    // 0x5d3db4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d3db4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d3db8: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x5d3db8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x5d3dbc: 0xc16c30e  jal         func_5B0C38
    ctx->pc = 0x5D3DBCu;
    SET_GPR_U32(ctx, 31, 0x5D3DC4u);
    ctx->pc = 0x5D3DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3DBCu;
    // 0x5d3dc0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C38u, 0x5D3DBCu, 0x5D3DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3DC4u;
label_5d3dc4:
    // 0x5d3dc4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5d3dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_5d3dc8:
    // 0x5d3dc8: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D3DC8u;
    {
        const bool branch_taken_0x5d3dc8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D3DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3DC8u;
        // 0x5d3dcc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3dc8) {
            ctx->pc = 0x5D3DD8u;
            goto label_5d3dd8;
        }
    }
    ctx->pc = 0x5D3DD0u;
    // 0x5d3dd0: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D3DD0u;
    {
        const bool branch_taken_0x5d3dd0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D3DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3DD0u;
        // 0x5d3dd4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3dd0) {
            ctx->pc = 0x5D3DE4u;
            goto label_5d3de4;
        }
    }
    ctx->pc = 0x5D3DD8u;
label_5d3dd8:
    // 0x5d3dd8: 0xc175fe6  jal         func_5D7F98
    ctx->pc = 0x5D3DD8u;
    SET_GPR_U32(ctx, 31, 0x5D3DE0u);
    ctx->pc = 0x5D7F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F98u, 0x5D3DD8u, 0x5D3DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3DE0u;
label_5d3de0:
    // 0x5d3de0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5d3de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5d3de4:
    // 0x5d3de4: 0x562200fc  bnel        $s1, $v0, . + 4 + (0xFC << 2)
    ctx->pc = 0x5D3DE4u;
    {
        const bool branch_taken_0x5d3de4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d3de4) {
            ctx->pc = 0x5D3DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D3DE4u;
            // 0x5d3de8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D41D8u;
            goto label_5d41d8;
        }
    }
    ctx->pc = 0x5D3DECu;
    // 0x5d3dec: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x5d3decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d3df0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5d3df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5d3df4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5d3df4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5d3df8: 0x504000f7  beql        $v0, $zero, . + 4 + (0xF7 << 2)
    ctx->pc = 0x5D3DF8u;
    {
        const bool branch_taken_0x5d3df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d3df8) {
            ctx->pc = 0x5D3DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D3DF8u;
            // 0x5d3dfc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D41D8u;
            goto label_5d41d8;
        }
    }
    ctx->pc = 0x5D3E00u;
    // 0x5d3e00: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5D3E00u;
    SET_GPR_U32(ctx, 31, 0x5D3E08u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5D3E00u, 0x5D3E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3E08u;
label_5d3e08:
    // 0x5d3e08: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5D3E08u;
    SET_GPR_U32(ctx, 31, 0x5D3E10u);
    ctx->pc = 0x5D3E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3E08u;
    // 0x5d3e0c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5D3E08u, 0x5D3E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3E10u;
label_5d3e10:
    // 0x5d3e10: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5d3e10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3e14: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5d3e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d3e18: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D3E18u;
    SET_GPR_U32(ctx, 31, 0x5D3E20u);
    ctx->pc = 0x5D3E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3E18u;
    // 0x5d3e1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D3E18u, 0x5D3E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3E20u;
label_5d3e20:
    // 0x5d3e20: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x5d3e20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5d3e24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d3e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3e28: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5d3e28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3e2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5d3e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3e30: 0xc173f36  jal         func_5CFCD8
    ctx->pc = 0x5D3E30u;
    SET_GPR_U32(ctx, 31, 0x5D3E38u);
    ctx->pc = 0x5D3E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3E30u;
    // 0x5d3e34: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CFCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFCD8u, 0x5D3E30u, 0x5D3E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3E38u;
label_5d3e38:
    // 0x5d3e38: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5d3e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3e3c: 0xc1752a8  jal         func_5D4AA0
    ctx->pc = 0x5D3E3Cu;
    SET_GPR_U32(ctx, 31, 0x5D3E44u);
    ctx->pc = 0x5D3E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3E3Cu;
    // 0x5d3e40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D4AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D4AA0u, 0x5D3E3Cu, 0x5D3E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3E44u;
label_5d3e44:
    // 0x5d3e44: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5d3e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d3e48: 0x12630016  beq         $s3, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5D3E48u;
    {
        const bool branch_taken_0x5d3e48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D3E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3E48u;
        // 0x5d3e4c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3e48) {
            ctx->pc = 0x5D3EA4u;
            goto label_5d3ea4;
        }
    }
    ctx->pc = 0x5D3E50u;
    // 0x5d3e50: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D3E50u;
    {
        const bool branch_taken_0x5d3e50 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d3e50) {
            ctx->pc = 0x5D3E68u;
            goto label_5d3e68;
        }
    }
    ctx->pc = 0x5D3E58u;
    // 0x5d3e58: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5D3E58u;
    SET_GPR_U32(ctx, 31, 0x5D3E60u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5D3E58u, 0x5D3E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3E60u;
label_5d3e60:
    // 0x5d3e60: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5D3E60u;
    {
        const bool branch_taken_0x5d3e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d3e60) {
            ctx->pc = 0x5D3EA4u;
            goto label_5d3ea4;
        }
    }
    ctx->pc = 0x5D3E68u;
label_5d3e68:
    // 0x5d3e68: 0x16710005  bne         $s3, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D3E68u;
    {
        const bool branch_taken_0x5d3e68 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 17));
        ctx->pc = 0x5D3E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3E68u;
        // 0x5d3e6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3e68) {
            ctx->pc = 0x5D3E80u;
            goto label_5d3e80;
        }
    }
    ctx->pc = 0x5D3E70u;
    // 0x5d3e70: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5D3E70u;
    SET_GPR_U32(ctx, 31, 0x5D3E78u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5D3E70u, 0x5D3E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3E78u;
label_5d3e78:
    // 0x5d3e78: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5D3E78u;
    {
        const bool branch_taken_0x5d3e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3E78u;
        // 0x5d3e7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3e78) {
            ctx->pc = 0x5D3EA4u;
            goto label_5d3ea4;
        }
    }
    ctx->pc = 0x5D3E80u;
label_5d3e80:
    // 0x5d3e80: 0x12a20003  beq         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D3E80u;
    {
        const bool branch_taken_0x5d3e80 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D3E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3E80u;
        // 0x5d3e84: 0x2aa20004  slti        $v0, $s5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3e80) {
            ctx->pc = 0x5D3E90u;
            goto label_5d3e90;
        }
    }
    ctx->pc = 0x5D3E88u;
    // 0x5d3e88: 0x144000d3  bnez        $v0, . + 4 + (0xD3 << 2)
    ctx->pc = 0x5D3E88u;
    {
        const bool branch_taken_0x5d3e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D3E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3E88u;
        // 0x5d3e8c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3e88) {
            ctx->pc = 0x5D41D8u;
            goto label_5d41d8;
        }
    }
    ctx->pc = 0x5D3E90u;
label_5d3e90:
    // 0x5d3e90: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5D3E90u;
    SET_GPR_U32(ctx, 31, 0x5D3E98u);
    ctx->pc = 0x5D3E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3E90u;
    // 0x5d3e94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5D3E90u, 0x5D3E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3E98u;
label_5d3e98:
    // 0x5d3e98: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x5d3e98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x5d3e9c: 0x104000ce  beqz        $v0, . + 4 + (0xCE << 2)
    ctx->pc = 0x5D3E9Cu;
    {
        const bool branch_taken_0x5d3e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3E9Cu;
        // 0x5d3ea0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3e9c) {
            ctx->pc = 0x5D41D8u;
            goto label_5d41d8;
        }
    }
    ctx->pc = 0x5D3EA4u;
label_5d3ea4:
    // 0x5d3ea4: 0x12d200cc  beq         $s6, $s2, . + 4 + (0xCC << 2)
    ctx->pc = 0x5D3EA4u;
    {
        const bool branch_taken_0x5d3ea4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 18));
        ctx->pc = 0x5D3EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3EA4u;
        // 0x5d3ea8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3ea4) {
            ctx->pc = 0x5D41D8u;
            goto label_5d41d8;
        }
    }
    ctx->pc = 0x5D3EACu;
    // 0x5d3eac: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5D3EACu;
    SET_GPR_U32(ctx, 31, 0x5D3EB4u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5D3EACu, 0x5D3EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3EB4u;
label_5d3eb4:
    // 0x5d3eb4: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x5D3EB4u;
    {
        const bool branch_taken_0x5d3eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3EB4u;
        // 0x5d3eb8: 0x24150007  addiu       $s5, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3eb4) {
            ctx->pc = 0x5D41DCu;
            goto label_5d41dc;
        }
    }
    ctx->pc = 0x5D3EBCu;
label_5d3ebc:
    // 0x5d3ebc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5d3ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3ec0: 0xc16c340  jal         func_5B0D00
    ctx->pc = 0x5D3EC0u;
    SET_GPR_U32(ctx, 31, 0x5D3EC8u);
    ctx->pc = 0x5D3EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3EC0u;
    // 0x5d3ec4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0D00u, 0x5D3EC0u, 0x5D3EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3EC8u;
label_5d3ec8:
    // 0x5d3ec8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5d3ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d3ecc: 0x16220010  bne         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5D3ECCu;
    {
        const bool branch_taken_0x5d3ecc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D3ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3ECCu;
        // 0x5d3ed0: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3ecc) {
            ctx->pc = 0x5D3F10u;
            goto label_5d3f10;
        }
    }
    ctx->pc = 0x5D3ED4u;
    // 0x5d3ed4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x5d3ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d3ed8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5d3ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5d3edc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5d3edcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5d3ee0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5D3EE0u;
    {
        const bool branch_taken_0x5d3ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3EE0u;
        // 0x5d3ee4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3ee0) {
            ctx->pc = 0x5D3F10u;
            goto label_5d3f10;
        }
    }
    ctx->pc = 0x5D3EE8u;
    // 0x5d3ee8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x5d3ee8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5d3eec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5d3eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3ef0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5d3ef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3ef4: 0xc173f36  jal         func_5CFCD8
    ctx->pc = 0x5D3EF4u;
    SET_GPR_U32(ctx, 31, 0x5D3EFCu);
    ctx->pc = 0x5D3EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3EF4u;
    // 0x5d3ef8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CFCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFCD8u, 0x5D3EF4u, 0x5D3EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3EFCu;
label_5d3efc:
    // 0x5d3efc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5d3efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3f00: 0xc1752a8  jal         func_5D4AA0
    ctx->pc = 0x5D3F00u;
    SET_GPR_U32(ctx, 31, 0x5D3F08u);
    ctx->pc = 0x5D3F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3F00u;
    // 0x5d3f04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D4AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D4AA0u, 0x5D3F00u, 0x5D3F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3F08u;
label_5d3f08:
    // 0x5d3f08: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x5d3f08u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x5d3f0c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5d3f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_5d3f10:
    // 0x5d3f10: 0x12230005  beq         $s1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D3F10u;
    {
        const bool branch_taken_0x5d3f10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D3F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3F10u;
        // 0x5d3f14: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3f10) {
            ctx->pc = 0x5D3F28u;
            goto label_5d3f28;
        }
    }
    ctx->pc = 0x5D3F18u;
    // 0x5d3f18: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D3F18u;
    {
        const bool branch_taken_0x5d3f18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D3F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3F18u;
        // 0x5d3f1c: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3f18) {
            ctx->pc = 0x5D3F34u;
            goto label_5d3f34;
        }
    }
    ctx->pc = 0x5D3F20u;
    // 0x5d3f20: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D3F20u;
    {
        const bool branch_taken_0x5d3f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d3f20) {
            ctx->pc = 0x5D3F34u;
            goto label_5d3f34;
        }
    }
    ctx->pc = 0x5D3F28u;
label_5d3f28:
    // 0x5d3f28: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D3F28u;
    SET_GPR_U32(ctx, 31, 0x5D3F30u);
    ctx->pc = 0x5D3F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3F28u;
    // 0x5d3f2c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D3F28u, 0x5D3F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3F30u;
label_5d3f30:
    // 0x5d3f30: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x5d3f30u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_5d3f34:
    // 0x5d3f34: 0x126000a7  beqz        $s3, . + 4 + (0xA7 << 2)
    ctx->pc = 0x5D3F34u;
    {
        const bool branch_taken_0x5d3f34 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3F34u;
        // 0x5d3f38: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3f34) {
            ctx->pc = 0x5D41D4u;
            goto label_5d41d4;
        }
    }
    ctx->pc = 0x5D3F3Cu;
    // 0x5d3f3c: 0x1622001a  bne         $s1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5D3F3Cu;
    {
        const bool branch_taken_0x5d3f3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D3F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3F3Cu;
        // 0x5d3f40: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3f3c) {
            ctx->pc = 0x5D3FA8u;
            goto label_5d3fa8;
        }
    }
    ctx->pc = 0x5D3F44u;
    // 0x5d3f44: 0xc13b6cc  jal         func_4EDB30
    ctx->pc = 0x5D3F44u;
    SET_GPR_U32(ctx, 31, 0x5D3F4Cu);
    ctx->pc = 0x5D3F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3F44u;
    // 0x5d3f48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EDB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EDB30u, 0x5D3F44u, 0x5D3F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3F4Cu;
label_5d3f4c:
    // 0x5d3f4c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D3F4Cu;
    {
        const bool branch_taken_0x5d3f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3F4Cu;
        // 0x5d3f50: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3f4c) {
            ctx->pc = 0x5D3F84u;
            goto label_5d3f84;
        }
    }
    ctx->pc = 0x5D3F54u;
    // 0x5d3f54: 0x12a2000b  beq         $s5, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5D3F54u;
    {
        const bool branch_taken_0x5d3f54 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D3F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3F54u;
        // 0x5d3f58: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3f54) {
            ctx->pc = 0x5D3F84u;
            goto label_5d3f84;
        }
    }
    ctx->pc = 0x5D3F5Cu;
    // 0x5d3f5c: 0x12a20009  beq         $s5, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D3F5Cu;
    {
        const bool branch_taken_0x5d3f5c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D3F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3F5Cu;
        // 0x5d3f60: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3f5c) {
            ctx->pc = 0x5D3F84u;
            goto label_5d3f84;
        }
    }
    ctx->pc = 0x5D3F64u;
    // 0x5d3f64: 0x12a20007  beq         $s5, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D3F64u;
    {
        const bool branch_taken_0x5d3f64 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D3F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3F64u;
        // 0x5d3f68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3f64) {
            ctx->pc = 0x5D3F84u;
            goto label_5d3f84;
        }
    }
    ctx->pc = 0x5D3F6Cu;
    // 0x5d3f6c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d3f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d3f70: 0x8c847df8  lw          $a0, 0x7DF8($a0)
    ctx->pc = 0x5d3f70u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907DF8u));
    // 0x5d3f74: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x5D3F74u;
    SET_GPR_U32(ctx, 31, 0x5D3F7Cu);
    ctx->pc = 0x5D3F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3F74u;
    // 0x5d3f78: 0x24060045  addiu       $a2, $zero, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x5D3F74u, 0x5D3F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3F7Cu;
label_5d3f7c:
    // 0x5d3f7c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5D3F7Cu;
    {
        const bool branch_taken_0x5d3f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3F7Cu;
        // 0x5d3f80: 0xa38099b1  sb          $zero, -0x664F($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941105), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3f7c) {
            ctx->pc = 0x5D3F98u;
            goto label_5d3f98;
        }
    }
    ctx->pc = 0x5D3F84u;
label_5d3f84:
    // 0x5d3f84: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d3f84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d3f88: 0x8c847df8  lw          $a0, 0x7DF8($a0)
    ctx->pc = 0x5d3f88u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907DF8u));
    // 0x5d3f8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d3f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3f90: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x5D3F90u;
    SET_GPR_U32(ctx, 31, 0x5D3F98u);
    ctx->pc = 0x5D3F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3F90u;
    // 0x5d3f94: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x5D3F90u, 0x5D3F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3F98u;
label_5d3f98:
    // 0x5d3f98: 0xc175108  jal         func_5D4420
    ctx->pc = 0x5D3F98u;
    SET_GPR_U32(ctx, 31, 0x5D3FA0u);
    ctx->pc = 0x5D3F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3F98u;
    // 0x5d3f9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D4420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D4420u, 0x5D3F98u, 0x5D3FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3FA0u;
label_5d3fa0:
    // 0x5d3fa0: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x5D3FA0u;
    {
        const bool branch_taken_0x5d3fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3FA0u;
        // 0x5d3fa4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3fa0) {
            ctx->pc = 0x5D40FCu;
            goto label_5d40fc;
        }
    }
    ctx->pc = 0x5D3FA8u;
label_5d3fa8:
    // 0x5d3fa8: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5d3fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5d3fac: 0x2447ce48  addiu       $a3, $v0, -0x31B8
    ctx->pc = 0x5d3facu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954568));
    // 0x5d3fb0: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x5d3fb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5d3fb4: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x5d3fb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5d3fb8: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x5d3fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5d3fbc: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x5d3fbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5d3fc0: 0x80e60010  lb          $a2, 0x10($a3)
    ctx->pc = 0x5d3fc0u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x5d3fc4: 0xb3a40027  sdl         $a0, 0x27($sp)
    ctx->pc = 0x5d3fc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d3fc8: 0xb7a40020  sdr         $a0, 0x20($sp)
    ctx->pc = 0x5d3fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d3fcc: 0xb3a5002f  sdl         $a1, 0x2F($sp)
    ctx->pc = 0x5d3fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d3fd0: 0xb7a50028  sdr         $a1, 0x28($sp)
    ctx->pc = 0x5d3fd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d3fd4: 0xa3a60030  sb          $a2, 0x30($sp)
    ctx->pc = 0x5d3fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 6));
    // 0x5d3fd8: 0x2466ce60  addiu       $a2, $v1, -0x31A0
    ctx->pc = 0x5d3fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954592));
    // 0x5d3fdc: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x5d3fdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5d3fe0: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x5d3fe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5d3fe4: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x5d3fe4u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8BCE68u));
    // 0x5d3fe8: 0x80c50009  lb          $a1, 0x9($a2)
    ctx->pc = 0x5d3fe8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8BCE69u));
    // 0x5d3fec: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x5d3fecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d3ff0: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x5d3ff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d3ff4: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x5d3ff4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x5d3ff8: 0xa3a50049  sb          $a1, 0x49($sp)
    ctx->pc = 0x5d3ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 73), (uint8_t)GPR_U32(ctx, 5));
    // 0x5d3ffc: 0x80c2000a  lb          $v0, 0xA($a2)
    ctx->pc = 0x5d3ffcu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8BCE6Au));
    // 0x5d4000: 0xa3a2004a  sb          $v0, 0x4A($sp)
    ctx->pc = 0x5d4000u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 74), (uint8_t)GPR_U32(ctx, 2));
    // 0x5d4004: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5D4004u;
    SET_GPR_U32(ctx, 31, 0x5D400Cu);
    ctx->pc = 0x5D4008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4004u;
    // 0x5d4008: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5D4004u, 0x5D400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D400Cu;
label_5d400c:
    // 0x5d400c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5D400Cu;
    SET_GPR_U32(ctx, 31, 0x5D4014u);
    ctx->pc = 0x5D4010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D400Cu;
    // 0x5d4010: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5D400Cu, 0x5D4014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4014u;
label_5d4014:
    // 0x5d4014: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D4014u;
    {
        const bool branch_taken_0x5d4014 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4014u;
        // 0x5d4018: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4014) {
            ctx->pc = 0x5D4030u;
            goto label_5d4030;
        }
    }
    ctx->pc = 0x5D401Cu;
    // 0x5d401c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D401Cu;
    SET_GPR_U32(ctx, 31, 0x5D4024u);
    ctx->pc = 0x5D4020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D401Cu;
    // 0x5d4020: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D401Cu, 0x5D4024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4024u;
label_5d4024:
    // 0x5d4024: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5D4024u;
    {
        const bool branch_taken_0x5d4024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4024u;
        // 0x5d4028: 0x3a620001  xori        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4024) {
            ctx->pc = 0x5D4030u;
            goto label_5d4030;
        }
    }
    ctx->pc = 0x5D402Cu;
    // 0x5d402c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5d402cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5d4030:
    // 0x5d4030: 0x2683ffff  addiu       $v1, $s4, -0x1
    ctx->pc = 0x5d4030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x5d4034: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x5d4034u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5d4038: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5D4038u;
    {
        const bool branch_taken_0x5d4038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4038u;
        // 0x5d403c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4038) {
            ctx->pc = 0x5D4074u;
            goto label_5d4074;
        }
    }
    ctx->pc = 0x5D4040u;
    // 0x5d4040: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5d4040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5d4044: 0x2442ce70  addiu       $v0, $v0, -0x3190
    ctx->pc = 0x5d4044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954608));
    // 0x5d4048: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d4048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d404c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5d404cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d4050: 0x800008  jr          $a0
    ctx->pc = 0x5D4050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5D4058u: goto label_5d4058;
            case 0x5D4074u: goto label_5d4074;
            case 0x5D4078u: goto label_5d4078;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D4050u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5D4058u;
label_5d4058:
    // 0x5d4058: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5D4058u;
    SET_GPR_U32(ctx, 31, 0x5D4060u);
    ctx->pc = 0x5D405Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4058u;
    // 0x5d405c: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5D4058u, 0x5D4060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4060u;
label_5d4060:
    // 0x5d4060: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x5d4060u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x5d4064: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x5d4064u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5d4068: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x5d4068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5d406c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D406Cu;
    {
        const bool branch_taken_0x5d406c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D406Cu;
        // 0x5d4070: 0x50880a  movz        $s1, $v0, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d406c) {
            ctx->pc = 0x5D4078u;
            goto label_5d4078;
        }
    }
    ctx->pc = 0x5D4074u;
label_5d4074:
    // 0x5d4074: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x5d4074u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_5d4078:
    // 0x5d4078: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x5d4078u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5d407c: 0x1453000b  bne         $v0, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x5D407Cu;
    {
        const bool branch_taken_0x5d407c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x5D4080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D407Cu;
        // 0x5d4080: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d407c) {
            ctx->pc = 0x5D40ACu;
            goto label_5d40ac;
        }
    }
    ctx->pc = 0x5D4084u;
    // 0x5d4084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d4084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4088: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x5D4088u;
    SET_GPR_U32(ctx, 31, 0x5D4090u);
    ctx->pc = 0x5D408Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4088u;
    // 0x5d408c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x5D4088u, 0x5D4090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4090u;
label_5d4090:
    // 0x5d4090: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d4090u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d4094: 0x8c847df8  lw          $a0, 0x7DF8($a0)
    ctx->pc = 0x5d4094u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907DF8u));
    // 0x5d4098: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5d4098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d409c: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x5D409Cu;
    SET_GPR_U32(ctx, 31, 0x5D40A4u);
    ctx->pc = 0x5D40A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D409Cu;
    // 0x5d40a0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x5D409Cu, 0x5D40A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D40A4u;
label_5d40a4:
    // 0x5d40a4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5D40A4u;
    {
        const bool branch_taken_0x5d40a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D40A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D40A4u;
        // 0x5d40a8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d40a4) {
            ctx->pc = 0x5D40FCu;
            goto label_5d40fc;
        }
    }
    ctx->pc = 0x5D40ACu;
label_5d40ac:
    // 0x5d40ac: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5D40ACu;
    {
        const bool branch_taken_0x5d40ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D40B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D40ACu;
        // 0x5d40b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d40ac) {
            ctx->pc = 0x5D40F8u;
            goto label_5d40f8;
        }
    }
    ctx->pc = 0x5D40B4u;
    // 0x5d40b4: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x5D40B4u;
    SET_GPR_U32(ctx, 31, 0x5D40BCu);
    ctx->pc = 0x5D40B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D40B4u;
    // 0x5d40b8: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x5D40B4u, 0x5D40BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D40BCu;
label_5d40bc:
    // 0x5d40bc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d40bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d40c0: 0x8c847df8  lw          $a0, 0x7DF8($a0)
    ctx->pc = 0x5d40c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907DF8u));
    // 0x5d40c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5d40c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d40c8: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x5D40C8u;
    SET_GPR_U32(ctx, 31, 0x5D40D0u);
    ctx->pc = 0x5D40CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D40C8u;
    // 0x5d40cc: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x5D40C8u, 0x5D40D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D40D0u;
label_5d40d0:
    // 0x5d40d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5d40d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5d40d4: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D40D4u;
    {
        const bool branch_taken_0x5d40d4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D40D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D40D4u;
        // 0x5d40d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d40d4) {
            ctx->pc = 0x5D40ECu;
            goto label_5d40ec;
        }
    }
    ctx->pc = 0x5D40DCu;
    // 0x5d40dc: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D40DCu;
    {
        const bool branch_taken_0x5d40dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D40E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D40DCu;
        // 0x5d40e0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d40dc) {
            ctx->pc = 0x5D40ECu;
            goto label_5d40ec;
        }
    }
    ctx->pc = 0x5D40E4u;
    // 0x5d40e4: 0x16820005  bne         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D40E4u;
    {
        const bool branch_taken_0x5d40e4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D40E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D40E4u;
        // 0x5d40e8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d40e4) {
            ctx->pc = 0x5D40FCu;
            goto label_5d40fc;
        }
    }
    ctx->pc = 0x5D40ECu;
label_5d40ec:
    // 0x5d40ec: 0x24040069  addiu       $a0, $zero, 0x69
    ctx->pc = 0x5d40ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x5d40f0: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5D40F0u;
    SET_GPR_U32(ctx, 31, 0x5D40F8u);
    ctx->pc = 0x5D40F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D40F0u;
    // 0x5d40f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5D40F0u, 0x5D40F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D40F8u;
label_5d40f8:
    // 0x5d40f8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5d40f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5d40fc:
    // 0x5d40fc: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D40FCu;
    SET_GPR_U32(ctx, 31, 0x5D4104u);
    ctx->pc = 0x5D4100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D40FCu;
    // 0x5d4100: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D40FCu, 0x5D4104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4104u;
label_5d4104:
    // 0x5d4104: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5D4104u;
    SET_GPR_U32(ctx, 31, 0x5D410Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5D4104u, 0x5D410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D410Cu;
label_5d410c:
    // 0x5d410c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5d410cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d4110: 0x1043002e  beq         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x5D4110u;
    {
        const bool branch_taken_0x5d4110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5d4110) {
            ctx->pc = 0x5D41CCu;
            goto label_5d41cc;
        }
    }
    ctx->pc = 0x5D4118u;
    // 0x5d4118: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5d4118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d411c: 0xc1780d8  jal         func_5E0360
    ctx->pc = 0x5D411Cu;
    SET_GPR_U32(ctx, 31, 0x5D4124u);
    ctx->pc = 0x5D4120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D411Cu;
    // 0x5d4120: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0360u, 0x5D411Cu, 0x5D4124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4124u;
label_5d4124:
    // 0x5d4124: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x5d4124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d4128: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d4128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d412c: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x5D412Cu;
    {
        const bool branch_taken_0x5d412c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D4130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D412Cu;
        // 0x5d4130: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d412c) {
            ctx->pc = 0x5D41D8u;
            goto label_5d41d8;
        }
    }
    ctx->pc = 0x5D4134u;
    // 0x5d4134: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D4134u;
    SET_GPR_U32(ctx, 31, 0x5D413Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D4134u, 0x5D413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D413Cu;
label_5d413c:
    // 0x5d413c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x5d413cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5d4140: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d4140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4144: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5D4144u;
    SET_GPR_U32(ctx, 31, 0x5D414Cu);
    ctx->pc = 0x5D4148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4144u;
    // 0x5d4148: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5D4144u, 0x5D414Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D414Cu;
label_5d414c:
    // 0x5d414c: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D414Cu;
    SET_GPR_U32(ctx, 31, 0x5D4154u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D414Cu, 0x5D4154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4154u;
label_5d4154:
    // 0x5d4154: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d4154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4158: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d4158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d415c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5d415cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5d4160: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5d4160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4164: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D4164u;
    SET_GPR_U32(ctx, 31, 0x5D416Cu);
    ctx->pc = 0x5D4168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4164u;
    // 0x5d4168: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D4164u, 0x5D416Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D416Cu;
label_5d416c:
    // 0x5d416c: 0xc178268  jal         func_5E09A0
    ctx->pc = 0x5D416Cu;
    SET_GPR_U32(ctx, 31, 0x5D4174u);
    ctx->pc = 0x5D4170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D416Cu;
    // 0x5d4170: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E09A0u, 0x5D416Cu, 0x5D4174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4174u;
label_5d4174:
    // 0x5d4174: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5d4174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d4178: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5d4178u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5d417c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5d417cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d4180: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D4180u;
    SET_GPR_U32(ctx, 31, 0x5D4188u);
    ctx->pc = 0x5D4184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4180u;
    // 0x5d4184: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D4180u, 0x5D4188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4188u;
label_5d4188:
    // 0x5d4188: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5D4188u;
    SET_GPR_U32(ctx, 31, 0x5D4190u);
    ctx->pc = 0x5D418Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4188u;
    // 0x5d418c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5D4188u, 0x5D4190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4190u;
label_5d4190:
    // 0x5d4190: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5D4190u;
    {
        const bool branch_taken_0x5d4190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4190u;
        // 0x5d4194: 0x24150007  addiu       $s5, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4190) {
            ctx->pc = 0x5D41DCu;
            goto label_5d41dc;
        }
    }
    ctx->pc = 0x5D4198u;
label_5d4198:
    // 0x5d4198: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x5d4198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5d419c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5d419cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5d41a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d41a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d41a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5d41a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d41a8: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x5D41A8u;
    SET_GPR_U32(ctx, 31, 0x5D41B0u);
    ctx->pc = 0x5D41ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D41A8u;
    // 0x5d41ac: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x5D41A8u, 0x5D41B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D41B0u;
label_5d41b0:
    // 0x5d41b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5d41b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d41b4: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D41B4u;
    SET_GPR_U32(ctx, 31, 0x5D41BCu);
    ctx->pc = 0x5D41B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D41B4u;
    // 0x5d41b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D41B4u, 0x5D41BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D41BCu;
label_5d41bc:
    // 0x5d41bc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5d41bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5d41c0: 0x8c427574  lw          $v0, 0x7574($v0)
    ctx->pc = 0x5d41c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x907574u));
    // 0x5d41c4: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x5D41C4u;
    {
        const bool branch_taken_0x5d41c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D41C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D41C4u;
        // 0x5d41c8: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d41c4) {
            ctx->pc = 0x5D4350u;
            goto label_5d4350;
        }
    }
    ctx->pc = 0x5D41CCu;
label_5d41cc:
    // 0x5d41cc: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5D41CCu;
    SET_GPR_U32(ctx, 31, 0x5D41D4u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5D41CCu, 0x5D41D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D41D4u;
label_5d41d4:
    // 0x5d41d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5d41d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5d41d8:
    // 0x5d41d8: 0x24150007  addiu       $s5, $zero, 0x7
    ctx->pc = 0x5d41d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_5d41dc:
    // 0x5d41dc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5d41dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d41e0: 0x24130021  addiu       $s3, $zero, 0x21
    ctx->pc = 0x5d41e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x5d41e4: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x5d41e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_5d41e8:
    // 0x5d41e8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5D41E8u;
    SET_GPR_U32(ctx, 31, 0x5D41F0u);
    ctx->pc = 0x5D41ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D41E8u;
    // 0x5d41ec: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5D41E8u, 0x5D41F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D41F0u;
label_5d41f0:
    // 0x5d41f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d41f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d41f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d41f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d41f8: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5D41F8u;
    SET_GPR_U32(ctx, 31, 0x5D4200u);
    ctx->pc = 0x5D41FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D41F8u;
    // 0x5d41fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5D41F8u, 0x5D4200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4200u;
label_5d4200:
    // 0x5d4200: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5d4200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4204: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d4204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4208: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5D4208u;
    SET_GPR_U32(ctx, 31, 0x5D4210u);
    ctx->pc = 0x5D420Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4208u;
    // 0x5d420c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5D4208u, 0x5D4210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4210u;
label_5d4210:
    // 0x5d4210: 0x1612000e  bne         $s0, $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x5D4210u;
    {
        const bool branch_taken_0x5d4210 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x5D4214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4210u;
        // 0x5d4214: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4210) {
            ctx->pc = 0x5D424Cu;
            goto label_5d424c;
        }
    }
    ctx->pc = 0x5D4218u;
    // 0x5d4218: 0x54550006  bnel        $v0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D4218u;
    {
        const bool branch_taken_0x5d4218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x5d4218) {
            ctx->pc = 0x5D421Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D4218u;
            // 0x5d421c: 0xa3b40000  sb          $s4, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D4234u;
            goto label_5d4234;
        }
    }
    ctx->pc = 0x5D4220u;
    // 0x5d4220: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D4220u;
    SET_GPR_U32(ctx, 31, 0x5D4228u);
    ctx->pc = 0x5D4224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4220u;
    // 0x5d4224: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D4220u, 0x5D4228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4228u;
label_5d4228:
    // 0x5d4228: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x5D4228u;
    {
        const bool branch_taken_0x5d4228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4228u;
        // 0x5d422c: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4228) {
            ctx->pc = 0x5D4198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d4198;
        }
    }
    ctx->pc = 0x5D4230u;
    // 0x5d4230: 0xa3b40000  sb          $s4, 0x0($sp)
    ctx->pc = 0x5d4230u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 20));
label_5d4234:
    // 0x5d4234: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d4234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4238: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5d4238u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5d423c: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x5D423Cu;
    SET_GPR_U32(ctx, 31, 0x5D4244u);
    ctx->pc = 0x5D4240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D423Cu;
    // 0x5d4240: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x5D423Cu, 0x5D4244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4244u;
label_5d4244:
    // 0x5d4244: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5D4244u;
    {
        const bool branch_taken_0x5d4244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4244u;
        // 0x5d4248: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4244) {
            ctx->pc = 0x5D42B0u;
            goto label_5d42b0;
        }
    }
    ctx->pc = 0x5D424Cu;
label_5d424c:
    // 0x5d424c: 0x14550005  bne         $v0, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D424Cu;
    {
        const bool branch_taken_0x5d424c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x5d424c) {
            ctx->pc = 0x5D4264u;
            goto label_5d4264;
        }
    }
    ctx->pc = 0x5D4254u;
    // 0x5d4254: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D4254u;
    SET_GPR_U32(ctx, 31, 0x5D425Cu);
    ctx->pc = 0x5D4258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4254u;
    // 0x5d4258: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D4254u, 0x5D425Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D425Cu;
label_5d425c:
    // 0x5d425c: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x5D425Cu;
    {
        const bool branch_taken_0x5d425c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d425c) {
            ctx->pc = 0x5D4260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D425Cu;
            // 0x5d4260: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D4344u;
            goto label_5d4344;
        }
    }
    ctx->pc = 0x5D4264u;
label_5d4264:
    // 0x5d4264: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5D4264u;
    SET_GPR_U32(ctx, 31, 0x5D426Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5D4264u, 0x5D426Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D426Cu;
label_5d426c:
    // 0x5d426c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5D426Cu;
    {
        const bool branch_taken_0x5d426c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D426Cu;
        // 0x5d4270: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d426c) {
            ctx->pc = 0x5D42A8u;
            goto label_5d42a8;
        }
    }
    ctx->pc = 0x5D4274u;
    // 0x5d4274: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5d4274u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5d4278: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5D4278u;
    {
        const bool branch_taken_0x5d4278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4278u;
        // 0x5d427c: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4278) {
            ctx->pc = 0x5D42A8u;
            goto label_5d42a8;
        }
    }
    ctx->pc = 0x5D4280u;
    // 0x5d4280: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d4280u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d4284: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x5d4284u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x5d4288: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x5d4288u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x5d428c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D428Cu;
    {
        const bool branch_taken_0x5d428c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d428c) {
            ctx->pc = 0x5D4290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D428Cu;
            // 0x5d4290: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D42B0u;
            goto label_5d42b0;
        }
    }
    ctx->pc = 0x5D4294u;
    // 0x5d4294: 0xc18cd60  jal         func_633580
    ctx->pc = 0x5D4294u;
    SET_GPR_U32(ctx, 31, 0x5D429Cu);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x5D4294u, 0x5D429Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D429Cu;
label_5d429c:
    // 0x5d429c: 0x54500004  bnel        $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D429Cu;
    {
        const bool branch_taken_0x5d429c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x5d429c) {
            ctx->pc = 0x5D42A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D429Cu;
            // 0x5d42a0: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D42B0u;
            goto label_5d42b0;
        }
    }
    ctx->pc = 0x5D42A4u;
    // 0x5d42a4: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x5d42a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_5d42a8:
    // 0x5d42a8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5d42a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5d42ac: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5d42acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_5d42b0:
    // 0x5d42b0: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x5d42b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5d42b4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x5d42b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5d42b8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5D42B8u;
    {
        const bool branch_taken_0x5d42b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D42BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D42B8u;
        // 0x5d42bc: 0x28620020  slti        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d42b8) {
            ctx->pc = 0x5D42ECu;
            goto label_5d42ec;
        }
    }
    ctx->pc = 0x5D42C0u;
    // 0x5d42c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D42C0u;
    {
        const bool branch_taken_0x5d42c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D42C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D42C0u;
        // 0x5d42c4: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d42c0) {
            ctx->pc = 0x5D42D8u;
            goto label_5d42d8;
        }
    }
    ctx->pc = 0x5D42C8u;
    // 0x5d42c8: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5D42C8u;
    {
        const bool branch_taken_0x5d42c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D42CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D42C8u;
        // 0x5d42cc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d42c8) {
            ctx->pc = 0x5D431Cu;
            goto label_5d431c;
        }
    }
    ctx->pc = 0x5D42D0u;
    // 0x5d42d0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5D42D0u;
    {
        const bool branch_taken_0x5d42d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D42D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D42D0u;
        // 0x5d42d4: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d42d0) {
            ctx->pc = 0x5D4334u;
            goto label_5d4334;
        }
    }
    ctx->pc = 0x5D42D8u;
label_5d42d8:
    // 0x5d42d8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x5d42d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5d42dc: 0x5062000d  beql        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D42DCu;
    {
        const bool branch_taken_0x5d42dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5d42dc) {
            ctx->pc = 0x5D42E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D42DCu;
            // 0x5d42e0: 0x90a20004  lbu         $v0, 0x4($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D4314u;
            goto label_5d4314;
        }
    }
    ctx->pc = 0x5D42E4u;
    // 0x5d42e4: 0x54730012  bnel        $v1, $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x5D42E4u;
    {
        const bool branch_taken_0x5d42e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x5d42e4) {
            ctx->pc = 0x5D42E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D42E4u;
            // 0x5d42e8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D4330u;
            goto label_5d4330;
        }
    }
    ctx->pc = 0x5D42ECu;
label_5d42ec:
    // 0x5d42ec: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x5d42ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x5d42f0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5d42f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5d42f4: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5D42F4u;
    {
        const bool branch_taken_0x5d42f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D42F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D42F4u;
        // 0x5d42f8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d42f4) {
            ctx->pc = 0x5D4340u;
            goto label_5d4340;
        }
    }
    ctx->pc = 0x5D42FCu;
    // 0x5d42fc: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5d42fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5d4300: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d4300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4304: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5D4304u;
    SET_GPR_U32(ctx, 31, 0x5D430Cu);
    ctx->pc = 0x5D4308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4304u;
    // 0x5d4308: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5D4304u, 0x5D430Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D430Cu;
label_5d430c:
    // 0x5d430c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5D430Cu;
    {
        const bool branch_taken_0x5d430c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D4310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D430Cu;
        // 0x5d4310: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d430c) {
            ctx->pc = 0x5D4344u;
            goto label_5d4344;
        }
    }
    ctx->pc = 0x5D4314u;
label_5d4314:
    // 0x5d4314: 0x1053000a  beq         $v0, $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x5D4314u;
    {
        const bool branch_taken_0x5d4314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x5D4318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4314u;
        // 0x5d4318: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4314) {
            ctx->pc = 0x5D4340u;
            goto label_5d4340;
        }
    }
    ctx->pc = 0x5D431Cu;
label_5d431c:
    // 0x5d431c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d431cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4320: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x5D4320u;
    SET_GPR_U32(ctx, 31, 0x5D4328u);
    ctx->pc = 0x5D4324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4320u;
    // 0x5d4324: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x5D4320u, 0x5D4328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4328u;
label_5d4328:
    // 0x5d4328: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5D4328u;
    {
        const bool branch_taken_0x5d4328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4328u;
        // 0x5d432c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4328) {
            ctx->pc = 0x5D4344u;
            goto label_5d4344;
        }
    }
    ctx->pc = 0x5D4330u;
label_5d4330:
    // 0x5d4330: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5d4330u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5d4334:
    // 0x5d4334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d4334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d4338: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5D4338u;
    SET_GPR_U32(ctx, 31, 0x5D4340u);
    ctx->pc = 0x5D433Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4338u;
    // 0x5d433c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5D4338u, 0x5D4340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4340u;
label_5d4340:
    // 0x5d4340: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5d4340u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5d4344:
    // 0x5d4344: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x5d4344u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x5d4348: 0x5440ffa7  bnel        $v0, $zero, . + 4 + (-0x59 << 2)
    ctx->pc = 0x5D4348u;
    {
        const bool branch_taken_0x5d4348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d4348) {
            ctx->pc = 0x5D434Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D4348u;
            // 0x5d434c: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D41E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d41e8;
        }
    }
    ctx->pc = 0x5D4350u;
label_5d4350:
    // 0x5d4350: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5d4350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5d4354: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x5d4354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x5d4358: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5D4358u;
    {
        const bool branch_taken_0x5d4358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d4358) {
            ctx->pc = 0x5D439Cu;
            goto label_5d439c;
        }
    }
    ctx->pc = 0x5D4360u;
    // 0x5d4360: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5D4360u;
    SET_GPR_U32(ctx, 31, 0x5D4368u);
    ctx->pc = 0x5D4364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4360u;
    // 0x5d4364: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5D4360u, 0x5D4368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D4368u;
label_5d4368:
    // 0x5d4368: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5d4368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d436c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5d436cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5d4370: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5D4370u;
    {
        const bool branch_taken_0x5d4370 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4370u;
        // 0x5d4374: 0x8fa30050  lw          $v1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d4370) {
            ctx->pc = 0x5D439Cu;
            goto label_5d439c;
        }
    }
    ctx->pc = 0x5D4378u;
    // 0x5d4378: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5d4378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5d437c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D437Cu;
    {
        const bool branch_taken_0x5d437c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D4380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D437Cu;
        // 0x5d4380: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d437c) {
            ctx->pc = 0x5D4394u;
            goto label_5d4394;
        }
    }
    ctx->pc = 0x5D4384u;
    // 0x5d4384: 0xc15d354  jal         func_574D50
    ctx->pc = 0x5D4384u;
    SET_GPR_U32(ctx, 31, 0x5D438Cu);
    ctx->pc = 0x5D4388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4384u;
    // 0x5d4388: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574D50u, 0x5D4384u, 0x5D438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D438Cu;
label_5d438c:
    // 0x5d438c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5D438Cu;
    {
        const bool branch_taken_0x5d438c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d438c) {
            ctx->pc = 0x5D439Cu;
            goto label_5d439c;
        }
    }
    ctx->pc = 0x5D4394u;
label_5d4394:
    // 0x5d4394: 0xc1514a4  jal         func_545290
    ctx->pc = 0x5D4394u;
    SET_GPR_U32(ctx, 31, 0x5D439Cu);
    ctx->pc = 0x5D4398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D4394u;
    // 0x5d4398: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x5D4394u, 0x5D439Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D439Cu;
label_5d439c:
    // 0x5d439c: 0xc14af8e  jal         func_52BE38
    ctx->pc = 0x5D439Cu;
    SET_GPR_U32(ctx, 31, 0x5D43A4u);
    ctx->pc = 0x52BE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BE38u, 0x5D439Cu, 0x5D43A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D43A4u;
label_5d43a4:
    // 0x5d43a4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x5d43a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d43a8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5d43a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5d43ac: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5D43ACu;
    {
        const bool branch_taken_0x5d43ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d43ac) {
            ctx->pc = 0x5D43ECu;
            goto label_5d43ec;
        }
    }
    ctx->pc = 0x5D43B4u;
    // 0x5d43b4: 0xc147480  jal         func_51D200
    ctx->pc = 0x5D43B4u;
    SET_GPR_U32(ctx, 31, 0x5D43BCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5D43B4u, 0x5D43BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D43BCu;
label_5d43bc:
    // 0x5d43bc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5D43BCu;
    {
        const bool branch_taken_0x5d43bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d43bc) {
            ctx->pc = 0x5D43ECu;
            goto label_5d43ec;
        }
    }
    ctx->pc = 0x5D43C4u;
    // 0x5d43c4: 0xc147480  jal         func_51D200
    ctx->pc = 0x5D43C4u;
    SET_GPR_U32(ctx, 31, 0x5D43CCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5D43C4u, 0x5D43CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D43CCu;
label_5d43cc:
    // 0x5d43cc: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x5d43ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x5d43d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d43d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d43d4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x5d43d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5d43d8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5D43D8u;
    SET_GPR_U32(ctx, 31, 0x5D43E0u);
    ctx->pc = 0x5D43DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D43D8u;
    // 0x5d43dc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5D43D8u, 0x5D43E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D43E0u;
label_5d43e0:
    // 0x5d43e0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5d43e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5d43e4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D43E4u;
    {
        const bool branch_taken_0x5d43e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D43E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D43E4u;
        // 0x5d43e8: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d43e4) {
            ctx->pc = 0x5D43F8u;
            goto label_5d43f8;
        }
    }
    ctx->pc = 0x5D43ECu;
label_5d43ec:
    // 0x5d43ec: 0xc183686  jal         func_60DA18
    ctx->pc = 0x5D43ECu;
    SET_GPR_U32(ctx, 31, 0x5D43F4u);
    ctx->pc = 0x60DA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60DA18u, 0x5D43ECu, 0x5D43F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D43F4u;
label_5d43f4:
    // 0x5d43f4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x5d43f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_5d43f8:
    // 0x5d43f8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x5d43f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5d43fc: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x5d43fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5d4400: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x5d4400u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5d4404: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x5d4404u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5d4408: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x5d4408u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5d440c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x5d440cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d4410: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x5d4410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d4414: 0x3e00008  jr          $ra
    ctx->pc = 0x5D4414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D4418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D4414u;
        // 0x5d4418: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D4414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D441Cu;
    // 0x5d441c: 0x0  nop
    ctx->pc = 0x5d441cu;
    // NOP
}
