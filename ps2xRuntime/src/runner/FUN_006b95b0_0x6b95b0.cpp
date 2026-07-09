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

// Function: FUN_006b95b0
// Address: 0x6b95b0 - 0x6b9690
void FUN_006b95b0_0x6b95b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b95b0_0x6b95b0");
#endif

    switch (ctx->pc) {
        case 0x6b95f0u: goto label_6b95f0;
        case 0x6b9610u: goto label_6b9610;
        case 0x6b9658u: goto label_6b9658;
        default: break;
    }

    ctx->pc = 0x6b95b0u;

    // 0x6b95b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6b95b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6b95b4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6b95b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b95b8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6b95b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6b95bc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6b95bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6b95c0: 0x241200a1  addiu       $s2, $zero, 0xA1
    ctx->pc = 0x6b95c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x6b95c4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6b95c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6b95c8: 0x2413001b  addiu       $s3, $zero, 0x1B
    ctx->pc = 0x6b95c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x6b95cc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6b95ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6b95d0: 0x24140043  addiu       $s4, $zero, 0x43
    ctx->pc = 0x6b95d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x6b95d4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x6b95d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x6b95d8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x6b95d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b95dc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6b95dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6b95e0: 0x24160028  addiu       $s6, $zero, 0x28
    ctx->pc = 0x6b95e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6b95e4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6b95e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6b95e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b95e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b95ec: 0x0  nop
    ctx->pc = 0x6b95ecu;
    // NOP
label_6b95f0:
    // 0x6b95f0: 0x1075001a  beq         $v1, $s5, . + 4 + (0x1A << 2)
    ctx->pc = 0x6B95F0u;
    {
        const bool branch_taken_0x6b95f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x6B95F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B95F0u;
        // 0x6b95f4: 0x24710001  addiu       $s1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b95f0) {
            ctx->pc = 0x6B965Cu;
            goto label_6b965c;
        }
    }
    ctx->pc = 0x6B95F8u;
    // 0x6b95f8: 0x761018  mult        $v0, $v1, $s6
    ctx->pc = 0x6b95f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b95fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b95fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9600: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6b9600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b9604: 0x244237a0  addiu       $v0, $v0, 0x37A0
    ctx->pc = 0x6b9604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14240));
    // 0x6b9608: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B9608u;
    {
        const bool branch_taken_0x6b9608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9608u;
        // 0x6b960c: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9608) {
            ctx->pc = 0x6B9618u;
            goto label_6b9618;
        }
    }
    ctx->pc = 0x6B9610u;
label_6b9610:
    // 0x6b9610: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x6B9610u;
    {
        const bool branch_taken_0x6b9610 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B9614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9610u;
        // 0x6b9614: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9610) {
            ctx->pc = 0x6B9660u;
            goto label_6b9660;
        }
    }
    ctx->pc = 0x6B9618u;
label_6b9618:
    // 0x6b9618: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x6b9618u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6b961c: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x6b961cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6b9620: 0x2ca30005  sltiu       $v1, $a1, 0x5
    ctx->pc = 0x6b9620u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6b9624: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b9624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b9628: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6B9628u;
    {
        const bool branch_taken_0x6b9628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9628u;
        // 0x6b962c: 0x308500ff  andi        $a1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9628) {
            ctx->pc = 0x6B965Cu;
            goto label_6b965c;
        }
    }
    ctx->pc = 0x6B9630u;
    // 0x6b9630: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x6b9630u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6b9634: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x6b9634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x6b9638: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6b9638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6b963c: 0x10540003  beq         $v0, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x6B963Cu;
    {
        const bool branch_taken_0x6b963c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x6B9640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B963Cu;
        // 0x6b9640: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b963c) {
            ctx->pc = 0x6B964Cu;
            goto label_6b964c;
        }
    }
    ctx->pc = 0x6B9644u;
    // 0x6b9644: 0x1453fff2  bne         $v0, $s3, . + 4 + (-0xE << 2)
    ctx->pc = 0x6B9644u;
    {
        const bool branch_taken_0x6b9644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x6b9644) {
            ctx->pc = 0x6B9610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b9610;
        }
    }
    ctx->pc = 0x6B964Cu;
label_6b964c:
    // 0x6b964c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b964cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9650: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B9650u;
    SET_GPR_U32(ctx, 31, 0x6B9658u);
    ctx->pc = 0x6B9654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9650u;
    // 0x6b9654: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B9650u, 0x6B9658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9658u;
label_6b9658:
    // 0x6b9658: 0xa2120000  sb          $s2, 0x0($s0)
    ctx->pc = 0x6b9658u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 18));
label_6b965c:
    // 0x6b965c: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x6b965cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6b9660:
    // 0x6b9660: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x6b9660u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6b9664: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x6B9664u;
    {
        const bool branch_taken_0x6b9664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B9668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9664u;
        // 0x6b9668: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9664) {
            ctx->pc = 0x6B95F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b95f0;
        }
    }
    ctx->pc = 0x6B966Cu;
    // 0x6b966c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6b966cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b9670: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6b9670u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b9674: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6b9674u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b9678: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6b9678u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b967c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6b967cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b9680: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x6b9680u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b9684: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b9684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b9688: 0x3e00008  jr          $ra
    ctx->pc = 0x6B9688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9688u;
        // 0x6b968c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B9688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B9690u;
}
