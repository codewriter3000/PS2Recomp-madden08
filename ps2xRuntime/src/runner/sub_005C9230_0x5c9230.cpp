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

// Function: sub_005C9230
// Address: 0x5c9230 - 0x5c92d8
void sub_005C9230_0x5c9230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C9230_0x5c9230");
#endif

    switch (ctx->pc) {
        case 0x5c9250u: goto label_5c9250;
        case 0x5c9258u: goto label_5c9258;
        case 0x5c9264u: goto label_5c9264;
        case 0x5c9290u: goto label_5c9290;
        case 0x5c92a4u: goto label_5c92a4;
        case 0x5c92bcu: goto label_5c92bc;
        default: break;
    }

    ctx->pc = 0x5c9230u;

    // 0x5c9230: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c9230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c9234: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5c9234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5c9238: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5c9238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5c923c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c923cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9240: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5c9240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5c9244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c9244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c9248: 0xc172086  jal         func_5C8218
    ctx->pc = 0x5C9248u;
    SET_GPR_U32(ctx, 31, 0x5C9250u);
    ctx->pc = 0x5C924Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9248u;
    // 0x5c924c: 0x3c1200ff  lui         $s2, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8218u, 0x5C9248u, 0x5C9250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9250u;
label_5c9250:
    // 0x5c9250: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C9250u;
    SET_GPR_U32(ctx, 31, 0x5C9258u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C9250u, 0x5C9258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9258u;
label_5c9258:
    // 0x5c9258: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c9258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c925c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C925Cu;
    SET_GPR_U32(ctx, 31, 0x5C9264u);
    ctx->pc = 0x5C9260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C925Cu;
    // 0x5c9260: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C925Cu, 0x5C9264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9264u;
label_5c9264:
    // 0x5c9264: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c9264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9268: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5c9268u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5c926c: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x5c926cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x5c9270: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5c9270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5c9274: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5C9274u;
    {
        const bool branch_taken_0x5c9274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c9274) {
            ctx->pc = 0x5C9278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C9274u;
            // 0x5c9278: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C92A8u;
            goto label_5c92a8;
        }
    }
    ctx->pc = 0x5C927Cu;
    // 0x5c927c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5c927cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c9280: 0x922024  and         $a0, $a0, $s2
    ctx->pc = 0x5c9280u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
    // 0x5c9284: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x5c9284u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x5c9288: 0xc1720bc  jal         func_5C82F0
    ctx->pc = 0x5C9288u;
    SET_GPR_U32(ctx, 31, 0x5C9290u);
    ctx->pc = 0x5C928Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9288u;
    // 0x5c928c: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C82F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C82F0u, 0x5C9288u, 0x5C9290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9290u;
label_5c9290:
    // 0x5c9290: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5c9290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c9294: 0x922024  and         $a0, $a0, $s2
    ctx->pc = 0x5c9294u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
    // 0x5c9298: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x5c9298u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x5c929c: 0xc17208e  jal         func_5C8238
    ctx->pc = 0x5C929Cu;
    SET_GPR_U32(ctx, 31, 0x5C92A4u);
    ctx->pc = 0x5C92A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C929Cu;
    // 0x5c92a0: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8238u, 0x5C929Cu, 0x5C92A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C92A4u;
label_5c92a4:
    // 0x5c92a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5c92a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5c92a8:
    // 0x5c92a8: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x5c92a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c92ac: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x5C92ACu;
    {
        const bool branch_taken_0x5c92ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c92ac) {
            ctx->pc = 0x5C9250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c9250;
        }
    }
    ctx->pc = 0x5C92B4u;
    // 0x5c92b4: 0xc17208a  jal         func_5C8228
    ctx->pc = 0x5C92B4u;
    SET_GPR_U32(ctx, 31, 0x5C92BCu);
    ctx->pc = 0x5C8228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8228u, 0x5C92B4u, 0x5C92BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C92BCu;
label_5c92bc:
    // 0x5c92bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5c92bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c92c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5c92c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c92c4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5c92c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c92c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c92c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c92cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5C92CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C92D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C92CCu;
        // 0x5c92d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C92CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C92D4u;
    // 0x5c92d4: 0x0  nop
    ctx->pc = 0x5c92d4u;
    // NOP
}
