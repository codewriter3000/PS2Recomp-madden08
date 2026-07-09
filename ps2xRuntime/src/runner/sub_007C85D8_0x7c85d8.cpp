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

// Function: sub_007C85D8
// Address: 0x7c85d8 - 0x7c86b8
void sub_007C85D8_0x7c85d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C85D8_0x7c85d8");
#endif

    switch (ctx->pc) {
        case 0x7c8618u: goto label_7c8618;
        case 0x7c8628u: goto label_7c8628;
        case 0x7c8648u: goto label_7c8648;
        case 0x7c8650u: goto label_7c8650;
        case 0x7c865cu: goto label_7c865c;
        case 0x7c8674u: goto label_7c8674;
        default: break;
    }

    ctx->pc = 0x7c85d8u;

    // 0x7c85d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7c85d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7c85dc: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c85dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c85e0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7c85e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7c85e4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7c85e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7c85e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7c85e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7c85ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c85ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c85f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7c85f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7c85f4: 0x24508718  addiu       $s0, $v0, -0x78E8
    ctx->pc = 0x7c85f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c85f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7c85f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7c85fc: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x7c85fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c8600: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7c8600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7c8604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c8608: 0xac518718  sw          $s1, -0x78E8($v0)
    ctx->pc = 0x7c8608u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x958718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958718u, _value); } while (0);
    // 0x7c860c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x7c860cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x958720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958720u, _value); } while (0);
    // 0x7c8610: 0xc1f25ac  jal         func_7C96B0
    ctx->pc = 0x7C8610u;
    SET_GPR_U32(ctx, 31, 0x7C8618u);
    ctx->pc = 0x7C8614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8610u;
    // 0x7c8614: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C96B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C96B0u, 0x7C8610u, 0x7C8618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8618u;
label_7c8618:
    // 0x7c8618: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7C8618u;
    {
        const bool branch_taken_0x7c8618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8618u;
        // 0x7c861c: 0x3c140096  lui         $s4, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8618) {
            ctx->pc = 0x7C8640u;
            goto label_7c8640;
        }
    }
    ctx->pc = 0x7C8620u;
    // 0x7c8620: 0xc1f21dc  jal         func_7C8770
    ctx->pc = 0x7C8620u;
    SET_GPR_U32(ctx, 31, 0x7C8628u);
    ctx->pc = 0x7C8624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8620u;
    // 0x7c8624: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8770u, 0x7C8620u, 0x7C8628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8628u;
label_7c8628:
    // 0x7c8628: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C8628u;
    {
        const bool branch_taken_0x7c8628 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7C862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8628u;
        // 0x7c862c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8628) {
            ctx->pc = 0x7C863Cu;
            goto label_7c863c;
        }
    }
    ctx->pc = 0x7C8630u;
    // 0x7c8630: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7c8630u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8634: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7C8634u;
    {
        const bool branch_taken_0x7c8634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8634u;
        // 0x7c8638: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8634) {
            ctx->pc = 0x7C8690u;
            goto label_7c8690;
        }
    }
    ctx->pc = 0x7C863Cu;
label_7c863c:
    // 0x7c863c: 0x3c140096  lui         $s4, 0x96
    ctx->pc = 0x7c863cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)150 << 16));
label_7c8640:
    // 0x7c8640: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x7c8640u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7c8644: 0x0  nop
    ctx->pc = 0x7c8644u;
    // NOP
label_7c8648:
    // 0x7c8648: 0xc1f21d0  jal         func_7C8740
    ctx->pc = 0x7C8648u;
    SET_GPR_U32(ctx, 31, 0x7C8650u);
    ctx->pc = 0x7C864Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8648u;
    // 0x7c864c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8740u, 0x7C8648u, 0x7C8650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8650u;
label_7c8650:
    // 0x7c8650: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c8650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8654: 0xc1f21dc  jal         func_7C8770
    ctx->pc = 0x7C8654u;
    SET_GPR_U32(ctx, 31, 0x7C865Cu);
    ctx->pc = 0x7C8658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8654u;
    // 0x7c8658: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8770u, 0x7C8654u, 0x7C865Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C865Cu;
label_7c865c:
    // 0x7c865c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c865cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8660: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7c8660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8664: 0x26868750  addiu       $a2, $s4, -0x78B0
    ctx->pc = 0x7c8664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936400));
    // 0x7c8668: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7c8668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c866c: 0xc209d38  jal         func_8274E0
    ctx->pc = 0x7C866Cu;
    SET_GPR_U32(ctx, 31, 0x7C8674u);
    ctx->pc = 0x7C8670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C866Cu;
    // 0x7c8670: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8274E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8274E0u, 0x7C866Cu, 0x7C8674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8674u;
label_7c8674:
    // 0x7c8674: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c8674u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7c8678: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x7c8678u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c867c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C867Cu;
    {
        const bool branch_taken_0x7c867c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C867Cu;
        // 0x7c8680: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c867c) {
            ctx->pc = 0x7C8690u;
            goto label_7c8690;
        }
    }
    ctx->pc = 0x7C8684u;
    // 0x7c8684: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x7c8684u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7c8688: 0x1653ffef  bne         $s2, $s3, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7C8688u;
    {
        const bool branch_taken_0x7c8688 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        if (branch_taken_0x7c8688) {
            ctx->pc = 0x7C8648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c8648;
        }
    }
    ctx->pc = 0x7C8690u;
label_7c8690:
    // 0x7c8690: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7c8690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c8694: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7c8694u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8698: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7c8698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c869c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7c869cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c86a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7c86a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c86a4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7c86a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c86a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c86a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c86ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7C86ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C86B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C86ACu;
        // 0x7c86b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C86ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C86B4u;
    // 0x7c86b4: 0x0  nop
    ctx->pc = 0x7c86b4u;
    // NOP
}
