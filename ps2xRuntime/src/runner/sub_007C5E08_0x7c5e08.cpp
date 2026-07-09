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

// Function: sub_007C5E08
// Address: 0x7c5e08 - 0x7c5f68
void sub_007C5E08_0x7c5e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C5E08_0x7c5e08");
#endif

    switch (ctx->pc) {
        case 0x7c5e08u: goto label_7c5e08;
        case 0x7c5e0cu: goto label_7c5e0c;
        case 0x7c5e10u: goto label_7c5e10;
        case 0x7c5e14u: goto label_7c5e14;
        case 0x7c5e18u: goto label_7c5e18;
        case 0x7c5e1cu: goto label_7c5e1c;
        case 0x7c5e20u: goto label_7c5e20;
        case 0x7c5e24u: goto label_7c5e24;
        case 0x7c5e28u: goto label_7c5e28;
        case 0x7c5e2cu: goto label_7c5e2c;
        case 0x7c5e30u: goto label_7c5e30;
        case 0x7c5e34u: goto label_7c5e34;
        case 0x7c5e38u: goto label_7c5e38;
        case 0x7c5e3cu: goto label_7c5e3c;
        case 0x7c5e40u: goto label_7c5e40;
        case 0x7c5e44u: goto label_7c5e44;
        case 0x7c5e48u: goto label_7c5e48;
        case 0x7c5e4cu: goto label_7c5e4c;
        case 0x7c5e50u: goto label_7c5e50;
        case 0x7c5e54u: goto label_7c5e54;
        case 0x7c5e58u: goto label_7c5e58;
        case 0x7c5e5cu: goto label_7c5e5c;
        case 0x7c5e60u: goto label_7c5e60;
        case 0x7c5e64u: goto label_7c5e64;
        case 0x7c5e68u: goto label_7c5e68;
        case 0x7c5e6cu: goto label_7c5e6c;
        case 0x7c5e70u: goto label_7c5e70;
        case 0x7c5e74u: goto label_7c5e74;
        case 0x7c5e78u: goto label_7c5e78;
        case 0x7c5e7cu: goto label_7c5e7c;
        case 0x7c5e80u: goto label_7c5e80;
        case 0x7c5e84u: goto label_7c5e84;
        case 0x7c5e88u: goto label_7c5e88;
        case 0x7c5e8cu: goto label_7c5e8c;
        case 0x7c5e90u: goto label_7c5e90;
        case 0x7c5e94u: goto label_7c5e94;
        case 0x7c5e98u: goto label_7c5e98;
        case 0x7c5e9cu: goto label_7c5e9c;
        case 0x7c5ea0u: goto label_7c5ea0;
        case 0x7c5ea4u: goto label_7c5ea4;
        case 0x7c5ea8u: goto label_7c5ea8;
        case 0x7c5eacu: goto label_7c5eac;
        case 0x7c5eb0u: goto label_7c5eb0;
        case 0x7c5eb4u: goto label_7c5eb4;
        case 0x7c5eb8u: goto label_7c5eb8;
        case 0x7c5ebcu: goto label_7c5ebc;
        case 0x7c5ec0u: goto label_7c5ec0;
        case 0x7c5ec4u: goto label_7c5ec4;
        case 0x7c5ec8u: goto label_7c5ec8;
        case 0x7c5eccu: goto label_7c5ecc;
        case 0x7c5ed0u: goto label_7c5ed0;
        case 0x7c5ed4u: goto label_7c5ed4;
        case 0x7c5ed8u: goto label_7c5ed8;
        case 0x7c5edcu: goto label_7c5edc;
        case 0x7c5ee0u: goto label_7c5ee0;
        case 0x7c5ee4u: goto label_7c5ee4;
        case 0x7c5ee8u: goto label_7c5ee8;
        case 0x7c5eecu: goto label_7c5eec;
        case 0x7c5ef0u: goto label_7c5ef0;
        case 0x7c5ef4u: goto label_7c5ef4;
        case 0x7c5ef8u: goto label_7c5ef8;
        case 0x7c5efcu: goto label_7c5efc;
        case 0x7c5f00u: goto label_7c5f00;
        case 0x7c5f04u: goto label_7c5f04;
        case 0x7c5f08u: goto label_7c5f08;
        case 0x7c5f0cu: goto label_7c5f0c;
        case 0x7c5f10u: goto label_7c5f10;
        case 0x7c5f14u: goto label_7c5f14;
        case 0x7c5f18u: goto label_7c5f18;
        case 0x7c5f1cu: goto label_7c5f1c;
        case 0x7c5f20u: goto label_7c5f20;
        case 0x7c5f24u: goto label_7c5f24;
        case 0x7c5f28u: goto label_7c5f28;
        case 0x7c5f2cu: goto label_7c5f2c;
        case 0x7c5f30u: goto label_7c5f30;
        case 0x7c5f34u: goto label_7c5f34;
        case 0x7c5f38u: goto label_7c5f38;
        case 0x7c5f3cu: goto label_7c5f3c;
        case 0x7c5f40u: goto label_7c5f40;
        case 0x7c5f44u: goto label_7c5f44;
        case 0x7c5f48u: goto label_7c5f48;
        case 0x7c5f4cu: goto label_7c5f4c;
        case 0x7c5f50u: goto label_7c5f50;
        case 0x7c5f54u: goto label_7c5f54;
        case 0x7c5f58u: goto label_7c5f58;
        case 0x7c5f5cu: goto label_7c5f5c;
        case 0x7c5f60u: goto label_7c5f60;
        case 0x7c5f64u: goto label_7c5f64;
        default: break;
    }

    ctx->pc = 0x7c5e08u;

