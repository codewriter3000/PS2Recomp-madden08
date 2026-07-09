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

// Function: sub_007C8B28
// Address: 0x7c8b28 - 0x7c8be0
void sub_007C8B28_0x7c8b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C8B28_0x7c8b28");
#endif

    switch (ctx->pc) {
        case 0x7c8b70u: goto label_7c8b70;
        case 0x7c8b78u: goto label_7c8b78;
        case 0x7c8b84u: goto label_7c8b84;
        case 0x7c8b9cu: goto label_7c8b9c;
        default: break;
    }

    ctx->pc = 0x7c8b28u;

    // 0x7c8b28: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7c8b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7c8b2c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c8b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c8b30: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7c8b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7c8b34: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x7c8b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x7c8b38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c8b38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8b3c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7c8b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7c8b40: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7c8b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7c8b44: 0x24448718  addiu       $a0, $v0, -0x78E8
    ctx->pc = 0x7c8b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c8b48: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7c8b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7c8b4c: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x7c8b4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c8b50: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7c8b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7c8b54: 0x3c140096  lui         $s4, 0x96
    ctx->pc = 0x7c8b54u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)150 << 16));
    // 0x7c8b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c8b5c: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x7c8b5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7c8b60: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x7c8b60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x958720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958720u, _value); } while (0);
    // 0x7c8b64: 0xac518718  sw          $s1, -0x78E8($v0)
    ctx->pc = 0x7c8b64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x958718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958718u, _value); } while (0);
    // 0x7c8b68: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x7c8b68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x958724u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958724u, _value); } while (0);
    // 0x7c8b6c: 0x0  nop
    ctx->pc = 0x7c8b6cu;
    // NOP
label_7c8b70:
    // 0x7c8b70: 0xc1f21d0  jal         func_7C8740
    ctx->pc = 0x7C8B70u;
    SET_GPR_U32(ctx, 31, 0x7C8B78u);
    ctx->pc = 0x7C8B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8B70u;
    // 0x7c8b74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8740u, 0x7C8B70u, 0x7C8B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8B78u;
label_7c8b78:
    // 0x7c8b78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c8b78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8b7c: 0xc1f21dc  jal         func_7C8770
    ctx->pc = 0x7C8B7Cu;
    SET_GPR_U32(ctx, 31, 0x7C8B84u);
    ctx->pc = 0x7C8B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8B7Cu;
    // 0x7c8b80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8770u, 0x7C8B7Cu, 0x7C8B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8B84u;
label_7c8b84:
    // 0x7c8b84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c8b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8b88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7c8b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8b8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c8b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8b90: 0x26878754  addiu       $a3, $s4, -0x78AC
    ctx->pc = 0x7c8b90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936404));
    // 0x7c8b94: 0xc209d38  jal         func_8274E0
    ctx->pc = 0x7C8B94u;
    SET_GPR_U32(ctx, 31, 0x7C8B9Cu);
    ctx->pc = 0x7C8B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8B94u;
    // 0x7c8b98: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8274E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8274E0u, 0x7C8B94u, 0x7C8B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8B9Cu;
label_7c8b9c:
    // 0x7c8b9c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c8b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7c8ba0: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x7c8ba0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c8ba4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C8BA4u;
    {
        const bool branch_taken_0x7c8ba4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8BA4u;
        // 0x7c8ba8: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8ba4) {
            ctx->pc = 0x7C8BB8u;
            goto label_7c8bb8;
        }
    }
    ctx->pc = 0x7C8BACu;
    // 0x7c8bac: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x7c8bacu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7c8bb0: 0x1653ffef  bne         $s2, $s3, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7C8BB0u;
    {
        const bool branch_taken_0x7c8bb0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        if (branch_taken_0x7c8bb0) {
            ctx->pc = 0x7C8B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c8b70;
        }
    }
    ctx->pc = 0x7C8BB8u;
label_7c8bb8:
    // 0x7c8bb8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7c8bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c8bbc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7c8bbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8bc0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7c8bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c8bc4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7c8bc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c8bc8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7c8bc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c8bcc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7c8bccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c8bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c8bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8BD4u;
        // 0x7c8bd8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8BDCu;
    // 0x7c8bdc: 0x0  nop
    ctx->pc = 0x7c8bdcu;
    // NOP
}
