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

// Function: sub_005C8650
// Address: 0x5c8650 - 0x5c8708
void sub_005C8650_0x5c8650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C8650_0x5c8650");
#endif

    switch (ctx->pc) {
        case 0x5c8670u: goto label_5c8670;
        case 0x5c8678u: goto label_5c8678;
        case 0x5c8684u: goto label_5c8684;
        case 0x5c86b0u: goto label_5c86b0;
        case 0x5c86c4u: goto label_5c86c4;
        case 0x5c86dcu: goto label_5c86dc;
        case 0x5c86e4u: goto label_5c86e4;
        case 0x5c86ecu: goto label_5c86ec;
        default: break;
    }

    ctx->pc = 0x5c8650u;

    // 0x5c8650: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c8650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c8654: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5c8654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5c8658: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5c8658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5c865c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c865cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8660: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5c8660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5c8664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c8664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c8668: 0xc172086  jal         func_5C8218
    ctx->pc = 0x5C8668u;
    SET_GPR_U32(ctx, 31, 0x5C8670u);
    ctx->pc = 0x5C866Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8668u;
    // 0x5c866c: 0x3c1200ff  lui         $s2, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8218u, 0x5C8668u, 0x5C8670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8670u;
label_5c8670:
    // 0x5c8670: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C8670u;
    SET_GPR_U32(ctx, 31, 0x5C8678u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C8670u, 0x5C8678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8678u;
label_5c8678:
    // 0x5c8678: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c867c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C867Cu;
    SET_GPR_U32(ctx, 31, 0x5C8684u);
    ctx->pc = 0x5C8680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C867Cu;
    // 0x5c8680: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C867Cu, 0x5C8684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8684u;
label_5c8684:
    // 0x5c8684: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c8684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8688: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5c8688u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5c868c: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x5c868cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x5c8690: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5c8690u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c8694: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5C8694u;
    {
        const bool branch_taken_0x5c8694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c8694) {
            ctx->pc = 0x5C8698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C8694u;
            // 0x5c8698: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C86C8u;
            goto label_5c86c8;
        }
    }
    ctx->pc = 0x5C869Cu;
    // 0x5c869c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5c869cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c86a0: 0x922024  and         $a0, $a0, $s2
    ctx->pc = 0x5c86a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
    // 0x5c86a4: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x5c86a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x5c86a8: 0xc1720bc  jal         func_5C82F0
    ctx->pc = 0x5C86A8u;
    SET_GPR_U32(ctx, 31, 0x5C86B0u);
    ctx->pc = 0x5C86ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C86A8u;
    // 0x5c86ac: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C82F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C82F0u, 0x5C86A8u, 0x5C86B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C86B0u;
label_5c86b0:
    // 0x5c86b0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5c86b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c86b4: 0x922024  and         $a0, $a0, $s2
    ctx->pc = 0x5c86b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
    // 0x5c86b8: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x5c86b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x5c86bc: 0xc17208e  jal         func_5C8238
    ctx->pc = 0x5C86BCu;
    SET_GPR_U32(ctx, 31, 0x5C86C4u);
    ctx->pc = 0x5C86C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C86BCu;
    // 0x5c86c0: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8238u, 0x5C86BCu, 0x5C86C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C86C4u;
label_5c86c4:
    // 0x5c86c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5c86c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5c86c8:
    // 0x5c86c8: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x5c86c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c86cc: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x5C86CCu;
    {
        const bool branch_taken_0x5c86cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c86cc) {
            ctx->pc = 0x5C8670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c8670;
        }
    }
    ctx->pc = 0x5C86D4u;
    // 0x5c86d4: 0xc1891e2  jal         func_624788
    ctx->pc = 0x5C86D4u;
    SET_GPR_U32(ctx, 31, 0x5C86DCu);
    ctx->pc = 0x5C86D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C86D4u;
    // 0x5c86d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624788u, 0x5C86D4u, 0x5C86DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C86DCu;
label_5c86dc:
    // 0x5c86dc: 0xc13365a  jal         func_4CD968
    ctx->pc = 0x5C86DCu;
    SET_GPR_U32(ctx, 31, 0x5C86E4u);
    ctx->pc = 0x4CD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CD968u, 0x5C86DCu, 0x5C86E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C86E4u;
label_5c86e4:
    // 0x5c86e4: 0xc17208a  jal         func_5C8228
    ctx->pc = 0x5C86E4u;
    SET_GPR_U32(ctx, 31, 0x5C86ECu);
    ctx->pc = 0x5C8228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8228u, 0x5C86E4u, 0x5C86ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C86ECu;
label_5c86ec:
    // 0x5c86ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5c86ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c86f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5c86f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c86f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5c86f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c86f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c86f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c86fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5C86FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C8700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C86FCu;
        // 0x5c8700: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C86FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C8704u;
    // 0x5c8704: 0x0  nop
    ctx->pc = 0x5c8704u;
    // NOP
}