label_7c5e08:
    // 0x7c5e08: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x7c5e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_7c5e0c:
    // 0x7c5e0c: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x7c5e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_7c5e10:
    // 0x7c5e10: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x7c5e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_7c5e14:
    // 0x7c5e14: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c5e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7c5e18:
    // 0x7c5e18: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x7c5e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_7c5e1c:
    // 0x7c5e1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c5e1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c5e20:
    // 0x7c5e20: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x7c5e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
label_7c5e24:
    // 0x7c5e24: 0x8e260078  lw          $a2, 0x78($s1)
    ctx->pc = 0x7c5e24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
label_7c5e28:
    // 0x7c5e28: 0x54c20005  bnel        $a2, $v0, . + 4 + (0x5 << 2)
label_7c5e2c:
    if (ctx->pc == 0x7C5E2Cu) {
        ctx->pc = 0x7C5E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5E28u;
        // 0x7c5e2c: 0x8e230070  lw          $v1, 0x70($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5E30u;
        goto label_7c5e30;
    }
    ctx->pc = 0x7C5E28u;
    {
        const bool branch_taken_0x7c5e28 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x7c5e28) {
            ctx->pc = 0x7C5E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5E28u;
            // 0x7c5e2c: 0x8e230070  lw          $v1, 0x70($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5E40u;
            goto label_7c5e40;
        }
    }
    ctx->pc = 0x7C5E30u;
label_7c5e30:
    // 0x7c5e30: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7c5e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7c5e34:
    // 0x7c5e34: 0x8c43f420  lw          $v1, -0xBE0($v0)
    ctx->pc = 0x7c5e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964256)));
label_7c5e38:
    // 0x7c5e38: 0x10000011  b           . + 4 + (0x11 << 2)
label_7c5e3c:
    if (ctx->pc == 0x7C5E3Cu) {
        ctx->pc = 0x7C5E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5E38u;
        // 0x7c5e3c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5E40u;
        goto label_7c5e40;
    }
    ctx->pc = 0x7C5E38u;
    {
        const bool branch_taken_0x7c5e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5E38u;
        // 0x7c5e3c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5e38) {
            ctx->pc = 0x7C5E80u;
            goto label_7c5e80;
        }
    }
    ctx->pc = 0x7C5E40u;
label_7c5e40:
    // 0x7c5e40: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x7c5e40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_7c5e44:
    // 0x7c5e44: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_7c5e48:
    if (ctx->pc == 0x7C5E48u) {
        ctx->pc = 0x7C5E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5E44u;
        // 0x7c5e48: 0xc33023  subu        $a2, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5E4Cu;
        goto label_7c5e4c;
    }
    ctx->pc = 0x7C5E44u;
    {
        const bool branch_taken_0x7c5e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C5E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5E44u;
        // 0x7c5e48: 0xc33023  subu        $a2, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5e44) {
            ctx->pc = 0x7C5E68u;
            goto label_7c5e68;
        }
    }
    ctx->pc = 0x7C5E4Cu;
