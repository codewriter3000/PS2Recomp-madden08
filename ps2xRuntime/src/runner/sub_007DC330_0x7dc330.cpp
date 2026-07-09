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

// Function: sub_007DC330
// Address: 0x7dc330 - 0x7dc3c0
void sub_007DC330_0x7dc330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DC330_0x7dc330");
#endif

    switch (ctx->pc) {
        case 0x7dc384u: goto label_7dc384;
        case 0x7dc38cu: goto label_7dc38c;
        case 0x7dc3a0u: goto label_7dc3a0;
        default: break;
    }

    ctx->pc = 0x7dc330u;

    // 0x7dc330: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7dc330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7dc334: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dc334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dc338: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7dc338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7dc33c: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x7dc33cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x7dc340: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7dc340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7dc344: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dc344u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dc348: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7dc348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7dc34c: 0x34a5ff00  ori         $a1, $a1, 0xFF00
    ctx->pc = 0x7dc34cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65280);
    // 0x7dc350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dc350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dc354: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dc354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dc358: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7dc358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc35c: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x7dc35cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dc360: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dc360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dc364: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7dc364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x7dc368: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7DC368u;
    {
        const bool branch_taken_0x7dc368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DC36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC368u;
        // 0x7dc36c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc368) {
            ctx->pc = 0x7DC3A0u;
            goto label_7dc3a0;
        }
    }
    ctx->pc = 0x7DC370u;
    // 0x7dc370: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dc370u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc374: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DC374u;
    {
        const bool branch_taken_0x7dc374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dc374) {
            ctx->pc = 0x7DC384u;
            goto label_7dc384;
        }
    }
    ctx->pc = 0x7DC37Cu;
    // 0x7dc37c: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DC37Cu;
    SET_GPR_U32(ctx, 31, 0x7DC384u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DC37Cu, 0x7DC384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC384u;
label_7dc384:
    // 0x7dc384: 0xc1e6c7a  jal         func_79B1E8
    ctx->pc = 0x7DC384u;
    SET_GPR_U32(ctx, 31, 0x7DC38Cu);
    ctx->pc = 0x7DC388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC384u;
    // 0x7dc388: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B1E8u, 0x7DC384u, 0x7DC38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC38Cu;
label_7dc38c:
    // 0x7dc38c: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dc38cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc390: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DC390u;
    {
        const bool branch_taken_0x7dc390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DC394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC390u;
        // 0x7dc394: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc390) {
            ctx->pc = 0x7DC3A0u;
            goto label_7dc3a0;
        }
    }
    ctx->pc = 0x7DC398u;
    // 0x7dc398: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DC398u;
    SET_GPR_U32(ctx, 31, 0x7DC3A0u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DC398u, 0x7DC3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC3A0u;
label_7dc3a0:
    // 0x7dc3a0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7dc3a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc3a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7dc3a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dc3a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7dc3a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dc3ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7dc3acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dc3b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dc3b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dc3b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC3B4u;
        // 0x7dc3b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC3B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC3BCu;
    // 0x7dc3bc: 0x0  nop
    ctx->pc = 0x7dc3bcu;
    // NOP
}
