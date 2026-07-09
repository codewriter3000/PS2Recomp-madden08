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

// Function: sub_0041AF90
// Address: 0x41af90 - 0x41b098
void sub_0041AF90_0x41af90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041AF90_0x41af90");
#endif

    switch (ctx->pc) {
        case 0x41afe0u: goto label_41afe0;
        case 0x41afe8u: goto label_41afe8;
        case 0x41b018u: goto label_41b018;
        default: break;
    }

    ctx->pc = 0x41af90u;

    // 0x41af90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x41af90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x41af94: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41af94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41af98: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x41af98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x41af9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x41af9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41afa0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x41afa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x41afa4: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x41afa4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x41afa8: 0x26323848  addiu       $s2, $s1, 0x3848
    ctx->pc = 0x41afa8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 14408));
    // 0x41afac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x41afacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x41afb0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x41afb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x41afb4: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x41afb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41afb8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x41afb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x41afbc: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x41afbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41afc0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x41afc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x41afc4: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x41afc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41afc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41afc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41afcc: 0x26550010  addiu       $s5, $s2, 0x10
    ctx->pc = 0x41afccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x41afd0: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x41afd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x41afd4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x41afd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x41afd8: 0xac403848  sw          $zero, 0x3848($v0)
    ctx->pc = 0x41afd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943848u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943848u, _value); } while (0);
    // 0x41afdc: 0x0  nop
    ctx->pc = 0x41afdcu;
    // NOP
label_41afe0:
    // 0x41afe0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x41AFE0u;
    SET_GPR_U32(ctx, 31, 0x41AFE8u);
    ctx->pc = 0x41AFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AFE0u;
    // 0x41afe4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x41AFE0u, 0x41AFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AFE8u;
label_41afe8:
    // 0x41afe8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x41afe8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x41afec: 0x8e023848  lw          $v0, 0x3848($s0)
    ctx->pc = 0x41afecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 14408)));
    // 0x41aff0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41aff0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41aff4: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x41aff4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x41aff8: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x41AFF8u;
    {
        const bool branch_taken_0x41aff8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x41AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AFF8u;
        // 0x41affc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41aff8) {
            ctx->pc = 0x41B048u;
            goto label_41b048;
        }
    }
    ctx->pc = 0x41B000u;
    // 0x41b000: 0x86420010  lh          $v0, 0x10($s2)
    ctx->pc = 0x41b000u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x41b004: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x41B004u;
    {
        const bool branch_taken_0x41b004 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x41B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B004u;
        // 0x41b008: 0x26630010  addiu       $v1, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b004) {
            ctx->pc = 0x41B034u;
            goto label_41b034;
        }
    }
    ctx->pc = 0x41B00Cu;
    // 0x41b00c: 0x8e863848  lw          $a2, 0x3848($s4)
    ctx->pc = 0x41b00cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 14408)));
    // 0x41b010: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x41b010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x41b014: 0x0  nop
    ctx->pc = 0x41b014u;
    // NOP
label_41b018:
    // 0x41b018: 0x86102a  slt         $v0, $a0, $a2
    ctx->pc = 0x41b018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x41b01c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x41B01Cu;
    {
        const bool branch_taken_0x41b01c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41B020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B01Cu;
        // 0x41b020: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b01c) {
            ctx->pc = 0x41B044u;
            goto label_41b044;
        }
    }
    ctx->pc = 0x41B024u;
    // 0x41b024: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x41b024u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x41b028: 0x0  nop
    ctx->pc = 0x41b028u;
    // NOP
    // 0x41b02c: 0x54a2fffa  bnel        $a1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x41B02Cu;
    {
        const bool branch_taken_0x41b02c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x41b02c) {
            ctx->pc = 0x41B030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41B02Cu;
            // 0x41b030: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41B018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41b018;
        }
    }
    ctx->pc = 0x41B034u;
label_41b034:
    // 0x41b034: 0x8e223848  lw          $v0, 0x3848($s1)
    ctx->pc = 0x41b034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 14408)));
    // 0x41b038: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x41b038u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x41b03c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x41B03Cu;
    {
        const bool branch_taken_0x41b03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41b03c) {
            ctx->pc = 0x41AFE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41afe0;
        }
    }
    ctx->pc = 0x41B044u;
label_41b044:
    // 0x41b044: 0x8e023848  lw          $v0, 0x3848($s0)
    ctx->pc = 0x41b044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 14408)));
label_41b048:
    // 0x41b048: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x41b048u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x41b04c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x41b04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x41b050: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x41b050u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x41b054: 0x8e033848  lw          $v1, 0x3848($s0)
    ctx->pc = 0x41b054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 14408)));
    // 0x41b058: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x41b058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x41b05c: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x41b05cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x41b060: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x41B060u;
    {
        const bool branch_taken_0x41b060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B060u;
        // 0x41b064: 0xae033848  sw          $v1, 0x3848($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 14408), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b060) {
            ctx->pc = 0x41AFE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41afe0;
        }
    }
    ctx->pc = 0x41B068u;
    // 0x41b068: 0xae203848  sw          $zero, 0x3848($s1)
    ctx->pc = 0x41b068u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 14408), GPR_U32(ctx, 0));
    // 0x41b06c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x41b06cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41b070: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x41b070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41b074: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x41b074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41b078: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x41b078u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41b07c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x41b07cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41b080: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x41b080u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41b084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41b084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41b088: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x41b088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41b08c: 0x3e00008  jr          $ra
    ctx->pc = 0x41B08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41B090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B08Cu;
        // 0x41b090: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41B08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41B094u;
    // 0x41b094: 0x0  nop
    ctx->pc = 0x41b094u;
    // NOP
}
