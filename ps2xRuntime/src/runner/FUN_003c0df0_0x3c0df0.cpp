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

// Function: FUN_003c0df0
// Address: 0x3c0df0 - 0x3c0ef8
void FUN_003c0df0_0x3c0df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c0df0_0x3c0df0");
#endif

    switch (ctx->pc) {
        case 0x3c0df0u: goto label_3c0df0;
        case 0x3c0df4u: goto label_3c0df4;
        case 0x3c0df8u: goto label_3c0df8;
        case 0x3c0dfcu: goto label_3c0dfc;
        case 0x3c0e00u: goto label_3c0e00;
        case 0x3c0e04u: goto label_3c0e04;
        case 0x3c0e08u: goto label_3c0e08;
        case 0x3c0e0cu: goto label_3c0e0c;
        case 0x3c0e10u: goto label_3c0e10;
        case 0x3c0e14u: goto label_3c0e14;
        case 0x3c0e18u: goto label_3c0e18;
        case 0x3c0e1cu: goto label_3c0e1c;
        case 0x3c0e20u: goto label_3c0e20;
        case 0x3c0e24u: goto label_3c0e24;
        case 0x3c0e28u: goto label_3c0e28;
        case 0x3c0e2cu: goto label_3c0e2c;
        case 0x3c0e30u: goto label_3c0e30;
        case 0x3c0e34u: goto label_3c0e34;
        case 0x3c0e38u: goto label_3c0e38;
        case 0x3c0e3cu: goto label_3c0e3c;
        case 0x3c0e40u: goto label_3c0e40;
        case 0x3c0e44u: goto label_3c0e44;
        case 0x3c0e48u: goto label_3c0e48;
        case 0x3c0e4cu: goto label_3c0e4c;
        case 0x3c0e50u: goto label_3c0e50;
        case 0x3c0e54u: goto label_3c0e54;
        case 0x3c0e58u: goto label_3c0e58;
        case 0x3c0e5cu: goto label_3c0e5c;
        case 0x3c0e60u: goto label_3c0e60;
        case 0x3c0e64u: goto label_3c0e64;
        case 0x3c0e68u: goto label_3c0e68;
        case 0x3c0e6cu: goto label_3c0e6c;
        case 0x3c0e70u: goto label_3c0e70;
        case 0x3c0e74u: goto label_3c0e74;
        case 0x3c0e78u: goto label_3c0e78;
        case 0x3c0e7cu: goto label_3c0e7c;
        case 0x3c0e80u: goto label_3c0e80;
        case 0x3c0e84u: goto label_3c0e84;
        case 0x3c0e88u: goto label_3c0e88;
        case 0x3c0e8cu: goto label_3c0e8c;
        case 0x3c0e90u: goto label_3c0e90;
        case 0x3c0e94u: goto label_3c0e94;
        case 0x3c0e98u: goto label_3c0e98;
        case 0x3c0e9cu: goto label_3c0e9c;
        case 0x3c0ea0u: goto label_3c0ea0;
        case 0x3c0ea4u: goto label_3c0ea4;
        case 0x3c0ea8u: goto label_3c0ea8;
        case 0x3c0eacu: goto label_3c0eac;
        case 0x3c0eb0u: goto label_3c0eb0;
        case 0x3c0eb4u: goto label_3c0eb4;
        case 0x3c0eb8u: goto label_3c0eb8;
        case 0x3c0ebcu: goto label_3c0ebc;
        case 0x3c0ec0u: goto label_3c0ec0;
        case 0x3c0ec4u: goto label_3c0ec4;
        case 0x3c0ec8u: goto label_3c0ec8;
        case 0x3c0eccu: goto label_3c0ecc;
        case 0x3c0ed0u: goto label_3c0ed0;
        case 0x3c0ed4u: goto label_3c0ed4;
        case 0x3c0ed8u: goto label_3c0ed8;
        case 0x3c0edcu: goto label_3c0edc;
        case 0x3c0ee0u: goto label_3c0ee0;
        case 0x3c0ee4u: goto label_3c0ee4;
        case 0x3c0ee8u: goto label_3c0ee8;
        case 0x3c0eecu: goto label_3c0eec;
        case 0x3c0ef0u: goto label_3c0ef0;
        case 0x3c0ef4u: goto label_3c0ef4;
        default: break;
    }

    ctx->pc = 0x3c0df0u;

label_3c0df0:
    // 0x3c0df0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c0df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c0df4:
    // 0x3c0df4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c0df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c0df8:
    // 0x3c0df8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c0df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c0dfc:
    // 0x3c0dfc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c0dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c0e00:
    // 0x3c0e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c0e04:
    // 0x3c0e04: 0xc117230  jal         func_45C8C0
