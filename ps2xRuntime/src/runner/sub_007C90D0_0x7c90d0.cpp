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

// Function: sub_007C90D0
// Address: 0x7c90d0 - 0x7c9188
void sub_007C90D0_0x7c90d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C90D0_0x7c90d0");
#endif

    switch (ctx->pc) {
        case 0x7c9118u: goto label_7c9118;
        case 0x7c9120u: goto label_7c9120;
        case 0x7c912cu: goto label_7c912c;
        case 0x7c913cu: goto label_7c913c;
        default: break;
    }

    ctx->pc = 0x7c90d0u;

    // 0x7c90d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7c90d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7c90d4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c90d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c90d8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7c90d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7c90dc: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x7c90dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x7c90e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c90e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c90e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7c90e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7c90e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7c90e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7c90ec: 0x24448718  addiu       $a0, $v0, -0x78E8
    ctx->pc = 0x7c90ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c90f0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7c90f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7c90f4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7c90f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c90f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7c90f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7c90fc: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x7c90fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c9100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c9100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c9104: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x7c9104u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7c9108: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x7c9108u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x958720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958720u, _value); } while (0);
    // 0x7c910c: 0xac518718  sw          $s1, -0x78E8($v0)
    ctx->pc = 0x7c910cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x958718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958718u, _value); } while (0);
    // 0x7c9110: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x7c9110u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x958724u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958724u, _value); } while (0);
    // 0x7c9114: 0x0  nop
    ctx->pc = 0x7c9114u;
    // NOP
label_7c9118:
    // 0x7c9118: 0xc1f21d0  jal         func_7C8740
    ctx->pc = 0x7C9118u;
    SET_GPR_U32(ctx, 31, 0x7C9120u);
    ctx->pc = 0x7C911Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9118u;
    // 0x7c911c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8740u, 0x7C9118u, 0x7C9120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9120u;
label_7c9120:
    // 0x7c9120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c9120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9124: 0xc1f21dc  jal         func_7C8770
    ctx->pc = 0x7C9124u;
    SET_GPR_U32(ctx, 31, 0x7C912Cu);
    ctx->pc = 0x7C9128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9124u;
    // 0x7c9128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8770u, 0x7C9124u, 0x7C912Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C912Cu;
label_7c912c:
    // 0x7c912c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c912cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9130: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7c9130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9134: 0xc209e94  jal         func_827A50
    ctx->pc = 0x7C9134u;
    SET_GPR_U32(ctx, 31, 0x7C913Cu);
    ctx->pc = 0x7C9138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9134u;
    // 0x7c9138: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827A50u, 0x7C9134u, 0x7C913Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C913Cu;
label_7c913c:
    // 0x7c913c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c913cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7c9140: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x7c9140u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c9144: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C9144u;
    {
        const bool branch_taken_0x7c9144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9144u;
        // 0x7c9148: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9144) {
            ctx->pc = 0x7C9158u;
            goto label_7c9158;
        }
    }
    ctx->pc = 0x7C914Cu;
    // 0x7c914c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x7c914cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7c9150: 0x1654fff1  bne         $s2, $s4, . + 4 + (-0xF << 2)
    ctx->pc = 0x7C9150u;
    {
        const bool branch_taken_0x7c9150 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        if (branch_taken_0x7c9150) {
            ctx->pc = 0x7C9118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c9118;
        }
    }
    ctx->pc = 0x7C9158u;
label_7c9158:
    // 0x7c9158: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7c9158u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c915c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7c915cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9160: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7c9160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c9164: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7c9164u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c9168: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7c9168u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c916c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7c916cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c9170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c9170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c9174: 0x3e00008  jr          $ra
    ctx->pc = 0x7C9174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C9178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9174u;
        // 0x7c9178: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C9174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C917Cu;
    // 0x7c917c: 0x0  nop
    ctx->pc = 0x7c917cu;
    // NOP
    // 0x7c9180: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x7c9180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x7c9184: 0x0  nop
    ctx->pc = 0x7c9184u;
    // NOP
}