label_7c5e4c:
    // 0x7c5e4c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7c5e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7c5e50:
    // 0x7c5e50: 0x2443f428  addiu       $v1, $v0, -0xBD8
    ctx->pc = 0x7c5e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964264));
label_7c5e54:
    // 0x7c5e54: 0x9444f428  lhu         $a0, -0xBD8($v0)
    ctx->pc = 0x7c5e54u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294964264)));
label_7c5e58:
    // 0x7c5e58: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x7c5e58u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_7c5e5c:
    // 0x7c5e5c: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x7c5e5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
label_7c5e60:
    // 0x7c5e60: 0x10000007  b           . + 4 + (0x7 << 2)
label_7c5e64:
    if (ctx->pc == 0x7C5E64u) {
        ctx->pc = 0x7C5E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5E60u;
        // 0x7c5e64: 0xa3a50002  sb          $a1, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5E68u;
        goto label_7c5e68;
    }
    ctx->pc = 0x7C5E60u;
    {
        const bool branch_taken_0x7c5e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5E60u;
        // 0x7c5e64: 0xa3a50002  sb          $a1, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5e60) {
            ctx->pc = 0x7C5E80u;
            goto label_7c5e80;
        }
    }
    ctx->pc = 0x7C5E68u;
label_7c5e68:
    // 0x7c5e68: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7c5e68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_7c5e6c:
    // 0x7c5e6c: 0x24c603ff  addiu       $a2, $a2, 0x3FF
    ctx->pc = 0x7c5e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1023));
label_7c5e70:
    // 0x7c5e70: 0x24a5f430  addiu       $a1, $a1, -0xBD0
    ctx->pc = 0x7c5e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964272));
label_7c5e74:
    // 0x7c5e74: 0x63282  srl         $a2, $a2, 10
    ctx->pc = 0x7c5e74u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 10));
label_7c5e78:
    // 0x7c5e78: 0xc1eb8be  jal         func_7AE2F8
label_7c5e7c:
    if (ctx->pc == 0x7C5E7Cu) {
        ctx->pc = 0x7C5E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5E78u;
        // 0x7c5e7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5E80u;
        goto label_7c5e80;
    }
    ctx->pc = 0x7C5E78u;
    SET_GPR_U32(ctx, 31, 0x7C5E80u);
    ctx->pc = 0x7C5E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5E78u;
    // 0x7c5e7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C5E78u, 0x7C5E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5E80u;
label_7c5e80:
    // 0x7c5e80: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x7c5e80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7c5e84:
    // 0x7c5e84: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x7c5e84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7c5e88:
    // 0x7c5e88: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x7c5e88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7c5e8c:
    // 0x7c5e8c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7c5e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7c5e90:
    // 0x7c5e90: 0x8e29001c  lw          $t1, 0x1C($s1)
    ctx->pc = 0x7c5e90u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_7c5e94:
    // 0x7c5e94: 0x24a50440  addiu       $a1, $a1, 0x440
    ctx->pc = 0x7c5e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1088));
label_7c5e98:
    // 0x7c5e98: 0x26270088  addiu       $a3, $s1, 0x88
    ctx->pc = 0x7c5e98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 136));
label_7c5e9c:
    // 0x7c5e9c: 0xc1eb8be  jal         func_7AE2F8
label_7c5ea0:
    if (ctx->pc == 0x7C5EA0u) {
        ctx->pc = 0x7C5EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5E9Cu;
        // 0x7c5ea0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5EA4u;
        goto label_7c5ea4;
    }
    ctx->pc = 0x7C5E9Cu;
    SET_GPR_U32(ctx, 31, 0x7C5EA4u);
    ctx->pc = 0x7C5EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5E9Cu;
    // 0x7c5ea0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C5E9Cu, 0x7C5EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5EA4u;
label_7c5ea4:
    // 0x7c5ea4: 0x8f831c80  lw          $v1, 0x1C80($gp)
    ctx->pc = 0x7c5ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c5ea8:
    // 0x7c5ea8: 0x60f809  jalr        $v1