label_3c0e08:
    if (ctx->pc == 0x3C0E08u) {
        ctx->pc = 0x3C0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E04u;
        // 0x3c0e08: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E0Cu;
        goto label_3c0e0c;
    }
    ctx->pc = 0x3C0E04u;
    SET_GPR_U32(ctx, 31, 0x3C0E0Cu);
    ctx->pc = 0x3C0E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0E04u;
    // 0x3c0e08: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x3C0E04u, 0x3C0E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0E0Cu;
label_3c0e0c:
    // 0x3c0e0c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c0e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c0e10:
    // 0x3c0e10: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3c0e10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3c0e14:
    // 0x3c0e14: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x3c0e14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3c0e18:
    // 0x3c0e18: 0xa0f809  jalr        $a1
label_3c0e1c:
    if (ctx->pc == 0x3C0E1Cu) {
        ctx->pc = 0x3C0E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E18u;
        // 0x3c0e1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E20u;
        goto label_3c0e20;
    }
    ctx->pc = 0x3C0E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0E20u);
        ctx->pc = 0x3C0E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E18u;
        // 0x3c0e1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0E18u, 0x3C0E20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0E20u;
label_3c0e20:
    // 0x3c0e20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3c0e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c0e24:
    // 0x3c0e24: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
label_3c0e28:
    if (ctx->pc == 0x3C0E28u) {
        ctx->pc = 0x3C0E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E24u;
        // 0x3c0e28: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E2Cu;
        goto label_3c0e2c;
    }
    ctx->pc = 0x3C0E24u;
    {
        const bool branch_taken_0x3c0e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3c0e24) {
            ctx->pc = 0x3C0E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C0E24u;
            // 0x3c0e28: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C0E68u;
            goto label_3c0e68;
        }
    }
    ctx->pc = 0x3C0E2Cu;
label_3c0e2c:
    // 0x3c0e2c: 0xc115ad6  jal         func_456B58
label_3c0e30:
    if (ctx->pc == 0x3C0E30u) {
        ctx->pc = 0x3C0E34u;
        goto label_3c0e34;
    }
    ctx->pc = 0x3C0E2Cu;
    SET_GPR_U32(ctx, 31, 0x3C0E34u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3C0E2Cu, 0x3C0E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0E34u;
label_3c0e34:
    // 0x3c0e34: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c0e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c0e38:
    // 0x3c0e38: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3c0e38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3c0e3c:
    // 0x3c0e3c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3c0e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3c0e40:
    // 0x3c0e40: 0xa0f809  jalr        $a1
label_3c0e44:
    if (ctx->pc == 0x3C0E44u) {
        ctx->pc = 0x3C0E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E40u;
        // 0x3c0e44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E48u;
        goto label_3c0e48;
    }
    ctx->pc = 0x3C0E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0E48u);
        ctx->pc = 0x3C0E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E40u;
        // 0x3c0e44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0E40u, 0x3C0E48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0E48u;
label_3c0e48:
    // 0x3c0e48: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0e4c:
    // 0x3c0e4c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3c0e4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3c0e50:
    // 0x3c0e50: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x3c0e50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3c0e54:
    // 0x3c0e54: 0xa0f809  jalr        $a1
label_3c0e58:
    if (ctx->pc == 0x3C0E58u) {
        ctx->pc = 0x3C0E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E54u;
        // 0x3c0e58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E5Cu;
        goto label_3c0e5c;
    }
    ctx->pc = 0x3C0E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0E5Cu);
        ctx->pc = 0x3C0E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E54u;
        // 0x3c0e58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0E54u, 0x3C0E5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0E5Cu;
label_3c0e5c:
    // 0x3c0e5c: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_3c0e60:
    if (ctx->pc == 0x3C0E60u) {
        ctx->pc = 0x3C0E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E5Cu;
        // 0x3c0e60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E64u;
        goto label_3c0e64;
    }
    ctx->pc = 0x3C0E5Cu;
    {
        const bool branch_taken_0x3c0e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C0E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E5Cu;
        // 0x3c0e60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0e5c) {
            ctx->pc = 0x3C0EE0u;
            goto label_3c0ee0;
        }
    }
    ctx->pc = 0x3C0E64u;
label_3c0e64:
    // 0x3c0e64: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c0e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c0e68:
    // 0x3c0e68: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3c0e68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c0e6c:
    // 0x3c0e6c: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3c0e6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3c0e70:
    // 0x3c0e70: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x3c0e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3c0e74:
    // 0x3c0e74: 0x40f809  jalr        $v0
label_3c0e78:
    if (ctx->pc == 0x3C0E78u) {
        ctx->pc = 0x3C0E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E74u;
        // 0x3c0e78: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E7Cu;
        goto label_3c0e7c;
    }
    ctx->pc = 0x3C0E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C0E7Cu);
        ctx->pc = 0x3C0E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E74u;
        // 0x3c0e78: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0E74u, 0x3C0E7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0E7Cu;
