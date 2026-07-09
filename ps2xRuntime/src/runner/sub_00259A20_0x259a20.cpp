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

// Function: sub_00259A20
// Address: 0x259a20 - 0x259b28
void sub_00259A20_0x259a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259A20_0x259a20");
#endif

    switch (ctx->pc) {
        case 0x259a3cu: goto label_259a3c;
        case 0x259a6cu: goto label_259a6c;
        case 0x259a90u: goto label_259a90;
        case 0x259aa4u: goto label_259aa4;
        case 0x259ae4u: goto label_259ae4;
        case 0x259af8u: goto label_259af8;
        case 0x259b14u: goto label_259b14;
        default: break;
    }

    ctx->pc = 0x259a20u;

    // 0x259a20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x259a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x259a24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x259a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259a28: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x259a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x259a2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x259a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x259a30: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x259a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x259a34: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x259A34u;
    SET_GPR_U32(ctx, 31, 0x259A3Cu);
    ctx->pc = 0x259A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A34u;
    // 0x259a38: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x259A34u, 0x259A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259A3Cu;
label_259a3c:
    // 0x259a3c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x259a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x259a40: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x259a40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x259a44: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x259a44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x259a48: 0x24a55a08  addiu       $a1, $a1, 0x5A08
    ctx->pc = 0x259a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23048));
    // 0x259a4c: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x259a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x259a50: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x259a50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259a54: 0xaf82e794  sw          $v0, -0x186C($gp)
    ctx->pc = 0x259a54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961044), GPR_U32(ctx, 2));
    // 0x259a58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x259a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259a5c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x259a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x259a60: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x259a60u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x259a64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x259A64u;
    SET_GPR_U32(ctx, 31, 0x259A6Cu);
    ctx->pc = 0x259A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A64u;
    // 0x259a68: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x259A64u, 0x259A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259A6Cu;
label_259a6c:
    // 0x259a6c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x259A6Cu;
    {
        const bool branch_taken_0x259a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x259A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A6Cu;
        // 0x259a70: 0x8f82e794  lw          $v0, -0x186C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259a6c) {
            ctx->pc = 0x259AC8u;
            goto label_259ac8;
        }
    }
    ctx->pc = 0x259A74u;
    // 0x259a74: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x259a74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259a78: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x259a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x259a7c: 0x24a55a48  addiu       $a1, $a1, 0x5A48
    ctx->pc = 0x259a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23112));
    // 0x259a80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x259a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259a84: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x259a84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x259a88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x259A88u;
    SET_GPR_U32(ctx, 31, 0x259A90u);
    ctx->pc = 0x259A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A88u;
    // 0x259a8c: 0x24460020  addiu       $a2, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x259A88u, 0x259A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259A90u;
label_259a90:
    // 0x259a90: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x259a90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x259a94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x259a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259a98: 0x24a55a70  addiu       $a1, $a1, 0x5A70
    ctx->pc = 0x259a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23152));
    // 0x259a9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x259A9Cu;
    SET_GPR_U32(ctx, 31, 0x259AA4u);
    ctx->pc = 0x259AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259A9Cu;
    // 0x259aa0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x259A9Cu, 0x259AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259AA4u;
label_259aa4:
    // 0x259aa4: 0x8f84e794  lw          $a0, -0x186C($gp)
    ctx->pc = 0x259aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
    // 0x259aa8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x259aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259aac: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x259aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x259ab0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x259ab0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x259ab4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x259AB4u;
    {
        const bool branch_taken_0x259ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259ab4) {
            ctx->pc = 0x259AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259AB4u;
            // 0x259ab8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x259ABCu;
            goto label_259abc;
        }
    }
    ctx->pc = 0x259ABCu;
label_259abc:
    // 0x259abc: 0x1812  mflo        $v1
    ctx->pc = 0x259abcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x259ac0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x259AC0u;
    {
        const bool branch_taken_0x259ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259AC0u;
        // 0x259ac4: 0xac830024  sw          $v1, 0x24($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259ac0) {
            ctx->pc = 0x259AD4u;
            goto label_259ad4;
        }
    }
    ctx->pc = 0x259AC8u;
label_259ac8:
    // 0x259ac8: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x259ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x259acc: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x259accu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x259ad0: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x259ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_259ad4:
    // 0x259ad4: 0x8f90e794  lw          $s0, -0x186C($gp)
    ctx->pc = 0x259ad4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
    // 0x259ad8: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x259ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x259adc: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x259ADCu;
    SET_GPR_U32(ctx, 31, 0x259AE4u);
    ctx->pc = 0x259AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259ADCu;
    // 0x259ae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x259ADCu, 0x259AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259AE4u;
label_259ae4:
    // 0x259ae4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x259ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x259ae8: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x259ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x259aec: 0x8f90e794  lw          $s0, -0x186C($gp)
    ctx->pc = 0x259aecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
    // 0x259af0: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x259AF0u;
    SET_GPR_U32(ctx, 31, 0x259AF8u);
    ctx->pc = 0x259AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259AF0u;
    // 0x259af4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x259AF0u, 0x259AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259AF8u;
label_259af8:
    // 0x259af8: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x259af8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x259afc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x259afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259b00: 0x8f82e794  lw          $v0, -0x186C($gp)
    ctx->pc = 0x259b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
    // 0x259b04: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x259b04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x259b08: 0x24470018  addiu       $a3, $v0, 0x18
    ctx->pc = 0x259b08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x259b0c: 0xc19ea40  jal         func_67A900
    ctx->pc = 0x259B0Cu;
    SET_GPR_U32(ctx, 31, 0x259B14u);
    ctx->pc = 0x259B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B0Cu;
    // 0x259b10: 0x8c460014  lw          $a2, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A900u, 0x259B0Cu, 0x259B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B14u;
label_259b14:
    // 0x259b14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x259b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x259b18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x259b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x259b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x259B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B1Cu;
        // 0x259b20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259B24u;
    // 0x259b24: 0x0  nop
    ctx->pc = 0x259b24u;
    // NOP
}
