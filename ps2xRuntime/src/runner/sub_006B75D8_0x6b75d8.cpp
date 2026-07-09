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

// Function: sub_006B75D8
// Address: 0x6b75d8 - 0x6b7678
void sub_006B75D8_0x6b75d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B75D8_0x6b75d8");
#endif

    switch (ctx->pc) {
        case 0x6b75f8u: goto label_6b75f8;
        case 0x6b7618u: goto label_6b7618;
        case 0x6b7658u: goto label_6b7658;
        default: break;
    }

    ctx->pc = 0x6b75d8u;

    // 0x6b75d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6b75d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6b75dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6b75dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6b75e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6b75e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6b75e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6b75e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b75e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6b75e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6b75ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6b75ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b75f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b75f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b75f4: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b75f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
label_6b75f8:
    // 0x6b75f8: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x6b75f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6b75fc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6b75fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6b7600: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6b7600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6b7604: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b7604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b7608: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b7608u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b760c: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x6b760cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x6b7610: 0xc1bcb54  jal         func_6F2D50
    ctx->pc = 0x6B7610u;
    SET_GPR_U32(ctx, 31, 0x6B7618u);
    ctx->pc = 0x6B7614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7610u;
    // 0x6b7614: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D50u, 0x6B7610u, 0x6B7618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7618u;
label_6b7618:
    // 0x6b7618: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b7618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b761c: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x6b761cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6b7620: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6b7620u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6b7624: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6b7624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b7628: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B7628u;
    {
        const bool branch_taken_0x6b7628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B762Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7628u;
        // 0x6b762c: 0x2463fffd  addiu       $v1, $v1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7628) {
            ctx->pc = 0x6B7640u;
            goto label_6b7640;
        }
    }
    ctx->pc = 0x6B7630u;
    // 0x6b7630: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6b7630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6b7634: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x6b7634u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x6b7638: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6b7638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b763c: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x6b763cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_6b7640:
    // 0x6b7640: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6b7640u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6b7644: 0x1220ffec  beqz        $s1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6B7644u;
    {
        const bool branch_taken_0x6b7644 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7644u;
        // 0x6b7648: 0x8f82b908  lw          $v0, -0x46F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7644) {
            ctx->pc = 0x6B75F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b75f8;
        }
    }
    ctx->pc = 0x6B764Cu;
    // 0x6b764c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b764cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b7650: 0xc1adec6  jal         func_6B7B18
    ctx->pc = 0x6B7650u;
    SET_GPR_U32(ctx, 31, 0x6B7658u);
    ctx->pc = 0x6B7654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7650u;
    // 0x6b7654: 0xac400010  sw          $zero, 0x10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7B18u, 0x6B7650u, 0x6B7658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7658u;
label_6b7658:
    // 0x6b7658: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x6b7658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6b765c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6b765cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b7660: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6b7660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b7664: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6b7664u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b7668: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b7668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b766c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B766Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B7670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B766Cu;
        // 0x6b7670: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B766Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B7674u;
    // 0x6b7674: 0x0  nop
    ctx->pc = 0x6b7674u;
    // NOP
}
