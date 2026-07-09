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

// Function: sub_007C95E0
// Address: 0x7c95e0 - 0x7c9698
void sub_007C95E0_0x7c95e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C95E0_0x7c95e0");
#endif

    switch (ctx->pc) {
        case 0x7c9628u: goto label_7c9628;
        case 0x7c9630u: goto label_7c9630;
        case 0x7c963cu: goto label_7c963c;
        case 0x7c9654u: goto label_7c9654;
        default: break;
    }

    ctx->pc = 0x7c95e0u;

    // 0x7c95e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7c95e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7c95e4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c95e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c95e8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7c95e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7c95ec: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x7c95ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x7c95f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c95f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c95f4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7c95f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7c95f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7c95f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7c95fc: 0x24448718  addiu       $a0, $v0, -0x78E8
    ctx->pc = 0x7c95fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c9600: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7c9600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7c9604: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7c9604u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9608: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7c9608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7c960c: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x7c960cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c9610: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7c9610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7c9614: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x7c9614u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7c9618: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x7c9618u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x958720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958720u, _value); } while (0);
    // 0x7c961c: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x7c961cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x7c9620: 0xac518718  sw          $s1, -0x78E8($v0)
    ctx->pc = 0x7c9620u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x958718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958718u, _value); } while (0);
    // 0x7c9624: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x7c9624u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x958724u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958724u, _value); } while (0);
label_7c9628:
    // 0x7c9628: 0xc1f21d0  jal         func_7C8740
    ctx->pc = 0x7C9628u;
    SET_GPR_U32(ctx, 31, 0x7C9630u);
    ctx->pc = 0x7C962Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9628u;
    // 0x7c962c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8740u, 0x7C9628u, 0x7C9630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9630u;
label_7c9630:
    // 0x7c9630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c9630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9634: 0xc1f21dc  jal         func_7C8770
    ctx->pc = 0x7C9634u;
    SET_GPR_U32(ctx, 31, 0x7C963Cu);
    ctx->pc = 0x7C9638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9634u;
    // 0x7c9638: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8770u, 0x7C9634u, 0x7C963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C963Cu;
label_7c963c:
    // 0x7c963c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c963cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9640: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7c9640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9644: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7c9644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9648: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7c9648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c964c: 0xc209f0c  jal         func_827C30
    ctx->pc = 0x7C964Cu;
    SET_GPR_U32(ctx, 31, 0x7C9654u);
    ctx->pc = 0x7C9650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C964Cu;
    // 0x7c9650: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827C30u, 0x7C964Cu, 0x7C9654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9654u;
label_7c9654:
    // 0x7c9654: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c9654u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7c9658: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x7c9658u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c965c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C965Cu;
    {
        const bool branch_taken_0x7c965c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C965Cu;
        // 0x7c9660: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c965c) {
            ctx->pc = 0x7C9670u;
            goto label_7c9670;
        }
    }
    ctx->pc = 0x7C9664u;
    // 0x7c9664: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x7c9664u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7c9668: 0x1654ffef  bne         $s2, $s4, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7C9668u;
    {
        const bool branch_taken_0x7c9668 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        if (branch_taken_0x7c9668) {
            ctx->pc = 0x7C9628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c9628;
        }
    }
    ctx->pc = 0x7C9670u;
label_7c9670:
    // 0x7c9670: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7c9670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7c9674: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7c9674u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9678: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7c9678u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c967c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7c967cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c9680: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7c9680u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c9684: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7c9684u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c9688: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7c9688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c968c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C968Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C9690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C968Cu;
        // 0x7c9690: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C968Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C9694u;
    // 0x7c9694: 0x0  nop
    ctx->pc = 0x7c9694u;
    // NOP
}
