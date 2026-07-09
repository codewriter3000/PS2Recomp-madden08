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

// Function: sub_00427A50
// Address: 0x427a50 - 0x427b58
void sub_00427A50_0x427a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00427A50_0x427a50");
#endif

    switch (ctx->pc) {
        case 0x427aa0u: goto label_427aa0;
        case 0x427aa8u: goto label_427aa8;
        case 0x427ad8u: goto label_427ad8;
        default: break;
    }

    ctx->pc = 0x427a50u;

    // 0x427a50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x427a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x427a54: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x427a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x427a58: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x427a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x427a5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x427a5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427a60: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x427a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x427a64: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x427a64u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x427a68: 0x26323ac0  addiu       $s2, $s1, 0x3AC0
    ctx->pc = 0x427a68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 15040));
    // 0x427a6c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x427a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x427a70: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x427a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x427a74: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x427a74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427a78: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x427a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x427a7c: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x427a7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427a80: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x427a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x427a84: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x427a84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x427a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x427a8c: 0x26550010  addiu       $s5, $s2, 0x10
    ctx->pc = 0x427a8cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x427a90: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x427a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x427a94: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x427a94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x427a98: 0xac403ac0  sw          $zero, 0x3AC0($v0)
    ctx->pc = 0x427a98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943AC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943AC0u, _value); } while (0);
    // 0x427a9c: 0x0  nop
    ctx->pc = 0x427a9cu;
    // NOP
label_427aa0:
    // 0x427aa0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x427AA0u;
    SET_GPR_U32(ctx, 31, 0x427AA8u);
    ctx->pc = 0x427AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427AA0u;
    // 0x427aa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x427AA0u, 0x427AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427AA8u;
label_427aa8:
    // 0x427aa8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x427aa8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x427aac: 0x8e023ac0  lw          $v0, 0x3AC0($s0)
    ctx->pc = 0x427aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 15040)));
    // 0x427ab0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x427ab0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x427ab4: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x427ab4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x427ab8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x427AB8u;
    {
        const bool branch_taken_0x427ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x427ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427AB8u;
        // 0x427abc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427ab8) {
            ctx->pc = 0x427B08u;
            goto label_427b08;
        }
    }
    ctx->pc = 0x427AC0u;
    // 0x427ac0: 0x96420010  lhu         $v0, 0x10($s2)
    ctx->pc = 0x427ac0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x427ac4: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x427AC4u;
    {
        const bool branch_taken_0x427ac4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x427AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427AC4u;
        // 0x427ac8: 0x26630010  addiu       $v1, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427ac4) {
            ctx->pc = 0x427AF4u;
            goto label_427af4;
        }
    }
    ctx->pc = 0x427ACCu;
    // 0x427acc: 0x8e863ac0  lw          $a2, 0x3AC0($s4)
    ctx->pc = 0x427accu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 15040)));
    // 0x427ad0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x427ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x427ad4: 0x0  nop
    ctx->pc = 0x427ad4u;
    // NOP
label_427ad8:
    // 0x427ad8: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x427ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x427adc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x427ADCu;
    {
        const bool branch_taken_0x427adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x427AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427ADCu;
        // 0x427ae0: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427adc) {
            ctx->pc = 0x427B04u;
            goto label_427b04;
        }
    }
    ctx->pc = 0x427AE4u;
    // 0x427ae4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x427ae4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x427ae8: 0x0  nop
    ctx->pc = 0x427ae8u;
    // NOP
    // 0x427aec: 0x54a2fffa  bnel        $a1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x427AECu;
    {
        const bool branch_taken_0x427aec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x427aec) {
            ctx->pc = 0x427AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x427AECu;
            // 0x427af0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x427AD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_427ad8;
        }
    }
    ctx->pc = 0x427AF4u;
label_427af4:
    // 0x427af4: 0x8e223ac0  lw          $v0, 0x3AC0($s1)
    ctx->pc = 0x427af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 15040)));
    // 0x427af8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x427af8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x427afc: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x427AFCu;
    {
        const bool branch_taken_0x427afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x427afc) {
            ctx->pc = 0x427AA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_427aa0;
        }
    }
    ctx->pc = 0x427B04u;
label_427b04:
    // 0x427b04: 0x8e023ac0  lw          $v0, 0x3AC0($s0)
    ctx->pc = 0x427b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 15040)));
label_427b08:
    // 0x427b08: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x427b08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x427b0c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x427b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x427b10: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x427b10u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x427b14: 0x8e033ac0  lw          $v1, 0x3AC0($s0)
    ctx->pc = 0x427b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 15040)));
    // 0x427b18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x427b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x427b1c: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x427b1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x427b20: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x427B20u;
    {
        const bool branch_taken_0x427b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x427B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427B20u;
        // 0x427b24: 0xae033ac0  sw          $v1, 0x3AC0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 15040), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427b20) {
            ctx->pc = 0x427AA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_427aa0;
        }
    }
    ctx->pc = 0x427B28u;
    // 0x427b28: 0xae203ac0  sw          $zero, 0x3AC0($s1)
    ctx->pc = 0x427b28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 15040), GPR_U32(ctx, 0));
    // 0x427b2c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x427b2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x427b30: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x427b30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x427b34: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x427b34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x427b38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x427b38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x427b3c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x427b3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x427b40: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x427b40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x427b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x427b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x427b48: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x427b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x427b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x427B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x427B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427B4Cu;
        // 0x427b50: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x427B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x427B54u;
    // 0x427b54: 0x0  nop
    ctx->pc = 0x427b54u;
    // NOP
}
