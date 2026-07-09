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

// Function: FUN_00692a18
// Address: 0x692a18 - 0x692b08
void FUN_00692a18_0x692a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00692a18_0x692a18");
#endif

    switch (ctx->pc) {
        case 0x692a44u: goto label_692a44;
        case 0x692a58u: goto label_692a58;
        case 0x692a80u: goto label_692a80;
        case 0x692a90u: goto label_692a90;
        default: break;
    }

    ctx->pc = 0x692a18u;

    // 0x692a18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x692a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x692a1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x692a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692a20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x692a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x692a24: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x692a24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x692a28: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x692a28u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x692a2c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x692a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x692a30: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x692a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x692a34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x692a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692a38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x692a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x692a3c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x692A3Cu;
    SET_GPR_U32(ctx, 31, 0x692A44u);
    ctx->pc = 0x692A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692A3Cu;
    // 0x692a40: 0x3c110093  lui         $s1, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)147 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x692A3Cu, 0x692A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692A44u;
label_692a44:
    // 0x692a44: 0x26303100  addiu       $s0, $s1, 0x3100
    ctx->pc = 0x692a44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12544));
    // 0x692a48: 0xae203100  sw          $zero, 0x3100($s1)
    ctx->pc = 0x692a48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12544), GPR_U32(ctx, 0));
    // 0x692a4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x692a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692a50: 0xc12688e  jal         func_49A238
    ctx->pc = 0x692A50u;
    SET_GPR_U32(ctx, 31, 0x692A58u);
    ctx->pc = 0x692A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692A50u;
    // 0x692a54: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x692A50u, 0x692A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692A58u;
label_692a58:
    // 0x692a58: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x692a58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x692a5c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x692a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x692a60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x692a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692a64: 0xa200001c  sb          $zero, 0x1C($s0)
    ctx->pc = 0x692a64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x692a68: 0x24a5dcb0  addiu       $a1, $a1, -0x2350
    ctx->pc = 0x692a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958256));
    // 0x692a6c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x692a6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692a70: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x692a70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692a74: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x692a74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x692a78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x692A78u;
    SET_GPR_U32(ctx, 31, 0x692A80u);
    ctx->pc = 0x692A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692A78u;
    // 0x692a7c: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x692A78u, 0x692A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692A80u;
label_692a80:
    // 0x692a80: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x692a80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x692a84: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x692a84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692a88: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x692a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x692a8c: 0x0  nop
    ctx->pc = 0x692a8cu;
    // NOP
label_692a90:
    // 0x692a90: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x692a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x692a94: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x692a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x692a98: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x692a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x692a9c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x692a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x692aa0: 0x0  nop
    ctx->pc = 0x692aa0u;
    // NOP
    // 0x692aa4: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x692AA4u;
    {
        const bool branch_taken_0x692aa4 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x692AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692AA4u;
        // 0x692aa8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692aa4) {
            ctx->pc = 0x692A90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_692a90;
        }
    }
    ctx->pc = 0x692AACu;
    // 0x692aac: 0x26313100  addiu       $s1, $s1, 0x3100
    ctx->pc = 0x692aacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12544));
    // 0x692ab0: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x692ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x692ab4: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x692ab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x692ab8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x692AB8u;
    {
        const bool branch_taken_0x692ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x692ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692AB8u;
        // 0x692abc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692ab8) {
            ctx->pc = 0x692AF4u;
            goto label_692af4;
        }
    }
    ctx->pc = 0x692AC0u;
    // 0x692ac0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x692ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x692ac4: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x692ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x692ac8: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x692ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x692acc: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x692ACCu;
    {
        const bool branch_taken_0x692acc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x692acc) {
            ctx->pc = 0x692AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x692ACCu;
            // 0x692ad0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x692AD4u;
            goto label_692ad4;
        }
    }
    ctx->pc = 0x692AD4u;
label_692ad4:
    // 0x692ad4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x692ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x692ad8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x692ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x692adc: 0xa223001c  sb          $v1, 0x1C($s1)
    ctx->pc = 0x692adcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 3));
    // 0x692ae0: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x692ae0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x692ae4: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x692ae4u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x692ae8: 0x1012  mflo        $v0
    ctx->pc = 0x692ae8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x692aec: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x692aecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x692af0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x692af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_692af4:
    // 0x692af4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x692af4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x692af8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x692af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x692afc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x692afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x692b00: 0x3e00008  jr          $ra
    ctx->pc = 0x692B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692B00u;
        // 0x692b04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x692B08u;
}
