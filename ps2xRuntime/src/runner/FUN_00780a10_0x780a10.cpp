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

// Function: FUN_00780a10
// Address: 0x780a10 - 0x780b88
void FUN_00780a10_0x780a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00780a10_0x780a10");
#endif

    switch (ctx->pc) {
        case 0x780a68u: goto label_780a68;
        case 0x780a9cu: goto label_780a9c;
        case 0x780ab8u: goto label_780ab8;
        case 0x780ad0u: goto label_780ad0;
        case 0x780ae8u: goto label_780ae8;
        default: break;
    }

    ctx->pc = 0x780a10u;

    // 0x780a10: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x780a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x780a14: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x780a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x780a18: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x780a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x780a1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x780a1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780a20: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x780a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x780a24: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x780a24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780a28: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x780a28u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x780a2c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x780a2cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780a30: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x780a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x780a34: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x780a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x780a38: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x780a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x780a3c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x780a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x780a40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x780a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x780a44: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x780a44u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x780a48: 0x8ea20024  lw          $v0, 0x24($s5)
    ctx->pc = 0x780a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
    // 0x780a4c: 0x94540000  lhu         $s4, 0x0($v0)
    ctx->pc = 0x780a4cu;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x780a50: 0x12800041  beqz        $s4, . + 4 + (0x41 << 2)
    ctx->pc = 0x780A50u;
    {
        const bool branch_taken_0x780a50 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x780A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780A50u;
        // 0x780a54: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x780a50) {
            ctx->pc = 0x780B58u;
            goto label_780b58;
        }
    }
    ctx->pc = 0x780A58u;
    // 0x780a58: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x780a58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x780a5c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x780a5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x780a60: 0x27b30008  addiu       $s3, $sp, 0x8
    ctx->pc = 0x780a60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x780a64: 0x8ea30024  lw          $v1, 0x24($s5)
    ctx->pc = 0x780a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
label_780a68:
    // 0x780a68: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x780a68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x780a6c: 0x8ec20024  lw          $v0, 0x24($s6)
    ctx->pc = 0x780a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
    // 0x780a70: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x780a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780a74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x780a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x780a78: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x780a78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x780a7c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x780a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x780a80: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x780a80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780a84: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x780a84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x780a88: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x780a88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x780a8c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x780a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x780a90: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x780a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x780a94: 0xc2063d0  jal         func_818F40
    ctx->pc = 0x780A94u;
    SET_GPR_U32(ctx, 31, 0x780A9Cu);
    ctx->pc = 0x780A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780A94u;
    // 0x780a98: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818F40u, 0x780A94u, 0x780A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780A9Cu;
label_780a9c:
    // 0x780a9c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x780a9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780aa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x780aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780aa4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x780aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x780aa8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x780aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780aac: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x780aacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x780ab0: 0xc2063d0  jal         func_818F40
    ctx->pc = 0x780AB0u;
    SET_GPR_U32(ctx, 31, 0x780AB8u);
    ctx->pc = 0x780AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780AB0u;
    // 0x780ab4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818F40u, 0x780AB0u, 0x780AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780AB8u;
label_780ab8:
    // 0x780ab8: 0x16420023  bne         $s2, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x780AB8u;
    {
        const bool branch_taken_0x780ab8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x780ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780AB8u;
        // 0x780abc: 0x262a0001  addiu       $t2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780ab8) {
            ctx->pc = 0x780B48u;
            goto label_780b48;
        }
    }
    ctx->pc = 0x780AC0u;
    // 0x780ac0: 0x12400021  beqz        $s2, . + 4 + (0x21 << 2)
    ctx->pc = 0x780AC0u;
    {
        const bool branch_taken_0x780ac0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x780AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780AC0u;
        // 0x780ac4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780ac0) {
            ctx->pc = 0x780B48u;
            goto label_780b48;
        }
    }
    ctx->pc = 0x780AC8u;
    // 0x780ac8: 0x4614a881  sub.s       $f2, $f21, $f20
    ctx->pc = 0x780ac8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x780acc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x780accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_780ad0:
    // 0x780ad0: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x780ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x780ad4: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x780ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x780ad8: 0x24c90001  addiu       $t1, $a2, 0x1
    ctx->pc = 0x780ad8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x780adc: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x780adcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x780ae0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x780ae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780ae4: 0x833821  addu        $a3, $a0, $v1
    ctx->pc = 0x780ae4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_780ae8:
    // 0x780ae8: 0xe61021  addu        $v0, $a3, $a2
    ctx->pc = 0x780ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x780aec: 0x1062821  addu        $a1, $t0, $a2
    ctx->pc = 0x780aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x780af0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x780af0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x780af4: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x780af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x780af8: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x780af8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x780afc: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x780afcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x780b00: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x780b00u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x780b04: 0x0  nop
    ctx->pc = 0x780b04u;
    // NOP
    // 0x780b08: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x780b08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x780b0c: 0x2cc30004  sltiu       $v1, $a2, 0x4
    ctx->pc = 0x780b0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x780b10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x780b10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x780b14: 0x0  nop
    ctx->pc = 0x780b14u;
    // NOP
    // 0x780b18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x780b18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x780b1c: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x780b1cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x780b20: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x780b20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x780b24: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x780b24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x780b28: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x780b28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x780b2c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x780b2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x780b30: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x780B30u;
    {
        const bool branch_taken_0x780b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x780B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780B30u;
        // 0x780b34: 0xa0a20000  sb          $v0, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780b30) {
            ctx->pc = 0x780AE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_780ae8;
        }
    }
    ctx->pc = 0x780B38u;
    // 0x780b38: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x780b38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780b3c: 0xd2102b  sltu        $v0, $a2, $s2
    ctx->pc = 0x780b3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x780b40: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x780B40u;
    {
        const bool branch_taken_0x780b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x780B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780B40u;
        // 0x780b44: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780b40) {
            ctx->pc = 0x780AD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_780ad0;
        }
    }
    ctx->pc = 0x780B48u;
label_780b48:
    // 0x780b48: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x780b48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780b4c: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x780b4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x780b50: 0x5440ffc5  bnel        $v0, $zero, . + 4 + (-0x3B << 2)
    ctx->pc = 0x780B50u;
    {
        const bool branch_taken_0x780b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x780b50) {
            ctx->pc = 0x780B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x780B50u;
            // 0x780b54: 0x8ea30024  lw          $v1, 0x24($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x780A68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_780a68;
        }
    }
    ctx->pc = 0x780B58u;
label_780b58:
    // 0x780b58: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x780b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x780b5c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x780b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x780b60: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x780b60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x780b64: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x780b64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x780b68: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x780b68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x780b6c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x780b6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x780b70: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x780b70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x780b74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x780b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x780b78: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x780b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x780b7c: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x780b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x780b80: 0x3e00008  jr          $ra
    ctx->pc = 0x780B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x780B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780B80u;
        // 0x780b84: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x780B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x780B88u;
}
