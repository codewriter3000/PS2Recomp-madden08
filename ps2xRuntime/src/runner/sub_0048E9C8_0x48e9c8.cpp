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

// Function: sub_0048E9C8
// Address: 0x48e9c8 - 0x48eaf8
void sub_0048E9C8_0x48e9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048E9C8_0x48e9c8");
#endif

    switch (ctx->pc) {
        case 0x48ea10u: goto label_48ea10;
        case 0x48ea84u: goto label_48ea84;
        default: break;
    }

    ctx->pc = 0x48e9c8u;

    // 0x48e9c8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x48e9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x48e9cc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x48e9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x48e9d0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x48e9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x48e9d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x48e9d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48e9d8: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x48e9d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x48e9dc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x48e9dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48e9e0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x48e9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x48e9e4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x48e9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x48e9e8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x48e9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x48e9ec: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x48e9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x48e9f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x48e9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x48e9f4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x48e9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x48e9f8: 0x90950008  lbu         $s5, 0x8($a0)
    ctx->pc = 0x48e9f8u;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x48e9fc: 0x12a00032  beqz        $s5, . + 4 + (0x32 << 2)
    ctx->pc = 0x48E9FCu;
    {
        const bool branch_taken_0x48e9fc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x48EA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E9FCu;
        // 0x48ea00: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e9fc) {
            ctx->pc = 0x48EAC8u;
            goto label_48eac8;
        }
    }
    ctx->pc = 0x48EA04u;
    // 0x48ea04: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x48ea04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ea08: 0x24160006  addiu       $s6, $zero, 0x6
    ctx->pc = 0x48ea08u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x48ea0c: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x48ea0cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_48ea10:
    // 0x48ea10: 0x96300006  lhu         $s0, 0x6($s1)
    ctx->pc = 0x48ea10u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x48ea14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x48ea14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ea18: 0x8e470030  lw          $a3, 0x30($s2)
    ctx->pc = 0x48ea18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x48ea1c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x48ea1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ea20: 0x2168018  mult        $s0, $s0, $s6
    ctx->pc = 0x48ea20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x48ea24: 0x86280000  lh          $t0, 0x0($s1)
    ctx->pc = 0x48ea24u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x48ea28: 0x86290002  lh          $t1, 0x2($s1)
    ctx->pc = 0x48ea28u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x48ea2c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x48ea2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ea30: 0x862a0004  lh          $t2, 0x4($s1)
    ctx->pc = 0x48ea30u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x48ea34: 0x84200  sll         $t0, $t0, 8
    ctx->pc = 0x48ea34u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
    // 0x48ea38: 0x94a00  sll         $t1, $t1, 8
    ctx->pc = 0x48ea38u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x48ea3c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x48ea3cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x48ea40: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x48ea40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x48ea44: 0xa5200  sll         $t2, $t2, 8
    ctx->pc = 0x48ea44u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x48ea48: 0x84e30000  lh          $v1, 0x0($a3)
    ctx->pc = 0x48ea48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x48ea4c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x48ea4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x48ea50: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x48ea50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x48ea54: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x48ea54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x48ea58: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x48ea58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x48ea5c: 0x84e20002  lh          $v0, 0x2($a3)
    ctx->pc = 0x48ea5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x48ea60: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x48ea60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x48ea64: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x48ea64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x48ea68: 0x84e30004  lh          $v1, 0x4($a3)
    ctx->pc = 0x48ea68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x48ea6c: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x48ea6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x48ea70: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x48ea70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x48ea74: 0xafa90014  sw          $t1, 0x14($sp)
    ctx->pc = 0x48ea74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 9));
    // 0x48ea78: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x48ea78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x48ea7c: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x48EA7Cu;
    SET_GPR_U32(ctx, 31, 0x48EA84u);
    ctx->pc = 0x48EA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EA7Cu;
    // 0x48ea80: 0xafaa0018  sw          $t2, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x48EA7Cu, 0x48EA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EA84u;
label_48ea84:
    // 0x48ea84: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x48ea84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x48ea88: 0x275282b  sltu        $a1, $s3, $s5
    ctx->pc = 0x48ea88u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x48ea8c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x48ea8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48ea90: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x48ea90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x48ea94: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x48ea94u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x48ea98: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x48ea98u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x48ea9c: 0x8e430030  lw          $v1, 0x30($s2)
    ctx->pc = 0x48ea9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x48eaa0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x48eaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x48eaa4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x48eaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x48eaa8: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x48eaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x48eaac: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x48eaacu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x48eab0: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x48eab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x48eab4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x48eab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x48eab8: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x48eab8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x48eabc: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x48eabcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x48eac0: 0x14a0ffd3  bnez        $a1, . + 4 + (-0x2D << 2)
    ctx->pc = 0x48EAC0u;
    {
        const bool branch_taken_0x48eac0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x48EAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EAC0u;
        // 0x48eac4: 0xa6020004  sh          $v0, 0x4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48eac0) {
            ctx->pc = 0x48EA10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48ea10;
        }
    }
    ctx->pc = 0x48EAC8u;
label_48eac8:
    // 0x48eac8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x48eac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x48eacc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x48eaccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x48ead0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x48ead0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x48ead4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x48ead4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x48ead8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x48ead8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x48eadc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x48eadcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48eae0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x48eae0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48eae4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x48eae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48eae8: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x48eae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x48eaec: 0x3e00008  jr          $ra
    ctx->pc = 0x48EAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48EAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EAECu;
        // 0x48eaf0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48EAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48EAF4u;
    // 0x48eaf4: 0x0  nop
    ctx->pc = 0x48eaf4u;
    // NOP
}