label_7c5eac:
    if (ctx->pc == 0x7C5EACu) {
        ctx->pc = 0x7C5EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5EA8u;
        // 0x7c5eac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5EB0u;
        goto label_7c5eb0;
    }
    ctx->pc = 0x7C5EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C5EB0u);
        ctx->pc = 0x7C5EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5EA8u;
        // 0x7c5eac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5EA8u, 0x7C5EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C5EB0u;
label_7c5eb0:
    // 0x7c5eb0: 0x8e290028  lw          $t1, 0x28($s1)
    ctx->pc = 0x7c5eb0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_7c5eb4:
    // 0x7c5eb4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7c5eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7c5eb8:
    // 0x7c5eb8: 0x8e260040  lw          $a2, 0x40($s1)
    ctx->pc = 0x7c5eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_7c5ebc:
    // 0x7c5ebc: 0x24a50468  addiu       $a1, $a1, 0x468
    ctx->pc = 0x7c5ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1128));
label_7c5ec0:
    // 0x7c5ec0: 0x8e270044  lw          $a3, 0x44($s1)
    ctx->pc = 0x7c5ec0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_7c5ec4:
    // 0x7c5ec4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c5ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c5ec8:
    // 0x7c5ec8: 0xc1eb8be  jal         func_7AE2F8
label_7c5ecc:
    if (ctx->pc == 0x7C5ECCu) {
        ctx->pc = 0x7C5ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5EC8u;
        // 0x7c5ecc: 0x8e280024  lw          $t0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5ED0u;
        goto label_7c5ed0;
    }
    ctx->pc = 0x7C5EC8u;
    SET_GPR_U32(ctx, 31, 0x7C5ED0u);
    ctx->pc = 0x7C5ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5EC8u;
    // 0x7c5ecc: 0x8e280024  lw          $t0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C5EC8u, 0x7C5ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5ED0u;
label_7c5ed0:
    // 0x7c5ed0: 0x8f831c80  lw          $v1, 0x1C80($gp)
    ctx->pc = 0x7c5ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c5ed4:
    // 0x7c5ed4: 0x60f809  jalr        $v1
label_7c5ed8:
    if (ctx->pc == 0x7C5ED8u) {
        ctx->pc = 0x7C5ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5ED4u;
        // 0x7c5ed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5EDCu;
        goto label_7c5edc;
    }
    ctx->pc = 0x7C5ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C5EDCu);
        ctx->pc = 0x7C5ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5ED4u;
        // 0x7c5ed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5ED4u, 0x7C5EDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C5EDCu;
label_7c5edc:
    // 0x7c5edc: 0x8e260048  lw          $a2, 0x48($s1)
    ctx->pc = 0x7c5edcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_7c5ee0:
    // 0x7c5ee0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7c5ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7c5ee4:
    // 0x7c5ee4: 0x8e28004c  lw          $t0, 0x4C($s1)
    ctx->pc = 0x7c5ee4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_7c5ee8:
    // 0x7c5ee8: 0x24a50490  addiu       $a1, $a1, 0x490
    ctx->pc = 0x7c5ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1168));
label_7c5eec:
    // 0x7c5eec: 0x8e27002c  lw          $a3, 0x2C($s1)
    ctx->pc = 0x7c5eecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_7c5ef0:
    // 0x7c5ef0: 0x24c603ff  addiu       $a2, $a2, 0x3FF
    ctx->pc = 0x7c5ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1023));
label_7c5ef4:
    // 0x7c5ef4: 0x250803ff  addiu       $t0, $t0, 0x3FF
    ctx->pc = 0x7c5ef4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1023));
label_7c5ef8:
    // 0x7c5ef8: 0x63282  srl         $a2, $a2, 10
    ctx->pc = 0x7c5ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 10));
label_7c5efc:
    // 0x7c5efc: 0x84282  srl         $t0, $t0, 10
    ctx->pc = 0x7c5efcu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 8), 10));
label_7c5f00:
    // 0x7c5f00: 0x73a82  srl         $a3, $a3, 10
    ctx->pc = 0x7c5f00u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 10));
label_7c5f04:
    // 0x7c5f04: 0xc1eb8be  jal         func_7AE2F8
