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

// Function: FUN_00513bf0
// Address: 0x513bf0 - 0x513cb0
void FUN_00513bf0_0x513bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00513bf0_0x513bf0");
#endif

    switch (ctx->pc) {
        case 0x513c4cu: goto label_513c4c;
        case 0x513c54u: goto label_513c54;
        case 0x513c60u: goto label_513c60;
        case 0x513c74u: goto label_513c74;
        case 0x513c7cu: goto label_513c7c;
        case 0x513c8cu: goto label_513c8c;
        case 0x513c94u: goto label_513c94;
        default: break;
    }

    ctx->pc = 0x513bf0u;

    // 0x513bf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x513bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x513bf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x513bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x513bf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x513bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x513bfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x513bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x513c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x513c04: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x513c04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x513c08: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x513c08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x513c0c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x513C0Cu;
    {
        const bool branch_taken_0x513c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x513C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513C0Cu;
        // 0x513c10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513c0c) {
            ctx->pc = 0x513C24u;
            goto label_513c24;
        }
    }
    ctx->pc = 0x513C14u;
    // 0x513c14: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x513c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x513c18: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x513c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x513c1c: 0x5462001f  bnel        $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x513C1Cu;
    {
        const bool branch_taken_0x513c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x513c1c) {
            ctx->pc = 0x513C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513C1Cu;
            // 0x513c20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x513C9Cu;
            goto label_513c9c;
        }
    }
    ctx->pc = 0x513C24u;
label_513c24:
    // 0x513c24: 0x96230006  lhu         $v1, 0x6($s1)
    ctx->pc = 0x513c24u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x513c28: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x513c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x513c2c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x513C2Cu;
    {
        const bool branch_taken_0x513c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x513C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513C2Cu;
        // 0x513c30: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513c2c) {
            ctx->pc = 0x513C60u;
            goto label_513c60;
        }
    }
    ctx->pc = 0x513C34u;
    // 0x513c34: 0x8e04032c  lw          $a0, 0x32C($s0)
    ctx->pc = 0x513c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x513c38: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x513c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x513c3c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x513c3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x513c40: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x513c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x513c44: 0xc1ea56a  jal         func_7A95A8
    ctx->pc = 0x513C44u;
    SET_GPR_U32(ctx, 31, 0x513C4Cu);
    ctx->pc = 0x513C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513C44u;
    // 0x513c48: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95A8u, 0x513C44u, 0x513C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513C4Cu;
label_513c4c:
    // 0x513c4c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x513C4Cu;
    SET_GPR_U32(ctx, 31, 0x513C54u);
    ctx->pc = 0x513C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513C4Cu;
    // 0x513c50: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x513C4Cu, 0x513C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513C54u;
label_513c54:
    // 0x513c54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x513c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513c58: 0xc144d70  jal         func_5135C0
    ctx->pc = 0x513C58u;
    SET_GPR_U32(ctx, 31, 0x513C60u);
    ctx->pc = 0x513C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513C58u;
    // 0x513c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5135C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5135C0u, 0x513C58u, 0x513C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513C60u;
label_513c60:
    // 0x513c60: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x513c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x513c64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x513c64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x513c68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513c6c: 0xc144d4c  jal         func_513530
    ctx->pc = 0x513C6Cu;
    SET_GPR_U32(ctx, 31, 0x513C74u);
    ctx->pc = 0x513C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513C6Cu;
    // 0x513c70: 0xe6000314  swc1        $f0, 0x314($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 788), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x513530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x513530u, 0x513C6Cu, 0x513C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513C74u;
label_513c74:
    // 0x513c74: 0xc14df20  jal         func_537C80
    ctx->pc = 0x513C74u;
    SET_GPR_U32(ctx, 31, 0x513C7Cu);
    ctx->pc = 0x513C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513C74u;
    // 0x513c78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x513C74u, 0x513C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513C7Cu;
label_513c7c:
    // 0x513c7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x513C7Cu;
    {
        const bool branch_taken_0x513c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513C7Cu;
        // 0x513c80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513c7c) {
            ctx->pc = 0x513C8Cu;
            goto label_513c8c;
        }
    }
    ctx->pc = 0x513C84u;
    // 0x513c84: 0xc154520  jal         func_551480
    ctx->pc = 0x513C84u;
    SET_GPR_U32(ctx, 31, 0x513C8Cu);
    ctx->pc = 0x513C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513C84u;
    // 0x513c88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x513C84u, 0x513C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513C8Cu;
label_513c8c:
    // 0x513c8c: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x513C8Cu;
    SET_GPR_U32(ctx, 31, 0x513C94u);
    ctx->pc = 0x513C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513C8Cu;
    // 0x513c90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x513C8Cu, 0x513C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513C94u;
label_513c94:
    // 0x513c94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x513c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513c98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x513c98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_513c9c:
    // 0x513c9c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x513c9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513ca0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x513ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x513ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x513ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x513ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x513CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513CA8u;
        // 0x513cac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513CB0u;
}
