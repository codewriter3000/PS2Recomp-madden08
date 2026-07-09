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

// Function: sub_005C95B0
// Address: 0x5c95b0 - 0x5c9658
void sub_005C95B0_0x5c95b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C95B0_0x5c95b0");
#endif

    switch (ctx->pc) {
        case 0x5c95d0u: goto label_5c95d0;
        case 0x5c95d8u: goto label_5c95d8;
        case 0x5c95e4u: goto label_5c95e4;
        case 0x5c9610u: goto label_5c9610;
        case 0x5c9624u: goto label_5c9624;
        case 0x5c963cu: goto label_5c963c;
        default: break;
    }

    ctx->pc = 0x5c95b0u;

    // 0x5c95b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c95b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c95b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5c95b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5c95b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5c95b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5c95bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c95bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c95c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5c95c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5c95c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c95c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c95c8: 0xc172086  jal         func_5C8218
    ctx->pc = 0x5C95C8u;
    SET_GPR_U32(ctx, 31, 0x5C95D0u);
    ctx->pc = 0x5C95CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C95C8u;
    // 0x5c95cc: 0x3c1200ff  lui         $s2, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8218u, 0x5C95C8u, 0x5C95D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C95D0u;
label_5c95d0:
    // 0x5c95d0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C95D0u;
    SET_GPR_U32(ctx, 31, 0x5C95D8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C95D0u, 0x5C95D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C95D8u;
label_5c95d8:
    // 0x5c95d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c95d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c95dc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C95DCu;
    SET_GPR_U32(ctx, 31, 0x5C95E4u);
    ctx->pc = 0x5C95E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C95DCu;
    // 0x5c95e0: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C95DCu, 0x5C95E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C95E4u;
label_5c95e4:
    // 0x5c95e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c95e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c95e8: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5c95e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5c95ec: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x5c95ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x5c95f0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5c95f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5c95f4: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5C95F4u;
    {
        const bool branch_taken_0x5c95f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c95f4) {
            ctx->pc = 0x5C95F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C95F4u;
            // 0x5c95f8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C9628u;
            goto label_5c9628;
        }
    }
    ctx->pc = 0x5C95FCu;
    // 0x5c95fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5c95fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c9600: 0x922024  and         $a0, $a0, $s2
    ctx->pc = 0x5c9600u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
    // 0x5c9604: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x5c9604u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x5c9608: 0xc1720bc  jal         func_5C82F0
    ctx->pc = 0x5C9608u;
    SET_GPR_U32(ctx, 31, 0x5C9610u);
    ctx->pc = 0x5C960Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9608u;
    // 0x5c960c: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C82F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C82F0u, 0x5C9608u, 0x5C9610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9610u;
label_5c9610:
    // 0x5c9610: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5c9610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c9614: 0x922024  and         $a0, $a0, $s2
    ctx->pc = 0x5c9614u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
    // 0x5c9618: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x5c9618u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x5c961c: 0xc17208e  jal         func_5C8238
    ctx->pc = 0x5C961Cu;
    SET_GPR_U32(ctx, 31, 0x5C9624u);
    ctx->pc = 0x5C9620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C961Cu;
    // 0x5c9620: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8238u, 0x5C961Cu, 0x5C9624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9624u;
label_5c9624:
    // 0x5c9624: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5c9624u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5c9628:
    // 0x5c9628: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x5c9628u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c962c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x5C962Cu;
    {
        const bool branch_taken_0x5c962c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c962c) {
            ctx->pc = 0x5C95D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c95d0;
        }
    }
    ctx->pc = 0x5C9634u;
    // 0x5c9634: 0xc17208a  jal         func_5C8228
    ctx->pc = 0x5C9634u;
    SET_GPR_U32(ctx, 31, 0x5C963Cu);
    ctx->pc = 0x5C8228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8228u, 0x5C9634u, 0x5C963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C963Cu;
label_5c963c:
    // 0x5c963c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5c963cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c9640: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5c9640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c9644: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5c9644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c9648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c9648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c964c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C964Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C9650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C964Cu;
        // 0x5c9650: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C964Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C9654u;
    // 0x5c9654: 0x0  nop
    ctx->pc = 0x5c9654u;
    // NOP
}
