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

// Function: FUN_005c6db8
// Address: 0x5c6db8 - 0x5c6ef8
void FUN_005c6db8_0x5c6db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c6db8_0x5c6db8");
#endif

    switch (ctx->pc) {
        case 0x5c6de4u: goto label_5c6de4;
        case 0x5c6df0u: goto label_5c6df0;
        case 0x5c6e10u: goto label_5c6e10;
        case 0x5c6e34u: goto label_5c6e34;
        case 0x5c6e40u: goto label_5c6e40;
        case 0x5c6e54u: goto label_5c6e54;
        case 0x5c6e8cu: goto label_5c6e8c;
        case 0x5c6e9cu: goto label_5c6e9c;
        case 0x5c6eacu: goto label_5c6eac;
        case 0x5c6eb4u: goto label_5c6eb4;
        case 0x5c6ebcu: goto label_5c6ebc;
        default: break;
    }

    ctx->pc = 0x5c6db8u;

    // 0x5c6db8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5c6db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5c6dbc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5c6dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5c6dc0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5c6dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5c6dc4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5c6dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5c6dc8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5c6dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5c6dcc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5c6dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5c6dd0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5c6dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5c6dd4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5c6dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5c6dd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c6dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c6ddc: 0xc172dea  jal         func_5CB7A8
    ctx->pc = 0x5C6DDCu;
    SET_GPR_U32(ctx, 31, 0x5C6DE4u);
    ctx->pc = 0x5CB7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB7A8u, 0x5C6DDCu, 0x5C6DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6DE4u;
label_5c6de4:
    // 0x5c6de4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5c6de4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5c6de8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5C6DE8u;
    SET_GPR_U32(ctx, 31, 0x5C6DF0u);
    ctx->pc = 0x5C6DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6DE8u;
    // 0x5c6dec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5C6DE8u, 0x5C6DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6DF0u;
label_5c6df0:
    // 0x5c6df0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5c6df0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6df4: 0x12400036  beqz        $s2, . + 4 + (0x36 << 2)
    ctx->pc = 0x5C6DF4u;
    {
        const bool branch_taken_0x5c6df4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6DF4u;
        // 0x5c6df8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6df4) {
            ctx->pc = 0x5C6ED0u;
            goto label_5c6ed0;
        }
    }
    ctx->pc = 0x5C6DFCu;
    // 0x5c6dfc: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x5c6dfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c6e00: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x5c6e00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c6e04: 0x2415000b  addiu       $s5, $zero, 0xB
    ctx->pc = 0x5c6e04u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5c6e08: 0x24160028  addiu       $s6, $zero, 0x28
    ctx->pc = 0x5c6e08u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5c6e0c: 0x8f8298f8  lw          $v0, -0x6708($gp)
    ctx->pc = 0x5c6e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
label_5c6e10:
    // 0x5c6e10: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x5c6e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x5c6e14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5c6e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5c6e18: 0x845000f0  lh          $s0, 0xF0($v0)
    ctx->pc = 0x5c6e18u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x5c6e1c: 0x12140028  beq         $s0, $s4, . + 4 + (0x28 << 2)
    ctx->pc = 0x5C6E1Cu;
    {
        const bool branch_taken_0x5c6e1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x5C6E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6E1Cu;
        // 0x5c6e20: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6e1c) {
            ctx->pc = 0x5C6EC0u;
            goto label_5c6ec0;
        }
    }
    ctx->pc = 0x5C6E24u;
    // 0x5c6e24: 0x52130027  beql        $s0, $s3, . + 4 + (0x27 << 2)
    ctx->pc = 0x5C6E24u;
    {
        const bool branch_taken_0x5c6e24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        if (branch_taken_0x5c6e24) {
            ctx->pc = 0x5C6E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C6E24u;
            // 0x5c6e28: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C6EC4u;
            goto label_5c6ec4;
        }
    }
    ctx->pc = 0x5C6E2Cu;
    // 0x5c6e2c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C6E2Cu;
    SET_GPR_U32(ctx, 31, 0x5C6E34u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C6E2Cu, 0x5C6E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6E34u;
label_5c6e34:
    // 0x5c6e34: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x5c6e34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x5c6e38: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C6E38u;
    SET_GPR_U32(ctx, 31, 0x5C6E40u);
    ctx->pc = 0x5C6E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6E38u;
    // 0x5c6e3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C6E38u, 0x5C6E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6E40u;
label_5c6e40:
    // 0x5c6e40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c6e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6e44: 0x1612001e  bne         $s0, $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x5C6E44u;
    {
        const bool branch_taken_0x5c6e44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x5C6E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6E44u;
        // 0x5c6e48: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6e44) {
            ctx->pc = 0x5C6EC0u;
            goto label_5c6ec0;
        }
    }
    ctx->pc = 0x5C6E4Cu;
    // 0x5c6e4c: 0xc1687b2  jal         func_5A1EC8
    ctx->pc = 0x5C6E4Cu;
    SET_GPR_U32(ctx, 31, 0x5C6E54u);
    ctx->pc = 0x5C6E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6E4Cu;
    // 0x5c6e50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1EC8u, 0x5C6E4Cu, 0x5C6E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6E54u;