label_3c0e7c:
    // 0x3c0e7c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3c0e80:
    if (ctx->pc == 0x3C0E80u) {
        ctx->pc = 0x3C0E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E7Cu;
        // 0x3c0e80: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E84u;
        goto label_3c0e84;
    }
    ctx->pc = 0x3C0E7Cu;
    {
        const bool branch_taken_0x3c0e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C0E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E7Cu;
        // 0x3c0e80: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0e7c) {
            ctx->pc = 0x3C0EA0u;
            goto label_3c0ea0;
        }
    }
    ctx->pc = 0x3C0E84u;
label_3c0e84:
    // 0x3c0e84: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3c0e84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3c0e88:
    // 0x3c0e88: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3c0e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3c0e8c:
    // 0x3c0e8c: 0x40f809  jalr        $v0
label_3c0e90:
    if (ctx->pc == 0x3C0E90u) {
        ctx->pc = 0x3C0E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E8Cu;
        // 0x3c0e90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E94u;
        goto label_3c0e94;
    }
    ctx->pc = 0x3C0E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C0E94u);
        ctx->pc = 0x3C0E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E8Cu;
        // 0x3c0e90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0E8Cu, 0x3C0E94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0E94u;
label_3c0e94:
    // 0x3c0e94: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3c0e98:
    if (ctx->pc == 0x3C0E98u) {
        ctx->pc = 0x3C0E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E94u;
        // 0x3c0e98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E9Cu;
        goto label_3c0e9c;
    }
    ctx->pc = 0x3C0E94u;
    {
        const bool branch_taken_0x3c0e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E94u;
        // 0x3c0e98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0e94) {
            ctx->pc = 0x3C0EE0u;
            goto label_3c0ee0;
        }
    }
    ctx->pc = 0x3C0E9Cu;
label_3c0e9c:
    // 0x3c0e9c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c0e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c0ea0:
    // 0x3c0ea0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3c0ea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3c0ea4:
    // 0x3c0ea4: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3c0ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3c0ea8:
    // 0x3c0ea8: 0x40f809  jalr        $v0
label_3c0eac:
    if (ctx->pc == 0x3C0EACu) {
        ctx->pc = 0x3C0EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0EA8u;
        // 0x3c0eac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0EB0u;
        goto label_3c0eb0;
    }
    ctx->pc = 0x3C0EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C0EB0u);
        ctx->pc = 0x3C0EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0EA8u;
        // 0x3c0eac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0EA8u, 0x3C0EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0EB0u;
label_3c0eb0:
    // 0x3c0eb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c0eb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c0eb4:
    // 0x3c0eb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3c0eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c0eb8:
    // 0x3c0eb8: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
label_3c0ebc:
    if (ctx->pc == 0x3C0EBCu) {
        ctx->pc = 0x3C0EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0EB8u;
        // 0x3c0ebc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0EC0u;
        goto label_3c0ec0;
    }
    ctx->pc = 0x3C0EB8u;
    {
        const bool branch_taken_0x3c0eb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3C0EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0EB8u;
        // 0x3c0ebc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0eb8) {
            ctx->pc = 0x3C0EE0u;
            goto label_3c0ee0;
        }
    }
    ctx->pc = 0x3C0EC0u;
label_3c0ec0:
    // 0x3c0ec0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c0ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c0ec4:
    // 0x3c0ec4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3c0ec4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c0ec8:
    // 0x3c0ec8: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3c0ec8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3c0ecc:
    // 0x3c0ecc: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3c0eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3c0ed0:
    // 0x3c0ed0: 0x40f809  jalr        $v0
label_3c0ed4:
    if (ctx->pc == 0x3C0ED4u) {
        ctx->pc = 0x3C0ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0ED0u;
        // 0x3c0ed4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0ED8u;
        goto label_3c0ed8;
    }
    ctx->pc = 0x3C0ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C0ED8u);
        ctx->pc = 0x3C0ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0ED0u;
        // 0x3c0ed4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0ED0u, 0x3C0ED8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0ED8u;
label_3c0ed8:
    // 0x3c0ed8: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x3c0ed8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_3c0edc:
    // 0x3c0edc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3c0edcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c0ee0:
    // 0x3c0ee0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c0ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c0ee4:
    // 0x3c0ee4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c0ee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c0ee8:
    // 0x3c0ee8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c0ee8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c0eec:
    // 0x3c0eec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0ef0:
    // 0x3c0ef0: 0x3e00008  jr          $ra
label_3c0ef4:
    if (ctx->pc == 0x3C0EF4u) {
        ctx->pc = 0x3C0EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0EF0u;
        // 0x3c0ef4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0EF8u;
        goto label_fallthrough_0x3c0ef0;
    }
    ctx->pc = 0x3C0EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0EF0u;
        // 0x3c0ef4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c0ef0:
    ctx->pc = 0x3C0EF8u;
}
