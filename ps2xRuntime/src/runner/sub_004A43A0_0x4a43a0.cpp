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

// Function: sub_004A43A0
// Address: 0x4a43a0 - 0x4a4438
void sub_004A43A0_0x4a43a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A43A0_0x4a43a0");
#endif

    switch (ctx->pc) {
        case 0x4a43c4u: goto label_4a43c4;
        case 0x4a43e0u: goto label_4a43e0;
        case 0x4a43e8u: goto label_4a43e8;
        case 0x4a4408u: goto label_4a4408;
        default: break;
    }

    ctx->pc = 0x4a43a0u;

    // 0x4a43a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4a43a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4a43a4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4a43a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a43a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4a43a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4a43ac: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4a43acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4a43b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4a43b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4a43b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4a43b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4a43b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a43b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a43bc: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A43BCu;
    SET_GPR_U32(ctx, 31, 0x4A43C4u);
    ctx->pc = 0x4A43C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A43BCu;
    // 0x4a43c0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A43BCu, 0x4A43C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A43C4u;
label_4a43c4:
    // 0x4a43c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a43c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a43c8: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4A43C8u;
    {
        const bool branch_taken_0x4a43c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A43CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A43C8u;
        // 0x4a43cc: 0x261200ec  addiu       $s2, $s0, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 236));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a43c8) {
            ctx->pc = 0x4A4414u;
            goto label_4a4414;
        }
    }
    ctx->pc = 0x4A43D0u;
    // 0x4a43d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4a43d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a43d4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x4a43d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4a43d8: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A43D8u;
    SET_GPR_U32(ctx, 31, 0x4A43E0u);
    ctx->pc = 0x4A43DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A43D8u;
    // 0x4a43dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A43D8u, 0x4A43E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A43E0u;
label_4a43e0:
    // 0x4a43e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A43E0u;
    {
        const bool branch_taken_0x4a43e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A43E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A43E0u;
        // 0x4a43e4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a43e0) {
            ctx->pc = 0x4A43ECu;
            goto label_4a43ec;
        }
    }
    ctx->pc = 0x4A43E8u;
label_4a43e8:
    // 0x4a43e8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4a43e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4a43ec:
    // 0x4a43ec: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x4a43ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a43f0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x4a43f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a43f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A43F4u;
    {
        const bool branch_taken_0x4a43f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A43F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A43F4u;
        // 0x4a43f8: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a43f4) {
            ctx->pc = 0x4A4414u;
            goto label_4a4414;
        }
    }
    ctx->pc = 0x4A43FCu;
    // 0x4a43fc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4a43fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4a4400: 0xc12ab72  jal         func_4AADC8
    ctx->pc = 0x4A4400u;
    SET_GPR_U32(ctx, 31, 0x4A4408u);
    ctx->pc = 0x4A4404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4400u;
    // 0x4a4404: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AADC8u, 0x4A4400u, 0x4A4408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4408u;
label_4a4408:
    // 0x4a4408: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4A4408u;
    {
        const bool branch_taken_0x4a4408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4408u;
        // 0x4a440c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4408) {
            ctx->pc = 0x4A43E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a43e8;
        }
    }
    ctx->pc = 0x4A4410u;
    // 0x4a4410: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4a4410u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a4414:
    // 0x4a4414: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4a4414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4418: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4a4418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a441c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4a441cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a4420: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4a4420u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a4424: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4a4424u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a4428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a4428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a442c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A442Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A4430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A442Cu;
        // 0x4a4430: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A442Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A4434u;
    // 0x4a4434: 0x0  nop
    ctx->pc = 0x4a4434u;
    // NOP
}