label_5c6e54:
    // 0x5c6e54: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5C6E54u;
    {
        const bool branch_taken_0x5c6e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C6E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6E54u;
        // 0x5c6e58: 0x8f8498f8  lw          $a0, -0x6708($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6e54) {
            ctx->pc = 0x5C6E94u;
            goto label_5c6e94;
        }
    }
    ctx->pc = 0x5C6E5Cu;
    // 0x5c6e5c: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x5c6e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x5c6e60: 0x806600fc  lb          $a2, 0xFC($v1)
    ctx->pc = 0x5c6e60u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 252)));
    // 0x5c6e64: 0x24c2fffc  addiu       $v0, $a2, -0x4
    ctx->pc = 0x5c6e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x5c6e68: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5c6e68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c6e6c: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x5C6E6Cu;
    {
        const bool branch_taken_0x5c6e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c6e6c) {
            ctx->pc = 0x5C6E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C6E6Cu;
            // 0x5c6e70: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C6ED4u;
            goto label_5c6ed4;
        }
    }
    ctx->pc = 0x5C6E74u;
    // 0x5c6e74: 0x10d50016  beq         $a2, $s5, . + 4 + (0x16 << 2)
    ctx->pc = 0x5C6E74u;
    {
        const bool branch_taken_0x5c6e74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 21));
        ctx->pc = 0x5C6E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6E74u;
        // 0x5c6e78: 0x2361018  mult        $v0, $s1, $s6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6e74) {
            ctx->pc = 0x5C6ED0u;
            goto label_5c6ed0;
        }
    }
    ctx->pc = 0x5C6E7Cu;
    // 0x5c6e7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5c6e7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6e80: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x5c6e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5c6e84: 0xc171676  jal         func_5C59D8
    ctx->pc = 0x5C6E84u;
    SET_GPR_U32(ctx, 31, 0x5C6E8Cu);
    ctx->pc = 0x5C6E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6E84u;
    // 0x5c6e88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C59D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C59D8u, 0x5C6E84u, 0x5C6E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6E8Cu;
label_5c6e8c:
    // 0x5c6e8c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5C6E8Cu;
    {
        const bool branch_taken_0x5c6e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6E8Cu;
        // 0x5c6e90: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6e8c) {
            ctx->pc = 0x5C6ED4u;
            goto label_5c6ed4;
        }
    }
    ctx->pc = 0x5C6E94u;
label_5c6e94:
    // 0x5c6e94: 0xc171a6a  jal         func_5C69A8
    ctx->pc = 0x5C6E94u;
    SET_GPR_U32(ctx, 31, 0x5C6E9Cu);
    ctx->pc = 0x5C6E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6E94u;
    // 0x5c6e98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C69A8u, 0x5C6E94u, 0x5C6E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6E9Cu;
label_5c6e9c:
    // 0x5c6e9c: 0x118600  sll         $s0, $s1, 24
    ctx->pc = 0x5c6e9cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x5c6ea0: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x5c6ea0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x5c6ea4: 0xc171b14  jal         func_5C6C50
    ctx->pc = 0x5C6EA4u;
    SET_GPR_U32(ctx, 31, 0x5C6EACu);
    ctx->pc = 0x5C6EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6EA4u;
    // 0x5c6ea8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C50u, 0x5C6EA4u, 0x5C6EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6EACu;
label_5c6eac:
    // 0x5c6eac: 0xc171a96  jal         func_5C6A58
    ctx->pc = 0x5C6EACu;
    SET_GPR_U32(ctx, 31, 0x5C6EB4u);
    ctx->pc = 0x5C6EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6EACu;
    // 0x5c6eb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A58u, 0x5C6EACu, 0x5C6EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6EB4u;
label_5c6eb4:
    // 0x5c6eb4: 0xc171a8e  jal         func_5C6A38
    ctx->pc = 0x5C6EB4u;
    SET_GPR_U32(ctx, 31, 0x5C6EBCu);
    ctx->pc = 0x5C6A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A38u, 0x5C6EB4u, 0x5C6EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6EBCu;
label_5c6ebc:
    // 0x5c6ebc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5c6ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5c6ec0:
    // 0x5c6ec0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5c6ec0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5c6ec4:
    // 0x5c6ec4: 0x2e230006  sltiu       $v1, $s1, 0x6
    ctx->pc = 0x5c6ec4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5c6ec8: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x5C6EC8u;
    {
        const bool branch_taken_0x5c6ec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C6ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6EC8u;
        // 0x5c6ecc: 0x8f8298f8  lw          $v0, -0x6708($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6ec8) {
            ctx->pc = 0x5C6E10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c6e10;
        }
    }
    ctx->pc = 0x5C6ED0u;
label_5c6ed0:
    // 0x5c6ed0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5c6ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5c6ed4:
    // 0x5c6ed4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5c6ed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c6ed8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5c6ed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c6edc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5c6edcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c6ee0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5c6ee0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c6ee4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5c6ee4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c6ee8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5c6ee8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c6eec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c6eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c6ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C6EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C6EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6EF0u;
        // 0x5c6ef4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C6EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C6EF8u;
}