label_7c5f08:
    if (ctx->pc == 0x7C5F08u) {
        ctx->pc = 0x7C5F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5F04u;
        // 0x7c5f08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5F0Cu;
        goto label_7c5f0c;
    }
    ctx->pc = 0x7C5F04u;
    SET_GPR_U32(ctx, 31, 0x7C5F0Cu);
    ctx->pc = 0x7C5F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5F04u;
    // 0x7c5f08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C5F04u, 0x7C5F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5F0Cu;
label_7c5f0c:
    // 0x7c5f0c: 0x8f831c80  lw          $v1, 0x1C80($gp)
    ctx->pc = 0x7c5f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c5f10:
    // 0x7c5f10: 0x60f809  jalr        $v1
label_7c5f14:
    if (ctx->pc == 0x7C5F14u) {
        ctx->pc = 0x7C5F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5F10u;
        // 0x7c5f14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5F18u;
        goto label_7c5f18;
    }
    ctx->pc = 0x7C5F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C5F18u);
        ctx->pc = 0x7C5F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5F10u;
        // 0x7c5f14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5F10u, 0x7C5F18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C5F18u;
label_7c5f18:
    // 0x7c5f18: 0x8e280074  lw          $t0, 0x74($s1)
    ctx->pc = 0x7c5f18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_7c5f1c:
    // 0x7c5f1c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7c5f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7c5f20:
    // 0x7c5f20: 0x8e260070  lw          $a2, 0x70($s1)
    ctx->pc = 0x7c5f20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_7c5f24:
    // 0x7c5f24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c5f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c5f28:
    // 0x7c5f28: 0x250803ff  addiu       $t0, $t0, 0x3FF
    ctx->pc = 0x7c5f28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1023));
label_7c5f2c:
    // 0x7c5f2c: 0x24a504b8  addiu       $a1, $a1, 0x4B8
    ctx->pc = 0x7c5f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1208));
label_7c5f30:
    // 0x7c5f30: 0x24c603ff  addiu       $a2, $a2, 0x3FF
    ctx->pc = 0x7c5f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1023));
label_7c5f34:
    // 0x7c5f34: 0x84282  srl         $t0, $t0, 10
    ctx->pc = 0x7c5f34u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 8), 10));
label_7c5f38:
    // 0x7c5f38: 0x63282  srl         $a2, $a2, 10
    ctx->pc = 0x7c5f38u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 10));
label_7c5f3c:
    // 0x7c5f3c: 0xc1eb8be  jal         func_7AE2F8
label_7c5f40:
    if (ctx->pc == 0x7C5F40u) {
        ctx->pc = 0x7C5F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5F3Cu;
        // 0x7c5f40: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5F44u;
        goto label_7c5f44;
    }
    ctx->pc = 0x7C5F3Cu;
    SET_GPR_U32(ctx, 31, 0x7C5F44u);
    ctx->pc = 0x7C5F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5F3Cu;
    // 0x7c5f40: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C5F3Cu, 0x7C5F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5F44u;
label_7c5f44:
    // 0x7c5f44: 0x8f831c80  lw          $v1, 0x1C80($gp)
    ctx->pc = 0x7c5f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c5f48:
    // 0x7c5f48: 0x60f809  jalr        $v1
label_7c5f4c:
    if (ctx->pc == 0x7C5F4Cu) {
        ctx->pc = 0x7C5F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5F48u;
        // 0x7c5f4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5F50u;
        goto label_7c5f50;
    }
    ctx->pc = 0x7C5F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C5F50u);
        ctx->pc = 0x7C5F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5F48u;
        // 0x7c5f4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5F48u, 0x7C5F50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C5F50u;
label_7c5f50:
    // 0x7c5f50: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x7c5f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_7c5f54:
    // 0x7c5f54: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x7c5f54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_7c5f58:
    // 0x7c5f58: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x7c5f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_7c5f5c:
    // 0x7c5f5c: 0x3e00008  jr          $ra
label_7c5f60:
    if (ctx->pc == 0x7C5F60u) {
        ctx->pc = 0x7C5F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5F5Cu;
        // 0x7c5f60: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5F64u;
        goto label_7c5f64;
    }
    ctx->pc = 0x7C5F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C5F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5F5Cu;
        // 0x7c5f60: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C5F64u;
label_7c5f64:
    // 0x7c5f64: 0x0  nop
    ctx->pc = 0x7c5f64u;
    // NOP
}
